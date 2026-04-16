# Function: `thunk_FUN_01569c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4416c0` |
| **Signature** | `undefined thunk_FUN_01569c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569c30` @ `0x1569c30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4416c0\n0x1569c37"]
    BB1["Block 1\n0x1569c46\n0x1569c48"]
    BB2["Block 2\n0x1569c39\n0x1569c45"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4416c0 | 0x1569c37 | 0 | 2 |
| 1 | 0x1569c46 | 0x1569c48 | 1 | 0 |
| 2 | 0x1569c39 | 0x1569c45 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47a195` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569c30` | FUN_01569c30 | thunk_FUN_01569c30 | — | UNCONDITIONAL_JUMP | No | Yes |
