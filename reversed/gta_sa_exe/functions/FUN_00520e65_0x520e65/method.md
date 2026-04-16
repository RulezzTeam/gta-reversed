# Function: `FUN_00520e65`

| Property | Value |
| -------- | ----- |
| **Address** | `0x520e65` |
| **Signature** | `undefined FUN_00520e65(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x520e65\n0x520e8e"]
    BB1["Block 1\n0x520e90\n0x520e92"]
    BB2["Block 2\n0x520e98\n0x520e98"]
    BB3["Block 3\n0x520e94\n0x520e96"]
    BB4["Block 4\n0x520e9a\n0x520ea8"]
    BB5["Block 5\n0x520eb8\n0x520eb8"]
    BB6["Block 6\n0x520eaa\n0x520eb6"]
    BB7["Block 7\n0x520ebc\n0x520ec2"]
    BB8["Block 8\n0x520ec4\n0x520ec6"]
    BB9["Block 9\n0x5211f1\n0x5211f7"]
    BB10["Block 10\n0x5211ff\n0x5211ff"]
    BB11["Block 11\n0x5211f9\n0x5211fd"]
    BB12["Block 12\n0x521203\n0x521227"]
    BB13["Block 13\n0x52122d\n0x521235"]
    BB14["Block 14\n0x52132b\n0x521337"]
    BB15["Block 15\n0x52123b\n0x52128b"]
    BB16["Block 16\n0x5212a0\n0x5212b1"]
    BB17["Block 17\n0x52128d\n0x52129e"]
    BB18["Block 18\n0x5212b2\n0x521329"]
    BB19["Block 19\n0x52133d\n0x52134a"]
    BB20["Block 20\n0x52134c\n0x521351"]
    BB21["Block 21\n0x521353\n0x521361"]
    BB22["Block 22\n0x521366\n0x5213b1"]
    BB23["Block 23\n0x5213b7\n0x5213c2"]
    BB24["Block 24\n0x5213c4\n0x5213d2"]
    BB25["Block 25\n0x5213d7\n0x521407"]
    BB26["Block 26\n0x521409\n0x521417"]
    BB27["Block 27\n0x52141c\n0x521447"]
    BB28["Block 28\n0x521469\n0x521484"]
    BB29["Block 29\n0x521449\n0x521467"]
    BB30["Block 30\n0x521487\n0x52149f"]
    BB31["Block 31\n0x5214a1\n0x5214e9"]
    BB32["Block 32\n0x520ecc\n0x520ece"]
    BB33["Block 33\n0x520ed4\n0x520edb"]
    BB34["Block 34\n0x5214ef\n0x5214f8"]
    BB35["Block 35\n0x520ede\n0x520ee3"]
    BB36["Block 36\n0x520eea\n0x520eea"]
    BB37["Block 37\n0x520ee5\n0x520ee8"]
    BB38["Block 38\n0x520eed\n0x520f05"]
    BB39["Block 39\n0x520f13\n0x520f1f"]
    BB40["Block 40\n0x520f21\n0x520f37"]
    BB41["Block 41\n0x520f39\n0x520f40"]
    BB42["Block 42\n0x520f42\n0x520f4a"]
    BB43["Block 43\n0x520f07\n0x520f11"]
    BB44["Block 44\n0x520f50\n0x520f5b"]
    BB45["Block 45\n0x520f5d\n0x520f6b"]
    BB46["Block 46\n0x520f70\n0x521043"]
    BB47["Block 47\n0x52104a\n0x52104a"]
    BB48["Block 48\n0x521045\n0x521048"]
    BB49["Block 49\n0x52104d\n0x52106a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB35
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 22 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x520e65 | 0x520e8e | 0 | 2 |
| 1 | 0x520e90 | 0x520e92 | 1 | 2 |
| 2 | 0x520e98 | 0x520e98 | 2 | 1 |
| 3 | 0x520e94 | 0x520e96 | 1 | 1 |
| 4 | 0x520e9a | 0x520ea8 | 2 | 2 |
| 5 | 0x520eb8 | 0x520eb8 | 1 | 1 |
| 6 | 0x520eaa | 0x520eb6 | 1 | 1 |
| 7 | 0x520ebc | 0x520ec2 | 2 | 2 |
| 8 | 0x520ec4 | 0x520ec6 | 1 | 2 |
| 9 | 0x5211f1 | 0x5211f7 | 1 | 2 |
| 10 | 0x5211ff | 0x5211ff | 1 | 1 |
| 11 | 0x5211f9 | 0x5211fd | 1 | 1 |
| 12 | 0x521203 | 0x521227 | 2 | 2 |
| 13 | 0x52122d | 0x521235 | 1 | 2 |
| 14 | 0x52132b | 0x521337 | 1 | 1 |
| 15 | 0x52123b | 0x52128b | 1 | 2 |
| 16 | 0x5212a0 | 0x5212b1 | 1 | 1 |
| 17 | 0x52128d | 0x52129e | 1 | 1 |
| 18 | 0x5212b2 | 0x521329 | 2 | 1 |
| 19 | 0x52133d | 0x52134a | 3 | 2 |
| 20 | 0x52134c | 0x521351 | 1 | 2 |
| 21 | 0x521353 | 0x521361 | 1 | 1 |
| 22 | 0x521366 | 0x5213b1 | 2 | 1 |
| 23 | 0x5213b7 | 0x5213c2 | 2 | 2 |
| 24 | 0x5213c4 | 0x5213d2 | 1 | 1 |
| 25 | 0x5213d7 | 0x521407 | 2 | 2 |
| 26 | 0x521409 | 0x521417 | 1 | 1 |
| 27 | 0x52141c | 0x521447 | 2 | 2 |
| 28 | 0x521469 | 0x521484 | 1 | 1 |
| 29 | 0x521449 | 0x521467 | 1 | 1 |
| 30 | 0x521487 | 0x52149f | 2 | 2 |
| 31 | 0x5214a1 | 0x5214e9 | 1 | 1 |
| 32 | 0x520ecc | 0x520ece | 1 | 2 |
| 33 | 0x520ed4 | 0x520edb | 1 | 0 |
| 34 | 0x5214ef | 0x5214f8 | 3 | 0 |
| 35 | 0x520ede | 0x520ee3 | 1 | 2 |
| 36 | 0x520eea | 0x520eea | 1 | 1 |
| 37 | 0x520ee5 | 0x520ee8 | 1 | 1 |
| 38 | 0x520eed | 0x520f05 | 2 | 2 |
| 39 | 0x520f13 | 0x520f1f | 1 | 2 |
| 40 | 0x520f21 | 0x520f37 | 1 | 2 |
| 41 | 0x520f39 | 0x520f40 | 1 | 2 |
| 42 | 0x520f42 | 0x520f4a | 1 | 1 |
| 43 | 0x520f07 | 0x520f11 | 1 | 1 |
| 44 | 0x520f50 | 0x520f5b | 5 | 2 |
| 45 | 0x520f5d | 0x520f6b | 1 | 1 |
| 46 | 0x520f70 | 0x521043 | 2 | 2 |
| 47 | 0x52104a | 0x52104a | 1 | 1 |
| 48 | 0x521045 | 0x521048 | 1 | 1 |
| 49 | 0x52104d | 0x52106a | 2 | 2 |
| 50 | 0x521092 | 0x521094 | 1 | 2 |
| 51 | 0x521096 | 0x5210a4 | 1 | 1 |
| 52 | 0x5210a9 | 0x5210b3 | 2 | 1 |
| 53 | 0x52106c | 0x52106e | 1 | 2 |
| 54 | 0x521070 | 0x52107e | 1 | 1 |
| 55 | 0x521083 | 0x521090 | 2 | 1 |
| 56 | 0x5210b5 | 0x5210c6 | 2 | 2 |
| 57 | 0x5210c8 | 0x5210d6 | 1 | 1 |
| 58 | 0x5210db | 0x5210f7 | 2 | 2 |
| 59 | 0x5210f9 | 0x5210ff | 1 | 1 |
| 60 | 0x521103 | 0x521118 | 2 | 2 |
| 61 | 0x521122 | 0x52112d | 1 | 2 |
| 62 | 0x52112f | 0x521131 | 1 | 1 |
| 63 | 0x521137 | 0x521137 | 2 | 1 |
| 64 | 0x52113d | 0x521148 | 2 | 2 |
| 65 | 0x52114a | 0x52114c | 1 | 1 |
| 66 | 0x521152 | 0x521163 | 2 | 2 |
| 67 | 0x52116a | 0x52116a | 1 | 1 |
| 68 | 0x521165 | 0x521168 | 1 | 1 |
| 69 | 0x52116d | 0x5211bb | 2 | 2 |
| 70 | 0x5211dc | 0x5211ee | 1 | 0 |
| 71 | 0x5211bd | 0x5211d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 1 |
| `cVar5` | local | 2 |
| `fStack00000014` | local | 3 |
| `fStack0000001c` | local | 57 |
| `fVar1` | local | 5 |
| `fVar12` | local | 3 |
| `fVar13` | local | 1 |
| `fVar2` | local | 10 |
| `iVar10` | local | 13 |
| `in_CX` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_00000018` | local | 55 |
| `in_stack_00000020` | local | 58 |
| `in_stack_00000024` | local | 58 |
| `in_stack_00000028` | local | 63 |
| `in_stack_0000002c` | local | 54 |
| `in_stack_00000030` | local | 54 |
| `in_stack_00000034` | local | 54 |
| `in_stack_00000038` | local | 55 |
| `in_stack_0000003c` | local | 55 |
| `in_stack_00000040` | local | 56 |
| `in_stack_00000048` | local | 54 |
| `pfVar11` | local | 6 |
| `pfVar6` | local | 6 |
| `puVar7` | local | 4 |
| `uStack00000013` | local | 54 |
| `uVar8` | local | 3 |
| `uVar9` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x509ca0, 8) |
| call_arg | callee: (ram, 0x72dd40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x50cde0, 8) |
| call_arg | callee: (ram, 0x520190, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x509ce0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00520e65["FUN_00520e65"]
    FUN_004012b0_caller["FUN_004012b0"]
    FUN_004012b0_caller --> FUN_00520e65
    FUN_00509ca0_callee["FUN_00509ca0"]
    FUN_00520e65 -->|"call"| FUN_00509ca0_callee
    FUN_0072dd40_callee["FUN_0072dd40"]
    FUN_00520e65 -->|"call"| FUN_0072dd40_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520e65 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520e65 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00520e65 -->|"call"| FUN_0059c910_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00520e65 -->|"call"| FUN_0053cc70_callee
    None_callee[""]
    FUN_00520e65 -->|"call"| None_callee
    None_callee[""]
    FUN_00520e65 -->|"call"| None_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00520e65 -->|"call"| FUN_00535300_callee
    FUN_0050cde0_callee["FUN_0050cde0"]
    FUN_00520e65 -->|"call"| FUN_0050cde0_callee
    FUN_00520190_callee["FUN_00520190"]
    FUN_00520e65 -->|"call"| FUN_00520190_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520e65 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520e65 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520e65 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520e65 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520e65 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520e65 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004012b0` | `—` | `0x4012b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00509ca0` | `—` | `0x509ca0` | `0x520f30` | No | No |  |
| `FUN_0072dd40` | `—` | `0x72dd40` | `0x520f39` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x520f5f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x520f6b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x520f8e` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x520f9d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x520fbf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x520fcc` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x520fdc` | No | No |  |
| `FUN_0050cde0` | `—` | `0x50cde0` | `0x521022` | No | No |  |
| `FUN_00520190` | `—` | `0x520190` | `0x52102d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x521072` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x52107e` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x521098` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5210a4` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5210ca` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5210d6` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x5211cb` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x5211e0` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x521210` | No | No |  |
| `FUN_005df910` | `—` | `0x5df910` | `0x521255` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x52125c` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x521263` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x52126a` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x52127a` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x52128d` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5212a0` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5212b2` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5212bf` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5212ca` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x521355` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x521361` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5213c6` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5213d2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5213f7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x52140b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x521417` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52143c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x521450` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x521470` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52148c` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x521497` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4012b6` | FUN_004012b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
