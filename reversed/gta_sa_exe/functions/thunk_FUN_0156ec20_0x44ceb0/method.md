# Function: `thunk_FUN_0156ec20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44ceb0` |
| **Signature** | `undefined thunk_FUN_0156ec20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ec20` @ `0x156ec20` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x44ceb0\n0x156ec2c"]
    BB1["Block 1\n0x156ec31\n0x156ec34"]
    BB2["Block 2\n0x156ec36\n0x156ec36"]
    BB3["Block 3\n0x156ec38\n0x156ec3c"]
    BB4["Block 4\n0x156ec3e\n0x156ec3f"]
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
| 0 | 0x44ceb0 | 0x156ec2c | 0 | 1 |
| 1 | 0x156ec31 | 0x156ec34 | 2 | 2 |
| 2 | 0x156ec36 | 0x156ec36 | 1 | 1 |
| 3 | 0x156ec38 | 0x156ec3c | 2 | 2 |
| 4 | 0x156ec3e | 0x156ec3f | 1 | 0 |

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
| parameter | param_1 | int |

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
| `0x48eeb6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eecd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ec20` | FUN_0156ec20 | thunk_FUN_0156ec20 | — | UNCONDITIONAL_JUMP | No | Yes |
