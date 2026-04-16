# Function: `FUN_00627600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627600` |
| **Signature** | `undefined FUN_00627600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 96 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x627600\n0x62761f"]
    BB1["Block 1\n0x627674\n0x627676"]
    BB2["Block 2\n0x62767d\n0x62767d"]
    BB3["Block 3\n0x627678\n0x62767b"]
    BB4["Block 4\n0x627680\n0x627696"]
    BB5["Block 5\n0x627621\n0x627626"]
    BB6["Block 6\n0x627628\n0x627628"]
    BB7["Block 7\n0x62762b\n0x627630"]
    BB8["Block 8\n0x627632\n0x627640"]
    BB9["Block 9\n0x627645\n0x627672"]
    BB10["Block 10\n0x627699\n0x6276ee"]
    BB11["Block 11\n0x6276fc\n0x6276fc"]
    BB12["Block 12\n0x6276f0\n0x6276fa"]
    BB13["Block 13\n0x6276ff\n0x62771c"]
    BB14["Block 14\n0x627726\n0x627731"]
    BB15["Block 15\n0x627733\n0x627737"]
    BB16["Block 16\n0x62771e\n0x627724"]
    BB17["Block 17\n0x627741\n0x627765"]
    BB18["Block 18\n0x62777f\n0x62778b"]
    BB19["Block 19\n0x627767\n0x627773"]
    BB20["Block 20\n0x627775\n0x627779"]
    BB21["Block 21\n0x62778d\n0x627792"]
    BB22["Block 22\n0x627794\n0x62779d"]
    BB23["Block 23\n0x62779f\n0x6277b0"]
    BB24["Block 24\n0x6277b2\n0x6277b5"]
    BB25["Block 25\n0x6277b7\n0x6277c8"]
    BB26["Block 26\n0x6277ca\n0x6277d5"]
    BB27["Block 27\n0x6277d8\n0x6277dd"]
    BB28["Block 28\n0x6277e4\n0x6277e4"]
    BB29["Block 29\n0x6277df\n0x6277e2"]
    BB30["Block 30\n0x6277e7\n0x627816"]
    BB31["Block 31\n0x627818\n0x627822"]
    BB32["Block 32\n0x627825\n0x627837"]
    BB33["Block 33\n0x62783d\n0x627840"]
    BB34["Block 34\n0x627846\n0x627849"]
    BB35["Block 35\n0x62784f\n0x627852"]
    BB36["Block 36\n0x627858\n0x627891"]
    BB37["Block 37\n0x627893\n0x6278a2"]
    BB38["Block 38\n0x6278ab\n0x6278ba"]
    BB39["Block 39\n0x6278bc\n0x6278cb"]
    BB40["Block 40\n0x6278cd\n0x6278cd"]
    BB41["Block 41\n0x6278a4\n0x6278a9"]
    BB42["Block 42\n0x6278d2\n0x6278e1"]
    BB43["Block 43\n0x6278e3\n0x6278f2"]
    BB44["Block 44\n0x6278fb\n0x62790a"]
    BB45["Block 45\n0x62790c\n0x62791b"]
    BB46["Block 46\n0x62791d\n0x62791d"]
    BB47["Block 47\n0x6278f4\n0x6278f9"]
    BB48["Block 48\n0x627922\n0x627935"]
    BB49["Block 49\n0x6279af\n0x6279af"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB48
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"switch case"| BB49
    MORE["... 46 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627600 | 0x62761f | 0 | 2 |
| 1 | 0x627674 | 0x627676 | 1 | 2 |
| 2 | 0x62767d | 0x62767d | 1 | 1 |
| 3 | 0x627678 | 0x62767b | 1 | 1 |
| 4 | 0x627680 | 0x627696 | 2 | 1 |
| 5 | 0x627621 | 0x627626 | 1 | 2 |
| 6 | 0x627628 | 0x627628 | 1 | 1 |
| 7 | 0x62762b | 0x627630 | 2 | 2 |
| 8 | 0x627632 | 0x627640 | 1 | 1 |
| 9 | 0x627645 | 0x627672 | 2 | 1 |
| 10 | 0x627699 | 0x6276ee | 2 | 2 |
| 11 | 0x6276fc | 0x6276fc | 1 | 1 |
| 12 | 0x6276f0 | 0x6276fa | 1 | 1 |
| 13 | 0x6276ff | 0x62771c | 2 | 2 |
| 14 | 0x627726 | 0x627731 | 1 | 2 |
| 15 | 0x627733 | 0x627737 | 1 | 1 |
| 16 | 0x62771e | 0x627724 | 1 | 1 |
| 17 | 0x627741 | 0x627765 | 3 | 2 |
| 18 | 0x62777f | 0x62778b | 1 | 2 |
| 19 | 0x627767 | 0x627773 | 1 | 2 |
| 20 | 0x627775 | 0x627779 | 1 | 1 |
| 21 | 0x62778d | 0x627792 | 3 | 2 |
| 22 | 0x627794 | 0x62779d | 1 | 2 |
| 23 | 0x62779f | 0x6277b0 | 1 | 2 |
| 24 | 0x6277b2 | 0x6277b5 | 2 | 2 |
| 25 | 0x6277b7 | 0x6277c8 | 1 | 2 |
| 26 | 0x6277ca | 0x6277d5 | 3 | 0 |
| 27 | 0x6277d8 | 0x6277dd | 3 | 2 |
| 28 | 0x6277e4 | 0x6277e4 | 1 | 1 |
| 29 | 0x6277df | 0x6277e2 | 1 | 1 |
| 30 | 0x6277e7 | 0x627816 | 2 | 2 |
| 31 | 0x627818 | 0x627822 | 1 | 0 |
| 32 | 0x627825 | 0x627837 | 1 | 2 |
| 33 | 0x62783d | 0x627840 | 1 | 2 |
| 34 | 0x627846 | 0x627849 | 1 | 2 |
| 35 | 0x62784f | 0x627852 | 1 | 2 |
| 36 | 0x627858 | 0x627891 | 1 | 2 |
| 37 | 0x627893 | 0x6278a2 | 1 | 2 |
| 38 | 0x6278ab | 0x6278ba | 2 | 2 |
| 39 | 0x6278bc | 0x6278cb | 1 | 2 |
| 40 | 0x6278cd | 0x6278cd | 1 | 1 |
| 41 | 0x6278a4 | 0x6278a9 | 1 | 1 |
| 42 | 0x6278d2 | 0x6278e1 | 4 | 2 |
| 43 | 0x6278e3 | 0x6278f2 | 1 | 2 |
| 44 | 0x6278fb | 0x62790a | 2 | 2 |
| 45 | 0x62790c | 0x62791b | 1 | 2 |
| 46 | 0x62791d | 0x62791d | 1 | 1 |
| 47 | 0x6278f4 | 0x6278f9 | 1 | 1 |
| 48 | 0x627922 | 0x627935 | 8 | 10 |
| 49 | 0x6279af | 0x6279af | 1 | 1 |
| 50 | 0x62797f | 0x627986 | 1 | 2 |
| 51 | 0x62799e | 0x6279a0 | 1 | 2 |
| 52 | 0x6279a6 | 0x6279a9 | 1 | 2 |
| 53 | 0x6279ab | 0x6279ad | 1 | 1 |
| 54 | 0x627988 | 0x62798f | 1 | 2 |
| 55 | 0x627995 | 0x627998 | 1 | 2 |
| 56 | 0x627991 | 0x627993 | 1 | 1 |
| 57 | 0x62799a | 0x62799c | 2 | 1 |
| 58 | 0x6279a2 | 0x6279a4 | 2 | 1 |
| 59 | 0x627952 | 0x627955 | 1 | 2 |
| 60 | 0x627957 | 0x62795e | 1 | 2 |
| 61 | 0x627964 | 0x627967 | 1 | 2 |
| 62 | 0x627969 | 0x62796b | 1 | 1 |
| 63 | 0x627960 | 0x627962 | 1 | 1 |
| 64 | 0x627949 | 0x62794c | 1 | 2 |
| 65 | 0x62794e | 0x627950 | 1 | 1 |
| 66 | 0x627940 | 0x627943 | 1 | 2 |
| 67 | 0x62796d | 0x627970 | 3 | 2 |
| 68 | 0x627976 | 0x627979 | 1 | 2 |
| 69 | 0x62797b | 0x62797d | 1 | 1 |
| 70 | 0x627945 | 0x627947 | 1 | 1 |
| 71 | 0x62793c | 0x62793e | 1 | 1 |
| 72 | 0x627972 | 0x627974 | 2 | 1 |
| 73 | 0x6279b1 | 0x6279bd | 17 | 5 |
| 74 | 0x627a96 | 0x627ab5 | 1 | 2 |
| 75 | 0x627add | 0x627ae4 | 1 | 0 |
| 76 | 0x627ab7 | 0x627ac6 | 1 | 2 |
| 77 | 0x627add | 0x627ae4 | 1 | 0 |
| 78 | 0x627ac8 | 0x627acc | 1 | 1 |
| 79 | 0x627a56 | 0x627a77 | 1 | 2 |
| 80 | 0x627add | 0x627ae4 | 1 | 0 |
| 81 | 0x627a79 | 0x627a88 | 1 | 2 |
| 82 | 0x627a8a | 0x627a94 | 1 | 1 |
| 83 | 0x627a0f | 0x627a2f | 1 | 2 |
| 84 | 0x627add | 0x627ae4 | 1 | 0 |
| 85 | 0x627a35 | 0x627a44 | 1 | 2 |
| 86 | 0x627add | 0x627ae4 | 1 | 0 |
| 87 | 0x627a4a | 0x627a54 | 1 | 1 |
| 88 | 0x6279c4 | 0x6279e5 | 1 | 2 |
| 89 | 0x627add | 0x627ae4 | 1 | 0 |
| 90 | 0x6279eb | 0x6279fa | 1 | 2 |
| 91 | 0x627add | 0x627ae4 | 1 | 0 |
| 92 | 0x627a00 | 0x627a0a | 1 | 1 |
| 93 | 0x627ad2 | 0x627ad7 | 4 | 2 |
| 94 | 0x627ad9 | 0x627ad9 | 2 | 1 |
| 95 | 0x627add | 0x627ae4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 6 |
| `cStack_31` | local | 4 |
| `cVar5` | local | 2 |
| `cVar6` | local | 3 |
| `cVar7` | local | 19 |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 5 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fStack_30` | local | 4 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 3 |
| `fVar4` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 1 |
| `pfVar9` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003f3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x621b10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00627600["FUN_00627600"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_00627600
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00627600 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00627600 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00627600 -->|"call"| FUN_0059c890_callee
    None_callee[""]
    FUN_00627600 -->|"call"| None_callee
    None_callee[""]
    FUN_00627600 -->|"call"| None_callee
    FUN_00621b10_callee["FUN_00621b10"]
    FUN_00627600 -->|"call"| FUN_00621b10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00627600 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x627634` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x627640` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x627652` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6276ec` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6276f8` | No | No |  |
| `FUN_00621b10` | `—` | `0x621b10` | `0x62780f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x62787b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62d5a2` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
