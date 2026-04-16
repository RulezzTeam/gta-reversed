# Function: `FUN_004f6150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f6150` |
| **Signature** | `undefined FUN_004f6150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f6150\n0x4f617e"]
    BB1["Block 1\n0x4f61a1\n0x4f61a1"]
    BB2["Block 2\n0x4f6180\n0x4f619f"]
    BB3["Block 3\n0x4f61a7\n0x4f61bc"]
    BB4["Block 4\n0x4f61c7\n0x4f61da"]
    BB5["Block 5\n0x4f61be\n0x4f61c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f6150 | 0x4f617e | 0 | 2 |
| 1 | 0x4f61a1 | 0x4f61a1 | 1 | 1 |
| 2 | 0x4f6180 | 0x4f619f | 1 | 1 |
| 3 | 0x4f61a7 | 0x4f61bc | 2 | 2 |
| 4 | 0x4f61c7 | 0x4f61da | 1 | 0 |
| 5 | 0x4f61be | 0x4f61c4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f6150["FUN_004f6150"]
    FUN_004f7580_caller["FUN_004f7580"]
    FUN_004f7580_caller --> FUN_004f6150
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f6150 -->|"call"| FUN_004d9e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f7580` | `—` | `0x4f7580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f61cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f75e3` | FUN_004f7580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb89c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
