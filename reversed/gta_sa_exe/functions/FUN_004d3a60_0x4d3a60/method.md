# Function: `FUN_004d3a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3a60` |
| **Signature** | `undefined FUN_004d3a60(void)` |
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
    BB0["Block 0\n0x4d3a60\n0x4d3a7a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3a60 | 0x4d3a7a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce090, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3a60["FUN_004d3a60"]
    FUN_00609650_caller["FUN_00609650"]
    FUN_00609650_caller --> FUN_004d3a60
    FUN_006e3d10_caller["FUN_006e3d10"]
    FUN_006e3d10_caller --> FUN_004d3a60
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004d3a60
    FUN_0064f860_caller["FUN_0064f860"]
    FUN_0064f860_caller --> FUN_004d3a60
    FUN_0061af60_caller["FUN_0061af60"]
    FUN_0061af60_caller --> FUN_004d3a60
    FUN_005e04b0_caller["FUN_005e04b0"]
    FUN_005e04b0_caller --> FUN_004d3a60
    FUN_004ce090_callee["FUN_004ce090"]
    FUN_004d3a60 -->|"call"| FUN_004ce090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00609650` | `—` | `0x609650` |
| `FUN_006e3d10` | `—` | `0x6e3d10` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_0064f860` | `—` | `0x64f860` |
| `FUN_0061af60` | `—` | `0x61af60` |
| `FUN_005e04b0` | `—` | `0x5e04b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce090` | `—` | `0x4ce090` | `0x4d3a75` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f8be` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f939` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f9cf` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fa66` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fafc` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c04a6` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3d97` | FUN_006e3d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60969f` | FUN_00609650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e04bb` | FUN_005e04b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b0a6` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b122` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b17f` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b219` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b26f` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
