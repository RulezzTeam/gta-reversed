# Function: `FUN_00783b3a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783b3a` |
| **Signature** | `undefined FUN_00783b3a(void)` |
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
    BB0["Block 0\n0x783b3a\n0x783b45"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783b3a | 0x783b45 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00783b3a["FUN_00783b3a"]
    FUN_0077129f_caller["FUN_0077129f"]
    FUN_0077129f_caller --> FUN_00783b3a
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> FUN_00783b3a
    FUN_007b25d6_caller["FUN_007b25d6"]
    FUN_007b25d6_caller --> FUN_00783b3a
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_00783b3a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077129f` | `—` | `0x77129f` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |
| `FUN_0077107f` | `—` | `0x77107f` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7711ff` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7714c0` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2bb1` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b31c9` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
