# Function: `thunk_FUN_01562130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44cee0` |
| **Signature** | `undefined thunk_FUN_01562130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562130` @ `0x1562130` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x44cee0\n0x156213e"]
    BB1["Block 1\n0x1562140\n0x1562142"]
    BB2["Block 2\n0x1562144\n0x1562144"]
    BB3["Block 3\n0x1562147\n0x156214b"]
    BB4["Block 4\n0x156214d\n0x156214e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44cee0 | 0x156213e | 0 | 1 |
| 1 | 0x1562140 | 0x1562142 | 2 | 2 |
| 2 | 0x1562144 | 0x1562144 | 1 | 1 |
| 3 | 0x1562147 | 0x156214b | 2 | 2 |
| 4 | 0x156214d | 0x156214e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4720af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562130` | FUN_01562130 | thunk_FUN_01562130 | — | UNCONDITIONAL_JUMP | No | Yes |
