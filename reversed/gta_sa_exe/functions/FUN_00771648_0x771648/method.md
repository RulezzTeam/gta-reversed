# Function: `FUN_00771648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x771648` |
| **Signature** | `undefined FUN_00771648(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x771648\n0x77165e"]
    BB1["Block 1\n0x771661\n0x771666"]
    BB2["Block 2\n0x771668\n0x77167a"]
    BB3["Block 3\n0x77167c\n0x771687"]
    BB4["Block 4\n0x771689\n0x771689"]
    BB5["Block 5\n0x771689\n0x771689"]
    BB6["Block 6\n0x77168b\n0x771690"]
    BB7["Block 7\n0x771692\n0x771692"]
    BB8["Block 8\n0x771692\n0x771692"]
    BB9["Block 9\n0x771694\n0x77169d"]
    BB10["Block 10\n0x7716bf\n0x7716bf"]
    BB11["Block 11\n0x77169f\n0x7716bd"]
    BB12["Block 12\n0x7716c1\n0x7716c3"]
    BB13["Block 13\n0x7716cc\n0x7716da"]
    BB14["Block 14\n0x7716c5\n0x7716da"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x771648 | 0x77165e | 0 | 1 |
| 1 | 0x771661 | 0x771666 | 2 | 2 |
| 2 | 0x771668 | 0x77167a | 1 | 2 |
| 3 | 0x77167c | 0x771687 | 1 | 1 |
| 4 | 0x771689 | 0x771689 | 2 | 2 |
| 5 | 0x771689 | 0x771689 | 1 | 1 |
| 6 | 0x77168b | 0x771690 | 1 | 1 |
| 7 | 0x771692 | 0x771692 | 2 | 2 |
| 8 | 0x771692 | 0x771692 | 1 | 1 |
| 9 | 0x771694 | 0x77169d | 1 | 2 |
| 10 | 0x7716bf | 0x7716bf | 1 | 1 |
| 11 | 0x77169f | 0x7716bd | 1 | 1 |
| 12 | 0x7716c1 | 0x7716c3 | 2 | 2 |
| 13 | 0x7716cc | 0x7716da | 1 | 0 |
| 14 | 0x7716c5 | 0x7716da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar4` | local | 4 |
| `pcVar5` | local | 1 |
| `pcVar8` | local | 6 |
| `puVar6` | local | 3 |
| `uVar2` | local | 1 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76fa58, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x100000ac, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00771648["FUN_00771648"]
    FUN_007aac85_caller["FUN_007aac85"]
    FUN_007aac85_caller --> FUN_00771648
    FUN_007a9d19_caller["FUN_007a9d19"]
    FUN_007a9d19_caller --> FUN_00771648
    FUN_007aa21b_caller["FUN_007aa21b"]
    FUN_007aa21b_caller --> FUN_00771648
    FUN_007aac0d_caller["FUN_007aac0d"]
    FUN_007aac0d_caller --> FUN_00771648
    FUN_00771724_caller["FUN_00771724"]
    FUN_00771724_caller --> FUN_00771648
    FUN_0076fa58_callee["FUN_0076fa58"]
    FUN_00771648 -->|"call"| FUN_0076fa58_callee
    operator_new_callee["operator_new"]
    FUN_00771648 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00771648 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aac85` | `—` | `0x7aac85` |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_007aa21b` | `—` | `0x7aa21b` |
| `FUN_007aac0d` | `—` | `0x7aac0d` |
| `FUN_00771724` | `—` | `0x771724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076fa58` | `—` | `0x76fa58` | `0x771653` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x771670` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x771694` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7717e3` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77182f` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771908` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9dc5` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa285` | FUN_007aa21b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa301` | FUN_007aa21b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aac55` | FUN_007aac0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aad05` | FUN_007aac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
