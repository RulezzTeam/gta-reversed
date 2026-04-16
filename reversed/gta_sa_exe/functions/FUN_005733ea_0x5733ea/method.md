# Function: `FUN_005733ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5733ea` |
| **Signature** | `undefined FUN_005733ea(void)` |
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
    BB0["Block 0\n0x5733ea\n0x5733ea"]
    BB1["Block 1\n0x5733f3\n0x573403"]
    BB2["Block 2\n0x5733ec\n0x5733f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5733ea | 0x5733ea | 0 | 2 |
| 1 | 0x5733f3 | 0x573403 | 1 | 0 |
| 2 | 0x5733ec | 0x5733f0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005733ea["FUN_005733ea"]
    thunk_FUN_005733ea_caller["thunk_FUN_005733ea"]
    thunk_FUN_005733ea_caller --> FUN_005733ea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_005733ea` | `—` | `0x4016c4` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4016ce` | thunk_FUN_005733ea | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5733f3` | FUN_005733ea | FUN_005733ea | — | CONDITIONAL_JUMP | No | Yes |
