# Function: `thunk_FUN_0156b360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455680` |
| **Signature** | `undefined thunk_FUN_0156b360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b360` @ `0x156b360` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x455680\n0x156b367"]
    BB1["Block 1\n0x156b369\n0x156b37f"]
    BB2["Block 2\n0x156b381\n0x156b384"]
    BB3["Block 3\n0x156b386\n0x156b38b"]
    BB4["Block 4\n0x156b392\n0x156b392"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455680 | 0x156b367 | 0 | 2 |
| 1 | 0x156b369 | 0x156b37f | 1 | 2 |
| 2 | 0x156b381 | 0x156b384 | 1 | 2 |
| 3 | 0x156b386 | 0x156b38b | 1 | 1 |
| 4 | 0x156b392 | 0x156b392 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000021, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47759d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b360` | FUN_0156b360 | thunk_FUN_0156b360 | — | UNCONDITIONAL_JUMP | No | Yes |
