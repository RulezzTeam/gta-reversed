# Function: `FUN_00423005`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423005` |
| **Signature** | `undefined FUN_00423005(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 121 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x423005\n0x423034"]
    BB1["Block 1\n0x42303a\n0x423061"]
    BB2["Block 2\n0x423085\n0x423085"]
    BB3["Block 3\n0x423063\n0x423064"]
    BB4["Block 4\n0x423077\n0x423083"]
    BB5["Block 5\n0x423066\n0x423067"]
    BB6["Block 6\n0x423069\n0x423075"]
    BB7["Block 7\n0x423089\n0x4230b4"]
    BB8["Block 8\n0x4230c0\n0x4230d1"]
    BB9["Block 9\n0x4230d3\n0x4230de"]
    BB10["Block 10\n0x4230e0\n0x4230f1"]
    BB11["Block 11\n0x4230f3\n0x423100"]
    BB12["Block 12\n0x423102\n0x423102"]
    BB13["Block 13\n0x423104\n0x42310f"]
    BB14["Block 14\n0x42311d\n0x423123"]
    BB15["Block 15\n0x423111\n0x42311b"]
    BB16["Block 16\n0x423127\n0x423129"]
    BB17["Block 17\n0x423130\n0x423130"]
    BB18["Block 18\n0x423135\n0x42313f"]
    BB19["Block 19\n0x423151\n0x423159"]
    BB20["Block 20\n0x423141\n0x42314f"]
    BB21["Block 21\n0x42315f\n0x42317e"]
    BB22["Block 22\n0x423180\n0x42318d"]
    BB23["Block 23\n0x42318f\n0x42319e"]
    BB24["Block 24\n0x4231a0\n0x4231ad"]
    BB25["Block 25\n0x4231af\n0x4231b1"]
    BB26["Block 26\n0x4231b3\n0x4231b3"]
    BB27["Block 27\n0x4231b5\n0x4231b7"]
    BB28["Block 28\n0x4231bf\n0x4231c2"]
    BB29["Block 29\n0x4231c4\n0x4231c6"]
    BB30["Block 30\n0x4231b9\n0x4231bb"]
    BB31["Block 31\n0x4231c8\n0x4231e1"]
    BB32["Block 32\n0x4231f1\n0x423218"]
    BB33["Block 33\n0x42321a\n0x42321c"]
    BB34["Block 34\n0x423222\n0x423222"]
    BB35["Block 35\n0x4231e5\n0x4231e9"]
    BB36["Block 36\n0x423228\n0x42322c"]
    BB37["Block 37\n0x423232\n0x42323a"]
    BB38["Block 38\n0x423247\n0x423247"]
    BB39["Block 39\n0x42323c\n0x423245"]
    BB40["Block 40\n0x42324f\n0x423292"]
    BB41["Block 41\n0x423294\n0x4232a5"]
    BB42["Block 42\n0x4232a7\n0x4232b8"]
    BB43["Block 43\n0x4232ba\n0x4232cb"]
    BB44["Block 44\n0x4232cd\n0x4232d2"]
    BB45["Block 45\n0x4232d8\n0x4232ea"]
    BB46["Block 46\n0x423374\n0x423383"]
    BB47["Block 47\n0x423391\n0x42339b"]
    BB48["Block 48\n0x423385\n0x42338f"]
    BB49["Block 49\n0x4232f0\n0x4232fd"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB18
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB17
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    MORE["... 71 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423005 | 0x423034 | 0 | 2 |
| 1 | 0x42303a | 0x423061 | 1 | 2 |
| 2 | 0x423085 | 0x423085 | 1 | 1 |
| 3 | 0x423063 | 0x423064 | 1 | 2 |
| 4 | 0x423077 | 0x423083 | 1 | 1 |
| 5 | 0x423066 | 0x423067 | 1 | 2 |
| 6 | 0x423069 | 0x423075 | 1 | 1 |
| 7 | 0x423089 | 0x4230b4 | 4 | 2 |
| 8 | 0x4230c0 | 0x4230d1 | 2 | 2 |
| 9 | 0x4230d3 | 0x4230de | 2 | 2 |
| 10 | 0x4230e0 | 0x4230f1 | 2 | 2 |
| 11 | 0x4230f3 | 0x423100 | 2 | 2 |
| 12 | 0x423102 | 0x423102 | 1 | 1 |
| 13 | 0x423104 | 0x42310f | 2 | 2 |
| 14 | 0x42311d | 0x423123 | 1 | 1 |
| 15 | 0x423111 | 0x42311b | 1 | 1 |
| 16 | 0x423127 | 0x423129 | 2 | 1 |
| 17 | 0x423130 | 0x423130 | 2 | 1 |
| 18 | 0x423135 | 0x42313f | 2 | 2 |
| 19 | 0x423151 | 0x423159 | 1 | 1 |
| 20 | 0x423141 | 0x42314f | 1 | 1 |
| 21 | 0x42315f | 0x42317e | 2 | 2 |
| 22 | 0x423180 | 0x42318d | 1 | 2 |
| 23 | 0x42318f | 0x42319e | 2 | 2 |
| 24 | 0x4231a0 | 0x4231ad | 1 | 2 |
| 25 | 0x4231af | 0x4231b1 | 2 | 1 |
| 26 | 0x4231b3 | 0x4231b3 | 2 | 1 |
| 27 | 0x4231b5 | 0x4231b7 | 2 | 2 |
| 28 | 0x4231bf | 0x4231c2 | 1 | 2 |
| 29 | 0x4231c4 | 0x4231c6 | 1 | 2 |
| 30 | 0x4231b9 | 0x4231bb | 1 | 2 |
| 31 | 0x4231c8 | 0x4231e1 | 2 | 2 |
| 32 | 0x4231f1 | 0x423218 | 1 | 2 |
| 33 | 0x42321a | 0x42321c | 1 | 1 |
| 34 | 0x423222 | 0x423222 | 2 | 1 |
| 35 | 0x4231e5 | 0x4231e9 | 4 | 2 |
| 36 | 0x423228 | 0x42322c | 2 | 2 |
| 37 | 0x423232 | 0x42323a | 2 | 2 |
| 38 | 0x423247 | 0x423247 | 1 | 1 |
| 39 | 0x42323c | 0x423245 | 1 | 1 |
| 40 | 0x42324f | 0x423292 | 2 | 2 |
| 41 | 0x423294 | 0x4232a5 | 1 | 2 |
| 42 | 0x4232a7 | 0x4232b8 | 1 | 2 |
| 43 | 0x4232ba | 0x4232cb | 1 | 2 |
| 44 | 0x4232cd | 0x4232d2 | 4 | 1 |
| 45 | 0x4232d8 | 0x4232ea | 2 | 2 |
| 46 | 0x423374 | 0x423383 | 1 | 2 |
| 47 | 0x423391 | 0x42339b | 1 | 1 |
| 48 | 0x423385 | 0x42338f | 1 | 1 |
| 49 | 0x4232f0 | 0x4232fd | 1 | 2 |
| 50 | 0x4232ff | 0x423301 | 1 | 1 |
| 51 | 0x423306 | 0x423317 | 2 | 2 |
| 52 | 0x423319 | 0x423319 | 1 | 1 |
| 53 | 0x42331c | 0x423368 | 2 | 2 |
| 54 | 0x42339d | 0x4233a8 | 1 | 2 |
| 55 | 0x4233aa | 0x4233ac | 1 | 1 |
| 56 | 0x42336a | 0x423372 | 1 | 1 |
| 57 | 0x4233b2 | 0x4233bf | 3 | 2 |
| 58 | 0x4233c1 | 0x4233cc | 1 | 2 |
| 59 | 0x4233ce | 0x4233d0 | 1 | 1 |
| 60 | 0x4233d6 | 0x4233e0 | 3 | 1 |
| 61 | 0x4233e6 | 0x4233fb | 3 | 1 |
| 62 | 0x4233fb | 0x4233fb | 2 | 2 |
| 63 | 0x423400 | 0x423411 | 1 | 1 |
| 64 | 0x42341e | 0x42341e | 2 | 2 |
| 65 | 0x423420 | 0x423431 | 1 | 1 |
| 66 | 0x423433 | 0x423435 | 1 | 2 |
| 67 | 0x423437 | 0x423458 | 1 | 2 |
| 68 | 0x423464 | 0x423471 | 1 | 2 |
| 69 | 0x423473 | 0x423475 | 1 | 1 |
| 70 | 0x42345a | 0x423462 | 1 | 1 |
| 71 | 0x42347b | 0x42348b | 3 | 1 |
| 72 | 0x423490 | 0x4234a5 | 1 | 2 |
| 73 | 0x4234b1 | 0x4234be | 1 | 2 |
| 74 | 0x4234c0 | 0x4234c2 | 1 | 1 |
| 75 | 0x4234a7 | 0x4234af | 1 | 1 |
| 76 | 0x4234c8 | 0x4234d0 | 3 | 2 |
| 77 | 0x4234d2 | 0x4234df | 1 | 2 |
| 78 | 0x4234e1 | 0x4234e3 | 1 | 1 |
| 79 | 0x42350c | 0x423519 | 1 | 2 |
| 80 | 0x423529 | 0x423534 | 2 | 2 |
| 81 | 0x423536 | 0x42353a | 1 | 1 |
| 82 | 0x42351b | 0x423527 | 1 | 1 |
| 83 | 0x4234eb | 0x4234f6 | 4 | 2 |
| 84 | 0x42353c | 0x423542 | 1 | 1 |
| 85 | 0x4234f8 | 0x42350a | 1 | 1 |
| 86 | 0x423544 | 0x423559 | 2 | 2 |
| 87 | 0x42355b | 0x42357e | 1 | 2 |
| 88 | 0x423580 | 0x423582 | 1 | 1 |
| 89 | 0x423588 | 0x42358a | 2 | 1 |
| 90 | 0x42358e | 0x423590 | 2 | 2 |
| 91 | 0x4235ca | 0x4235ca | 1 | 1 |
| 92 | 0x423592 | 0x4235b5 | 1 | 2 |
| 93 | 0x4235b7 | 0x4235b7 | 1 | 1 |
| 94 | 0x4235bd | 0x4235c8 | 2 | 1 |
| 95 | 0x4235d2 | 0x4235e3 | 2 | 2 |
| 96 | 0x4235e5 | 0x4235eb | 1 | 1 |
| 97 | 0x4235f3 | 0x42361a | 2 | 1 |
| 98 | 0x42361a | 0x42361a | 2 | 2 |
| 99 | 0x423620 | 0x423631 | 1 | 1 |
| 100 | 0x42363e | 0x42363e | 2 | 2 |
| 101 | 0x423640 | 0x423651 | 1 | 1 |
| 102 | 0x423653 | 0x423674 | 1 | 2 |
| 103 | 0x423676 | 0x423678 | 1 | 1 |
| 104 | 0x42367e | 0x42368f | 2 | 2 |
| 105 | 0x423691 | 0x423693 | 1 | 1 |
| 106 | 0x423699 | 0x4236ba | 2 | 2 |
| 107 | 0x4236bc | 0x4236bc | 1 | 1 |
| 108 | 0x4236be | 0x4236d9 | 2 | 2 |
| 109 | 0x4236db | 0x4236f2 | 1 | 2 |
| 110 | 0x4236f4 | 0x4236f6 | 1 | 1 |
| 111 | 0x4236fa | 0x423700 | 2 | 1 |
| 112 | 0x423704 | 0x423715 | 3 | 2 |
| 113 | 0x42371f | 0x42371f | 1 | 1 |
| 114 | 0x423717 | 0x42371d | 1 | 1 |
| 115 | 0x423725 | 0x423736 | 2 | 2 |
| 116 | 0x423738 | 0x42373a | 1 | 1 |
| 117 | 0x423740 | 0x42375a | 2 | 2 |
| 118 | 0x42375c | 0x423775 | 1 | 2 |
| 119 | 0x423777 | 0x423777 | 1 | 1 |
| 120 | 0x42377e | 0x423784 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 6 |
| `cVar4` | local | 1 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 5 |
| `fVar1` | local | 48 |
| `fVar12` | local | 17 |
| `fVar13` | local | 4 |
| `fVar14` | local | 1 |
| `fVar2` | local | 12 |
| `fVar3` | local | 1 |
| `fVar5` | local | 4 |
| `iVar10` | local | 3 |
| `iVar7` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 11 |
| `pfVar11` | local | 3 |
| `pfVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x422f80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6cac20, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00423005["FUN_00423005"]
    FUN_00401961_caller["FUN_00401961"]
    FUN_00401961_caller --> FUN_00423005
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00423005 -->|"call"| FUN_0053cc70_callee
    FUN_00422f80_callee["FUN_00422f80"]
    FUN_00423005 -->|"call"| FUN_00422f80_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00423005 -->|"call"| FUN_0053cc70_callee
    FUN_006cac20_callee["FUN_006cac20"]
    FUN_00423005 -->|"call"| FUN_006cac20_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_00423005 -->|"call"| FUN_00821e70_callee
    None_callee[""]
    FUN_00423005 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401961` | `—` | `0x401961` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x423045` | No | No |  |
| `FUN_00422f80` | `—` | `0x422f80` | `0x4231ce` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42325a` | No | No |  |
| `FUN_006cac20` | `—` | `0x6cac20` | `0x423301` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x423326` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x4235c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401971` | FUN_00401961 | — | UNCONDITIONAL_CALL | Yes | Yes |
