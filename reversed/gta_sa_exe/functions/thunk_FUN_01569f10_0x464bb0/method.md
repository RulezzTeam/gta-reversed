# Function: `thunk_FUN_01569f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464bb0` |
| **Signature** | `undefined thunk_FUN_01569f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569f10` @ `0x1569f10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x464bb0\n0x1569f18"]
    BB1["Block 1\n0x1569f1d\n0x1569f1d"]
    BB2["Block 2\n0x1569f1f\n0x1569f20"]
    BB3["Block 3\n0x1569f1d\n0x1569f1d"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464bb0 | 0x1569f18 | 0 | 1 |
| 1 | 0x1569f1d | 0x1569f1d | 2 | 2 |
| 2 | 0x1569f1f | 0x1569f20 | 1 | 0 |
| 3 | 0x1569f1d | 0x1569f1d | 1 | 1 |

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

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4899f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569f10` | FUN_01569f10 | thunk_FUN_01569f10 | — | UNCONDITIONAL_JUMP | No | Yes |
