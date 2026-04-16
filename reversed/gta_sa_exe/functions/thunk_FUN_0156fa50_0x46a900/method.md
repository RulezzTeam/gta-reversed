# Function: `thunk_FUN_0156fa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a900` |
| **Signature** | `undefined thunk_FUN_0156fa50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156fa50` @ `0x156fa50` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x46a900\n0x156fa57"]
    BB1["Block 1\n0x156fa59\n0x156fa60"]
    BB2["Block 2\n0x156fa65\n0x156fa68"]
    BB3["Block 3\n0x156fa6a\n0x156fa6a"]
    BB4["Block 4\n0x156fa6c\n0x156fa70"]
    BB5["Block 5\n0x156fa72\n0x156fa73"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a900 | 0x156fa57 | 0 | 2 |
| 1 | 0x156fa59 | 0x156fa60 | 1 | 1 |
| 2 | 0x156fa65 | 0x156fa68 | 2 | 2 |
| 3 | 0x156fa6a | 0x156fa6a | 1 | 1 |
| 4 | 0x156fa6c | 0x156fa70 | 2 | 2 |
| 5 | 0x156fa72 | 0x156fa73 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47a5c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a5d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156fa50` | FUN_0156fa50 | thunk_FUN_0156fa50 | — | UNCONDITIONAL_JUMP | No | Yes |
