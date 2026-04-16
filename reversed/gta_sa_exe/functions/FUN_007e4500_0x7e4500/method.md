# Function: `FUN_007e4500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4500` |
| **Signature** | `undefined FUN_007e4500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4500\n0x7e4522"]
    BB1["Block 1\n0x7e4565\n0x7e4567"]
    BB2["Block 2\n0x7e45be\n0x7e45c0"]
    BB3["Block 3\n0x7e45c6\n0x7e45ca"]
    BB4["Block 4\n0x7e45d0\n0x7e45f1"]
    BB5["Block 5\n0x7e45f1\n0x7e45f1"]
    BB6["Block 6\n0x7e45f7\n0x7e461e"]
    BB7["Block 7\n0x7e4569\n0x7e458a"]
    BB8["Block 8\n0x7e458a\n0x7e458a"]
    BB9["Block 9\n0x7e4590\n0x7e45b7"]
    BB10["Block 10\n0x7e4524\n0x7e452f"]
    BB11["Block 11\n0x7e4532\n0x7e453a"]
    BB12["Block 12\n0x7e46c4\n0x7e46c6"]
    BB13["Block 13\n0x7e480b\n0x7e480d"]
    BB14["Block 14\n0x7e48b5\n0x7e48db"]
    BB15["Block 15\n0x7e4813\n0x7e481d"]
    BB16["Block 16\n0x7e481f\n0x7e483e"]
    BB17["Block 17\n0x7e483f\n0x7e486d"]
    BB18["Block 18\n0x7e46cc\n0x7e46d6"]
    BB19["Block 19\n0x7e46dc\n0x7e46f6"]
    BB20["Block 20\n0x7e46f6\n0x7e46f6"]
    BB21["Block 21\n0x7e46f8\n0x7e471f"]
    BB22["Block 22\n0x7e479f\n0x7e4809"]
    BB23["Block 23\n0x7e4874\n0x7e4874"]
    BB24["Block 24\n0x7e4540\n0x7e454c"]
    BB25["Block 25\n0x7e4625\n0x7e4630"]
    BB26["Block 26\n0x7e4632\n0x7e464c"]
    BB27["Block 27\n0x7e464c\n0x7e464c"]
    BB28["Block 28\n0x7e4652\n0x7e4679"]
    BB29["Block 29\n0x7e4721\n0x7e4723"]
    BB30["Block 30\n0x7e4725\n0x7e473b"]
    BB31["Block 31\n0x7e473e\n0x7e4744"]
    BB32["Block 32\n0x7e4552\n0x7e4560"]
    BB33["Block 33\n0x7e4680\n0x7e4682"]
    BB34["Block 34\n0x7e4684\n0x7e4698"]
    BB35["Block 35\n0x7e4747\n0x7e4749"]
    BB36["Block 36\n0x7e474f\n0x7e4757"]
    BB37["Block 37\n0x7e4759\n0x7e475f"]
    BB38["Block 38\n0x7e4761\n0x7e4763"]
    BB39["Block 39\n0x7e4765\n0x7e476b"]
    BB40["Block 40\n0x7e4786\n0x7e479e"]
    BB41["Block 41\n0x7e476d\n0x7e4785"]
    BB42["Block 42\n0x7e469d\n0x7e46bf"]
    BB43["Block 43\n0x7e487b\n0x7e4888"]
    BB44["Block 44\n0x7e488a\n0x7e48b4"]
    BB45["Block 45\n0x7e48d1\n0x7e48db"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB43
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB32
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4500 | 0x7e4522 | 0 | 2 |
| 1 | 0x7e4565 | 0x7e4567 | 1 | 2 |
| 2 | 0x7e45be | 0x7e45c0 | 1 | 2 |
| 3 | 0x7e45c6 | 0x7e45ca | 1 | 2 |
| 4 | 0x7e45d0 | 0x7e45f1 | 1 | 1 |
| 5 | 0x7e45f1 | 0x7e45f1 | 2 | 2 |
| 6 | 0x7e45f7 | 0x7e461e | 1 | 1 |
| 7 | 0x7e4569 | 0x7e458a | 1 | 1 |
| 8 | 0x7e458a | 0x7e458a | 2 | 2 |
| 9 | 0x7e4590 | 0x7e45b7 | 1 | 1 |
| 10 | 0x7e4524 | 0x7e452f | 1 | 1 |
| 11 | 0x7e4532 | 0x7e453a | 3 | 2 |
| 12 | 0x7e46c4 | 0x7e46c6 | 1 | 2 |
| 13 | 0x7e480b | 0x7e480d | 1 | 2 |
| 14 | 0x7e48b5 | 0x7e48db | 1 | 0 |
| 15 | 0x7e4813 | 0x7e481d | 1 | 2 |
| 16 | 0x7e481f | 0x7e483e | 1 | 0 |
| 17 | 0x7e483f | 0x7e486d | 1 | 1 |
| 18 | 0x7e46cc | 0x7e46d6 | 1 | 2 |
| 19 | 0x7e46dc | 0x7e46f6 | 1 | 1 |
| 20 | 0x7e46f6 | 0x7e46f6 | 2 | 2 |
| 21 | 0x7e46f8 | 0x7e471f | 1 | 1 |
| 22 | 0x7e479f | 0x7e4809 | 1 | 1 |
| 23 | 0x7e4874 | 0x7e4874 | 2 | 1 |
| 24 | 0x7e4540 | 0x7e454c | 1 | 2 |
| 25 | 0x7e4625 | 0x7e4630 | 1 | 2 |
| 26 | 0x7e4632 | 0x7e464c | 1 | 1 |
| 27 | 0x7e464c | 0x7e464c | 2 | 2 |
| 28 | 0x7e4652 | 0x7e4679 | 1 | 1 |
| 29 | 0x7e4721 | 0x7e4723 | 4 | 2 |
| 30 | 0x7e4725 | 0x7e473b | 1 | 1 |
| 31 | 0x7e473e | 0x7e4744 | 2 | 1 |
| 32 | 0x7e4552 | 0x7e4560 | 1 | 1 |
| 33 | 0x7e4680 | 0x7e4682 | 2 | 2 |
| 34 | 0x7e4684 | 0x7e4698 | 1 | 1 |
| 35 | 0x7e4747 | 0x7e4749 | 2 | 2 |
| 36 | 0x7e474f | 0x7e4757 | 1 | 2 |
| 37 | 0x7e4759 | 0x7e475f | 1 | 2 |
| 38 | 0x7e4761 | 0x7e4763 | 2 | 2 |
| 39 | 0x7e4765 | 0x7e476b | 1 | 2 |
| 40 | 0x7e4786 | 0x7e479e | 2 | 0 |
| 41 | 0x7e476d | 0x7e4785 | 2 | 0 |
| 42 | 0x7e469d | 0x7e46bf | 1 | 1 |
| 43 | 0x7e487b | 0x7e4888 | 2 | 2 |
| 44 | 0x7e488a | 0x7e48b4 | 1 | 0 |
| 45 | 0x7e48d1 | 0x7e48db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_107` | local | 7 |
| `bStack_108` | local | 7 |
| `bVar5` | local | 1 |
| `cVar1` | local | 1 |
| `iVar6` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 10 |
| `uStack_106` | local | 5 |
| `uVar2` | local | 4 |
| `uVar3` | local | 5 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e4500["FUN_007e4500"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e4500
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e4500
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e4500 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4500 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4500 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4500 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4500 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4500 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4500 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4500 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4500 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4500 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4500 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4500 -->|"call"| FUN_007d3510_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e4500 -->|"call"| FUN_007e1bf0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4500 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4500 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4500 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4500 -->|"call"| FUN_007da850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e452a` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4558` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e456f` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e459f` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e45a7` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e45d6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4606` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e460e` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4638` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4661` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4669` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e468a` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e4690` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e46a4` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e46b0` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e46e2` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4707` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e470f` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e472e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4736` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e473f` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e4773` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e478c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e47a7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e47b4` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4825` | No | No |  |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7e482c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4847` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4854` | No | No |  |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7e487e` | No | No |  |
| `FUN_007d2630` | `—` | `0x7d2630` | `0x7e48a2` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e48bb` | No | No |  |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7e48c9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3d90` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4628` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
