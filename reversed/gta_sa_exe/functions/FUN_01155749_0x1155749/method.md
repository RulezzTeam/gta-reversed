# Function: `FUN_01155749`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155749` |
| **Signature** | `undefined FUN_01155749(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x1155749\n0x1155759"]
    BB1["Block 1\n0x1155765\n0x115577b"]
    BB2["Block 2\n0x1155784\n0x1155798"]
    BB3["Block 3\n0x115579a\n0x11557b2"]
    BB4["Block 4\n0x1155827\n0x1155832"]
    BB5["Block 5\n0x1155835\n0x1155839"]
    BB6["Block 6\n0x1155890\n0x115589e"]
    BB7["Block 7\n0x115589f\n0x115589f"]
    BB8["Block 8\n0x115589f\n0x115589f"]
    BB9["Block 9\n0x115583b\n0x1155848"]
    BB10["Block 10\n0x115584a\n0x1155870"]
    BB11["Block 11\n0x1155889\n0x115588b"]
    BB12["Block 12\n0x1155874\n0x1155874"]
    BB13["Block 13\n0x1155874\n0x1155874"]
    BB14["Block 14\n0x1155876\n0x1155887"]
    BB15["Block 15\n0x11557b4\n0x11557ba"]
    BB16["Block 16\n0x11557bc\n0x11557bf"]
    BB17["Block 17\n0x11557c1\n0x11557d5"]
    BB18["Block 18\n0x11557d7\n0x11557d9"]
    BB19["Block 19\n0x11557db\n0x11557e3"]
    BB20["Block 20\n0x11557e8\n0x11557f3"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB5
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155749 | 0x1155759 | 0 | 2 |
| 1 | 0x1155765 | 0x115577b | 1 | 2 |
| 2 | 0x1155784 | 0x1155798 | 2 | 2 |
| 3 | 0x115579a | 0x11557b2 | 1 | 2 |
| 4 | 0x1155827 | 0x1155832 | 1 | 1 |
| 5 | 0x1155835 | 0x1155839 | 2 | 2 |
| 6 | 0x1155890 | 0x115589e | 1 | 1 |
| 7 | 0x115589f | 0x115589f | 2 | 2 |
| 8 | 0x115589f | 0x115589f | 1 | 1 |
| 9 | 0x115583b | 0x1155848 | 1 | 2 |
| 10 | 0x115584a | 0x1155870 | 1 | 2 |
| 11 | 0x1155889 | 0x115588b | 1 | 0 |
| 12 | 0x1155874 | 0x1155874 | 2 | 2 |
| 13 | 0x1155874 | 0x1155874 | 1 | 1 |
| 14 | 0x1155876 | 0x1155887 | 1 | 1 |
| 15 | 0x11557b4 | 0x11557ba | 1 | 2 |
| 16 | 0x11557bc | 0x11557bf | 1 | 1 |
| 17 | 0x11557c1 | 0x11557d5 | 2 | 2 |
| 18 | 0x11557d7 | 0x11557d9 | 1 | 1 |
| 19 | 0x11557db | 0x11557e3 | 2 | 1 |
| 20 | 0x11557e8 | 0x11557f3 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 2 |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iVar1` | local | 8 |
| `in_EDX` | local | 10 |
| `param_1` | param | 6 |
| `param_2` | param | 4 |
| `piStack_10` | local | 14 |
| `piVar2` | local | 5 |
| `piVar4` | local | 3 |
| `piVar5` | local | 3 |
| `uStack_14` | local | 14 |
| `uStack_8` | local | 15 |
| `uVar3` | local | 8 |
| `unaff_ESI` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1155601, 8) |
| call_arg | callee: (ram, 0x1155707, 8) |
| call_arg | callee: (ram, 0x1166ae8, 8) |
| call_arg | callee: (ram, 0x141c730, 4) |
| call_arg | callee: (ram, 0x1155804, 8) |
| call_arg | callee: (ram, 0x1155804, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| global_write | addr: (unique, 0x10000167, 4) |
| call_arg | callee: (ram, 0x115435f, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x11557fd, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01155749["FUN_01155749"]
    FUN_01155601_callee["FUN_01155601"]
    FUN_01155749 -->|"call"| FUN_01155601_callee
    FUN_01155707_callee["FUN_01155707"]
    FUN_01155749 -->|"call"| FUN_01155707_callee
    FUN_01166ae8_callee["FUN_01166ae8"]
    FUN_01155749 -->|"call"| FUN_01166ae8_callee
    None_callee[""]
    FUN_01155749 --->|"indirect"| None_callee
    FUN_01155804_callee["FUN_01155804"]
    FUN_01155749 -->|"call"| FUN_01155804_callee
    FUN_01155804_callee["FUN_01155804"]
    FUN_01155749 -->|"call"| FUN_01155804_callee
    FUN_01166b18_callee["FUN_01166b18"]
    FUN_01155749 -->|"call"| FUN_01166b18_callee
    FUN_0115435f_callee["FUN_0115435f"]
    FUN_01155749 -->|"call"| FUN_0115435f_callee
    FUN_011557fd_callee["FUN_011557fd"]
    FUN_01155749 -->|"call"| FUN_011557fd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01155601` | `—` | `0x1155601` | `0x1155754` | No | No |  |
| `FUN_01155707` | `—` | `0x1155707` | `0x1155773` | No | No |  |
| `FUN_01166ae8` | `—` | `0x1166ae8` | `0x1155790` | No | No |  |
| `(ram, 0x141c730, 4)` | `—` | `(ram, 0x141c730, 4)` | `0x11557a9` | Yes | No |  |
| `FUN_01155804` | `—` | `0x1155804` | `0x11557de` | No | No |  |
| `FUN_01155804` | `—` | `0x1155804` | `0x11557e8` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x1155865` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1155879` | No | No |  |
| `FUN_011557fd` | `—` | `0x11557fd` | `0x115588b` | No | No |  |
