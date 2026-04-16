# Function: `FUN_00536be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536be0` |
| **Signature** | `undefined FUN_00536be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x536be0\n0x536be7"]
    BB1["Block 1\n0x536be9\n0x536bf1"]
    BB2["Block 2\n0x536c07\n0x536c1a"]
    BB3["Block 3\n0x536bf3\n0x536c06"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536be0 | 0x536be7 | 0 | 2 |
| 1 | 0x536be9 | 0x536bf1 | 1 | 2 |
| 2 | 0x536c07 | 0x536c1a | 2 | 0 |
| 3 | 0x536bf3 | 0x536c06 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00536be0["FUN_00536be0"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_00536be0
    FUN_004342a0_caller["FUN_004342a0"]
    FUN_004342a0_caller --> FUN_00536be0
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> FUN_00536be0
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_00536be0
    FUN_00464dcf_caller["FUN_00464dcf"]
    FUN_00464dcf_caller --> FUN_00536be0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_004342a0` | `—` | `0x4342a0` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_00464dcf` | `—` | `0x464dcf` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x434303` | FUN_004342a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45abfe` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f395a` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3af3` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498dd6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43200c` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432141` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46697a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469808` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464e0b` | FUN_00464dcf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464e8a` | FUN_00464dcf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467bde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fd02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482f0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bb56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
