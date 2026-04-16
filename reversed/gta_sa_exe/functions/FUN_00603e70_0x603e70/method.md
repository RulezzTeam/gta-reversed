# Function: `FUN_00603e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603e70` |
| **Signature** | `undefined FUN_00603e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x603e70\n0x603e8d"]
    BB1["Block 1\n0x603e8f\n0x603ea6"]
    BB2["Block 2\n0x6040ac\n0x6040ba"]
    BB3["Block 3\n0x603eac\n0x603eb1"]
    BB4["Block 4\n0x603eb3\n0x603ebb"]
    BB5["Block 5\n0x603ebf\n0x603ed4"]
    BB6["Block 6\n0x603eda\n0x603f00"]
    BB7["Block 7\n0x603f02\n0x603f0d"]
    BB8["Block 8\n0x603f18\n0x603f18"]
    BB9["Block 9\n0x603f0f\n0x603f16"]
    BB10["Block 10\n0x603f20\n0x603f35"]
    BB11["Block 11\n0x603f3c\n0x603f3c"]
    BB12["Block 12\n0x603f37\n0x603f3a"]
    BB13["Block 13\n0x603f3f\n0x603f52"]
    BB14["Block 14\n0x603f58\n0x603f5d"]
    BB15["Block 15\n0x603f64\n0x603f64"]
    BB16["Block 16\n0x603f5f\n0x603f62"]
    BB17["Block 17\n0x603f67\n0x603fb0"]
    BB18["Block 18\n0x603fb2\n0x603fc3"]
    BB19["Block 19\n0x603fc5\n0x603ff8"]
    BB20["Block 20\n0x603ffd\n0x603fff"]
    BB21["Block 21\n0x604005\n0x604012"]
    BB22["Block 22\n0x604018\n0x604028"]
    BB23["Block 23\n0x60402a\n0x604035"]
    BB24["Block 24\n0x604037\n0x604039"]
    BB25["Block 25\n0x60403b\n0x604050"]
    BB26["Block 26\n0x604052\n0x604063"]
    BB27["Block 27\n0x604065\n0x6040a4"]
    BB28["Block 28\n0x6040ac\n0x6040ba"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB28
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603e70 | 0x603e8d | 0 | 2 |
| 1 | 0x603e8f | 0x603ea6 | 1 | 2 |
| 2 | 0x6040ac | 0x6040ba | 1 | 0 |
| 3 | 0x603eac | 0x603eb1 | 2 | 2 |
| 4 | 0x603eb3 | 0x603ebb | 1 | 1 |
| 5 | 0x603ebf | 0x603ed4 | 2 | 2 |
| 6 | 0x603eda | 0x603f00 | 1 | 2 |
| 7 | 0x603f02 | 0x603f0d | 1 | 2 |
| 8 | 0x603f18 | 0x603f18 | 2 | 1 |
| 9 | 0x603f0f | 0x603f16 | 1 | 1 |
| 10 | 0x603f20 | 0x603f35 | 2 | 2 |
| 11 | 0x603f3c | 0x603f3c | 1 | 1 |
| 12 | 0x603f37 | 0x603f3a | 1 | 1 |
| 13 | 0x603f3f | 0x603f52 | 2 | 2 |
| 14 | 0x603f58 | 0x603f5d | 1 | 2 |
| 15 | 0x603f64 | 0x603f64 | 1 | 1 |
| 16 | 0x603f5f | 0x603f62 | 1 | 1 |
| 17 | 0x603f67 | 0x603fb0 | 2 | 2 |
| 18 | 0x603fb2 | 0x603fc3 | 1 | 2 |
| 19 | 0x603fc5 | 0x603ff8 | 1 | 1 |
| 20 | 0x603ffd | 0x603fff | 4 | 2 |
| 21 | 0x604005 | 0x604012 | 1 | 2 |
| 22 | 0x604018 | 0x604028 | 1 | 2 |
| 23 | 0x60402a | 0x604035 | 1 | 2 |
| 24 | 0x604037 | 0x604039 | 1 | 2 |
| 25 | 0x60403b | 0x604050 | 1 | 2 |
| 26 | 0x604052 | 0x604063 | 1 | 2 |
| 27 | 0x604065 | 0x6040a4 | 1 | 1 |
| 28 | 0x6040ac | 0x6040ba | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fStack_5c` | local | 3 |
| `fStack_68` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar5` | local | 5 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar7` | local | 3 |
| `piVar6` | local | 1 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 18 |
| `pvVar3` | local | 1 |
| `uStack_4` | local | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x1000020c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000220, 4) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x538f40, 8) |
| call_arg | callee: (ram, 0x4b1f10, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1f80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x4b1e20, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1f00, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00603e70["FUN_00603e70"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_00603e70
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00603e70 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00603e70 -->|"call"| FUN_0061a360_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_00603e70 -->|"call"| FUN_00681720_callee
    FUN_00538f40_callee["FUN_00538f40"]
    FUN_00603e70 -->|"call"| FUN_00538f40_callee
    FUN_004b1f10_callee["FUN_004b1f10"]
    FUN_00603e70 -->|"call"| FUN_004b1f10_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00603e70 -->|"call"| FUN_004ab420_callee
    FUN_004b1f80_callee["FUN_004b1f80"]
    FUN_00603e70 -->|"call"| FUN_004b1f80_callee
    None_callee[""]
    FUN_00603e70 --->|"indirect"| None_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00603e70 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00603e70 -->|"call"| FUN_0061a360_callee
    FUN_004b1e20_callee["FUN_004b1e20"]
    FUN_00603e70 -->|"call"| FUN_004b1e20_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00603e70 -->|"call"| FUN_004ab420_callee
    FUN_004b1f00_callee["FUN_004b1f00"]
    FUN_00603e70 -->|"call"| FUN_004b1f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x603ef7` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x603f03` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x603f29` | No | No |  |
| `FUN_00538f40` | `—` | `0x538f40` | `0x603f49` | No | No |  |
| `FUN_004b1f10` | `—` | `0x4b1f10` | `0x603fca` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x603fe7` | No | No |  |
| `FUN_004b1f80` | `—` | `0x4b1f80` | `0x603ff8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60400a` | Yes | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x604021` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x60402b` | No | No |  |
| `FUN_004b1e20` | `—` | `0x4b1e20` | `0x604076` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604093` | No | No |  |
| `FUN_004b1f00` | `—` | `0x4b1f00` | `0x6040a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607ebd` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00603e70 | — | READ | Yes | Yes |
