# Function: `FUN_007cf240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf240` |
| **Signature** | `undefined FUN_007cf240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf240\n0x7cf262"]
    BB1["Block 1\n0x7cf264\n0x7cf26b"]
    BB2["Block 2\n0x7cf26c\n0x7cf277"]
    BB3["Block 3\n0x7cf279\n0x7cf287"]
    BB4["Block 4\n0x7cf288\n0x7cf29d"]
    BB5["Block 5\n0x7cf29f\n0x7cf2a6"]
    BB6["Block 6\n0x7cf2a7\n0x7cf2c5"]
    BB7["Block 7\n0x7cf2c7\n0x7cf2f5"]
    BB8["Block 8\n0x7cf2f6\n0x7cf30f"]
    BB9["Block 9\n0x7cf315\n0x7cf32e"]
    BB10["Block 10\n0x7cf330\n0x7cf338"]
    BB11["Block 11\n0x7cf479\n0x7cf482"]
    BB12["Block 12\n0x7cf33e\n0x7cf360"]
    BB13["Block 13\n0x7cf362\n0x7cf36d"]
    BB14["Block 14\n0x7cf3ca\n0x7cf3cf"]
    BB15["Block 15\n0x7cf3d1\n0x7cf3d1"]
    BB16["Block 16\n0x7cf3d8\n0x7cf3f3"]
    BB17["Block 17\n0x7cf3f3\n0x7cf3f3"]
    BB18["Block 18\n0x7cf3f5\n0x7cf3f7"]
    BB19["Block 19\n0x7cf402\n0x7cf425"]
    BB20["Block 20\n0x7cf3f9\n0x7cf3fe"]
    BB21["Block 21\n0x7cf428\n0x7cf443"]
    BB22["Block 22\n0x7cf443\n0x7cf443"]
    BB23["Block 23\n0x7cf445\n0x7cf455"]
    BB24["Block 24\n0x7cf457\n0x7cf478"]
    BB25["Block 25\n0x7cf36f\n0x7cf399"]
    BB26["Block 26\n0x7cf39b\n0x7cf3a4"]
    BB27["Block 27\n0x7cf3a5\n0x7cf3ae"]
    BB28["Block 28\n0x7cf3b1\n0x7cf3c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB17
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB12
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf240 | 0x7cf262 | 0 | 2 |
| 1 | 0x7cf264 | 0x7cf26b | 1 | 0 |
| 2 | 0x7cf26c | 0x7cf277 | 1 | 2 |
| 3 | 0x7cf279 | 0x7cf287 | 1 | 0 |
| 4 | 0x7cf288 | 0x7cf29d | 1 | 2 |
| 5 | 0x7cf29f | 0x7cf2a6 | 1 | 0 |
| 6 | 0x7cf2a7 | 0x7cf2c5 | 1 | 2 |
| 7 | 0x7cf2c7 | 0x7cf2f5 | 1 | 0 |
| 8 | 0x7cf2f6 | 0x7cf30f | 1 | 2 |
| 9 | 0x7cf315 | 0x7cf32e | 1 | 2 |
| 10 | 0x7cf330 | 0x7cf338 | 1 | 2 |
| 11 | 0x7cf479 | 0x7cf482 | 1 | 0 |
| 12 | 0x7cf33e | 0x7cf360 | 2 | 2 |
| 13 | 0x7cf362 | 0x7cf36d | 1 | 2 |
| 14 | 0x7cf3ca | 0x7cf3cf | 2 | 2 |
| 15 | 0x7cf3d1 | 0x7cf3d1 | 1 | 1 |
| 16 | 0x7cf3d8 | 0x7cf3f3 | 2 | 1 |
| 17 | 0x7cf3f3 | 0x7cf3f3 | 2 | 2 |
| 18 | 0x7cf3f5 | 0x7cf3f7 | 1 | 2 |
| 19 | 0x7cf402 | 0x7cf425 | 1 | 1 |
| 20 | 0x7cf3f9 | 0x7cf3fe | 1 | 1 |
| 21 | 0x7cf428 | 0x7cf443 | 2 | 1 |
| 22 | 0x7cf443 | 0x7cf443 | 2 | 2 |
| 23 | 0x7cf445 | 0x7cf455 | 1 | 1 |
| 24 | 0x7cf457 | 0x7cf478 | 1 | 0 |
| 25 | 0x7cf36f | 0x7cf399 | 1 | 2 |
| 26 | 0x7cf39b | 0x7cf3a4 | 1 | 0 |
| 27 | 0x7cf3a5 | 0x7cf3ae | 1 | 1 |
| 28 | 0x7cf3b1 | 0x7cf3c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 32 |
| `piVar3` | local | 2 |
| `piVar5` | local | 4 |
| `piVar6` | local | 2 |
| `puVar4` | local | 4 |
| `puVar7` | local | 1 |
| `uStack_10` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x809160, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x809240, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x809240, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x809440, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x8094b0, 8) |
| call_arg | callee: (ram, 0x809510, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007cf240["FUN_007cf240"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_007cf240
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_007cf240 -->|"call"| FUN_007ed2d0_callee
    None_callee[""]
    FUN_007cf240 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007cf240 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_007cf240 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007cf240 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007cf240 -->|"call"| FUN_00808820_callee
    FUN_00809160_callee["FUN_00809160"]
    FUN_007cf240 -->|"call"| FUN_00809160_callee
    FUN_00809240_callee["FUN_00809240"]
    FUN_007cf240 -->|"call"| FUN_00809240_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_007cf240 -->|"call"| FUN_007ed2d0_callee
    None_callee[""]
    FUN_007cf240 --->|"indirect"| None_callee
    FUN_00809240_callee["FUN_00809240"]
    FUN_007cf240 -->|"call"| FUN_00809240_callee
    None_callee[""]
    FUN_007cf240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007cf240 --->|"indirect"| None_callee
    FUN_00809440_callee["FUN_00809440"]
    FUN_007cf240 -->|"call"| FUN_00809440_callee
    None_callee[""]
    FUN_007cf240 --->|"indirect"| None_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf240 -->|"call"| FUN_00809530_callee
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf240 -->|"call"| FUN_00809540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x7cf258` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf27a` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7cf293` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf2b8` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7cf2d6` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7cf2e4` | No | No |  |
| `FUN_00809160` | `—` | `0x809160` | `0x7cf302` | No | No |  |
| `FUN_00809240` | `—` | `0x809240` | `0x7cf324` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x7cf356` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf363` | Yes | No |  |
| `FUN_00809240` | `—` | `0x809240` | `0x7cf37f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf389` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf38d` | Yes | No |  |
| `FUN_00809440` | `—` | `0x809440` | `0x7cf3a9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf3b7` | Yes | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf3de` | No | No |  |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf3e9` | No | No |  |
| `FUN_008094b0` | `—` | `0x8094b0` | `0x7cf406` | No | No |  |
| `FUN_00809510` | `—` | `0x809510` | `0x7cf411` | No | No |  |
| `FUN_00809400` | `—` | `0x809400` | `0x7cf420` | No | No |  |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf42c` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf437` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf44d` | Yes | No |  |
| `FUN_00809440` | `—` | `0x809440` | `0x7cf45b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf466` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c7ad` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
