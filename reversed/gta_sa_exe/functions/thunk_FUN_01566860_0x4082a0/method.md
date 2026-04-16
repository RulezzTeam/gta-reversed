# Function: `thunk_FUN_01566860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4082a0` |
| **Signature** | `undefined thunk_FUN_01566860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566860` @ `0x1566860` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4082a0\n0x156686b"]
    BB1["Block 1\n0x1566872\n0x156687c"]
    BB2["Block 2\n0x156686d\n0x156686f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4082a0 | 0x156686b | 0 | 2 |
| 1 | 0x1566872 | 0x156687c | 1 | 0 |
| 2 | 0x156686d | 0x156686f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566860["thunk_FUN_01566860"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> thunk_FUN_01566860
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498b2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e1c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474a64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475a2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b1f3` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566860` | FUN_01566860 | thunk_FUN_01566860 | — | UNCONDITIONAL_JUMP | No | Yes |
