# Function: `FUN_007ff070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ff070` |
| **Signature** | `undefined FUN_007ff070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7ff070\n0x7ff07a"]
    BB1["Block 1\n0x7ff091\n0x7ff09b"]
    BB2["Block 2\n0x7ff19d\n0x7ff1a2"]
    BB3["Block 3\n0x7ff23a\n0x7ff264"]
    BB4["Block 4\n0x7ff1a8\n0x7ff1ad"]
    BB5["Block 5\n0x7ff211\n0x7ff239"]
    BB6["Block 6\n0x7ff1af\n0x7ff1b4"]
    BB7["Block 7\n0x7ff1df\n0x7ff210"]
    BB8["Block 8\n0x7ff0a1\n0x7ff0a1"]
    BB9["Block 9\n0x7ff17e\n0x7ff19c"]
    BB10["Block 10\n0x7ff0a7\n0x7ff0ac"]
    BB11["Block 11\n0x7ff142\n0x7ff14e"]
    BB12["Block 12\n0x7ff156\n0x7ff156"]
    BB13["Block 13\n0x7ff150\n0x7ff154"]
    BB14["Block 14\n0x7ff15a\n0x7ff17d"]
    BB15["Block 15\n0x7ff0b2\n0x7ff0b7"]
    BB16["Block 16\n0x7ff110\n0x7ff141"]
    BB17["Block 17\n0x7ff0b9\n0x7ff0be"]
    BB18["Block 18\n0x7ff1b6\n0x7ff1de"]
    BB19["Block 19\n0x7ff0c4\n0x7ff0dc"]
    BB20["Block 20\n0x7ff0e4\n0x7ff0ec"]
    BB21["Block 21\n0x7ff0de\n0x7ff0e2"]
    BB22["Block 22\n0x7ff0ef\n0x7ff10f"]
    BB23["Block 23\n0x7ff07c\n0x7ff090"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ff070 | 0x7ff07a | 0 | 2 |
| 1 | 0x7ff091 | 0x7ff09b | 1 | 2 |
| 2 | 0x7ff19d | 0x7ff1a2 | 1 | 2 |
| 3 | 0x7ff23a | 0x7ff264 | 1 | 0 |
| 4 | 0x7ff1a8 | 0x7ff1ad | 1 | 2 |
| 5 | 0x7ff211 | 0x7ff239 | 1 | 0 |
| 6 | 0x7ff1af | 0x7ff1b4 | 1 | 2 |
| 7 | 0x7ff1df | 0x7ff210 | 1 | 0 |
| 8 | 0x7ff0a1 | 0x7ff0a1 | 1 | 2 |
| 9 | 0x7ff17e | 0x7ff19c | 1 | 0 |
| 10 | 0x7ff0a7 | 0x7ff0ac | 1 | 2 |
| 11 | 0x7ff142 | 0x7ff14e | 1 | 2 |
| 12 | 0x7ff156 | 0x7ff156 | 1 | 1 |
| 13 | 0x7ff150 | 0x7ff154 | 1 | 1 |
| 14 | 0x7ff15a | 0x7ff17d | 2 | 0 |
| 15 | 0x7ff0b2 | 0x7ff0b7 | 1 | 2 |
| 16 | 0x7ff110 | 0x7ff141 | 1 | 0 |
| 17 | 0x7ff0b9 | 0x7ff0be | 1 | 2 |
| 18 | 0x7ff1b6 | 0x7ff1de | 2 | 0 |
| 19 | 0x7ff0c4 | 0x7ff0dc | 1 | 2 |
| 20 | 0x7ff0e4 | 0x7ff0ec | 1 | 1 |
| 21 | 0x7ff0de | 0x7ff0e2 | 1 | 1 |
| 22 | 0x7ff0ef | 0x7ff10f | 2 | 0 |
| 23 | 0x7ff07c | 0x7ff090 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 7 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_3 | uint |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000012a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000106, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ea, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c6, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000aa, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ff070["FUN_007ff070"]
    FUN_004caea0_caller["FUN_004caea0"]
    FUN_004caea0_caller --> FUN_007ff070
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ff070 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ff070 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004caea0` | `—` | `0x4caea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ff1c3` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ff1d1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4caed9` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cafb8` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb386` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7355` | FUN_007f72e0 | — | DATA | No | Yes |
