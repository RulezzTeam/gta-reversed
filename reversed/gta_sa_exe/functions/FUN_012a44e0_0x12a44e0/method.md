# Function: `FUN_012a44e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a44e0` |
| **Signature** | `undefined FUN_012a44e0(void)` |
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
    BB0["Block 0\n0x12a44e0\n0x12a44f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a44e0 | 0x12a44f8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a4640, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a44e0["FUN_012a44e0"]
    FUN_012a7ed0_caller["FUN_012a7ed0"]
    FUN_012a7ed0_caller --> FUN_012a44e0
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FUN_012a44e0
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> FUN_012a44e0
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FUN_012a44e0
    FUN_012a41c0_caller["FUN_012a41c0"]
    FUN_012a41c0_caller --> FUN_012a44e0
    FUN_01021970_caller["FUN_01021970"]
    FUN_01021970_caller --> FUN_012a44e0
    FUN_012a4110_caller["FUN_012a4110"]
    FUN_012a4110_caller --> FUN_012a44e0
    FUN_0108a8e0_caller["FUN_0108a8e0"]
    FUN_0108a8e0_caller --> FUN_012a44e0
    FUN_012a4640_callee["FUN_012a4640"]
    FUN_012a44e0 -->|"call"| FUN_012a4640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7ed0` | `—` | `0x12a7ed0` |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |
| `FUN_01021970` | `—` | `0x1021970` |
| `FUN_012a4110` | `—` | `0x12a4110` |
| `FUN_0108a8e0` | `—` | `0x108a8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a4640` | `—` | `0x12a4640` | `0x12a44ed` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169900` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a415d` | FUN_012a4110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4290` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10219bd` | FUN_01021970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a92d` | FUN_0108a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aa30` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7f1d` | FUN_012a7ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8d50` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
