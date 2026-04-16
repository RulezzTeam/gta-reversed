# Function: `FUN_005002c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5002c0` |
| **Signature** | `undefined FUN_005002c0(void)` |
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
    BB0["Block 0\n0x5002c0\n0x5002d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5002c0 | 0x5002d8 | 0 | 0 |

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
| call_arg | callee: (ram, 0x407010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005002c0["FUN_005002c0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_005002c0
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_005002c0
    FUN_00407010_callee["FUN_00407010"]
    FUN_005002c0 -->|"call"| FUN_00407010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407010` | `—` | `0x407010` | `0x5002d8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501fc2` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502067` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5021ae` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b1d` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b42` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
