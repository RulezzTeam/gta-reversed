# Function: `FUN_0041cfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41cfb0` |
| **Signature** | `undefined FUN_0041cfb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x41cfb0\n0x41cfc1"]
    BB1["Block 1\n0x41d02e\n0x41d045"]
    BB2["Block 2\n0x41d047\n0x41d047"]
    BB3["Block 3\n0x41d04e\n0x41d064"]
    BB4["Block 4\n0x41d066\n0x41d06a"]
    BB5["Block 5\n0x41d06d\n0x41d089"]
    BB6["Block 6\n0x41cfc3\n0x41cfda"]
    BB7["Block 7\n0x41cfdc\n0x41cfdc"]
    BB8["Block 8\n0x41cfde\n0x41cfe9"]
    BB9["Block 9\n0x41cfeb\n0x41cfff"]
    BB10["Block 10\n0x41d001\n0x41d001"]
    BB11["Block 11\n0x41d003\n0x41d00e"]
    BB12["Block 12\n0x41d010\n0x41d02c"]
    BB13["Block 13\n0x41d08f\n0x41d097"]
    BB14["Block 14\n0x41d0cc\n0x41d0d4"]
    BB15["Block 15\n0x41d099\n0x41d0a9"]
    BB16["Block 16\n0x41d0ac\n0x41d0cb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41cfb0 | 0x41cfc1 | 0 | 2 |
| 1 | 0x41d02e | 0x41d045 | 1 | 2 |
| 2 | 0x41d047 | 0x41d047 | 1 | 1 |
| 3 | 0x41d04e | 0x41d064 | 2 | 2 |
| 4 | 0x41d066 | 0x41d06a | 1 | 1 |
| 5 | 0x41d06d | 0x41d089 | 2 | 1 |
| 6 | 0x41cfc3 | 0x41cfda | 1 | 2 |
| 7 | 0x41cfdc | 0x41cfdc | 1 | 1 |
| 8 | 0x41cfde | 0x41cfe9 | 2 | 2 |
| 9 | 0x41cfeb | 0x41cfff | 1 | 2 |
| 10 | 0x41d001 | 0x41d001 | 1 | 1 |
| 11 | 0x41d003 | 0x41d00e | 2 | 2 |
| 12 | 0x41d010 | 0x41d02c | 2 | 1 |
| 13 | 0x41d08f | 0x41d097 | 3 | 2 |
| 14 | 0x41d0cc | 0x41d0d4 | 1 | 1 |
| 15 | 0x41d099 | 0x41d0a9 | 1 | 1 |
| 16 | 0x41d0ac | 0x41d0cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 6 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined1 |
| parameter | param_2 | float * |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0041cfb0["FUN_0041cfb0"]
    FUN_00645420_caller["FUN_00645420"]
    FUN_00645420_caller --> FUN_0041cfb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00645420` | `—` | `0x645420` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x645545` | FUN_00645420 | — | UNCONDITIONAL_CALL | Yes | Yes |
