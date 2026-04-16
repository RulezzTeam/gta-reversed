# Function: `FUN_0064edd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64edd0` |
| **Signature** | `undefined FUN_0064edd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x64edd0\n0x64ede7"]
    BB1["Block 1\n0x64ede9\n0x64edf6"]
    BB2["Block 2\n0x64ee00\n0x64ee04"]
    BB3["Block 3\n0x64edf8\n0x64edf9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64edd0 | 0x64ede7 | 0 | 2 |
| 1 | 0x64ede9 | 0x64edf6 | 1 | 2 |
| 2 | 0x64ee00 | 0x64ee04 | 2 | 0 |
| 3 | 0x64edf8 | 0x64edf9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40a468, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064edd0["FUN_0064edd0"]
    FUN_0063ac10_caller["FUN_0063ac10"]
    FUN_0063ac10_caller --> FUN_0064edd0
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0064edd0
    None_callee[""]
    FUN_0064edd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064edd0 --->|"indirect"| None_callee
    FUN_0040a468_callee["FUN_0040a468"]
    FUN_0064edd0 -->|"call"| FUN_0040a468_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063ac10` | `—` | `0x63ac10` |
| `FUN_0063f970` | `—` | `0x63f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64eddf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64edee` | Yes | No |  |
| `FUN_0040a468` | `—` | `0x40a468` | `0x64edf9` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63fa3a` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fac5` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dceb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ac47` | FUN_0063ac10 | — | UNCONDITIONAL_CALL | Yes | Yes |
