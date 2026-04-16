# Function: `FUN_00810040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810040` |
| **Signature** | `undefined FUN_00810040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x810040\n0x81005d"]
    BB1["Block 1\n0x81005f\n0x810061"]
    BB2["Block 2\n0x810063\n0x810063"]
    BB3["Block 3\n0x810066\n0x810068"]
    BB4["Block 4\n0x81006a\n0x810072"]
    BB5["Block 5\n0x810074\n0x810079"]
    BB6["Block 6\n0x81007b\n0x81007b"]
    BB7["Block 7\n0x81007e\n0x81008b"]
    BB8["Block 8\n0x81008e\n0x810090"]
    BB9["Block 9\n0x810092\n0x81009a"]
    BB10["Block 10\n0x81009c\n0x8100a7"]
    BB11["Block 11\n0x8100a9\n0x8100a9"]
    BB12["Block 12\n0x8100ac\n0x8100b7"]
    BB13["Block 13\n0x8100ba\n0x8100bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x810040 | 0x81005d | 0 | 2 |
| 1 | 0x81005f | 0x810061 | 1 | 2 |
| 2 | 0x810063 | 0x810063 | 2 | 1 |
| 3 | 0x810066 | 0x810068 | 2 | 2 |
| 4 | 0x81006a | 0x810072 | 1 | 2 |
| 5 | 0x810074 | 0x810079 | 1 | 2 |
| 6 | 0x81007b | 0x81007b | 1 | 1 |
| 7 | 0x81007e | 0x81008b | 2 | 1 |
| 8 | 0x81008e | 0x810090 | 3 | 2 |
| 9 | 0x810092 | 0x81009a | 1 | 2 |
| 10 | 0x81009c | 0x8100a7 | 1 | 2 |
| 11 | 0x8100a9 | 0x8100a9 | 1 | 1 |
| 12 | 0x8100ac | 0x8100b7 | 2 | 1 |
| 13 | 0x8100ba | 0x8100bc | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00810040["FUN_00810040"]
    FUN_00807de0_caller["FUN_00807de0"]
    FUN_00807de0_caller --> FUN_00810040
    FUN_008081f0_caller["FUN_008081f0"]
    FUN_008081f0_caller --> FUN_00810040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00807de0` | `—` | `0x807de0` |
| `FUN_008081f0` | `—` | `0x8081f0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x807e25` | FUN_00807de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808263` | FUN_008081f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810313` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
