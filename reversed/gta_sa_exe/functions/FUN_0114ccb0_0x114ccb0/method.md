# Function: `FUN_0114ccb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114ccb0` |
| **Signature** | `undefined FUN_0114ccb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x114ccb0\n0x114ccc7"]
    BB1["Block 1\n0x114ccc9\n0x114cd8f"]
    BB2["Block 2\n0x114ccd3\n0x114ccda"]
    BB3["Block 3\n0x114cd25\n0x114cd2c"]
    BB4["Block 4\n0x114cd2e\n0x114cd35"]
    BB5["Block 5\n0x114cd37\n0x114cd8f"]
    BB6["Block 6\n0x114cd3e\n0x114cd3e"]
    BB7["Block 7\n0x114ccdc\n0x114ccee"]
    BB8["Block 8\n0x114cd0c\n0x114cd13"]
    BB9["Block 9\n0x114cd1c\n0x114cd8f"]
    BB10["Block 10\n0x114cd15\n0x114cd8f"]
    BB11["Block 11\n0x114ccf0\n0x114ccf7"]
    BB12["Block 12\n0x114ccf9\n0x114cd8f"]
    BB13["Block 13\n0x114cd03\n0x114cd23"]
    BB14["Block 14\n0x114cd45\n0x114cd56"]
    BB15["Block 15\n0x114cd5f\n0x114cd70"]
    BB16["Block 16\n0x114cd79\n0x114cd80"]
    BB17["Block 17\n0x114cd82\n0x114cd87"]
    BB18["Block 18\n0x114cd72\n0x114cd77"]
    BB19["Block 19\n0x114cd58\n0x114cd5d"]
    BB20["Block 20\n0x114cd8c\n0x114cd8f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114ccb0 | 0x114ccc7 | 0 | 2 |
| 1 | 0x114ccc9 | 0x114cd8f | 1 | 0 |
| 2 | 0x114ccd3 | 0x114ccda | 1 | 2 |
| 3 | 0x114cd25 | 0x114cd2c | 1 | 2 |
| 4 | 0x114cd2e | 0x114cd35 | 1 | 2 |
| 5 | 0x114cd37 | 0x114cd8f | 1 | 0 |
| 6 | 0x114cd3e | 0x114cd3e | 1 | 1 |
| 7 | 0x114ccdc | 0x114ccee | 1 | 2 |
| 8 | 0x114cd0c | 0x114cd13 | 1 | 2 |
| 9 | 0x114cd1c | 0x114cd8f | 1 | 0 |
| 10 | 0x114cd15 | 0x114cd8f | 1 | 0 |
| 11 | 0x114ccf0 | 0x114ccf7 | 1 | 2 |
| 12 | 0x114ccf9 | 0x114cd8f | 1 | 0 |
| 13 | 0x114cd03 | 0x114cd23 | 1 | 1 |
| 14 | 0x114cd45 | 0x114cd56 | 3 | 2 |
| 15 | 0x114cd5f | 0x114cd70 | 1 | 2 |
| 16 | 0x114cd79 | 0x114cd80 | 1 | 2 |
| 17 | 0x114cd82 | 0x114cd87 | 1 | 1 |
| 18 | 0x114cd72 | 0x114cd77 | 1 | 1 |
| 19 | 0x114cd58 | 0x114cd5d | 1 | 1 |
| 20 | 0x114cd8c | 0x114cd8f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `uStack_8` | local | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114cd90, 8) |
| call_arg | callee: (ram, 0x114cfe0, 8) |
| call_arg | callee: (ram, 0x114d000, 8) |
| call_arg | callee: (ram, 0x114d090, 8) |
| call_arg | callee: (ram, 0x114cee0, 8) |
| call_arg | callee: (ram, 0x114d090, 8) |
| call_arg | callee: (ram, 0x114cdc0, 8) |
| call_arg | callee: (ram, 0x114d190, 8) |
| call_arg | callee: (ram, 0x114cfe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114ccb0["FUN_0114ccb0"]
    FUN_0114cd90_callee["FUN_0114cd90"]
    FUN_0114ccb0 -->|"call"| FUN_0114cd90_callee
    FUN_0114cfe0_callee["FUN_0114cfe0"]
    FUN_0114ccb0 -->|"call"| FUN_0114cfe0_callee
    FUN_0114d000_callee["FUN_0114d000"]
    FUN_0114ccb0 -->|"call"| FUN_0114d000_callee
    FUN_0114d090_callee["FUN_0114d090"]
    FUN_0114ccb0 -->|"call"| FUN_0114d090_callee
    FUN_0114cee0_callee["FUN_0114cee0"]
    FUN_0114ccb0 -->|"call"| FUN_0114cee0_callee
    FUN_0114d090_callee["FUN_0114d090"]
    FUN_0114ccb0 -->|"call"| FUN_0114d090_callee
    FUN_0114cdc0_callee["FUN_0114cdc0"]
    FUN_0114ccb0 -->|"call"| FUN_0114cdc0_callee
    FUN_0114d190_callee["FUN_0114d190"]
    FUN_0114ccb0 -->|"call"| FUN_0114d190_callee
    FUN_0114cfe0_callee["FUN_0114cfe0"]
    FUN_0114ccb0 -->|"call"| FUN_0114cfe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114cd90` | `—` | `0x114cd90` | `0x114ccc0` | No | No |  |
| `FUN_0114cfe0` | `—` | `0x114cfe0` | `0x114ccd3` | No | No |  |
| `FUN_0114d000` | `—` | `0x114d000` | `0x114ccdc` | No | No |  |
| `FUN_0114d090` | `—` | `0x114d090` | `0x114ccf0` | No | No |  |
| `FUN_0114cee0` | `—` | `0x114cee0` | `0x114cd25` | No | No |  |
| `FUN_0114d090` | `—` | `0x114d090` | `0x114cd2e` | No | No |  |
| `FUN_0114cdc0` | `—` | `0x114cdc0` | `0x114cd4c` | No | No |  |
| `FUN_0114d190` | `—` | `0x114d190` | `0x114cd66` | No | No |  |
| `FUN_0114cfe0` | `—` | `0x114cfe0` | `0x114cd79` | No | No |  |
