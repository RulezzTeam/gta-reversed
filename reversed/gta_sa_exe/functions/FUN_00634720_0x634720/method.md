# Function: `FUN_00634720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634720` |
| **Signature** | `undefined FUN_00634720(void)` |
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
    BB0["Block 0\n0x634720\n0x634726"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634720 | 0x634726 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00634720["FUN_00634720"]
    FUN_004b8900_caller["FUN_004b8900"]
    FUN_004b8900_caller --> FUN_00634720
    FUN_00639510_caller["FUN_00639510"]
    FUN_00639510_caller --> FUN_00634720
    FUN_004b8840_caller["FUN_004b8840"]
    FUN_004b8840_caller --> FUN_00634720
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00634720 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b8900` | `—` | `0x4b8900` |
| `FUN_00639510` | `—` | `0x639510` |
| `FUN_004b8840` | `—` | `0x4b8840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x634726` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x639513` | FUN_00639510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8846` | FUN_004b8840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8906` | FUN_004b8900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86e428` | — | FUN_00634720 | — | DATA | Yes | Yes |
