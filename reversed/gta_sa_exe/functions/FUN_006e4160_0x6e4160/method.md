# Function: `FUN_006e4160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4160` |
| **Signature** | `undefined FUN_006e4160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4160\n0x6e4184"]
    BB1["Block 1\n0x6e4186\n0x6e4197"]
    BB2["Block 2\n0x6e419a\n0x6e41b1"]
    BB3["Block 3\n0x6e41b5\n0x6e41b5"]
    BB4["Block 4\n0x6e41b5\n0x6e41b5"]
    BB5["Block 5\n0x6e41b7\n0x6e41c1"]
    BB6["Block 6\n0x6e41c3\n0x6e41f4"]
    BB7["Block 7\n0x6e41f6\n0x6e41fa"]
    BB8["Block 8\n0x6e4206\n0x6e420f"]
    BB9["Block 9\n0x6e44f5\n0x6e4507"]
    BB10["Block 10\n0x6e4215\n0x6e4239"]
    BB11["Block 11\n0x6e423b\n0x6e4260"]
    BB12["Block 12\n0x6e4275\n0x6e4275"]
    BB13["Block 13\n0x6e4262\n0x6e4273"]
    BB14["Block 14\n0x6e4277\n0x6e4291"]
    BB15["Block 15\n0x6e4297\n0x6e42d4"]
    BB16["Block 16\n0x6e42d6\n0x6e42d9"]
    BB17["Block 17\n0x6e42db\n0x6e42de"]
    BB18["Block 18\n0x6e42e5\n0x6e42f3"]
    BB19["Block 19\n0x6e442b\n0x6e4472"]
    BB20["Block 20\n0x6e42f9\n0x6e43f7"]
    BB21["Block 21\n0x6e4405\n0x6e4405"]
    BB22["Block 22\n0x6e43f9\n0x6e4403"]
    BB23["Block 23\n0x6e4408\n0x6e4429"]
    BB24["Block 24\n0x6e4476\n0x6e449a"]
    BB25["Block 25\n0x6e44a6\n0x6e44aa"]
    BB26["Block 26\n0x6e449c\n0x6e44a4"]
    BB27["Block 27\n0x6e44ad\n0x6e44b5"]
    BB28["Block 28\n0x6e44b7\n0x6e44c3"]
    BB29["Block 29\n0x6e44cc\n0x6e44cf"]
    BB30["Block 30\n0x6e44c5\n0x6e44ca"]
    BB31["Block 31\n0x6e44d4\n0x6e44f1"]
    BB32["Block 32\n0x6e44f5\n0x6e4507"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB32
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4160 | 0x6e4184 | 0 | 2 |
| 1 | 0x6e4186 | 0x6e4197 | 1 | 0 |
| 2 | 0x6e419a | 0x6e41b1 | 1 | 1 |
| 3 | 0x6e41b5 | 0x6e41b5 | 2 | 2 |
| 4 | 0x6e41b5 | 0x6e41b5 | 1 | 1 |
| 5 | 0x6e41b7 | 0x6e41c1 | 1 | 2 |
| 6 | 0x6e41c3 | 0x6e41f4 | 1 | 2 |
| 7 | 0x6e41f6 | 0x6e41fa | 1 | 1 |
| 8 | 0x6e4206 | 0x6e420f | 2 | 2 |
| 9 | 0x6e44f5 | 0x6e4507 | 1 | 0 |
| 10 | 0x6e4215 | 0x6e4239 | 1 | 1 |
| 11 | 0x6e423b | 0x6e4260 | 2 | 2 |
| 12 | 0x6e4275 | 0x6e4275 | 1 | 1 |
| 13 | 0x6e4262 | 0x6e4273 | 1 | 1 |
| 14 | 0x6e4277 | 0x6e4291 | 2 | 2 |
| 15 | 0x6e4297 | 0x6e42d4 | 1 | 2 |
| 16 | 0x6e42d6 | 0x6e42d9 | 1 | 2 |
| 17 | 0x6e42db | 0x6e42de | 2 | 1 |
| 18 | 0x6e42e5 | 0x6e42f3 | 2 | 2 |
| 19 | 0x6e442b | 0x6e4472 | 1 | 1 |
| 20 | 0x6e42f9 | 0x6e43f7 | 1 | 2 |
| 21 | 0x6e4405 | 0x6e4405 | 1 | 1 |
| 22 | 0x6e43f9 | 0x6e4403 | 1 | 1 |
| 23 | 0x6e4408 | 0x6e4429 | 2 | 1 |
| 24 | 0x6e4476 | 0x6e449a | 2 | 2 |
| 25 | 0x6e44a6 | 0x6e44aa | 1 | 1 |
| 26 | 0x6e449c | 0x6e44a4 | 1 | 1 |
| 27 | 0x6e44ad | 0x6e44b5 | 2 | 2 |
| 28 | 0x6e44b7 | 0x6e44c3 | 1 | 2 |
| 29 | 0x6e44cc | 0x6e44cf | 1 | 1 |
| 30 | 0x6e44c5 | 0x6e44ca | 1 | 1 |
| 31 | 0x6e44d4 | 0x6e44f1 | 3 | 1 |
| 32 | 0x6e44f5 | 0x6e4507 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_38` | local | 6 |
| `fStack_1c` | local | 14 |
| `fStack_20` | local | 19 |
| `fStack_24` | local | 13 |
| `fStack_28` | local | 14 |
| `fStack_30` | local | 3 |
| `fStack_3c` | local | 21 |
| `fStack_40` | local | 21 |
| `fStack_44` | local | 21 |
| `fStack_48` | local | 23 |
| `fStack_4c` | local | 24 |
| `fStack_50` | local | 25 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar8` | local | 3 |
| `iVar5` | local | 16 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `ppuVar6` | local | 3 |
| `ppuVar7` | local | 3 |
| `puStack_8` | local | 26 |
| `puVar1` | local | 3 |
| `pvStack_c` | local | 27 |
| `uStack_4` | local | 27 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | float * |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006e4160["FUN_006e4160"]
    FUN_006e4f10_caller["FUN_006e4f10"]
    FUN_006e4f10_caller --> FUN_006e4160
    _rand_callee["_rand"]
    FUN_006e4160 -->|"call"| _rand_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_006e4160 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_006e4160 -->|"call"| FUN_005a1d70_callee
    None_callee[""]
    FUN_006e4160 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_006e4160 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006e4160 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006e4160 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006e4160 -->|"call"| _rand_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_006e4160 -->|"call"| FUN_004241c0_callee
    None_callee[""]
    FUN_006e4160 -->|"call"| None_callee
    _rand_callee["_rand"]
    FUN_006e4160 -->|"call"| _rand_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_006e4160 -->|"call"| FUN_004241c0_callee
    _rand_callee["_rand"]
    FUN_006e4160 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006e4160 -->|"call"| _rand_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_006e4160 -->|"call"| FUN_0059b020_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_006e4160 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_006e4160 -->|"call"| FUN_0054ef40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4f10` | `—` | `0x6e4f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6e4215` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x6e424a` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x6e426e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e42a7` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e42f9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4318` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4337` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4354` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x6e43ea` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6e4401` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4412` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x6e4438` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e443d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e445f` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x6e449f` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x6e44c5` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x6e44cf` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x6e44d7` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6e44e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e5128` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006e4160 | — | READ | Yes | Yes |
