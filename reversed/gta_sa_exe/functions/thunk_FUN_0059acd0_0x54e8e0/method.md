# Function: `thunk_FUN_0059acd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e8e0` |
| **Signature** | `undefined thunk_FUN_0059acd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0059acd0` @ `0x59acd0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54e8e0\n0x59acd5"]
    BB1["Block 1\n0x59acd7\n0x59acdc"]
    BB2["Block 2\n0x59acde\n0x59ace4"]
    BB3["Block 3\n0x59ace5\n0x59ace5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e8e0 | 0x59acd5 | 0 | 2 |
| 1 | 0x59acd7 | 0x59acdc | 1 | 2 |
| 2 | 0x59acde | 0x59ace4 | 1 | 1 |
| 3 | 0x59ace5 | 0x59ace5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0059acd0["thunk_FUN_0059acd0"]
    Unwind_0083cae1_caller["Unwind@0083cae1"]
    Unwind_0083cae1_caller --> thunk_FUN_0059acd0
    Unwind_0083caef_caller["Unwind@0083caef"]
    Unwind_0083caef_caller --> thunk_FUN_0059acd0
    Unwind_0083cac0_caller["Unwind@0083cac0"]
    Unwind_0083cac0_caller --> thunk_FUN_0059acd0
    Unwind_0083cac8_caller["Unwind@0083cac8"]
    Unwind_0083cac8_caller --> thunk_FUN_0059acd0
    Unwind_0083cad3_caller["Unwind@0083cad3"]
    Unwind_0083cad3_caller --> thunk_FUN_0059acd0
    FUN_007f2a20_callee["FUN_007f2a20"]
    thunk_FUN_0059acd0 -->|"call"| FUN_007f2a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083cae1` | `—` | `0x83cae1` |
| `Unwind@0083caef` | `—` | `0x83caef` |
| `Unwind@0083cac0` | `—` | `0x83cac0` |
| `Unwind@0083cac8` | `—` | `0x83cac8` |
| `Unwind@0083cad3` | `—` | `0x83cad3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x59acdf` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83cac3` | Unwind@0083cac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cace` | Unwind@0083cac8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cadc` | Unwind@0083cad3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83caea` | Unwind@0083cae1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83caf8` | Unwind@0083caef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f10e` | FUN_0054f0d0 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x59acd0` | FUN_0059acd0 | thunk_FUN_0059acd0 | — | UNCONDITIONAL_JUMP | No | Yes |
