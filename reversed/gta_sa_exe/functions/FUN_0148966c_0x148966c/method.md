# Function: `FUN_0148966c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148966c` |
| **Signature** | `undefined FUN_0148966c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x148966c\n0x1489677"]
    BB1["Block 1\n0x1489679\n0x1489682"]
    BB2["Block 2\n0x1489684\n0x148968b"]
    BB3["Block 3\n0x1489690\n0x148969f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148966c | 0x1489677 | 0 | 2 |
| 1 | 0x1489679 | 0x1489682 | 1 | 2 |
| 2 | 0x1489684 | 0x148968b | 2 | 1 |
| 3 | 0x1489690 | 0x148969f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487d7c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148966c["FUN_0148966c"]
    FUN_0148518c_caller["FUN_0148518c"]
    FUN_0148518c_caller --> FUN_0148966c
    FUN_014895ec_caller["FUN_014895ec"]
    FUN_014895ec_caller --> FUN_0148966c
    _AtlRaiseException_callee["_AtlRaiseException"]
    FUN_0148966c -->|"call"| _AtlRaiseException_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148518c` | `—` | `0x148518c` |
| `FUN_014895ec` | `—` | `0x14895ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_AtlRaiseException` | `ATL` | `0x1487d7c` | `0x148968b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14851d8` | FUN_0148518c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489615` | FUN_014895ec | — | UNCONDITIONAL_CALL | Yes | Yes |
