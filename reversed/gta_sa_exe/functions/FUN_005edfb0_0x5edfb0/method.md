# Function: `FUN_005edfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5edfb0` |
| **Signature** | `undefined FUN_005edfb0(void)` |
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
    BB0["Block 0\n0x5edfb0\n0x5edfb2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5edfb0 | 0x5edfb2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404cb7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005edfb0["FUN_005edfb0"]
    FUN_005ee7c0_caller["FUN_005ee7c0"]
    FUN_005ee7c0_caller --> FUN_005edfb0
    FUN_005ee6e0_caller["FUN_005ee6e0"]
    FUN_005ee6e0_caller --> FUN_005edfb0
    FUN_005ee470_caller["FUN_005ee470"]
    FUN_005ee470_caller --> FUN_005edfb0
    FUN_005ee540_caller["FUN_005ee540"]
    FUN_005ee540_caller --> FUN_005edfb0
    FUN_005ee960_caller["FUN_005ee960"]
    FUN_005ee960_caller --> FUN_005edfb0
    FUN_005eeb00_caller["FUN_005eeb00"]
    FUN_005eeb00_caller --> FUN_005edfb0
    FUN_005eea30_caller["FUN_005eea30"]
    FUN_005eea30_caller --> FUN_005edfb0
    FUN_005ee610_caller["FUN_005ee610"]
    FUN_005ee610_caller --> FUN_005edfb0
    FUN_005eebd0_caller["FUN_005eebd0"]
    FUN_005eebd0_caller --> FUN_005edfb0
    FUN_005ee890_caller["FUN_005ee890"]
    FUN_005ee890_caller --> FUN_005edfb0
    FUN_00404cb7_callee["FUN_00404cb7"]
    FUN_005edfb0 -->|"call"| FUN_00404cb7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ee7c0` | `—` | `0x5ee7c0` |
| `FUN_005ee6e0` | `—` | `0x5ee6e0` |
| `FUN_005ee470` | `—` | `0x5ee470` |
| `FUN_005ee540` | `—` | `0x5ee540` |
| `FUN_005ee960` | `—` | `0x5ee960` |
| `FUN_005eeb00` | `—` | `0x5eeb00` |
| `FUN_005eea30` | `—` | `0x5eea30` |
| `FUN_005ee610` | `—` | `0x5ee610` |
| `FUN_005eebd0` | `—` | `0x5eebd0` |
| `FUN_005ee890` | `—` | `0x5ee890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404cb7` | `—` | `0x404cb7` | `0x5edfb2` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ee4b4` | FUN_005ee470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee584` | FUN_005ee540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee654` | FUN_005ee610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee724` | FUN_005ee6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee804` | FUN_005ee7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee8d4` | FUN_005ee890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee9a4` | FUN_005ee960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eea74` | FUN_005eea30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eeb44` | FUN_005eeb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eec14` | FUN_005eebd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
