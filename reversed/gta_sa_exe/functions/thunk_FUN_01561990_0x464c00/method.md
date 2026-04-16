# Function: `thunk_FUN_01561990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464c00` |
| **Signature** | `undefined thunk_FUN_01561990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561990` @ `0x1561990` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x464c00\n0x15619a3"]
    BB1["Block 1\n0x15619a5\n0x15619a5"]
    BB2["Block 2\n0x15619a8\n0x15619aa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464c00 | 0x15619a3 | 0 | 2 |
| 1 | 0x15619a5 | 0x15619a5 | 1 | 1 |
| 2 | 0x15619a8 | 0x15619aa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4667ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a594` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474d44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561990` | FUN_01561990 | thunk_FUN_01561990 | — | UNCONDITIONAL_JUMP | No | Yes |
