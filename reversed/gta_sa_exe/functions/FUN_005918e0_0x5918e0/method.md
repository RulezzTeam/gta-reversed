# Function: `FUN_005918e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5918e0` |
| **Signature** | `undefined FUN_005918e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5918e0\n0x5918ee"]
    BB1["Block 1\n0x5918f0\n0x5918fa"]
    BB2["Block 2\n0x5918fc\n0x5918fe"]
    BB3["Block 3\n0x591900\n0x591902"]
    BB4["Block 4\n0x591912\n0x591918"]
    BB5["Block 5\n0x591904\n0x591909"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5918e0 | 0x5918ee | 0 | 2 |
| 1 | 0x5918f0 | 0x5918fa | 1 | 2 |
| 2 | 0x5918fc | 0x5918fe | 1 | 2 |
| 3 | 0x591900 | 0x591902 | 1 | 2 |
| 4 | 0x591912 | 0x591918 | 4 | 0 |
| 5 | 0x591904 | 0x591909 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401b9b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005918e0["FUN_005918e0"]
    FUN_0059a1b0_caller["FUN_0059a1b0"]
    FUN_0059a1b0_caller --> FUN_005918e0
    FUN_00591d20_caller["FUN_00591d20"]
    FUN_00591d20_caller --> FUN_005918e0
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_005918e0
    FUN_00401b9b_callee["FUN_00401b9b"]
    FUN_005918e0 -->|"call"| FUN_00401b9b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059a1b0` | `—` | `0x59a1b0` |
| `FUN_00591d20` | `—` | `0x591d20` |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401b9b` | `—` | `0x401b9b` | `0x591909` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x591d6c` | FUN_00591d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597e9b` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597eae` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597f45` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597f58` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a3bf` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a505` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
