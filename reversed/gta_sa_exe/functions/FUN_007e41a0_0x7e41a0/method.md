# Function: `FUN_007e41a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e41a0` |
| **Signature** | `undefined FUN_007e41a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x7e41a0\n0x7e41b0"]
    BB1["Block 1\n0x7e423b\n0x7e423d"]
    BB2["Block 2\n0x7e423f\n0x7e425d"]
    BB3["Block 3\n0x7e425d\n0x7e425d"]
    BB4["Block 4\n0x7e425f\n0x7e4286"]
    BB5["Block 5\n0x7e4288\n0x7e428a"]
    BB6["Block 6\n0x7e428c\n0x7e42a2"]
    BB7["Block 7\n0x7e42a5\n0x7e42b5"]
    BB8["Block 8\n0x7e42c5\n0x7e42c8"]
    BB9["Block 9\n0x7e42b7\n0x7e42c1"]
    BB10["Block 10\n0x7e42ca\n0x7e42ca"]
    BB11["Block 11\n0x7e42cc\n0x7e42de"]
    BB12["Block 12\n0x7e42e4\n0x7e4302"]
    BB13["Block 13\n0x7e4308\n0x7e4310"]
    BB14["Block 14\n0x7e4312\n0x7e4318"]
    BB15["Block 15\n0x7e431a\n0x7e431c"]
    BB16["Block 16\n0x7e431e\n0x7e4324"]
    BB17["Block 17\n0x7e433c\n0x7e4351"]
    BB18["Block 18\n0x7e4326\n0x7e433b"]
    BB19["Block 19\n0x7e44eb\n0x7e44f2"]
    BB20["Block 20\n0x7e44eb\n0x7e44f2"]
    BB21["Block 21\n0x7e41b6\n0x7e41c1"]
    BB22["Block 22\n0x7e41c4\n0x7e41ef"]
    BB23["Block 23\n0x7e41f5\n0x7e41fd"]
    BB24["Block 24\n0x7e41ff\n0x7e4205"]
    BB25["Block 25\n0x7e4207\n0x7e4209"]
    BB26["Block 26\n0x7e420f\n0x7e4215"]
    BB27["Block 27\n0x7e4352\n0x7e4371"]
    BB28["Block 28\n0x7e421b\n0x7e423a"]
    BB29["Block 29\n0x7e4372\n0x7e437e"]
    BB30["Block 30\n0x7e437e\n0x7e437e"]
    BB31["Block 31\n0x7e4380\n0x7e4386"]
    BB32["Block 32\n0x7e4388\n0x7e438b"]
    BB33["Block 33\n0x7e438d\n0x7e43a9"]
    BB34["Block 34\n0x7e43aa\n0x7e43ca"]
    BB35["Block 35\n0x7e43cc\n0x7e43e8"]
    BB36["Block 36\n0x7e43e9\n0x7e4408"]
    BB37["Block 37\n0x7e440e\n0x7e4410"]
    BB38["Block 38\n0x7e4414\n0x7e4425"]
    BB39["Block 39\n0x7e4444\n0x7e448c"]
    BB40["Block 40\n0x7e4427\n0x7e4442"]
    BB41["Block 41\n0x7e448f\n0x7e44ba"]
    BB42["Block 42\n0x7e44c0\n0x7e44f2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB22
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB30
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e41a0 | 0x7e41b0 | 0 | 2 |
| 1 | 0x7e423b | 0x7e423d | 1 | 2 |
| 2 | 0x7e423f | 0x7e425d | 1 | 1 |
| 3 | 0x7e425d | 0x7e425d | 2 | 2 |
| 4 | 0x7e425f | 0x7e4286 | 1 | 1 |
| 5 | 0x7e4288 | 0x7e428a | 1 | 2 |
| 6 | 0x7e428c | 0x7e42a2 | 1 | 1 |
| 7 | 0x7e42a5 | 0x7e42b5 | 2 | 2 |
| 8 | 0x7e42c5 | 0x7e42c8 | 1 | 2 |
| 9 | 0x7e42b7 | 0x7e42c1 | 1 | 2 |
| 10 | 0x7e42ca | 0x7e42ca | 2 | 1 |
| 11 | 0x7e42cc | 0x7e42de | 3 | 2 |
| 12 | 0x7e42e4 | 0x7e4302 | 1 | 2 |
| 13 | 0x7e4308 | 0x7e4310 | 1 | 2 |
| 14 | 0x7e4312 | 0x7e4318 | 1 | 2 |
| 15 | 0x7e431a | 0x7e431c | 2 | 2 |
| 16 | 0x7e431e | 0x7e4324 | 1 | 2 |
| 17 | 0x7e433c | 0x7e4351 | 2 | 0 |
| 18 | 0x7e4326 | 0x7e433b | 2 | 0 |
| 19 | 0x7e44eb | 0x7e44f2 | 1 | 0 |
| 20 | 0x7e44eb | 0x7e44f2 | 1 | 0 |
| 21 | 0x7e41b6 | 0x7e41c1 | 1 | 1 |
| 22 | 0x7e41c4 | 0x7e41ef | 2 | 2 |
| 23 | 0x7e41f5 | 0x7e41fd | 1 | 2 |
| 24 | 0x7e41ff | 0x7e4205 | 1 | 2 |
| 25 | 0x7e4207 | 0x7e4209 | 2 | 2 |
| 26 | 0x7e420f | 0x7e4215 | 1 | 2 |
| 27 | 0x7e4352 | 0x7e4371 | 2 | 0 |
| 28 | 0x7e421b | 0x7e423a | 2 | 0 |
| 29 | 0x7e4372 | 0x7e437e | 1 | 1 |
| 30 | 0x7e437e | 0x7e437e | 2 | 2 |
| 31 | 0x7e4380 | 0x7e4386 | 1 | 1 |
| 32 | 0x7e4388 | 0x7e438b | 1 | 2 |
| 33 | 0x7e438d | 0x7e43a9 | 1 | 0 |
| 34 | 0x7e43aa | 0x7e43ca | 1 | 2 |
| 35 | 0x7e43cc | 0x7e43e8 | 1 | 0 |
| 36 | 0x7e43e9 | 0x7e4408 | 1 | 2 |
| 37 | 0x7e440e | 0x7e4410 | 1 | 1 |
| 38 | 0x7e4414 | 0x7e4425 | 2 | 2 |
| 39 | 0x7e4444 | 0x7e448c | 1 | 1 |
| 40 | 0x7e4427 | 0x7e4442 | 1 | 1 |
| 41 | 0x7e448f | 0x7e44ba | 2 | 2 |
| 42 | 0x7e44c0 | 0x7e44f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `bVar7` | local | 2 |
| `cStack_c` | local | 7 |
| `cVar2` | local | 3 |
| `iStack_4` | local | 5 |
| `iStack_8` | local | 4 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 34 |
| `pbVar14` | local | 3 |
| `pbVar15` | local | 3 |
| `pcStack_10` | local | 4 |
| `pcVar1` | local | 1 |
| `pcVar13` | local | 3 |
| `pcVar8` | local | 1 |
| `puVar10` | local | 1 |
| `uVar11` | local | 3 |
| `uVar12` | local | 3 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7debd0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e41a0["FUN_007e41a0"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e41a0
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e41a0
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e41a0 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e41a0 -->|"call"| FUN_007debd0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e41a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e41a0 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e41a0 -->|"call"| FUN_007e1bf0_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e41a0 -->|"call"| FUN_007d3620_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e41a0 -->|"call"| FUN_007dec70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e41a0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e41a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e41a0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e41a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e41a0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e41a0 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e41a0 -->|"call"| FUN_007e19f0_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e41a0 -->|"call"| FUN_007d3620_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e41a0 -->|"call"| FUN_007d3550_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e41a0 -->|"call"| FUN_007d3550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e41bc` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e41cd` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e41d7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e41df` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e41e5` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e4221` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e422b` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4245` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e426e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4276` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4295` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e429d` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e42d4` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e42e9` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e432c` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e4342` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e4358` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e4362` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e438f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e439a` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e43ce` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e43d9` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e43f4` | No | No |  |
| `FUN_007d26e0` | `—` | `0x7d26e0` | `0x7e44d1` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e44d8` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e44e3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3d48` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d45f2` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
