# Function: `thunk_FUN_0156b770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b5e0` |
| **Signature** | `undefined thunk_FUN_0156b770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b770` @ `0x156b770` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x49b5e0\n0x156b774"]
    BB1["Block 1\n0x156b776\n0x156b77d"]
    BB2["Block 2\n0x156b77f\n0x156b785"]
    BB3["Block 3\n0x156b787\n0x156b787"]
    BB4["Block 4\n0x156b78a\n0x156b790"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b5e0 | 0x156b774 | 0 | 1 |
| 1 | 0x156b776 | 0x156b77d | 2 | 2 |
| 2 | 0x156b77f | 0x156b785 | 1 | 2 |
| 3 | 0x156b787 | 0x156b787 | 1 | 1 |
| 4 | 0x156b78a | 0x156b790 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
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

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4773da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b770` | FUN_0156b770 | thunk_FUN_0156b770 | — | UNCONDITIONAL_JUMP | No | Yes |
