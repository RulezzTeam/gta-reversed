# Function: `thunk_FUN_0156ad90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44ce80` |
| **Signature** | `undefined thunk_FUN_0156ad90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ad90` @ `0x156ad90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x44ce80\n0x156ad9d"]
    BB1["Block 1\n0x156ada0\n0x156ada2"]
    BB2["Block 2\n0x156ada4\n0x156adb0"]
    BB3["Block 3\n0x156adb3\n0x156adb7"]
    BB4["Block 4\n0x156adb9\n0x156adba"]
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
| 0 | 0x44ce80 | 0x156ad9d | 0 | 1 |
| 1 | 0x156ada0 | 0x156ada2 | 2 | 2 |
| 2 | 0x156ada4 | 0x156adb0 | 1 | 1 |
| 3 | 0x156adb3 | 0x156adb7 | 2 | 2 |
| 4 | 0x156adb9 | 0x156adba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000001d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47c301` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ad90` | FUN_0156ad90 | thunk_FUN_0156ad90 | — | UNCONDITIONAL_JUMP | No | Yes |
