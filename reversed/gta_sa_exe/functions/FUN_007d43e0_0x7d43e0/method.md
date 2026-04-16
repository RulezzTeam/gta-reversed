# Function: `FUN_007d43e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d43e0` |
| **Signature** | `undefined FUN_007d43e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x7d43e0\n0x7d43f7"]
    BB1["Block 1\n0x7d43fd\n0x7d4431"]
    BB2["Block 2\n0x7d4440\n0x7d4449"]
    BB3["Block 3\n0x7d444b\n0x7d4453"]
    BB4["Block 4\n0x7d4458\n0x7d4464"]
    BB5["Block 5\n0x7d44ba\n0x7d44c3"]
    BB6["Block 6\n0x7d44ec\n0x7d44fa"]
    BB7["Block 7\n0x7d4506\n0x7d450f"]
    BB8["Block 8\n0x7d451b\n0x7d4524"]
    BB9["Block 9\n0x7d4530\n0x7d4539"]
    BB10["Block 10\n0x7d4545\n0x7d454e"]
    BB11["Block 11\n0x7d455a\n0x7d4563"]
    BB12["Block 12\n0x7d456f\n0x7d4578"]
    BB13["Block 13\n0x7d4584\n0x7d458d"]
    BB14["Block 14\n0x7d4599\n0x7d45a2"]
    BB15["Block 15\n0x7d45ae\n0x7d45b7"]
    BB16["Block 16\n0x7d45c3\n0x7d45cc"]
    BB17["Block 17\n0x7d45d5\n0x7d45de"]
    BB18["Block 18\n0x7d45e7\n0x7d45f0"]
    BB19["Block 19\n0x7d45f9\n0x7d4602"]
    BB20["Block 20\n0x7d460b\n0x7d4614"]
    BB21["Block 21\n0x7d461d\n0x7d4626"]
    BB22["Block 22\n0x7d462f\n0x7d4638"]
    BB23["Block 23\n0x7d4641\n0x7d4641"]
    BB24["Block 24\n0x7d463a\n0x7d463f"]
    BB25["Block 25\n0x7d4628\n0x7d462d"]
    BB26["Block 26\n0x7d4616\n0x7d461b"]
    BB27["Block 27\n0x7d4604\n0x7d4609"]
    BB28["Block 28\n0x7d45f2\n0x7d45f7"]
    BB29["Block 29\n0x7d45e0\n0x7d45e5"]
    BB30["Block 30\n0x7d45ce\n0x7d45d3"]
    BB31["Block 31\n0x7d45b9\n0x7d45be"]
    BB32["Block 32\n0x7d45a4\n0x7d45a9"]
    BB33["Block 33\n0x7d458f\n0x7d4594"]
    BB34["Block 34\n0x7d457a\n0x7d457f"]
    BB35["Block 35\n0x7d4565\n0x7d456a"]
    BB36["Block 36\n0x7d4550\n0x7d4555"]
    BB37["Block 37\n0x7d453b\n0x7d4540"]
    BB38["Block 38\n0x7d4526\n0x7d452b"]
    BB39["Block 39\n0x7d4511\n0x7d4516"]
    BB40["Block 40\n0x7d44fc\n0x7d4501"]
    BB41["Block 41\n0x7d44c5\n0x7d44c7"]
    BB42["Block 42\n0x7d44c9\n0x7d44cd"]
    BB43["Block 43\n0x7d44cf\n0x7d44da"]
    BB44["Block 44\n0x7d44dd\n0x7d44e7"]
    BB45["Block 45\n0x7d4466\n0x7d446f"]
    BB46["Block 46\n0x7d448b\n0x7d4490"]
    BB47["Block 47\n0x7d4471\n0x7d4473"]
    BB48["Block 48\n0x7d4475\n0x7d4479"]
    BB49["Block 49\n0x7d447b\n0x7d4489"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB45
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB41
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB40
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB39
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB38
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB37
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB36
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB35
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB34
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB33
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB32
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB31
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB30
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d43e0 | 0x7d43f7 | 0 | 1 |
| 1 | 0x7d43fd | 0x7d4431 | 2 | 2 |
| 2 | 0x7d4440 | 0x7d4449 | 1 | 2 |
| 3 | 0x7d444b | 0x7d4453 | 1 | 1 |
| 4 | 0x7d4458 | 0x7d4464 | 1 | 2 |
| 5 | 0x7d44ba | 0x7d44c3 | 1 | 2 |
| 6 | 0x7d44ec | 0x7d44fa | 1 | 2 |
| 7 | 0x7d4506 | 0x7d450f | 1 | 2 |
| 8 | 0x7d451b | 0x7d4524 | 1 | 2 |
| 9 | 0x7d4530 | 0x7d4539 | 1 | 2 |
| 10 | 0x7d4545 | 0x7d454e | 1 | 2 |
| 11 | 0x7d455a | 0x7d4563 | 1 | 2 |
| 12 | 0x7d456f | 0x7d4578 | 1 | 2 |
| 13 | 0x7d4584 | 0x7d458d | 1 | 2 |
| 14 | 0x7d4599 | 0x7d45a2 | 1 | 2 |
| 15 | 0x7d45ae | 0x7d45b7 | 1 | 2 |
| 16 | 0x7d45c3 | 0x7d45cc | 1 | 2 |
| 17 | 0x7d45d5 | 0x7d45de | 1 | 2 |
| 18 | 0x7d45e7 | 0x7d45f0 | 1 | 2 |
| 19 | 0x7d45f9 | 0x7d4602 | 1 | 2 |
| 20 | 0x7d460b | 0x7d4614 | 1 | 2 |
| 21 | 0x7d461d | 0x7d4626 | 1 | 2 |
| 22 | 0x7d462f | 0x7d4638 | 1 | 2 |
| 23 | 0x7d4641 | 0x7d4641 | 1 | 1 |
| 24 | 0x7d463a | 0x7d463f | 1 | 1 |
| 25 | 0x7d4628 | 0x7d462d | 1 | 1 |
| 26 | 0x7d4616 | 0x7d461b | 1 | 1 |
| 27 | 0x7d4604 | 0x7d4609 | 1 | 1 |
| 28 | 0x7d45f2 | 0x7d45f7 | 1 | 1 |
| 29 | 0x7d45e0 | 0x7d45e5 | 1 | 1 |
| 30 | 0x7d45ce | 0x7d45d3 | 1 | 1 |
| 31 | 0x7d45b9 | 0x7d45be | 1 | 1 |
| 32 | 0x7d45a4 | 0x7d45a9 | 1 | 1 |
| 33 | 0x7d458f | 0x7d4594 | 1 | 1 |
| 34 | 0x7d457a | 0x7d457f | 1 | 1 |
| 35 | 0x7d4565 | 0x7d456a | 1 | 1 |
| 36 | 0x7d4550 | 0x7d4555 | 1 | 1 |
| 37 | 0x7d453b | 0x7d4540 | 1 | 1 |
| 38 | 0x7d4526 | 0x7d452b | 1 | 1 |
| 39 | 0x7d4511 | 0x7d4516 | 1 | 1 |
| 40 | 0x7d44fc | 0x7d4501 | 1 | 1 |
| 41 | 0x7d44c5 | 0x7d44c7 | 1 | 2 |
| 42 | 0x7d44c9 | 0x7d44cd | 1 | 2 |
| 43 | 0x7d44cf | 0x7d44da | 2 | 1 |
| 44 | 0x7d44dd | 0x7d44e7 | 2 | 1 |
| 45 | 0x7d4466 | 0x7d446f | 1 | 2 |
| 46 | 0x7d448b | 0x7d4490 | 1 | 1 |
| 47 | 0x7d4471 | 0x7d4473 | 1 | 2 |
| 48 | 0x7d4475 | 0x7d4479 | 1 | 2 |
| 49 | 0x7d447b | 0x7d4489 | 2 | 1 |
| 50 | 0x7d4493 | 0x7d44a7 | 3 | 2 |
| 51 | 0x7d44ad | 0x7d44b5 | 1 | 1 |
| 52 | 0x7d4433 | 0x7d443b | 1 | 1 |
| 53 | 0x7d4649 | 0x7d464d | 23 | 2 |
| 54 | 0x7d4653 | 0x7d4657 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 35 |
| `param_2` | param | 35 |
| `piVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e1aa0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7e1a70, 8) |
| call_arg | callee: (ram, 0x7e1f70, 8) |
| call_arg | callee: (ram, 0x7e2600, 8) |
| call_arg | callee: (ram, 0x7d3480, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7e6560, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7e1aa0, 8) |
| call_arg | callee: (ram, 0x7e21f0, 8) |
| call_arg | callee: (ram, 0x7e48e0, 8) |
| call_arg | callee: (ram, 0x7e2ee0, 8) |
| call_arg | callee: (ram, 0x7e2770, 8) |
| call_arg | callee: (ram, 0x7e4c40, 8) |
| call_arg | callee: (ram, 0x7e5240, 8) |
| call_arg | callee: (ram, 0x7e5520, 8) |
| call_arg | callee: (ram, 0x7e5a10, 8) |
| call_arg | callee: (ram, 0x7e4f60, 8) |
| call_arg | callee: (ram, 0x7e2b20, 8) |
| call_arg | callee: (ram, 0x7e38a0, 8) |
| call_arg | callee: (ram, 0x7e3cf0, 8) |
| call_arg | callee: (ram, 0x7e41a0, 8) |
| call_arg | callee: (ram, 0x7e61d0, 8) |
| call_arg | callee: (ram, 0x7e5e90, 8) |
| call_arg | callee: (ram, 0x7e4500, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d43e0["FUN_007d43e0"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d43e0
    FUN_007e1aa0_callee["FUN_007e1aa0"]
    FUN_007d43e0 -->|"call"| FUN_007e1aa0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007d43e0 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007d43e0 -->|"call"| FUN_007e19f0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007d43e0 -->|"call"| FUN_007d2e10_callee
    FUN_007e1a70_callee["FUN_007e1a70"]
    FUN_007d43e0 -->|"call"| FUN_007e1a70_callee
    FUN_007e1f70_callee["FUN_007e1f70"]
    FUN_007d43e0 -->|"call"| FUN_007e1f70_callee
    FUN_007e2600_callee["FUN_007e2600"]
    FUN_007d43e0 -->|"call"| FUN_007e2600_callee
    FUN_007d3480_callee["FUN_007d3480"]
    FUN_007d43e0 -->|"call"| FUN_007d3480_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d43e0 -->|"call"| FUN_007d34f0_callee
    FUN_007e6560_callee["FUN_007e6560"]
    FUN_007d43e0 -->|"call"| FUN_007e6560_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d43e0 -->|"call"| FUN_007d34f0_callee
    FUN_007e1aa0_callee["FUN_007e1aa0"]
    FUN_007d43e0 -->|"call"| FUN_007e1aa0_callee
    FUN_007e21f0_callee["FUN_007e21f0"]
    FUN_007d43e0 -->|"call"| FUN_007e21f0_callee
    FUN_007e48e0_callee["FUN_007e48e0"]
    FUN_007d43e0 -->|"call"| FUN_007e48e0_callee
    FUN_007e2ee0_callee["FUN_007e2ee0"]
    FUN_007d43e0 -->|"call"| FUN_007e2ee0_callee
    FUN_007e2770_callee["FUN_007e2770"]
    FUN_007d43e0 -->|"call"| FUN_007e2770_callee
    FUN_007e4c40_callee["FUN_007e4c40"]
    FUN_007d43e0 -->|"call"| FUN_007e4c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7d43eb` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7d4405` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7d440f` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7d4417` | No | No |  |
| `FUN_007e1a70` | `—` | `0x7e1a70` | `0x7d4420` | No | No |  |
| `FUN_007e1f70` | `—` | `0x7e1f70` | `0x7d4436` | No | No |  |
| `FUN_007e2600` | `—` | `0x7e2600` | `0x7d444e` | No | No |  |
| `FUN_007d3480` | `—` | `0x7d3480` | `0x7d445a` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d4481` | No | No |  |
| `FUN_007e6560` | `—` | `0x7e6560` | `0x7d4496` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d44d5` | No | No |  |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7d44df` | No | No |  |
| `FUN_007e21f0` | `—` | `0x7e21f0` | `0x7d44fc` | No | No |  |
| `FUN_007e48e0` | `—` | `0x7e48e0` | `0x7d4511` | No | No |  |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` | `0x7d4526` | No | No |  |
| `FUN_007e2770` | `—` | `0x7e2770` | `0x7d453b` | No | No |  |
| `FUN_007e4c40` | `—` | `0x7e4c40` | `0x7d4550` | No | No |  |
| `FUN_007e5240` | `—` | `0x7e5240` | `0x7d4565` | No | No |  |
| `FUN_007e5520` | `—` | `0x7e5520` | `0x7d457a` | No | No |  |
| `FUN_007e5a10` | `—` | `0x7e5a10` | `0x7d458f` | No | No |  |
| `FUN_007e4f60` | `—` | `0x7e4f60` | `0x7d45a4` | No | No |  |
| `FUN_007e2b20` | `—` | `0x7e2b20` | `0x7d45b9` | No | No |  |
| `FUN_007e38a0` | `—` | `0x7e38a0` | `0x7d45ce` | No | No |  |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` | `0x7d45e0` | No | No |  |
| `FUN_007e41a0` | `—` | `0x7e41a0` | `0x7d45f2` | No | No |  |
| `FUN_007e61d0` | `—` | `0x7e61d0` | `0x7d4604` | No | No |  |
| `FUN_007e5e90` | `—` | `0x7e5e90` | `0x7d4616` | No | No |  |
| `FUN_007e4500` | `—` | `0x7e4500` | `0x7d4628` | No | No |  |
| `FUN_007e6370` | `—` | `0x7e6370` | `0x7d463a` | No | No |  |
| `FUN_007e6560` | `—` | `0x7e6560` | `0x7d4641` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfd4e` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
