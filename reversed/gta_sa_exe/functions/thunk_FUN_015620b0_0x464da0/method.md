# Function: `thunk_FUN_015620b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464da0` |
| **Signature** | `undefined thunk_FUN_015620b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015620b0` @ `0x15620b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x464da0\n0x15620b6"]
    BB1["Block 1\n0x15620c3\n0x15620cc"]
    BB2["Block 2\n0x15620b8\n0x15620c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464da0 | 0x15620b6 | 0 | 2 |
| 1 | 0x15620c3 | 0x15620cc | 1 | 0 |
| 2 | 0x15620b8 | 0x15620c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465ed1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4667c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466880` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47183d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15620b0` | FUN_015620b0 | thunk_FUN_015620b0 | — | UNCONDITIONAL_JUMP | No | Yes |
