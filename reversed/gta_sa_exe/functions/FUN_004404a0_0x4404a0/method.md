# Function: `FUN_004404a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4404a0` |
| **Signature** | `undefined FUN_004404a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x4404a0\n0x4404e9"]
    BB1["Block 1\n0x4404eb\n0x4404f4"]
    BB2["Block 2\n0x4404f7\n0x4404fd"]
    BB3["Block 3\n0x440503\n0x440510"]
    BB4["Block 4\n0x440678\n0x440680"]
    BB5["Block 5\n0x440686\n0x440689"]
    BB6["Block 6\n0x44068f\n0x4406a8"]
    BB7["Block 7\n0x440a92\n0x440a9e"]
    BB8["Block 8\n0x440aa4\n0x440b89"]
    BB9["Block 9\n0x440b75\n0x440b89"]
    BB10["Block 10\n0x440ab3\n0x440aeb"]
    BB11["Block 11\n0x440aed\n0x440b07"]
    BB12["Block 12\n0x440b19\n0x440b19"]
    BB13["Block 13\n0x440b09\n0x440b17"]
    BB14["Block 14\n0x440b1b\n0x440b4f"]
    BB15["Block 15\n0x440516\n0x440534"]
    BB16["Block 16\n0x440536\n0x440561"]
    BB17["Block 17\n0x440566\n0x44056e"]
    BB18["Block 18\n0x4405e8\n0x440613"]
    BB19["Block 19\n0x440619\n0x440631"]
    BB20["Block 20\n0x44063d\n0x44063d"]
    BB21["Block 21\n0x440633\n0x44063b"]
    BB22["Block 22\n0x44063f\n0x440b89"]
    BB23["Block 23\n0x440b75\n0x440b89"]
    BB24["Block 24\n0x440570\n0x440571"]
    BB25["Block 25\n0x440573\n0x440574"]
    BB26["Block 26\n0x44057a\n0x440586"]
    BB27["Block 27\n0x440b75\n0x440b89"]
    BB28["Block 28\n0x44058c\n0x440596"]
    BB29["Block 29\n0x4406ad\n0x4406be"]
    BB30["Block 30\n0x4406c0\n0x4406c6"]
    BB31["Block 31\n0x4406c8\n0x4406ce"]
    BB32["Block 32\n0x4406d1\n0x440716"]
    BB33["Block 33\n0x440718\n0x440b89"]
    BB34["Block 34\n0x440728\n0x44073b"]
    BB35["Block 35\n0x440753\n0x44076b"]
    BB36["Block 36\n0x44073d\n0x440751"]
    BB37["Block 37\n0x440770\n0x4407d9"]
    BB38["Block 38\n0x4407db\n0x44080d"]
    BB39["Block 39\n0x440810\n0x440847"]
    BB40["Block 40\n0x440849\n0x440861"]
    BB41["Block 41\n0x440864\n0x440880"]
    BB42["Block 42\n0x44088c\n0x440896"]
    BB43["Block 43\n0x440882\n0x44088a"]
    BB44["Block 44\n0x440899\n0x4408ba"]
    BB45["Block 45\n0x440941\n0x44099c"]
    BB46["Block 46\n0x4409aa\n0x4409ae"]
    BB47["Block 47\n0x44099e\n0x4409a8"]
    BB48["Block 48\n0x4408c0\n0x440922"]
    BB49["Block 49\n0x440934\n0x44093f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB29
    BB7 -->|"branch false"| BB8
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB48 -->|"branch true"| BB49
    MORE["... 20 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4404a0 | 0x4404e9 | 0 | 2 |
| 1 | 0x4404eb | 0x4404f4 | 1 | 1 |
| 2 | 0x4404f7 | 0x4404fd | 2 | 2 |
| 3 | 0x440503 | 0x440510 | 1 | 2 |
| 4 | 0x440678 | 0x440680 | 2 | 2 |
| 5 | 0x440686 | 0x440689 | 1 | 2 |
| 6 | 0x44068f | 0x4406a8 | 1 | 1 |
| 7 | 0x440a92 | 0x440a9e | 1 | 2 |
| 8 | 0x440aa4 | 0x440b89 | 1 | 0 |
| 9 | 0x440b75 | 0x440b89 | 1 | 0 |
| 10 | 0x440ab3 | 0x440aeb | 1 | 2 |
| 11 | 0x440aed | 0x440b07 | 1 | 2 |
| 12 | 0x440b19 | 0x440b19 | 1 | 1 |
| 13 | 0x440b09 | 0x440b17 | 1 | 1 |
| 14 | 0x440b1b | 0x440b4f | 2 | 1 |
| 15 | 0x440516 | 0x440534 | 1 | 2 |
| 16 | 0x440536 | 0x440561 | 1 | 1 |
| 17 | 0x440566 | 0x44056e | 2 | 2 |
| 18 | 0x4405e8 | 0x440613 | 1 | 2 |
| 19 | 0x440619 | 0x440631 | 1 | 2 |
| 20 | 0x44063d | 0x44063d | 1 | 1 |
| 21 | 0x440633 | 0x44063b | 1 | 1 |
| 22 | 0x44063f | 0x440b89 | 2 | 0 |
| 23 | 0x440b75 | 0x440b89 | 1 | 0 |
| 24 | 0x440570 | 0x440571 | 1 | 2 |
| 25 | 0x440573 | 0x440574 | 1 | 2 |
| 26 | 0x44057a | 0x440586 | 1 | 2 |
| 27 | 0x440b75 | 0x440b89 | 1 | 0 |
| 28 | 0x44058c | 0x440596 | 1 | 1 |
| 29 | 0x4406ad | 0x4406be | 3 | 2 |
| 30 | 0x4406c0 | 0x4406c6 | 1 | 2 |
| 31 | 0x4406c8 | 0x4406ce | 1 | 1 |
| 32 | 0x4406d1 | 0x440716 | 3 | 2 |
| 33 | 0x440718 | 0x440b89 | 1 | 0 |
| 34 | 0x440728 | 0x44073b | 1 | 2 |
| 35 | 0x440753 | 0x44076b | 1 | 1 |
| 36 | 0x44073d | 0x440751 | 1 | 1 |
| 37 | 0x440770 | 0x4407d9 | 2 | 2 |
| 38 | 0x4407db | 0x44080d | 1 | 1 |
| 39 | 0x440810 | 0x440847 | 2 | 2 |
| 40 | 0x440849 | 0x440861 | 1 | 1 |
| 41 | 0x440864 | 0x440880 | 2 | 2 |
| 42 | 0x44088c | 0x440896 | 1 | 1 |
| 43 | 0x440882 | 0x44088a | 1 | 1 |
| 44 | 0x440899 | 0x4408ba | 2 | 2 |
| 45 | 0x440941 | 0x44099c | 1 | 2 |
| 46 | 0x4409aa | 0x4409ae | 1 | 1 |
| 47 | 0x44099e | 0x4409a8 | 1 | 1 |
| 48 | 0x4408c0 | 0x440922 | 1 | 2 |
| 49 | 0x440934 | 0x44093f | 1 | 1 |
| 50 | 0x440924 | 0x440932 | 1 | 1 |
| 51 | 0x4409b1 | 0x4409c7 | 4 | 2 |
| 52 | 0x4409ce | 0x4409ce | 1 | 1 |
| 53 | 0x4409c9 | 0x4409cc | 1 | 1 |
| 54 | 0x4409d1 | 0x4409e7 | 2 | 2 |
| 55 | 0x4409f0 | 0x4409f2 | 1 | 2 |
| 56 | 0x4409f4 | 0x440a02 | 1 | 2 |
| 57 | 0x440a04 | 0x440a04 | 1 | 1 |
| 58 | 0x4409e9 | 0x4409ee | 1 | 1 |
| 59 | 0x440a08 | 0x440a1c | 4 | 2 |
| 60 | 0x440a1e | 0x440a21 | 1 | 1 |
| 61 | 0x440a26 | 0x440a40 | 2 | 2 |
| 62 | 0x440a42 | 0x440a65 | 1 | 1 |
| 63 | 0x440a68 | 0x440b89 | 2 | 0 |
| 64 | 0x44059b | 0x4405a6 | 1 | 2 |
| 65 | 0x4405a8 | 0x4405b2 | 1 | 2 |
| 66 | 0x4405b8 | 0x4405e3 | 2 | 1 |
| 67 | 0x440b54 | 0x440b5d | 4 | 2 |
| 68 | 0x440b5f | 0x440b72 | 1 | 1 |
| 69 | 0x440b75 | 0x440b89 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `fStack_2c` | local | 65 |
| `fStack_38` | local | 89 |
| `fVar1` | local | 1 |
| `fVar8` | local | 2 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `piVar5` | local | 4 |
| `puStack_8` | local | 89 |
| `puVar6` | local | 3 |
| `pvStack_c` | local | 92 |
| `uStack_3c` | local | 89 |
| `uStack_4` | local | 95 |
| `uStack_40` | local | 89 |
| `uVar2` | local | 1 |
| `uVar7` | local | 5 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e02e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4103a0, 8) |
| call_arg | callee: (ram, 0x4045b0, 8) |
| call_arg | callee: (ram, 0x40d3f0, 8) |
| call_arg | callee: (ram, 0x43e690, 8) |
| call_arg | callee: (ram, 0x44dcd0, 8) |
| call_arg | callee: (ram, 0x50ade0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x43ecf0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x43e1c0, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x43e410, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5a8390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004404a0["FUN_004404a0"]
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_004404a0
    FUN_005e02e0_callee["FUN_005e02e0"]
    FUN_004404a0 -->|"call"| FUN_005e02e0_callee
    thunk_FUN_015672b0_callee["thunk_FUN_015672b0"]
    FUN_004404a0 -->|"call"| thunk_FUN_015672b0_callee
    thunk_FUN_01567820_callee["thunk_FUN_01567820"]
    FUN_004404a0 -->|"call"| thunk_FUN_01567820_callee
    FUN_0040d3f0_callee["FUN_0040d3f0"]
    FUN_004404a0 -->|"call"| FUN_0040d3f0_callee
    FUN_0043e690_callee["FUN_0043e690"]
    FUN_004404a0 -->|"call"| FUN_0043e690_callee
    thunk_FUN_0156de80_callee["thunk_FUN_0156de80"]
    FUN_004404a0 -->|"call"| thunk_FUN_0156de80_callee
    FUN_0050ade0_callee["FUN_0050ade0"]
    FUN_004404a0 -->|"call"| FUN_0050ade0_callee
    None_callee[""]
    FUN_004404a0 --->|"indirect"| None_callee
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_004404a0 -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_004404a0 -->|"call"| thunk_FUN_0040116d_callee
    thunk_FUN_01560930_callee["thunk_FUN_01560930"]
    FUN_004404a0 -->|"call"| thunk_FUN_01560930_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_004404a0 -->|"call"| FUN_005f7e80_callee
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_004404a0 -->|"call"| FUN_004b5620_callee
    thunk_FUN_01566d50_callee["thunk_FUN_01566d50"]
    FUN_004404a0 -->|"call"| thunk_FUN_01566d50_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_004404a0 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_004404a0 -->|"call"| FUN_005f7470_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_004404a0 -->|"call"| FUN_004ae070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00440d10` | `—` | `0x440d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e02e0` | `—` | `0x5e02e0` | `0x4404e2` | No | No |  |
