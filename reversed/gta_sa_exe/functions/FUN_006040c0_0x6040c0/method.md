# Function: `FUN_006040c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6040c0` |
| **Signature** | `undefined FUN_006040c0(void)` |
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
    BB0["Block 0\n0x6040c0\n0x6040c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6040c0 | 0x6040c7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600530, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006040c0["FUN_006040c0"]
    FUN_01567930_caller["FUN_01567930"]
    FUN_01567930_caller --> FUN_006040c0
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> FUN_006040c0
    FUN_01564280_caller["FUN_01564280"]
    FUN_01564280_caller --> FUN_006040c0
    FUN_00600530_callee["FUN_00600530"]
    FUN_006040c0 -->|"call"| FUN_00600530_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01567930` | `—` | `0x1567930` |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |
| `FUN_01564280` | `—` | `0x1564280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600530` | `—` | `0x600530` | `0x6040c0` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1567988` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15679ba` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15679ea` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567a1a` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567a4a` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf438` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564291` | FUN_01564280 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x600530` | FUN_00600530 | FUN_006040c0 | — | UNCONDITIONAL_CALL | No | Yes |
