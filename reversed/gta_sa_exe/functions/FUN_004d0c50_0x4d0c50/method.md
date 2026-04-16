# Function: `FUN_004d0c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0c50` |
| **Signature** | `undefined FUN_004d0c50(void)` |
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
    BB0["Block 0\n0x4d0c50\n0x4d0c63"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0c50 | 0x4d0c63 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0c50["FUN_004d0c50"]
    FUN_004d47f0_caller["FUN_004d47f0"]
    FUN_004d47f0_caller --> FUN_004d0c50
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004d0c50 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d47f0` | `—` | `0x4d47f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4d0c58` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d4ba3` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d53d3` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
