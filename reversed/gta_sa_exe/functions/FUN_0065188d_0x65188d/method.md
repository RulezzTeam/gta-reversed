# Function: `FUN_0065188d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65188d` |
| **Signature** | `undefined FUN_0065188d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x65188d\n0x65188f"]
    BB1["Block 1\n0x6518a9\n0x6518b7"]
    BB2["Block 2\n0x651891\n0x65189d"]
    BB3["Block 3\n0x6518a4\n0x6518a7"]
    BB4["Block 4\n0x65189f\n0x6518a2"]
    BB5["Block 5\n0x6518bc\n0x6518e3"]
    BB6["Block 6\n0x6518e5\n0x6518e8"]
    BB7["Block 7\n0x6518ea\n0x65190d"]
    BB8["Block 8\n0x651911\n0x651917"]
    BB9["Block 9\n0x651a1b\n0x651a22"]
    BB10["Block 10\n0x651a24\n0x651a2d"]
    BB11["Block 11\n0x651a2f\n0x651a39"]
    BB12["Block 12\n0x65191d\n0x651922"]
    BB13["Block 13\n0x651944\n0x6519a8"]
    BB14["Block 14\n0x6519b0\n0x6519f9"]
    BB15["Block 15\n0x651a3d\n0x651a4a"]
    BB16["Block 16\n0x651a4c\n0x651a4f"]
    BB17["Block 17\n0x651a55\n0x651a64"]
    BB18["Block 18\n0x651a66\n0x651a66"]
    BB19["Block 19\n0x651a69\n0x651a8c"]
    BB20["Block 20\n0x651ac7\n0x651ad3"]
    BB21["Block 21\n0x651ad5\n0x651ad5"]
    BB22["Block 22\n0x651ad8\n0x651adf"]
    BB23["Block 23\n0x651a8e\n0x651ac5"]
    BB24["Block 24\n0x651ae8\n0x651af4"]
    BB25["Block 25\n0x651bd1\n0x651bd6"]
    BB26["Block 26\n0x651afa\n0x651b01"]
    BB27["Block 27\n0x651b07\n0x651b09"]
    BB28["Block 28\n0x651b0f\n0x651b17"]
    BB29["Block 29\n0x651bd8\n0x651bdf"]
    BB30["Block 30\n0x651b1d\n0x651b21"]
    BB31["Block 31\n0x651b23\n0x651b27"]
    BB32["Block 32\n0x651b29\n0x651b2d"]
    BB33["Block 33\n0x651b2f\n0x651b33"]
    BB34["Block 34\n0x651b93\n0x651b9d"]
    BB35["Block 35\n0x651b35\n0x651b39"]
    BB36["Block 36\n0x651b3b\n0x651b3f"]
    BB37["Block 37\n0x651b41\n0x651b45"]
    BB38["Block 38\n0x651b47\n0x651b4b"]
    BB39["Block 39\n0x651b57\n0x651b75"]
    BB40["Block 40\n0x651b81\n0x651b91"]
    BB41["Block 41\n0x651b77\n0x651b7f"]
    BB42["Block 42\n0x651b4d\n0x651b55"]
    BB43["Block 43\n0x651ba1\n0x651ba9"]
    BB44["Block 44\n0x651bab\n0x651bab"]
    BB45["Block 45\n0x651bae\n0x651bcf"]
    BB46["Block 46\n0x651be3\n0x651be6"]
    BB47["Block 47\n0x651bea\n0x651bf9"]
    BB48["Block 48\n0x651d09\n0x651d0f"]
    BB49["Block 49\n0x651bff\n0x651c2d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB47
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB46
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB43
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 33 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65188d | 0x65188f | 0 | 2 |
| 1 | 0x6518a9 | 0x6518b7 | 1 | 1 |
| 2 | 0x651891 | 0x65189d | 1 | 2 |
| 3 | 0x6518a4 | 0x6518a7 | 1 | 1 |
| 4 | 0x65189f | 0x6518a2 | 1 | 1 |
| 5 | 0x6518bc | 0x6518e3 | 3 | 2 |
| 6 | 0x6518e5 | 0x6518e8 | 1 | 2 |
| 7 | 0x6518ea | 0x65190d | 1 | 1 |
| 8 | 0x651911 | 0x651917 | 3 | 2 |
| 9 | 0x651a1b | 0x651a22 | 1 | 2 |
| 10 | 0x651a24 | 0x651a2d | 1 | 2 |
| 11 | 0x651a2f | 0x651a39 | 1 | 1 |
| 12 | 0x65191d | 0x651922 | 1 | 2 |
| 13 | 0x651944 | 0x6519a8 | 1 | 1 |
| 14 | 0x6519b0 | 0x6519f9 | 2 | 1 |
| 15 | 0x651a3d | 0x651a4a | 4 | 2 |
| 16 | 0x651a4c | 0x651a4f | 1 | 2 |
| 17 | 0x651a55 | 0x651a64 | 2 | 2 |
| 18 | 0x651a66 | 0x651a66 | 1 | 1 |
| 19 | 0x651a69 | 0x651a8c | 2 | 2 |
| 20 | 0x651ac7 | 0x651ad3 | 1 | 2 |
| 21 | 0x651ad5 | 0x651ad5 | 1 | 1 |
| 22 | 0x651ad8 | 0x651adf | 2 | 1 |
| 23 | 0x651a8e | 0x651ac5 | 1 | 1 |
| 24 | 0x651ae8 | 0x651af4 | 3 | 2 |
| 25 | 0x651bd1 | 0x651bd6 | 1 | 2 |
| 26 | 0x651afa | 0x651b01 | 1 | 2 |
| 27 | 0x651b07 | 0x651b09 | 1 | 2 |
| 28 | 0x651b0f | 0x651b17 | 1 | 2 |
| 29 | 0x651bd8 | 0x651bdf | 4 | 1 |
| 30 | 0x651b1d | 0x651b21 | 1 | 2 |
| 31 | 0x651b23 | 0x651b27 | 1 | 2 |
| 32 | 0x651b29 | 0x651b2d | 1 | 2 |
| 33 | 0x651b2f | 0x651b33 | 1 | 2 |
| 34 | 0x651b93 | 0x651b9d | 4 | 1 |
| 35 | 0x651b35 | 0x651b39 | 1 | 2 |
| 36 | 0x651b3b | 0x651b3f | 1 | 2 |
| 37 | 0x651b41 | 0x651b45 | 1 | 2 |
| 38 | 0x651b47 | 0x651b4b | 1 | 2 |
| 39 | 0x651b57 | 0x651b75 | 4 | 2 |
| 40 | 0x651b81 | 0x651b91 | 1 | 1 |
| 41 | 0x651b77 | 0x651b7f | 1 | 1 |
| 42 | 0x651b4d | 0x651b55 | 1 | 1 |
| 43 | 0x651ba1 | 0x651ba9 | 4 | 2 |
| 44 | 0x651bab | 0x651bab | 1 | 1 |
| 45 | 0x651bae | 0x651bcf | 2 | 1 |
| 46 | 0x651be3 | 0x651be6 | 2 | 1 |
| 47 | 0x651bea | 0x651bf9 | 2 | 2 |
| 48 | 0x651d09 | 0x651d0f | 1 | 1 |
| 49 | 0x651bff | 0x651c2d | 1 | 2 |
| 50 | 0x651c2f | 0x651c2f | 1 | 1 |
| 51 | 0x651c35 | 0x651c46 | 2 | 2 |
| 52 | 0x651c48 | 0x651c4e | 1 | 1 |
| 53 | 0x651c55 | 0x651cbe | 2 | 2 |
| 54 | 0x651cca | 0x651cdb | 1 | 2 |
| 55 | 0x651cdd | 0x651cdf | 1 | 1 |
| 56 | 0x651cc0 | 0x651cc8 | 1 | 1 |
| 57 | 0x651ce7 | 0x651d07 | 3 | 1 |
| 58 | 0x651d15 | 0x651d17 | 2 | 2 |
| 59 | 0x651d1d | 0x651d25 | 1 | 2 |
| 60 | 0x651d27 | 0x651d2b | 1 | 2 |
| 61 | 0x651d2d | 0x651d31 | 1 | 2 |
| 62 | 0x651d33 | 0x651d37 | 1 | 2 |
| 63 | 0x651d39 | 0x651d3d | 1 | 2 |
| 64 | 0x651d43 | 0x651d62 | 5 | 2 |
| 65 | 0x651d64 | 0x651dae | 1 | 1 |
| 66 | 0x651db3 | 0x6521cb | 2 | 1 |
| 67 | 0x6521d0 | 0x6521d4 | 1 | 2 |
| 68 | 0x6521d6 | 0x6521da | 1 | 2 |
| 69 | 0x6521dc | 0x6521e0 | 1 | 2 |
| 70 | 0x6521e2 | 0x6521e6 | 1 | 2 |
| 71 | 0x6521e8 | 0x6521ec | 1 | 2 |
| 72 | 0x6521f2 | 0x65263b | 5 | 1 |
| 73 | 0x652640 | 0x65264f | 2 | 2 |
| 74 | 0x652655 | 0x65265b | 1 | 2 |
| 75 | 0x652661 | 0x652668 | 1 | 2 |
| 76 | 0x65266e | 0x652675 | 1 | 2 |
| 77 | 0x652746 | 0x65274b | 4 | 2 |
| 78 | 0x65276a | 0x65277c | 1 | 1 |
| 79 | 0x65274d | 0x652768 | 1 | 1 |
| 80 | 0x65277f | 0x65278c | 2 | 1 |
| 81 | 0x65267b | 0x652744 | 1 | 1 |
| 82 | 0x652791 | 0x6527ab | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack00000018` | local | 6 |
| `fStack00000040` | local | 3 |
| `fStack00000044` | local | 3 |
| `fStack00000048` | local | 8 |
| `fStack00000054` | local | 5 |
| `fVar10` | local | 4 |
| `fVar3` | local | 3 |
| `fVar9` | local | 8 |
| `iVar2` | local | 1 |
| `iVar6` | local | 7 |
| `in_EAX` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_0000003c` | local | 1 |
| `in_stack_00000058` | local | 1 |
| `in_stack_0000029c` | local | 1 |
| `in_stack_000002ac` | local | 1 |
| `pfVar5` | local | 4 |
| `piVar8` | local | 3 |
| `sVar1` | local | 2 |
| `uVar7` | local | 5 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x650a80, 8) |
| call_arg | callee: (ram, 0x650a80, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x616920, 8) |
| call_arg | callee: (ram, 0x6d1d90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59b8b0, 8) |
| call_arg | callee: (ram, 0x7eb5c0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x59b8b0, 8) |
| call_arg | callee: (ram, 0x7eb5c0, 8) |
| call_arg | callee: (ram, 0x7ec220, 8) |
| call_arg | callee: (ram, 0x59ad20, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0065188d["FUN_0065188d"]
    FUN_00406b07_caller["FUN_00406b07"]
    FUN_00406b07_caller --> FUN_0065188d
    FUN_00650a80_callee["FUN_00650a80"]
    FUN_0065188d -->|"call"| FUN_00650a80_callee
    FUN_00650a80_callee["FUN_00650a80"]
    FUN_0065188d -->|"call"| FUN_00650a80_callee
    None_callee[""]
    FUN_0065188d -->|"call"| None_callee
    None_callee[""]
    FUN_0065188d -->|"call"| None_callee
    None_callee[""]
    FUN_0065188d --->|"indirect"| None_callee
    FUN_00616920_callee["FUN_00616920"]
    FUN_0065188d -->|"call"| FUN_00616920_callee
    FUN_006d1d90_callee["FUN_006d1d90"]
    FUN_0065188d -->|"call"| FUN_006d1d90_callee
    None_callee[""]
    FUN_0065188d --->|"indirect"| None_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_0065188d -->|"call"| FUN_0053cb50_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_0065188d -->|"call"| FUN_0059bcf0_callee
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_0065188d -->|"call"| FUN_0059b0e0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_0065188d -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0065188d -->|"call"| FUN_0059acd0_callee
    FUN_0059b8b0_callee["FUN_0059b8b0"]
    FUN_0065188d -->|"call"| FUN_0059b8b0_callee
    FUN_007eb5c0_callee["FUN_007eb5c0"]
    FUN_0065188d -->|"call"| FUN_007eb5c0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_0065188d -->|"call"| FUN_0059bcf0_callee
    FUN_0059b8b0_callee["FUN_0059b8b0"]
    FUN_0065188d -->|"call"| FUN_0059b8b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406b07` | `—` | `0x406b07` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00650a80` | `—` | `0x650a80` | `0x6518b7` | No | No |  |
| `FUN_00650a80` | `—` | `0x650a80` | `0x6518f8` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x65194a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x651954` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6519b4` | Yes | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x6519de` | No | No |  |
| `FUN_006d1d90` | `—` | `0x6d1d90` | `0x651a26` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x651bb2` | Yes | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x651c06` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x651d4e` | No | No |  |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x651d86` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x651d9a` | No | Yes | FUN_0156ff00 |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x651dae` | No | No |  |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x651dc2` | No | No |  |
| `FUN_007eb5c0` | `—` | `0x7eb5c0` | `0x651dd4` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x651de7` | No | No |  |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x651e03` | No | No |  |
| `FUN_007eb5c0` | `—` | `0x7eb5c0` | `0x651e15` | No | No |  |
| `FUN_007ec220` | `—` | `0x7ec220` | `0x651e42` | No | No |  |
| `FUN_0059ad20` | `—` | `0x59ad20` | `0x652157` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x652187` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x65219b` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6521af` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6521c6` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x6521fd` | No | No |  |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x65221d` | No | No |  |
| `FUN_007eb5c0` | `—` | `0x7eb5c0` | `0x65222f` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x652249` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x65226a` | No | No |  |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x65227e` | No | No |  |
| `FUN_007eb5c0` | `—` | `0x7eb5c0` | `0x652290` | No | No |  |
| `FUN_007ec220` | `—` | `0x7ec220` | `0x6522bd` | No | No |  |
| `FUN_0059ad20` | `—` | `0x59ad20` | `0x6525c8` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x6525f8` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x65260c` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x65261f` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x652636` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x652686` | No | No |  |
| `FUN_0064fc10` | `—` | `0x64fc10` | `0x6526a1` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6526cc` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x652728` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x65273f` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x65278c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406b0c` | FUN_00406b07 | — | UNCONDITIONAL_CALL | Yes | Yes |
