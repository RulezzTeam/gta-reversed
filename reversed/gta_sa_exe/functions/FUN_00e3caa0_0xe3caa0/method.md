# Function: `FUN_00e3caa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3caa0` |
| **Signature** | `undefined FUN_00e3caa0(void)` |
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
    BB0["Block 0\n0xe3caa0\n0xe3cab0"]
    BB1["Block 1\n0xe3cabb\n0xe3cacf"]
    BB2["Block 2\n0xe3cab2\n0xe3cab9"]
    BB3["Block 3\n0xe3cad2\n0xe3cad8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3caa0 | 0xe3cab0 | 0 | 2 |
| 1 | 0xe3cabb | 0xe3cacf | 1 | 1 |
| 2 | 0xe3cab2 | 0xe3cab9 | 1 | 1 |
| 3 | 0xe3cad2 | 0xe3cad8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3caa0["FUN_00e3caa0"]
    FUN_00e3cf30_caller["FUN_00e3cf30"]
    FUN_00e3cf30_caller --> FUN_00e3caa0
    FUN_00e3c020_caller["FUN_00e3c020"]
    FUN_00e3c020_caller --> FUN_00e3caa0
    FUN_00e3cae0_caller["FUN_00e3cae0"]
    FUN_00e3cae0_caller --> FUN_00e3caa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3cf30` | `—` | `0xe3cf30` |
| `FUN_00e3c020` | `—` | `0xe3c020` |
| `FUN_00e3cae0` | `—` | `0xe3cae0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c02d` | FUN_00e3c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3caec` | FUN_00e3cae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cf82` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cfa8` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cfea` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cffa` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d0aa` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
