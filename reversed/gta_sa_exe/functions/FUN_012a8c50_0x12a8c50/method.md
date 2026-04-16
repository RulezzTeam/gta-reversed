# Function: `FUN_012a8c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a8c50` |
| **Signature** | `undefined FUN_012a8c50(void)` |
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
    BB0["Block 0\n0x12a8c50\n0x12a8c6e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a8c50 | 0x12a8c6e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108ad20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a8c50["FUN_012a8c50"]
    FUN_012a7f50_caller["FUN_012a7f50"]
    FUN_012a7f50_caller --> FUN_012a8c50
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FUN_012a8c50
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> FUN_012a8c50
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FUN_012a8c50
    FUN_012a41c0_caller["FUN_012a41c0"]
    FUN_012a41c0_caller --> FUN_012a8c50
    FUN_0108a800_caller["FUN_0108a800"]
    FUN_0108a800_caller --> FUN_012a8c50
    FUN_0108ad20_callee["FUN_0108ad20"]
    FUN_012a8c50 -->|"call"| FUN_0108ad20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7f50` | `—` | `0x12a7f50` |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |
| `FUN_0108a800` | `—` | `0x108a800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108ad20` | `—` | `0x108ad20` | `0x12a8c63` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11699c3` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4353` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7f71` | FUN_012a7f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aaf3` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a835` | FUN_0108a800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8e13` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
