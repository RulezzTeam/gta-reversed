# Function: `FUN_006d4453`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4453` |
| **Signature** | `undefined FUN_006d4453(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4453\n0x6d4453"]
    BB1["Block 1\n0x6d4455\n0x6d44a0"]
    BB2["Block 2\n0x6d44a4\n0x6d44c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4453 | 0x6d4453 | 0 | 2 |
| 1 | 0x6d4455 | 0x6d44a0 | 1 | 1 |
| 2 | 0x6d44a4 | 0x6d44c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ZF` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `unaff_retaddr` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d4453["FUN_006d4453"]
    FUN_00407a15_caller["FUN_00407a15"]
    FUN_00407a15_caller --> FUN_006d4453
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407a15` | `—` | `0x407a15` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407a1a` | FUN_00407a15 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6d44a4` | FUN_006d4453 | FUN_006d4453 | — | CONDITIONAL_JUMP | No | Yes |
