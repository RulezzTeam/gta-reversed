# Function: `thunk_FUN_0156da60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454b40` |
| **Signature** | `undefined thunk_FUN_0156da60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156da60` @ `0x156da60` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x454b40\n0x156da64"]
    BB1["Block 1\n0x156da66\n0x156da6d"]
    BB2["Block 2\n0x156da78\n0x156da85"]
    BB3["Block 3\n0x156da6f\n0x156da73"]
    BB4["Block 4\n0x156da75\n0x156da77"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454b40 | 0x156da64 | 0 | 1 |
| 1 | 0x156da66 | 0x156da6d | 2 | 2 |
| 2 | 0x156da78 | 0x156da85 | 1 | 0 |
| 3 | 0x156da6f | 0x156da73 | 1 | 2 |
| 4 | 0x156da75 | 0x156da77 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47e672` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156da60` | FUN_0156da60 | thunk_FUN_0156da60 | — | UNCONDITIONAL_JUMP | No | Yes |
