# Function: `FUN_007e6560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6560` |
| **Signature** | `undefined FUN_007e6560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6560\n0x7e6571"]
    BB1["Block 1\n0x7e6573\n0x7e6588"]
    BB2["Block 2\n0x7e658a\n0x7e658c"]
    BB3["Block 3\n0x7e658f\n0x7e659d"]
    BB4["Block 4\n0x7e659f\n0x7e65a1"]
    BB5["Block 5\n0x7e65a3\n0x7e65a5"]
    BB6["Block 6\n0x7e65a7\n0x7e65a9"]
    BB7["Block 7\n0x7e65ab\n0x7e65b0"]
    BB8["Block 8\n0x7e65b2\n0x7e65b4"]
    BB9["Block 9\n0x7e65b6\n0x7e65b8"]
    BB10["Block 10\n0x7e65ba\n0x7e65bc"]
    BB11["Block 11\n0x7e65be\n0x7e65c3"]
    BB12["Block 12\n0x7e65c5\n0x7e65c7"]
    BB13["Block 13\n0x7e65c9\n0x7e65cb"]
    BB14["Block 14\n0x7e65cd\n0x7e65cf"]
    BB15["Block 15\n0x7e65d1\n0x7e65d6"]
    BB16["Block 16\n0x7e65d8\n0x7e65da"]
    BB17["Block 17\n0x7e65dc\n0x7e65de"]
    BB18["Block 18\n0x7e65e0\n0x7e65e2"]
    BB19["Block 19\n0x7e65e4\n0x7e65ef"]
    BB20["Block 20\n0x7e65f2\n0x7e65f5"]
    BB21["Block 21\n0x7e65f7\n0x7e6604"]
    BB22["Block 22\n0x7e6606\n0x7e660e"]
    BB23["Block 23\n0x7e6610\n0x7e661b"]
    BB24["Block 24\n0x7e661e\n0x7e6624"]
    BB25["Block 25\n0x7e662a\n0x7e6630"]
    BB26["Block 26\n0x7e6632\n0x7e663a"]
    BB27["Block 27\n0x7e663c\n0x7e6670"]
    BB28["Block 28\n0x7e6672\n0x7e667b"]
    BB29["Block 29\n0x7e667d\n0x7e668c"]
    BB30["Block 30\n0x7e668e\n0x7e669b"]
    BB31["Block 31\n0x7e669d\n0x7e66a8"]
    BB32["Block 32\n0x7e66c1\n0x7e66c7"]
    BB33["Block 33\n0x7e66ca\n0x7e66d8"]
    BB34["Block 34\n0x7e66de\n0x7e66ea"]
    BB35["Block 35\n0x7e66ea\n0x7e66ea"]
    BB36["Block 36\n0x7e66ec\n0x7e6713"]
    BB37["Block 37\n0x7e6715\n0x7e6718"]
    BB38["Block 38\n0x7e671a\n0x7e6730"]
    BB39["Block 39\n0x7e6733\n0x7e6740"]
    BB40["Block 40\n0x7e6755\n0x7e675b"]
    BB41["Block 41\n0x7e6742\n0x7e6751"]
    BB42["Block 42\n0x7e675d\n0x7e675d"]
    BB43["Block 43\n0x7e675f\n0x7e6771"]
    BB44["Block 44\n0x7e6777\n0x7e67be"]
    BB45["Block 45\n0x7e67c0\n0x7e67c8"]
    BB46["Block 46\n0x7e67ca\n0x7e67d0"]
    BB47["Block 47\n0x7e67d2\n0x7e67d4"]
    BB48["Block 48\n0x7e67d6\n0x7e67dc"]
    BB49["Block 49\n0x7e67de\n0x7e67f2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB35
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6560 | 0x7e6571 | 0 | 2 |
| 1 | 0x7e6573 | 0x7e6588 | 1 | 2 |
| 2 | 0x7e658a | 0x7e658c | 1 | 1 |
| 3 | 0x7e658f | 0x7e659d | 3 | 2 |
| 4 | 0x7e659f | 0x7e65a1 | 1 | 2 |
| 5 | 0x7e65a3 | 0x7e65a5 | 1 | 2 |
| 6 | 0x7e65a7 | 0x7e65a9 | 1 | 2 |
| 7 | 0x7e65ab | 0x7e65b0 | 2 | 2 |
| 8 | 0x7e65b2 | 0x7e65b4 | 1 | 2 |
| 9 | 0x7e65b6 | 0x7e65b8 | 1 | 2 |
| 10 | 0x7e65ba | 0x7e65bc | 1 | 2 |
| 11 | 0x7e65be | 0x7e65c3 | 2 | 2 |
| 12 | 0x7e65c5 | 0x7e65c7 | 1 | 2 |
| 13 | 0x7e65c9 | 0x7e65cb | 1 | 2 |
| 14 | 0x7e65cd | 0x7e65cf | 1 | 2 |
| 15 | 0x7e65d1 | 0x7e65d6 | 2 | 2 |
| 16 | 0x7e65d8 | 0x7e65da | 1 | 2 |
| 17 | 0x7e65dc | 0x7e65de | 1 | 2 |
| 18 | 0x7e65e0 | 0x7e65e2 | 1 | 2 |
| 19 | 0x7e65e4 | 0x7e65ef | 12 | 1 |
| 20 | 0x7e65f2 | 0x7e65f5 | 3 | 2 |
| 21 | 0x7e65f7 | 0x7e6604 | 1 | 2 |
| 22 | 0x7e6606 | 0x7e660e | 1 | 2 |
| 23 | 0x7e6610 | 0x7e661b | 1 | 1 |
| 24 | 0x7e661e | 0x7e6624 | 4 | 2 |
| 25 | 0x7e662a | 0x7e6630 | 1 | 1 |
| 26 | 0x7e6632 | 0x7e663a | 2 | 2 |
| 27 | 0x7e663c | 0x7e6670 | 1 | 2 |
| 28 | 0x7e6672 | 0x7e667b | 1 | 2 |
| 29 | 0x7e667d | 0x7e668c | 1 | 2 |
| 30 | 0x7e668e | 0x7e669b | 1 | 2 |
| 31 | 0x7e669d | 0x7e66a8 | 1 | 1 |
| 32 | 0x7e66c1 | 0x7e66c7 | 4 | 1 |
| 33 | 0x7e66ca | 0x7e66d8 | 2 | 1 |
| 34 | 0x7e66de | 0x7e66ea | 2 | 1 |
| 35 | 0x7e66ea | 0x7e66ea | 2 | 2 |
| 36 | 0x7e66ec | 0x7e6713 | 1 | 1 |
| 37 | 0x7e6715 | 0x7e6718 | 1 | 2 |
| 38 | 0x7e671a | 0x7e6730 | 1 | 1 |
| 39 | 0x7e6733 | 0x7e6740 | 2 | 2 |
| 40 | 0x7e6755 | 0x7e675b | 1 | 2 |
| 41 | 0x7e6742 | 0x7e6751 | 1 | 2 |
| 42 | 0x7e675d | 0x7e675d | 2 | 1 |
| 43 | 0x7e675f | 0x7e6771 | 3 | 2 |
| 44 | 0x7e6777 | 0x7e67be | 1 | 2 |
| 45 | 0x7e67c0 | 0x7e67c8 | 1 | 2 |
| 46 | 0x7e67ca | 0x7e67d0 | 1 | 2 |
| 47 | 0x7e67d2 | 0x7e67d4 | 2 | 2 |
| 48 | 0x7e67d6 | 0x7e67dc | 1 | 2 |
| 49 | 0x7e67de | 0x7e67f2 | 2 | 0 |
| 50 | 0x7e67f3 | 0x7e67fe | 2 | 1 |
| 51 | 0x7e6801 | 0x7e6807 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_19` | local | 24 |
| `bVar3` | local | 3 |
| `bVar4` | local | 6 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `pbVar6` | local | 3 |
| `uStack_1a` | local | 24 |
| `uStack_1b` | local | 24 |
| `uStack_1c` | local | 24 |
| `uStack_8` | local | 26 |
| `uStack_c` | local | 26 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar7` | local | 3 |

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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d3550, 8) |
| call_arg | callee: (ram, 0x7d3480, 8) |
| call_arg | callee: (ram, 0x7d3550, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7d3480, 8) |
| call_arg | callee: (ram, 0x7d3550, 8) |
| call_arg | callee: (ram, 0x7d2830, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e6560["FUN_007e6560"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e6560
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e6560
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e6560 -->|"call"| FUN_007d3550_callee
    FUN_007d3480_callee["FUN_007d3480"]
    FUN_007e6560 -->|"call"| FUN_007d3480_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e6560 -->|"call"| FUN_007d3550_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e6560 -->|"call"| FUN_007debd0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e6560 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e6560 -->|"call"| FUN_007d2e30_callee
    None_callee[""]
    FUN_007e6560 --->|"indirect"| None_callee
    FUN_007d3480_callee["FUN_007d3480"]
    FUN_007e6560 -->|"call"| FUN_007d3480_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e6560 -->|"call"| FUN_007d3550_callee
    FUN_007d2830_callee["FUN_007d2830"]
    FUN_007e6560 -->|"call"| FUN_007d2830_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e6560 -->|"call"| FUN_007dec70_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e6560 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e6560 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e6560 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e6560 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e6560 -->|"call"| FUN_007da850_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e6560 -->|"call"| FUN_007d3620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e65ea` | No | No |  |
| `FUN_007d3480` | `—` | `0x7d3480` | `0x7e65f9` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e6616` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e6642` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e6654` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e665c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e6674` | Yes | No |  |
| `FUN_007d3480` | `—` | `0x7d3480` | `0x7e6690` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e66a3` | No | No |  |
| `FUN_007d2830` | `—` | `0x7d2830` | `0x7e66c2` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e66d0` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e66fb` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e6703` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e6723` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e672b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e6767` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e67e4` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e67f9` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3bbb` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3db5` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4496` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4641` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
