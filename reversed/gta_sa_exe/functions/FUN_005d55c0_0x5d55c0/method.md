# Function: `FUN_005d55c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d55c0` |
| **Signature** | `undefined FUN_005d55c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5d55c0\n0x5d55dd"]
    BB1["Block 1\n0x5d55e0\n0x5d5602"]
    BB2["Block 2\n0x5d5608\n0x5d560d"]
    BB3["Block 3\n0x5d5604\n0x5d5606"]
    BB4["Block 4\n0x5d560f\n0x5d561e"]
    BB5["Block 5\n0x5d5620\n0x5d5638"]
    BB6["Block 6\n0x5d5638\n0x5d5638"]
    BB7["Block 7\n0x5d5640\n0x5d5650"]
    BB8["Block 8\n0x5d5656\n0x5d565d"]
    BB9["Block 9\n0x5d5652\n0x5d5654"]
    BB10["Block 10\n0x5d565f\n0x5d567c"]
    BB11["Block 11\n0x5d567e\n0x5d5690"]
    BB12["Block 12\n0x5d56b7\n0x5d56b7"]
    BB13["Block 13\n0x5d5692\n0x5d56a2"]
    BB14["Block 14\n0x5d56ab\n0x5d56b5"]
    BB15["Block 15\n0x5d56a4\n0x5d56a9"]
    BB16["Block 16\n0x5d56be\n0x5d56d6"]
    BB17["Block 17\n0x5d56dc\n0x5d56e3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d55c0 | 0x5d55dd | 0 | 2 |
| 1 | 0x5d55e0 | 0x5d5602 | 2 | 2 |
| 2 | 0x5d5608 | 0x5d560d | 1 | 1 |
| 3 | 0x5d5604 | 0x5d5606 | 1 | 1 |
| 4 | 0x5d560f | 0x5d561e | 2 | 2 |
| 5 | 0x5d5620 | 0x5d5638 | 2 | 1 |
| 6 | 0x5d5638 | 0x5d5638 | 2 | 2 |
| 7 | 0x5d5640 | 0x5d5650 | 1 | 2 |
| 8 | 0x5d5656 | 0x5d565d | 1 | 1 |
| 9 | 0x5d5652 | 0x5d5654 | 1 | 1 |
| 10 | 0x5d565f | 0x5d567c | 2 | 2 |
| 11 | 0x5d567e | 0x5d5690 | 1 | 2 |
| 12 | 0x5d56b7 | 0x5d56b7 | 1 | 1 |
| 13 | 0x5d5692 | 0x5d56a2 | 1 | 2 |
| 14 | 0x5d56ab | 0x5d56b5 | 1 | 1 |
| 15 | 0x5d56a4 | 0x5d56a9 | 1 | 1 |
| 16 | 0x5d56be | 0x5d56d6 | 4 | 1 |
| 17 | 0x5d56dc | 0x5d56e3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_4` | local | 10 |
| `asStack_c` | local | 10 |
| `auStack_8` | local | 10 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `iVar1` | local | 3 |
| `iVar3` | local | 6 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d55c0["FUN_005d55c0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d55c0
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d55c0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d55c0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d55c0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d55c0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d55c0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d55c0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d55cc` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d55e7` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5627` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5666` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5672` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d56c5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 33 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d19c0` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
