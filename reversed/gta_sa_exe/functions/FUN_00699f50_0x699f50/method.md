# Function: `FUN_00699f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699f50` |
| **Signature** | `undefined FUN_00699f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x699f50\n0x699f5a"]
    BB1["Block 1\n0x699f61\n0x699f68"]
    BB2["Block 2\n0x699f6a\n0x699f73"]
    BB3["Block 3\n0x699f75\n0x699f78"]
    BB4["Block 4\n0x699f7a\n0x699f7b"]
    BB5["Block 5\n0x699f7c\n0x699f90"]
    BB6["Block 6\n0x699f91\n0x699f91"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699f50 | 0x699f5a | 0 | 2 |
| 1 | 0x699f61 | 0x699f68 | 2 | 2 |
| 2 | 0x699f6a | 0x699f73 | 1 | 2 |
| 3 | 0x699f75 | 0x699f78 | 2 | 2 |
| 4 | 0x699f7a | 0x699f7b | 1 | 0 |
| 5 | 0x699f7c | 0x699f90 | 1 | 1 |
| 6 | 0x699f91 | 0x699f91 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c60f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc1a4d8` | — | FUN_00699f50 | — | READ | Yes | Yes |