| `thunk_FUN_015672b0` | `—` | `0x4103a0` | `0x44051b` | No | Yes | FUN_015672b0 |
| `thunk_FUN_01567820` | `—` | `0x4045b0` | `0x440525` | No | Yes | FUN_01567820 |
| `FUN_0040d3f0` | `—` | `0x40d3f0` | `0x440544` | No | No |  |
| `FUN_0043e690` | `—` | `0x43e690` | `0x440552` | No | No |  |
| `thunk_FUN_0156de80` | `—` | `0x44dcd0` | `0x440561` | No | Yes | FUN_0156de80 |
| `FUN_0050ade0` | `—` | `0x50ade0` | `0x44057f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4405aa` | Yes | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x4405c3` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x4405d4` | No | Yes | FUN_0040116d |
| `thunk_FUN_01560930` | `—` | `0x43ecf0` | `0x4405e8` | No | Yes | FUN_01560930 |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x440607` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x44061b` | No | No |  |
| `thunk_FUN_01566d50` | `—` | `0x43e1c0` | `0x440636` | No | Yes | FUN_01566d50 |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x44064c` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x440661` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x44066e` | No | No |  |
| `thunk_FUN_01564090` | `—` | `0x43e410` | `0x4406e4` | No | Yes | FUN_01564090 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4406fd` | No | No |  |
| `FUN_005a8390` | `—` | `0x5a8390` | `0x44070a` | No | No |  |
| `FUN_0050bab0` | `—` | `0x50bab0` | `0x440775` | No | No |  |
| `FUN_005083c0` | `—` | `0x5083c0` | `0x440795` | No | No |  |
| `thunk_FUN_00406b2a` | `—` | `0x6e9d70` | `0x44079d` | No | Yes | FUN_00406b2a |
| `FUN_0044a170` | `—` | `0x44a170` | `0x4407a2` | No | No |  |
| `thunk_FUN_015678a0` | `—` | `0x43ed80` | `0x4407a7` | No | Yes | FUN_015678a0 |
| `FUN_00598180` | `—` | `0x598180` | `0x4407b2` | No | No |  |
| `FUN_006122c0` | `—` | `0x6122c0` | `0x4407b7` | No | No |  |
| `FUN_0043e6d0` | `—` | `0x43e6d0` | `0x4407be` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x4407c5` | No | Yes | FUN_0040ea15 |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x4407cd` | No | No |  |
| `FUN_005616e0` | `—` | `0x5616e0` | `0x4407f4` | No | No |  |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` | `0x440808` | No | No |  |
| `FUN_0043e690` | `—` | `0x43e690` | `0x440816` | No | No |  |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x440820` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x440827` | No | Yes | FUN_0040ea15 |
| `FUN_0043e8b0` | `—` | `0x43e8b0` | `0x440836` | No | No |  |
| `FUN_00598f50` | `—` | `0x598f50` | `0x440840` | No | No |  |
| `thunk_FUN_01562c80` | `—` | `0x407a30` | `0x44084b` | No | Yes | FUN_01562c80 |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x440855` | No | No |  |
| `thunk_FUN_01562c80` | `—` | `0x407a30` | `0x44085c` | No | Yes | FUN_01562c80 |
| `FUN_00561a00` | `—` | `0x561a00` | `0x440864` | No | No |  |
| `thunk_FUN_01566490` | `—` | `0x407a40` | `0x44086b` | No | Yes | FUN_01566490 |
| `FUN_0055ff20` | `—` | `0x55ff20` | `0x440882` | No | No |  |
| `FUN_0055fec0` | `—` | `0x55fec0` | `0x440891` | No | No |  |
| `FUN_007204c0` | `—` | `0x7204c0` | `0x4408aa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4408da` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x440907` | Yes | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x440929` | No | No |  |
| `FUN_0043eaf0` | `—` | `0x43eaf0` | `0x44094c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x440970` | Yes | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x4409a3` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x4409bd` | No | Yes | FUN_0040116d |
| `FUN_00486b00` | `—` | `0x486b00` | `0x4409d3` | No | No |  |
| `thunk_FUN_015623f0` | `—` | `0x49ae30` | `0x4409e9` | No | Yes | FUN_015623f0 |
| `FUN_0049bbe0` | `—` | `0x49bbe0` | `0x4409f5` | No | No |  |
| `FUN_006160a0` | `—` | `0x6160a0` | `0x440a08` | No | No |  |
| `FUN_0046a000` | `—` | `0x46a000` | `0x440a0d` | No | No |  |
| `FUN_0043f1f0` | `—` | `0x43f1f0` | `0x440a21` | No | No |  |
| `FUN_0043e990` | `—` | `0x43e990` | `0x440a29` | No | No |  |
| `thunk_FUN_01560ed0` | `—` | `0x43fd50` | `0x440a60` | No | Yes | FUN_01560ed0 |
| `FUN_00681810` | `—` | `0x681810` | `0x440a73` | No | No |  |
| `FUN_00691250` | `—` | `0x691250` | `0x440a7a` | No | No |  |
| `FUN_0053c500` | `—` | `0x53c500` | `0x440a83` | No | No |  |
| `FUN_0050ade0` | `—` | `0x50ade0` | `0x440a97` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x440abe` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x440acf` | No | Yes | FUN_0040116d |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x440adf` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x440aef` | No | No |  |
| `FUN_004b2190` | `—` | `0x4b2190` | `0x440b0c` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x440b29` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x440b3e` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x440b4f` | No | No |  |
| `thunk_FUN_01569780` | `—` | `0x43e650` | `0x440b56` | No | Yes | FUN_01569780 |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x440b67` | No | No |  |
| `FUN_00588bb0` | `—` | `0x588bb0` | `0x440b6d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 1957 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440f89` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
