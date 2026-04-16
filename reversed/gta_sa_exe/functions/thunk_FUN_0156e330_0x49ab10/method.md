# Function: `thunk_FUN_0156e330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ab10` |
| **Signature** | `undefined thunk_FUN_0156e330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e330` @ `0x156e330` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x49ab10\n0x156e334"]
    BB1["Block 1\n0x156e336\n0x156e33d"]
    BB2["Block 2\n0x156e34a\n0x156e34a"]
    BB3["Block 3\n0x156e33f\n0x156e345"]
    BB4["Block 4\n0x156e347\n0x156e34a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ab10 | 0x156e334 | 0 | 1 |
| 1 | 0x156e336 | 0x156e33d | 2 | 2 |
| 2 | 0x156e34a | 0x156e34a | 1 | 0 |
| 3 | 0x156e33f | 0x156e345 | 1 | 2 |
| 4 | 0x156e347 | 0x156e34a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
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
    thunk_FUN_0156e330["thunk_FUN_0156e330"]
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> thunk_FUN_0156e330
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049bf70` | `—` | `0x49bf70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c0cf` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c14e` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e330` | FUN_0156e330 | thunk_FUN_0156e330 | — | UNCONDITIONAL_JUMP | No | Yes |
