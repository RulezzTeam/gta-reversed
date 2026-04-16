# Function: `FUN_00587ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587ce0` |
| **Signature** | `undefined FUN_00587ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x587ce0\n0x587ce7"]
    BB1["Block 1\n0x587ce9\n0x587d00"]
    BB2["Block 2\n0x587d02\n0x587d09"]
    BB3["Block 3\n0x587d0b\n0x587d0e"]
    BB4["Block 4\n0x587d19\n0x587d19"]
    BB5["Block 5\n0x587d10\n0x587d14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587ce0 | 0x587ce7 | 0 | 2 |
| 1 | 0x587ce9 | 0x587d00 | 1 | 2 |
| 2 | 0x587d02 | 0x587d09 | 1 | 2 |
| 3 | 0x587d0b | 0x587d0e | 1 | 2 |
| 4 | 0x587d19 | 0x587d19 | 4 | 0 |
| 5 | 0x587d10 | 0x587d14 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587c10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00587ce0["FUN_00587ce0"]
    FUN_00587d20_caller["FUN_00587d20"]
    FUN_00587d20_caller --> FUN_00587ce0
    FUN_00446e50_caller["FUN_00446e50"]
    FUN_00446e50_caller --> FUN_00587ce0
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00587ce0
    FUN_00573330_caller["FUN_00573330"]
    FUN_00573330_caller --> FUN_00587ce0
    FUN_00587c10_callee["FUN_00587c10"]
    FUN_00587ce0 -->|"call"| FUN_00587c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587d20` | `—` | `0x587d20` |
| `FUN_00446e50` | `—` | `0x446e50` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_00573330` | `—` | `0x573330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00587c10` | `—` | `0x587c10` | `0x587d14` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573372` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577582` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587ee0` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c670` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446ec0` | FUN_00446e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
