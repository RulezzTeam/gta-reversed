# Function: `thunk_FUN_0156dd60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464bd0` |
| **Signature** | `undefined thunk_FUN_0156dd60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156dd60` @ `0x156dd60` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x464bd0\n0x156dd65"]
    BB1["Block 1\n0x156dd6d\n0x156dd73"]
    BB2["Block 2\n0x156dd67\n0x156dd6b"]
    BB3["Block 3\n0x156dd75\n0x156dd79"]
    BB4["Block 4\n0x156dd7b\n0x156dd7e"]
    BB5["Block 5\n0x156dd81\n0x156dd81"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464bd0 | 0x156dd65 | 0 | 2 |
| 1 | 0x156dd6d | 0x156dd73 | 1 | 1 |
| 2 | 0x156dd67 | 0x156dd6b | 1 | 1 |
| 3 | 0x156dd75 | 0x156dd79 | 2 | 2 |
| 4 | 0x156dd7b | 0x156dd7e | 1 | 1 |
| 5 | 0x156dd81 | 0x156dd81 | 2 | 0 |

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
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4667f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a588` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474d38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156dd60` | FUN_0156dd60 | thunk_FUN_0156dd60 | — | UNCONDITIONAL_JUMP | No | Yes |
