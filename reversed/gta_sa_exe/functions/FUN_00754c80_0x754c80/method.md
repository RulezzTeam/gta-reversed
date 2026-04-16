# Function: `FUN_00754c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x754c80` |
| **Signature** | `undefined FUN_00754c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x754c80\n0x754c98"]
    BB1["Block 1\n0x754d9d\n0x754da3"]
    BB2["Block 2\n0x754da5\n0x754db4"]
    BB3["Block 3\n0x754db7\n0x754df4"]
    BB4["Block 4\n0x754d57\n0x754d61"]
    BB5["Block 5\n0x754d6f\n0x754d8f"]
    BB6["Block 6\n0x754d91\n0x754d9c"]
    BB7["Block 7\n0x754cfa\n0x754d00"]
    BB8["Block 8\n0x754d06\n0x754d15"]
    BB9["Block 9\n0x754d18\n0x754d49"]
    BB10["Block 10\n0x754d4b\n0x754d56"]
    BB11["Block 11\n0x754c9f\n0x754ca5"]
    BB12["Block 12\n0x754cab\n0x754cba"]
    BB13["Block 13\n0x754cbb\n0x754cec"]
    BB14["Block 14\n0x754cee\n0x754cf9"]
    BB15["Block 15\n0x754df6\n0x754e01"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB15
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x754c80 | 0x754c98 | 0 | 5 |
| 1 | 0x754d9d | 0x754da3 | 1 | 2 |
| 2 | 0x754da5 | 0x754db4 | 1 | 1 |
| 3 | 0x754db7 | 0x754df4 | 2 | 2 |
| 4 | 0x754d57 | 0x754d61 | 1 | 2 |
| 5 | 0x754d6f | 0x754d8f | 2 | 2 |
| 6 | 0x754d91 | 0x754d9c | 1 | 0 |
| 7 | 0x754cfa | 0x754d00 | 1 | 2 |
| 8 | 0x754d06 | 0x754d15 | 1 | 1 |
| 9 | 0x754d18 | 0x754d49 | 2 | 2 |
| 10 | 0x754d4b | 0x754d56 | 1 | 0 |
| 11 | 0x754c9f | 0x754ca5 | 1 | 2 |
| 12 | 0x754cab | 0x754cba | 1 | 1 |
| 13 | 0x754cbb | 0x754cec | 2 | 2 |
| 14 | 0x754cee | 0x754cf9 | 1 | 0 |
| 15 | 0x754df6 | 0x754e01 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 12 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 9 |
| `param_6` | param | 1 |
| `pbVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | ushort * |
| parameter | param_1 | int |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000dd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000f1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000bd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00754c80["FUN_00754c80"]
    FUN_007c90d0_caller["FUN_007c90d0"]
    FUN_007c90d0_caller --> FUN_00754c80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c90d0` | `—` | `0x7c90d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c9464` | FUN_007c90d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
