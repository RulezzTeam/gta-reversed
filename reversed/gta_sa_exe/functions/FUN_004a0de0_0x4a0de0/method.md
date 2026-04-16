# Function: `FUN_004a0de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a0de0` |
| **Signature** | `undefined FUN_004a0de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4a0de0\n0x4a0dee"]
    BB1["Block 1\n0x4a0df5\n0x4a0df5"]
    BB2["Block 2\n0x4a0df0\n0x4a0df3"]
    BB3["Block 3\n0x4a0dfa\n0x4a0e2f"]
    BB4["Block 4\n0x4a0e35\n0x4a0e3f"]
    BB5["Block 5\n0x4a0ee6\n0x4a0f18"]
    BB6["Block 6\n0x4a0e45\n0x4a0e4d"]
    BB7["Block 7\n0x4a0e4f\n0x4a0e4f"]
    BB8["Block 8\n0x4a0e52\n0x4a0e94"]
    BB9["Block 9\n0x4a0e96\n0x4a0ea4"]
    BB10["Block 10\n0x4a0ea9\n0x4a0ed8"]
    BB11["Block 11\n0x4a0f95\n0x4a0f9a"]
    BB12["Block 12\n0x4a0ede\n0x4a0ee4"]
    BB13["Block 13\n0x4a0f1a\n0x4a0f1c"]
    BB14["Block 14\n0x4a0f1e\n0x4a0f24"]
    BB15["Block 15\n0x4a0f26\n0x4a0f41"]
    BB16["Block 16\n0x4a0f43\n0x4a0f45"]
    BB17["Block 17\n0x4a0f47\n0x4a0f49"]
    BB18["Block 18\n0x4a0f4e\n0x4a0f50"]
    BB19["Block 19\n0x4a0f55\n0x4a0f70"]
    BB20["Block 20\n0x4a0f72\n0x4a0f74"]
    BB21["Block 21\n0x4a0f76\n0x4a0f78"]
    BB22["Block 22\n0x4a0f7d\n0x4a0f7f"]
    BB23["Block 23\n0x4a0f84\n0x4a0f86"]
    BB24["Block 24\n0x4a0f88\n0x4a0f8e"]
    BB25["Block 25\n0x4a0f95\n0x4a0f9a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB25
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a0de0 | 0x4a0dee | 0 | 2 |
| 1 | 0x4a0df5 | 0x4a0df5 | 1 | 1 |
| 2 | 0x4a0df0 | 0x4a0df3 | 1 | 1 |
| 3 | 0x4a0dfa | 0x4a0e2f | 2 | 2 |
| 4 | 0x4a0e35 | 0x4a0e3f | 1 | 2 |
| 5 | 0x4a0ee6 | 0x4a0f18 | 1 | 1 |
| 6 | 0x4a0e45 | 0x4a0e4d | 1 | 2 |
| 7 | 0x4a0e4f | 0x4a0e4f | 1 | 1 |
| 8 | 0x4a0e52 | 0x4a0e94 | 2 | 2 |
| 9 | 0x4a0e96 | 0x4a0ea4 | 1 | 1 |
| 10 | 0x4a0ea9 | 0x4a0ed8 | 2 | 2 |
| 11 | 0x4a0f95 | 0x4a0f9a | 1 | 0 |
| 12 | 0x4a0ede | 0x4a0ee4 | 1 | 1 |
| 13 | 0x4a0f1a | 0x4a0f1c | 2 | 2 |
| 14 | 0x4a0f1e | 0x4a0f24 | 1 | 2 |
| 15 | 0x4a0f26 | 0x4a0f41 | 1 | 2 |
| 16 | 0x4a0f43 | 0x4a0f45 | 1 | 2 |
| 17 | 0x4a0f47 | 0x4a0f49 | 1 | 1 |
| 18 | 0x4a0f4e | 0x4a0f50 | 2 | 1 |
| 19 | 0x4a0f55 | 0x4a0f70 | 3 | 2 |
| 20 | 0x4a0f72 | 0x4a0f74 | 1 | 2 |
| 21 | 0x4a0f76 | 0x4a0f78 | 1 | 1 |
| 22 | 0x4a0f7d | 0x4a0f7f | 2 | 1 |
| 23 | 0x4a0f84 | 0x4a0f86 | 3 | 2 |
| 24 | 0x4a0f88 | 0x4a0f8e | 1 | 1 |
| 25 | 0x4a0f95 | 0x4a0f9a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 20 |
| `fStack_14` | local | 20 |
| `fStack_18` | local | 20 |
| `fStack_1c` | local | 19 |
| `fStack_20` | local | 19 |
| `fStack_24` | local | 19 |
| `iVar2` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_4 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (ram, 0x4a9440, 8) |
| call_arg | callee: (ram, 0x49e950, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| call_arg | callee: (ram, 0x4a9460, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a0de0["FUN_004a0de0"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_004a0de0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004a0de0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004a0de0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_004a0de0 -->|"call"| FUN_0059c810_callee
    FUN_004a9440_callee["FUN_004a9440"]
    FUN_004a0de0 -->|"call"| FUN_004a9440_callee
    FUN_0049e950_callee["FUN_0049e950"]
    FUN_004a0de0 -->|"call"| FUN_0049e950_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_004a0de0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_004a0de0 -->|"call"| FUN_004aa890_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_004a0de0 -->|"call"| FUN_004aa3d0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_004a0de0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_004a0de0 -->|"call"| FUN_004aa890_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_004a0de0 -->|"call"| FUN_004aa3d0_callee
    FUN_004a9460_callee["FUN_004a9460"]
    FUN_004a0de0 -->|"call"| FUN_004a9460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4a0e98` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4a0ea4` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x4a0eb7` | No | No |  |
| `FUN_004a9440` | `—` | `0x4a9440` | `0x4a0eeb` | No | No |  |
| `FUN_0049e950` | `—` | `0x49e950` | `0x4a0efb` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x4a0f38` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x4a0f49` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x4a0f50` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x4a0f67` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x4a0f78` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x4a0f7f` | No | No |  |
| `FUN_004a9460` | `—` | `0x4a9460` | `0x4a0f8e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740da7` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ed94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_004a0de0 | — | READ | Yes | Yes |
