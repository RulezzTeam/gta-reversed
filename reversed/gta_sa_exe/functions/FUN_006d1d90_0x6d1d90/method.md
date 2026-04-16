# Function: `FUN_006d1d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1d90` |
| **Signature** | `undefined FUN_006d1d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1d90\n0x6d1dbc"]
    BB1["Block 1\n0x6d1dc4\n0x6d1dc9"]
    BB2["Block 2\n0x6d1dbe\n0x6d1dc3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1d90 | 0x6d1dbc | 0 | 2 |
| 1 | 0x6d1dc4 | 0x6d1dc9 | 1 | 0 |
| 2 | 0x6d1dbe | 0x6d1dc3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1d90["FUN_006d1d90"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006d1d90
    FUN_006510d0_caller["FUN_006510d0"]
    FUN_006510d0_caller --> FUN_006d1d90
    FUN_00517ea0_caller["FUN_00517ea0"]
    FUN_00517ea0_caller --> FUN_006d1d90
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_006d1d90
    FUN_00661bd9_caller["FUN_00661bd9"]
    FUN_00661bd9_caller --> FUN_006d1d90
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_006d1d90
    FUN_00428990_caller["FUN_00428990"]
    FUN_00428990_caller --> FUN_006d1d90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006510d0` | `—` | `0x6510d0` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_00661bd9` | `—` | `0x661bd9` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_00428990` | `—` | `0x428990` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5182ee` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651a26` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6511d8` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661c2d` | FUN_00661bd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1a5d` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d78d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6900c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69084f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428b55` | FUN_00428990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e20a` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f2d7` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
