# Vim / Neovim Reference

## The Most Important Concept: Modes

Vim has modes. You are always in one of them. `Esc` always returns you to Normal mode.

| Mode | Purpose |
|------|---------|
| **Normal** | Navigation and commands. Where you should spend most of your time. |
| **Insert** | Actually typing text. Enter intentionally, leave intentionally. |
| **Visual** | Selecting text. |
| **Command** | The `:` prompt at the bottom of the screen. |

**Build this reflex first:** whenever something feels wrong, hit `Esc`.

---

## Entering and Leaving Insert Mode

| Key | Action |
|-----|--------|
| `i` | Insert before cursor |
| `a` | Insert after cursor (append) |
| `o` | Open new line below and enter insert |
| `O` | Open new line above and enter insert |
| `I` | Insert at beginning of line |
| `A` | Insert at end of line |
| `Esc` | Return to Normal mode |

---

## Navigation (Normal Mode)

Learn these first — they replace arrow keys once internalized.

| Key | Action |
|-----|--------|
| `h j k l` | Left, down, up, right |
| `w` | Jump forward one word |
| `b` | Jump backward one word |
| `e` | Jump to end of current word |
| `0` | Beginning of line |
| `$` | End of line |
| `gg` | Top of file |
| `G` | Bottom of file |
| `Ctrl+d` | Half page down |
| `Ctrl+u` | Half page up |
| `{` | Jump to previous blank line (paragraph jump) |
| `}` | Jump to next blank line (paragraph jump) |

---

## Essential Commands

| Command | Action |
|---------|--------|
| `:w` | Save |
| `:q` | Quit |
| `:wq` | Save and quit |
| `:q!` | Quit without saving |
| `u` | Undo |
| `Ctrl+r` | Redo |

---

## Editing in Normal Mode

This is where Vim gets powerful — you never have to enter insert mode for most edits.

| Key | Action |
|-----|--------|
| `dd` | Delete entire line |
| `yy` | Yank (copy) entire line |
| `p` | Paste below |
| `P` | Paste above |
| `x` | Delete character under cursor |
| `r` | Replace single character (type replacement after) |
| `D` | Delete to end of line |
| `C` | Delete to end of line and enter insert mode |
| `cc` | Delete entire line and enter insert mode |
| `d$` | Delete to end of line |
| `ciw` | Change inner word (deletes word, enters insert) |
| `ci"` | Change inside quotes |
| `ci(` | Change inside parentheses |

### Operators + Motions

`c`, `d`, and `y` combine with any motion for precise edits:

| Example | Action |
|---------|--------|
| `d3w` | Delete 3 words |
| `y$` | Yank to end of line |
| `c2w` | Change 2 words |
| `dgg` | Delete from cursor to top of file |
| `dG` | Delete from cursor to bottom of file |

---

## Search

| Key | Action |
|-----|--------|
| `/searchterm` + `Enter` | Search forward |
| `n` | Next match |
| `N` | Previous match |
| `*` | Search for word under cursor |

---

## LSP Keybinds (with your Neovim setup)

| Key | Action |
|-----|--------|
| `gd` | Go to definition |
| `K` | Hover documentation |
| `[d` | Jump to previous diagnostic |
| `]d` | Jump to next diagnostic |

---

## Telescope (Fuzzy Finder) — Space as Leader

| Key | Action |
|-----|--------|
| `Space + ff` | Find files |
| `Space + fg` | Live grep (search file contents) |

---

## Working with Multiple Files (Buffers, Splits, Tabs)

**Buffers** — open a new file without closing the previous one; switch back and forth:

| Command | Action |
|---------|--------|
| `:e file.c` | Open file (previous file stays loaded as a buffer) |
| `:bnext` / `:bn` | Next buffer |
| `:bprev` / `:bp` | Previous buffer |
| `:b <name>` | Jump to buffer by partial name (tab-completes) |
| `Ctrl+^` | Toggle between two most recent buffers |
| `:ls` | List all open buffers |

**Splits** — see multiple files on screen at once:

| Command | Action |
|---------|--------|
| `:vsp file.c` | Vertical split (side by side) |
| `:sp file.c` | Horizontal split (stacked) |
| `Ctrl+w w` | Cycle focus between splits |
| `Ctrl+w h/j/k/l` | Move focus left/down/up/right |

**Closing, moving, and resizing splits:**

