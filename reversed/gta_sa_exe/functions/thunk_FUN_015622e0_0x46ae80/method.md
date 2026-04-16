# Function: `thunk_FUN_015622e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ae80` |
| **Signature** | `undefined thunk_FUN_015622e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015622e0` @ `0x15622e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x46ae80\n0x15622e5"]
    BB1["Block 1\n0x1562343\n0x1562345"]
    BB2["Block 2\n0x15622e7\n0x1562316"]
    BB3["Block 3\n0x1562318\n0x1562320"]
    BB4["Block 4\n0x1562322\n0x156232a"]
    BB5["Block 5\n0x156232c\n0x1562334"]
    BB6["Block 6\n0x1562336\n0x1562340"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ae80 | 0x15622e5 | 0 | 2 |
| 1 | 0x1562343 | 0x1562345 | 1 | 0 |
| 2 | 0x15622e7 | 0x1562316 | 1 | 1 |
| 3 | 0x1562318 | 0x1562320 | 2 | 2 |
| 4 | 0x1562322 | 0x156232a | 1 | 1 |
| 5 | 0x156232c | 0x1562334 | 2 | 2 |
| 6 | 0x1562336 | 0x1562340 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `pcVar5` | local | 3 |
| `puVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46e9c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e9f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15622e0` | FUN_015622e0 | thunk_FUN_015622e0 | — | UNCONDITIONAL_JUMP | No | Yes |
