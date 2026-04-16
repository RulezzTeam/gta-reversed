# Function: `FUN_0114c920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c920` |
| **Signature** | `undefined FUN_0114c920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x114c920\n0x114c956"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c920 | 0x114c956 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd55310, 8) |
| call_arg | callee: (ram, 0x114ca40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c920["FUN_0114c920"]
    FUN_0114c380_caller["FUN_0114c380"]
    FUN_0114c380_caller --> FUN_0114c920
    FUN_00d55310_callee["FUN_00d55310"]
    FUN_0114c920 -->|"call"| FUN_00d55310_callee
    FUN_0114ca40_callee["FUN_0114ca40"]
    FUN_0114c920 -->|"call"| FUN_0114ca40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c380` | `—` | `0x114c380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d55310` | `—` | `0xd55310` | `0x114c92c` | No | No |  |
| `FUN_0114ca40` | `—` | `0x114ca40` | `0x114c94b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c397` | FUN_0114c380 | — | UNCONDITIONAL_CALL | Yes | Yes |