| Command | Action |
|---------|--------|
| `Ctrl+w c` | Close the currently focused split |
| `:q` (or `:q!` for a stuck terminal job) | Close current split (focus it first) |
| `Ctrl+w H/J/K/L` | Move current split to the far left/bottom/top/right (capital letters!) — handy for turning a `:vsp` into a full-width bottom split without closing and reopening it |
| `Ctrl+w r` | Rotate/swap splits |
| `Ctrl+w =` | Equalize all split sizes |
| `Ctrl+w _` | Maximize current split's height |
| `Ctrl+w \|` | Maximize current split's width |
| `Ctrl+w +` / `Ctrl+w -` | Grow / shrink height by one line |
| `Ctrl+w <` / `Ctrl+w >` | Shrink / grow width by one column |
| `:resize 15` | Set height to 15 lines |
| `:vertical resize 80` | Set width to 80 columns |

By default `:sp` opens *above* the current window and `:vsp` opens to the *left*. To flip that (so `:sp` opens below, `:vsp` opens right — usually the more intuitive layout), add to `init.lua`:
```vim
set splitbelow
set splitright
```

**Tabs** — group splits into separate workspaces:

| Command | Action |
|---------|--------|
| `:tabnew file.c` | Open file in a new tab |
| `gt` / `gT` | Next / previous tab |
| `{n}gt` | Jump to tab number `n` |

Rule of thumb: use buffers to bounce between files, splits when you want two visible at once, tabs when you want separate workspaces.

---

## Running Shell Commands from Neovim

**One-off command** (runs in shell, output shown in a pager):
```
:!ls
:!mkdir newdir
:!gcc main.c -o main
```

**Neovim's own working directory** (separate from the shell's):
```
:cd path/to/dir     " change cwd for all windows
:lcd path           " change cwd for current window only
:pwd                " show current working directory
```

**Full interactive terminal** (cleanest for ls/cd/mkdir workflows):
```
:terminal            " opens a real shell in a buffer
:vsp | terminal       " open it in a vertical split
```
| Key | Action |
|-----|--------|
| `Ctrl+\ Ctrl+n` | Leave terminal-insert mode (back to Normal, shell keeps running) |
| `i` | Re-enter terminal-insert mode to type again |

**Insert command output into the buffer:**
```
:r !ls               " reads `ls` output into the buffer at cursor
```

---

## Custom Commands (defined in `~/.config/nvim/init.lua`)

| Command | Action |
|---------|--------|
| `:Cr` (or `:CompileRun`) | Compiles the current C file with `gcc -Wall -Wextra -g` and runs it in a terminal split. Also bound to `<leader>cr`. |
| `:Nf <name>` | Creates `<name>.c` (`.c` added automatically if omitted) populated with the usual author/date/description header and `int main() { ... return 0; }` boilerplate. Drops you into insert mode with the cursor right after `Description: `. If the file already exists, opens it instead of overwriting. Also opens a 15-line terminal split pinned to the bottom and returns focus to the code window. |

Rule of thumb: `:!cmd` for a quick one-shot command, `:terminal` for a persistent shell you keep bouncing between.

---

## Shell Shortcut: `cn` / `newcfile` (defined in `~/.bashrc`)

Run from any directory in a regular shell (not inside Neovim):

```
cn filename.c          " opens Neovim and runs :Nf filename.c on startup
newcfile filename.c    " identical — alias to cn, just easier to remember
```

This launches Neovim with the code file on top and a terminal pinned to the bottom in one command — no need to open Neovim first and type `:Nf` manually. Works whether `filename.c` is new (gets the header/boilerplate, drops into insert mode) or already exists (just opens it, terminal split still gets added).

Under the hood it's a plain shell function calling `nvim -c "Nf $1"` — `-c` tells Neovim to run an Ex command right after startup, which is how any custom `:Command` can be triggered straight from the command line.

---

## The Core Philosophy

Vim rewards staying in Normal mode and making precise edits over dropping into Insert mode and holding backspace.

When you catch yourself holding backspace or arrow keys, stop — think about what Normal mode command would have done it faster. That loop builds the muscle memory.

**It feels slow for the first week. Then it clicks.**

---

## Quick Survival Cheatsheet

```
Esc         → back to Normal mode (always)
i / a       → enter Insert mode
:wq         → save and quit
:q!         → quit without saving
u           → undo
dd          → delete line
yy / p      → copy / paste line
/term       → search
ciw         → change word under cursor
gg / G      → top / bottom of file
```
