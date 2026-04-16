# Function: `FUN_0080f0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80f0d0` |
| **Signature** | `undefined FUN_0080f0d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x80f0d0\n0x80f0fb"]
    BB1["Block 1\n0x80f0ff\n0x80f10e"]
    BB2["Block 2\n0x80f110\n0x80f113"]
    BB3["Block 3\n0x80f117\n0x80f11f"]
    BB4["Block 4\n0x80f420\n0x80f452"]
    BB5["Block 5\n0x80f125\n0x80f12c"]
    BB6["Block 6\n0x80f12c\n0x80f12c"]
    BB7["Block 7\n0x80f131\n0x80f137"]
    BB8["Block 8\n0x80f3eb\n0x80f41f"]
    BB9["Block 9\n0x80f13d\n0x80f143"]
    BB10["Block 10\n0x80f149\n0x80f154"]
    BB11["Block 11\n0x80f156\n0x80f178"]
    BB12["Block 12\n0x80f3be\n0x80f3ea"]
    BB13["Block 13\n0x80f17e\n0x80f187"]
    BB14["Block 14\n0x80f18d\n0x80f18d"]
    BB15["Block 15\n0x80f191\n0x80f19a"]
    BB16["Block 16\n0x80f1a0\n0x80f1c4"]
    BB17["Block 17\n0x80f1ca\n0x80f1d0"]
    BB18["Block 18\n0x80f1dd\n0x80f1dd"]
    BB19["Block 19\n0x80f1d2\n0x80f1db"]
    BB20["Block 20\n0x80f1df\n0x80f1f2"]
    BB21["Block 21\n0x80f1f9\n0x80f1fc"]
    BB22["Block 22\n0x80f1f4\n0x80f1f7"]
    BB23["Block 23\n0x80f1ff\n0x80f201"]
    BB24["Block 24\n0x80f258\n0x80f262"]
    BB25["Block 25\n0x80f2af\n0x80f2b2"]
    BB26["Block 26\n0x80f2b4\n0x80f2c2"]
    BB27["Block 27\n0x80f264\n0x80f266"]
    BB28["Block 28\n0x80f268\n0x80f2ae"]
    BB29["Block 29\n0x80f203\n0x80f225"]
    BB30["Block 30\n0x80f2c5\n0x80f2db"]
    BB31["Block 31\n0x80f2ed\n0x80f302"]
    BB32["Block 32\n0x80f308\n0x80f311"]
    BB33["Block 33\n0x80f313\n0x80f313"]
    BB34["Block 34\n0x80f315\n0x80f321"]
    BB35["Block 35\n0x80f323\n0x80f344"]
    BB36["Block 36\n0x80f22b\n0x80f257"]
    BB37["Block 37\n0x80f34a\n0x80f354"]
    BB38["Block 38\n0x80f356\n0x80f36d"]
    BB39["Block 39\n0x80f373\n0x80f382"]
    BB40["Block 40\n0x80f384\n0x80f394"]
    BB41["Block 41\n0x80f396\n0x80f3a6"]
    BB42["Block 42\n0x80f3a8\n0x80f3b3"]
    BB43["Block 43\n0x80f3b6\n0x80f3bd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB36
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB19
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB15
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB34
    BB38 -->|"branch false"| BB1
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80f0d0 | 0x80f0fb | 0 | 1 |
| 1 | 0x80f0ff | 0x80f10e | 2 | 2 |
| 2 | 0x80f110 | 0x80f113 | 1 | 1 |
| 3 | 0x80f117 | 0x80f11f | 2 | 2 |
| 4 | 0x80f420 | 0x80f452 | 1 | 0 |
| 5 | 0x80f125 | 0x80f12c | 1 | 1 |
| 6 | 0x80f12c | 0x80f12c | 2 | 2 |
| 7 | 0x80f131 | 0x80f137 | 1 | 2 |
| 8 | 0x80f3eb | 0x80f41f | 1 | 0 |
| 9 | 0x80f13d | 0x80f143 | 1 | 1 |
| 10 | 0x80f149 | 0x80f154 | 1 | 2 |
| 11 | 0x80f156 | 0x80f178 | 2 | 2 |
| 12 | 0x80f3be | 0x80f3ea | 1 | 0 |
| 13 | 0x80f17e | 0x80f187 | 1 | 2 |
| 14 | 0x80f18d | 0x80f18d | 1 | 1 |
| 15 | 0x80f191 | 0x80f19a | 2 | 2 |
| 16 | 0x80f1a0 | 0x80f1c4 | 1 | 2 |
| 17 | 0x80f1ca | 0x80f1d0 | 1 | 2 |
| 18 | 0x80f1dd | 0x80f1dd | 1 | 1 |
| 19 | 0x80f1d2 | 0x80f1db | 2 | 1 |
| 20 | 0x80f1df | 0x80f1f2 | 2 | 2 |
| 21 | 0x80f1f9 | 0x80f1fc | 1 | 1 |
| 22 | 0x80f1f4 | 0x80f1f7 | 1 | 1 |
| 23 | 0x80f1ff | 0x80f201 | 2 | 2 |
| 24 | 0x80f258 | 0x80f262 | 1 | 2 |
| 25 | 0x80f2af | 0x80f2b2 | 1 | 2 |
| 26 | 0x80f2b4 | 0x80f2c2 | 1 | 1 |
| 27 | 0x80f264 | 0x80f266 | 1 | 2 |
| 28 | 0x80f268 | 0x80f2ae | 1 | 0 |
| 29 | 0x80f203 | 0x80f225 | 1 | 2 |
| 30 | 0x80f2c5 | 0x80f2db | 4 | 2 |
| 31 | 0x80f2ed | 0x80f302 | 3 | 2 |
| 32 | 0x80f308 | 0x80f311 | 2 | 2 |
| 33 | 0x80f313 | 0x80f313 | 1 | 1 |
| 34 | 0x80f315 | 0x80f321 | 2 | 2 |
| 35 | 0x80f323 | 0x80f344 | 1 | 2 |
| 36 | 0x80f22b | 0x80f257 | 2 | 0 |
| 37 | 0x80f34a | 0x80f354 | 2 | 2 |
| 38 | 0x80f356 | 0x80f36d | 2 | 2 |
| 39 | 0x80f373 | 0x80f382 | 1 | 2 |
| 40 | 0x80f384 | 0x80f394 | 1 | 2 |
| 41 | 0x80f396 | 0x80f3a6 | 1 | 2 |
| 42 | 0x80f3a8 | 0x80f3b3 | 1 | 1 |
| 43 | 0x80f3b6 | 0x80f3bd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 3 |
| `iStack_18` | local | 4 |
| `iStack_8` | local | 37 |
| `iVar15` | local | 5 |
| `iVar7` | local | 7 |
| `iVar8` | local | 6 |
| `param_1` | param | 1 |
| `piVar10` | local | 3 |
| `piVar12` | local | 3 |
| `piVar13` | local | 3 |
| `piVar9` | local | 3 |
| `puVar1` | local | 1 |
| `puVar11` | local | 1 |
| `puVar14` | local | 3 |
| `puVar6` | local | 3 |
| `uStack_10` | local | 3 |
| `uStack_4` | local | 10 |
| `uStack_c` | local | 32 |
| `uVar2` | local | 1 |
| `uVar3` | local | 10 |
| `uVar4` | local | 3 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805950, 8) |
| call_arg | callee: (ram, 0x80f460, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x80f540, 8) |
| call_arg | callee: (ram, 0x80f4b0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80f570, 8) |
| call_arg | callee: (ram, 0x80f4b0, 8) |
| call_arg | callee: (ram, 0x80f690, 8) |
| call_arg | callee: (ram, 0x80f970, 8) |
| call_arg | callee: (ram, 0x80fba0, 8) |
| call_arg | callee: (ram, 0x80fc30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080f0d0["FUN_0080f0d0"]
    FUN_00805f40_caller["FUN_00805f40"]
    FUN_00805f40_caller --> FUN_0080f0d0
    FUN_00805950_callee["FUN_00805950"]
    FUN_0080f0d0 -->|"call"| FUN_00805950_callee
    FUN_0080f460_callee["FUN_0080f460"]
    FUN_0080f0d0 -->|"call"| FUN_0080f460_callee
    FUN_0080f540_callee["FUN_0080f540"]
    FUN_0080f0d0 -->|"call"| FUN_0080f540_callee
    FUN_0080f4b0_callee["FUN_0080f4b0"]
    FUN_0080f0d0 -->|"call"| FUN_0080f4b0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080f0d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080f0d0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080f0d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080f0d0 -->|"call"| FUN_00808820_callee
    FUN_0080f570_callee["FUN_0080f570"]
    FUN_0080f0d0 -->|"call"| FUN_0080f570_callee
    FUN_0080f4b0_callee["FUN_0080f4b0"]
    FUN_0080f0d0 -->|"call"| FUN_0080f4b0_callee
    FUN_0080f690_callee["FUN_0080f690"]
    FUN_0080f0d0 -->|"call"| FUN_0080f690_callee
    FUN_0080f970_callee["FUN_0080f970"]
    FUN_0080f0d0 -->|"call"| FUN_0080f970_callee
    FUN_0080fba0_callee["FUN_0080fba0"]
    FUN_0080f0d0 -->|"call"| FUN_0080fba0_callee
    FUN_0080fc30_callee["FUN_0080fc30"]
    FUN_0080f0d0 -->|"call"| FUN_0080fc30_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080f0d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080f0d0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080f0d0 -->|"call"| FUN_008088d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00805f40` | `—` | `0x805f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805950` | `—` | `0x805950` | `0x80f15b` | No | No |  |
| `FUN_0080f460` | `—` | `0x80f460` | `0x80f162` | No | No |  |
| `FUN_0080f540` | `—` | `0x80f540` | `0x80f1e7` | No | No |  |
| `FUN_0080f4b0` | `—` | `0x80f4b0` | `0x80f21b` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80f235` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80f243` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80f28c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80f29a` | No | No |  |
| `FUN_0080f570` | `—` | `0x80f570` | `0x80f2bd` | No | No |  |
| `FUN_0080f4b0` | `—` | `0x80f4b0` | `0x80f33a` | No | No |  |
| `FUN_0080f690` | `—` | `0x80f690` | `0x80f378` | No | No |  |
| `FUN_0080f970` | `—` | `0x80f970` | `0x80f38a` | No | No |  |
| `FUN_0080fba0` | `—` | `0x80fba0` | `0x80f39c` | No | No |  |
| `FUN_0080fc30` | `—` | `0x80fc30` | `0x80f3ae` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80f3c8` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80f3d6` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80f3fd` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80f40b` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80f430` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80f43e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8062dd` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
