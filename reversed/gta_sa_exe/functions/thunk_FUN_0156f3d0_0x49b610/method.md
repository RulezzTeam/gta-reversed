# Function: `thunk_FUN_0156f3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b610` |
| **Signature** | `undefined thunk_FUN_0156f3d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f3d0` @ `0x156f3d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x49b610\n0x156f3d4"]
    BB1["Block 1\n0x156f3d6\n0x156f3dd"]
    BB2["Block 2\n0x156f3df\n0x156f3e5"]
    BB3["Block 3\n0x156f3e7\n0x156f3e7"]
    BB4["Block 4\n0x156f3ea\n0x156f3f1"]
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
| 0 | 0x49b610 | 0x156f3d4 | 0 | 1 |
| 1 | 0x156f3d6 | 0x156f3dd | 2 | 2 |
| 2 | 0x156f3df | 0x156f3e5 | 1 | 2 |
| 3 | 0x156f3e7 | 0x156f3e7 | 1 | 1 |
| 4 | 0x156f3ea | 0x156f3f1 | 2 | 0 |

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
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x471ae3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f3d0` | FUN_0156f3d0 | thunk_FUN_0156f3d0 | — | UNCONDITIONAL_JUMP | No | Yes |
