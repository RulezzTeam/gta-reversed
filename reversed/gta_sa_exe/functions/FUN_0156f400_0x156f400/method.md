# Function: `FUN_0156f400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156f400` |
| **Signature** | `undefined FUN_0156f400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x156f400\n0x156f409"]
    BB1["Block 1\n0x156f40e\n0x156f40e"]
    BB2["Block 2\n0x156f410\n0x156f411"]
    BB3["Block 3\n0x156f40e\n0x156f40e"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156f400 | 0x156f409 | 0 | 1 |
| 1 | 0x156f40e | 0x156f40e | 2 | 2 |
| 2 | 0x156f410 | 0x156f411 | 1 | 0 |
| 3 | 0x156f40e | 0x156f40e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a7c0` | thunk_FUN_0156f400 | — | UNCONDITIONAL_JUMP | No | Yes |
