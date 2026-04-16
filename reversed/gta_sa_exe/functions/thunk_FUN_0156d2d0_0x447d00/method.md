# Function: `thunk_FUN_0156d2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447d00` |
| **Signature** | `undefined thunk_FUN_0156d2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d2d0` @ `0x156d2d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x447d00\n0x156d2e5"]
    BB1["Block 1\n0x156d2e7\n0x156d2e9"]
    BB2["Block 2\n0x156d2ee\n0x156d2f0"]
    BB3["Block 3\n0x156d2eb\n0x156d2ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447d00 | 0x156d2e5 | 0 | 2 |
| 1 | 0x156d2e7 | 0x156d2e9 | 1 | 2 |
| 2 | 0x156d2ee | 0x156d2f0 | 2 | 0 |
| 3 | 0x156d2eb | 0x156d2ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4847d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d2d0` | FUN_0156d2d0 | thunk_FUN_0156d2d0 | — | UNCONDITIONAL_JUMP | No | Yes |
