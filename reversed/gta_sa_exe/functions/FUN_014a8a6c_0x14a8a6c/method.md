# Function: `FUN_014a8a6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a8a6c` |
| **Signature** | `undefined FUN_014a8a6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x14a8a6c\n0x14a8a73"]
    BB1["Block 1\n0x14a8a79\n0x14a8a7f"]
    BB2["Block 2\n0x14a8a81\n0x14a8a87"]
    BB3["Block 3\n0x14a8a89\n0x14a8a8f"]
    BB4["Block 4\n0x14a8a91\n0x14a8a97"]
    BB5["Block 5\n0x14a8a99\n0x14a8a9f"]
    BB6["Block 6\n0x14a8aa1\n0x14a8aa7"]
    BB7["Block 7\n0x14a8aa9\n0x14a8aaf"]
    BB8["Block 8\n0x14a8ab1\n0x14a8ab7"]
    BB9["Block 9\n0x14a8ab9\n0x14a8abf"]
    BB10["Block 10\n0x14a8ac1\n0x14a8ac7"]
    BB11["Block 11\n0x14a8ac9\n0x14a8acf"]
    BB12["Block 12\n0x14a8ad1\n0x14a8ad7"]
    BB13["Block 13\n0x14a8ad9\n0x14a8adf"]
    BB14["Block 14\n0x14a8aef\n0x14a8aef"]
    BB15["Block 15\n0x14a8ae1\n0x14a8aed"]
    BB16["Block 16\n0x14a8a75\n0x14a8a77"]
    BB17["Block 17\n0x14a8af4\n0x14a8af5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a8a6c | 0x14a8a73 | 0 | 2 |
| 1 | 0x14a8a79 | 0x14a8a7f | 1 | 2 |
| 2 | 0x14a8a81 | 0x14a8a87 | 1 | 2 |
| 3 | 0x14a8a89 | 0x14a8a8f | 1 | 2 |
| 4 | 0x14a8a91 | 0x14a8a97 | 1 | 2 |
| 5 | 0x14a8a99 | 0x14a8a9f | 1 | 2 |
| 6 | 0x14a8aa1 | 0x14a8aa7 | 1 | 2 |
| 7 | 0x14a8aa9 | 0x14a8aaf | 1 | 2 |
| 8 | 0x14a8ab1 | 0x14a8ab7 | 1 | 2 |
| 9 | 0x14a8ab9 | 0x14a8abf | 1 | 2 |
| 10 | 0x14a8ac1 | 0x14a8ac7 | 1 | 2 |
| 11 | 0x14a8ac9 | 0x14a8acf | 1 | 2 |
| 12 | 0x14a8ad1 | 0x14a8ad7 | 1 | 2 |
| 13 | 0x14a8ad9 | 0x14a8adf | 1 | 2 |
| 14 | 0x14a8aef | 0x14a8aef | 13 | 1 |
| 15 | 0x14a8ae1 | 0x14a8aed | 1 | 1 |
| 16 | 0x14a8a75 | 0x14a8a77 | 1 | 1 |
| 17 | 0x14a8af4 | 0x14a8af5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a8a6c["FUN_014a8a6c"]
    FUN_014a86ac_caller["FUN_014a86ac"]
    FUN_014a86ac_caller --> FUN_014a8a6c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a86ac` | `—` | `0x14a86ac` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a883e` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
