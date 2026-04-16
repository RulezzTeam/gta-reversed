# Function: `FUN_006883d7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6883d7` |
| **Signature** | `undefined FUN_006883d7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x6883d7\n0x688460"]
    BB1["Block 1\n0x688462\n0x688462"]
    BB2["Block 2\n0x688466\n0x68846a"]
    BB3["Block 3\n0x68846c\n0x68847b"]
    BB4["Block 4\n0x688487\n0x688496"]
    BB5["Block 5\n0x68847d\n0x688485"]
    BB6["Block 6\n0x68849c\n0x688512"]
    BB7["Block 7\n0x688569\n0x68856f"]
    BB8["Block 8\n0x688514\n0x688534"]
    BB9["Block 9\n0x68853e\n0x688550"]
    BB10["Block 10\n0x68855e\n0x688567"]
    BB11["Block 11\n0x688552\n0x68855c"]
    BB12["Block 12\n0x688536\n0x68853c"]
    BB13["Block 13\n0x688572\n0x688597"]
    BB14["Block 14\n0x68859d\n0x6885a5"]
    BB15["Block 15\n0x6885a7\n0x6885ac"]
    BB16["Block 16\n0x6885ae\n0x6885b0"]
    BB17["Block 17\n0x6885b6\n0x6885c4"]
    BB18["Block 18\n0x6885c6\n0x6885d5"]
    BB19["Block 19\n0x6885db\n0x6885fa"]
    BB20["Block 20\n0x6885fc\n0x688610"]
    BB21["Block 21\n0x688612\n0x68862a"]
    BB22["Block 22\n0x68862c\n0x688642"]
    BB23["Block 23\n0x688644\n0x68864e"]
    BB24["Block 24\n0x688652\n0x68865b"]
    BB25["Block 25\n0x68865d\n0x68865d"]
    BB26["Block 26\n0x688667\n0x688690"]
    BB27["Block 27\n0x688692\n0x68869d"]
    BB28["Block 28\n0x6886b9\n0x6886bf"]
    BB29["Block 29\n0x68869f\n0x6886a5"]
    BB30["Block 30\n0x6886ab\n0x6886b7"]
    BB31["Block 31\n0x6886c5\n0x6886ce"]
    BB32["Block 32\n0x6886d4\n0x6886f8"]
    BB33["Block 33\n0x6886fe\n0x688707"]
    BB34["Block 34\n0x68870d\n0x688716"]
    BB35["Block 35\n0x68871c\n0x688722"]
    BB36["Block 36\n0x688728\n0x688740"]
    BB37["Block 37\n0x688746\n0x68874a"]
    BB38["Block 38\n0x688750\n0x688754"]
    BB39["Block 39\n0x68875a\n0x68875e"]
    BB40["Block 40\n0x688760\n0x688764"]
    BB41["Block 41\n0x688766\n0x68876a"]
    BB42["Block 42\n0x68876c\n0x688783"]
    BB43["Block 43\n0x688785\n0x68879f"]
    BB44["Block 44\n0x6887a1\n0x6887b5"]
    BB45["Block 45\n0x6887c1\n0x6887c1"]
    BB46["Block 46\n0x6887b7\n0x6887bf"]
    BB47["Block 47\n0x6887c3\n0x6887d8"]
    BB48["Block 48\n0x6887dd\n0x688808"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB48
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB48
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB48
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB48
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6883d7 | 0x688460 | 0 | 2 |
| 1 | 0x688462 | 0x688462 | 1 | 1 |
| 2 | 0x688466 | 0x68846a | 2 | 2 |
| 3 | 0x68846c | 0x68847b | 1 | 2 |
| 4 | 0x688487 | 0x688496 | 2 | 2 |
| 5 | 0x68847d | 0x688485 | 1 | 1 |
| 6 | 0x68849c | 0x688512 | 2 | 2 |
| 7 | 0x688569 | 0x68856f | 2 | 1 |
| 8 | 0x688514 | 0x688534 | 1 | 2 |
| 9 | 0x68853e | 0x688550 | 1 | 2 |
| 10 | 0x68855e | 0x688567 | 1 | 1 |
| 11 | 0x688552 | 0x68855c | 1 | 1 |
| 12 | 0x688536 | 0x68853c | 1 | 1 |
| 13 | 0x688572 | 0x688597 | 4 | 2 |
| 14 | 0x68859d | 0x6885a5 | 1 | 2 |
| 15 | 0x6885a7 | 0x6885ac | 1 | 2 |
| 16 | 0x6885ae | 0x6885b0 | 1 | 2 |
| 17 | 0x6885b6 | 0x6885c4 | 3 | 2 |
| 18 | 0x6885c6 | 0x6885d5 | 1 | 2 |
| 19 | 0x6885db | 0x6885fa | 2 | 2 |
| 20 | 0x6885fc | 0x688610 | 1 | 2 |
| 21 | 0x688612 | 0x68862a | 1 | 2 |
| 22 | 0x68862c | 0x688642 | 1 | 2 |
| 23 | 0x688644 | 0x68864e | 1 | 1 |
| 24 | 0x688652 | 0x68865b | 3 | 2 |
| 25 | 0x68865d | 0x68865d | 1 | 1 |
| 26 | 0x688667 | 0x688690 | 7 | 2 |
| 27 | 0x688692 | 0x68869d | 1 | 2 |
| 28 | 0x6886b9 | 0x6886bf | 2 | 2 |
| 29 | 0x68869f | 0x6886a5 | 1 | 2 |
| 30 | 0x6886ab | 0x6886b7 | 1 | 1 |
| 31 | 0x6886c5 | 0x6886ce | 2 | 2 |
| 32 | 0x6886d4 | 0x6886f8 | 1 | 2 |
| 33 | 0x6886fe | 0x688707 | 1 | 2 |
| 34 | 0x68870d | 0x688716 | 1 | 2 |
| 35 | 0x68871c | 0x688722 | 1 | 2 |
| 36 | 0x688728 | 0x688740 | 1 | 2 |
| 37 | 0x688746 | 0x68874a | 1 | 2 |
| 38 | 0x688750 | 0x688754 | 1 | 2 |
| 39 | 0x68875a | 0x68875e | 1 | 2 |
| 40 | 0x688760 | 0x688764 | 1 | 2 |
| 41 | 0x688766 | 0x68876a | 1 | 2 |
| 42 | 0x68876c | 0x688783 | 1 | 2 |
| 43 | 0x688785 | 0x68879f | 1 | 2 |
| 44 | 0x6887a1 | 0x6887b5 | 1 | 2 |
| 45 | 0x6887c1 | 0x6887c1 | 1 | 1 |
| 46 | 0x6887b7 | 0x6887bf | 1 | 1 |
| 47 | 0x6887c3 | 0x6887d8 | 2 | 1 |
| 48 | 0x6887dd | 0x688808 | 16 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 7 |
| `fVar12` | local | 4 |
| `fVar13` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar8` | local | 12 |
| `iVar9` | local | 1 |
| `param_3` | param | 6 |
| `param_4` | param | 1 |
| `piVar10` | local | 2 |
| `pvStack_4` | local | 41 |
| `sVar7` | local | 3 |
| `uVar1` | local | 1 |
| `uVar11` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x441e10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x600ff0, 8) |
| call_arg | callee: (ram, 0x600ff0, 8) |
| call_arg | callee: (ram, 0x55e870, 8) |
| call_arg | callee: (ram, 0x4ce090, 8) |
| call_arg | callee: (ram, 0x4ce090, 8) |
| call_arg | callee: (ram, 0x60a610, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5407a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x60a9c0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x540720, 8) |
| call_arg | callee: (ram, 0x692610, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006883d7["FUN_006883d7"]
    FUN_00407c05_caller["FUN_00407c05"]
    FUN_00407c05_caller --> FUN_006883d7
    FUN_00609560_callee["FUN_00609560"]
    FUN_006883d7 -->|"call"| FUN_00609560_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_006883d7 -->|"call"| FUN_0053fc90_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_006883d7 -->|"call"| FUN_0053fd30_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_006883d7 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_006883d7 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_006883d7 -->|"call"| None_callee
    None_callee[""]
    FUN_006883d7 -->|"call"| None_callee
    thunk_FUN_0040593e_callee["thunk_FUN_0040593e"]
    FUN_006883d7 -->|"call"| thunk_FUN_0040593e_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_006883d7 -->|"call"| FUN_00743c60_callee
    FUN_00600ff0_callee["FUN_00600ff0"]
    FUN_006883d7 -->|"call"| FUN_00600ff0_callee
    FUN_00600ff0_callee["FUN_00600ff0"]
    FUN_006883d7 -->|"call"| FUN_00600ff0_callee
    FUN_0055e870_callee["FUN_0055e870"]
    FUN_006883d7 -->|"call"| FUN_0055e870_callee
    FUN_004ce090_callee["FUN_004ce090"]
    FUN_006883d7 -->|"call"| FUN_004ce090_callee
    FUN_004ce090_callee["FUN_004ce090"]
    FUN_006883d7 -->|"call"| FUN_004ce090_callee
    FUN_0060a610_callee["FUN_0060a610"]
    FUN_006883d7 -->|"call"| FUN_0060a610_callee
    FUN_005407a0_callee["FUN_005407a0"]
    FUN_006883d7 -->|"call"| FUN_005407a0_callee
    FUN_0060a9c0_callee["FUN_0060a9c0"]
    FUN_006883d7 -->|"call"| FUN_0060a9c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407c05` | `—` | `0x407c05` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609560` | `—` | `0x609560` | `0x68840d` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x688416` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x68842c` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6884ad` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6884bf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6884cf` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6884e4` | No | No |  |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x688508` | No | Yes | FUN_0040593e |
| `FUN_00743c60` | `—` | `0x743c60` | `0x688586` | No | No |  |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x6885bd` | No | No |  |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x6885cd` | No | No |  |
| `FUN_0055e870` | `—` | `0x55e870` | `0x688609` | No | No |  |
| `FUN_004ce090` | `—` | `0x4ce090` | `0x688616` | No | No |  |
| `FUN_004ce090` | `—` | `0x4ce090` | `0x688622` | No | No |  |
| `FUN_0060a610` | `—` | `0x60a610` | `0x688630` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x688654` | No | No |  |
| `FUN_0060a9c0` | `—` | `0x60a9c0` | `0x688669` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x688674` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68867f` | No | No |  |
| `FUN_00540720` | `—` | `0x540720` | `0x688689` | No | No |  |
| `FUN_00692610` | `—` | `0x692610` | `0x688693` | No | No |  |
| `FUN_00601230` | `—` | `0x601230` | `0x6886b2` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x6886e8` | No | No |  |
| `FUN_00540770` | `—` | `0x540770` | `0x688700` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x68870f` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x68876e` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x68877c` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x68878e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x688797` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6887a3` | No | No |  |
| `FUN_0067a030` | `—` | `0x67a030` | `0x6887ba` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x6887d8` | No | No |  |
| `FUN_006872c0` | `—` | `0x6872c0` | `0x6887e2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407c18` | FUN_00407c05 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006883d7 | — | READ | Yes | Yes |
