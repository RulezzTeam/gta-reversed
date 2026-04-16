# Function: `___security_init_cookie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149270b` |
| **Signature** | `void ___security_init_cookie(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___security_init_cookie

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x149270b\n0x1492718"]
    BB1["Block 1\n0x149271a\n0x149271f"]
    BB2["Block 2\n0x1492721\n0x1492762"]
    BB3["Block 3\n0x1492764\n0x1492764"]
    BB4["Block 4\n0x149276f\n0x1492770"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x149270b | 0x1492718 | 0 | 2 |
| 1 | 0x149271a | 0x149271f | 1 | 2 |
| 2 | 0x1492721 | 0x1492762 | 2 | 2 |
| 3 | 0x1492764 | 0x1492764 | 1 | 1 |
| 4 | 0x149276f | 0x1492770 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100110d8, 4) |
| call_arg | callee: (ram, 0x100110dc, 4) |
| call_arg | callee: (ram, 0x100110e4, 4) |
| call_arg | callee: (ram, 0x100110e8, 4) |
| call_arg | callee: (ram, 0x100110ec, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___security_init_cookie["___security_init_cookie"]
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110d8, 4)` | `—` | `(ram, 0x100110d8, 4)` | `0x1492726` | Yes | No |  |
| `(ram, 0x100110dc, 4)` | `—` | `(ram, 0x100110dc, 4)` | `0x1492732` | Yes | No |  |
| `(ram, 0x100110e4, 4)` | `—` | `(ram, 0x100110e4, 4)` | `0x149273a` | Yes | No |  |
| `(ram, 0x100110e8, 4)` | `—` | `(ram, 0x100110e8, 4)` | `0x1492742` | Yes | No |  |
| `(ram, 0x100110ec, 4)` | `—` | `(ram, 0x100110ec, 4)` | `0x149274e` | Yes | No |  |
