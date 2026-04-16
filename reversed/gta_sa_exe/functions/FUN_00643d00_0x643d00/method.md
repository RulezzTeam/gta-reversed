# Function: `FUN_00643d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643d00` |
| **Signature** | `undefined FUN_00643d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x643d00\n0x643d08"]
    BB1["Block 1\n0x643d0e\n0x643d16"]
    BB2["Block 2\n0x643d1c\n0x643d25"]
    BB3["Block 3\n0x643d2b\n0x643d33"]
    BB4["Block 4\n0x643d35\n0x643d46"]
    BB5["Block 5\n0x643dfb\n0x643e0d"]
    BB6["Block 6\n0x643d4c\n0x643d55"]
    BB7["Block 7\n0x643d57\n0x643d58"]
    BB8["Block 8\n0x643d5d\n0x643d7e"]
    BB9["Block 9\n0x643d85\n0x643d85"]
    BB10["Block 10\n0x643d80\n0x643d83"]
    BB11["Block 11\n0x643d88\n0x643d9a"]
    BB12["Block 12\n0x643d9c\n0x643dab"]
    BB13["Block 13\n0x643dad\n0x643dba"]
    BB14["Block 14\n0x643dbc\n0x643dc3"]
    BB15["Block 15\n0x643de3\n0x643de3"]
    BB16["Block 16\n0x643dea\n0x643df8"]
    BB17["Block 17\n0x643dc5\n0x643de0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643d00 | 0x643d08 | 0 | 2 |
| 1 | 0x643d0e | 0x643d16 | 1 | 2 |
| 2 | 0x643d1c | 0x643d25 | 1 | 2 |
| 3 | 0x643d2b | 0x643d33 | 1 | 2 |
| 4 | 0x643d35 | 0x643d46 | 1 | 2 |
| 5 | 0x643dfb | 0x643e0d | 4 | 0 |
| 6 | 0x643d4c | 0x643d55 | 2 | 2 |
| 7 | 0x643d57 | 0x643d58 | 1 | 1 |
| 8 | 0x643d5d | 0x643d7e | 2 | 2 |
| 9 | 0x643d85 | 0x643d85 | 1 | 1 |
| 10 | 0x643d80 | 0x643d83 | 1 | 1 |
| 11 | 0x643d88 | 0x643d9a | 2 | 2 |
| 12 | 0x643d9c | 0x643dab | 1 | 2 |
| 13 | 0x643dad | 0x643dba | 1 | 2 |
| 14 | 0x643dbc | 0x643dc3 | 1 | 2 |
| 15 | 0x643de3 | 0x643de3 | 3 | 1 |
| 16 | 0x643dea | 0x643df8 | 2 | 0 |
| 17 | 0x643dc5 | 0x643de0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `cVar4` | local | 2 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1bd0, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x64f110, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x643a60, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x643a60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x63e040, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00643d00["FUN_00643d00"]
    FUN_006d1bd0_callee["FUN_006d1bd0"]
    FUN_00643d00 -->|"call"| FUN_006d1bd0_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_00643d00 -->|"call"| FUN_006d1c40_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00643d00 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00643d00 -->|"call"| FUN_00571b70_callee
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_00643d00 -->|"call"| FUN_0064f110_callee
    FUN_00643a60_callee["FUN_00643a60"]
    FUN_00643d00 -->|"call"| FUN_00643a60_callee
    FUN_00643a60_callee["FUN_00643a60"]
    FUN_00643d00 -->|"call"| FUN_00643a60_callee
    FUN_0063e040_callee["FUN_0063e040"]
    FUN_00643d00 -->|"call"| FUN_0063e040_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x643d2c` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x643d3f` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x643d58` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x643d69` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x643dc7` | No | No |  |
| `FUN_00643a60` | `—` | `0x643a60` | `0x643dd9` | No | No |  |
| `FUN_00643a60` | `—` | `0x643a60` | `0x643df1` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x643e07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86eb90` | — | — | DATA | No | Yes |
