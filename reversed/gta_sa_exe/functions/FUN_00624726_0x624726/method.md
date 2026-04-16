# Function: `FUN_00624726`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624726` |
| **Signature** | `undefined FUN_00624726(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x624726\n0x624726"]
    BB1["Block 1\n0x624728\n0x624728"]
    BB2["Block 2\n0x62472d\n0x624732"]
    BB3["Block 3\n0x624734\n0x624736"]
    BB4["Block 4\n0x624738\n0x62473c"]
    BB5["Block 5\n0x62473e\n0x62473e"]
    BB6["Block 6\n0x624743\n0x62475a"]
    BB7["Block 7\n0x62475c\n0x62475e"]
    BB8["Block 8\n0x624760\n0x624764"]
    BB9["Block 9\n0x62476a\n0x62476d"]
    BB10["Block 10\n0x624773\n0x624778"]
    BB11["Block 11\n0x62477e\n0x624783"]
    BB12["Block 12\n0x624789\n0x62478b"]
    BB13["Block 13\n0x624831\n0x62483c"]
    BB14["Block 14\n0x62483e\n0x624841"]
    BB15["Block 15\n0x624843\n0x624843"]
    BB16["Block 16\n0x624847\n0x62484c"]
    BB17["Block 17\n0x62484e\n0x624858"]
    BB18["Block 18\n0x62485a\n0x62485f"]
    BB19["Block 19\n0x624861\n0x624867"]
    BB20["Block 20\n0x624869\n0x624875"]
    BB21["Block 21\n0x624878\n0x62487b"]
    BB22["Block 22\n0x62487d\n0x624882"]
    BB23["Block 23\n0x624884\n0x62488d"]
    BB24["Block 24\n0x62488f\n0x624899"]
    BB25["Block 25\n0x62489b\n0x62489b"]
    BB26["Block 26\n0x62489f\n0x6248ab"]
    BB27["Block 27\n0x6248ae\n0x6248ae"]
    BB28["Block 28\n0x624791\n0x6247a1"]
    BB29["Block 29\n0x6247aa\n0x6247ad"]
    BB30["Block 30\n0x6247af\n0x6247af"]
    BB31["Block 31\n0x6247a3\n0x6247a8"]
    BB32["Block 32\n0x6247b4\n0x6247c2"]
    BB33["Block 33\n0x6247c4\n0x6247c7"]
    BB34["Block 34\n0x6247cc\n0x6247d4"]
    BB35["Block 35\n0x6247d6\n0x6247e4"]
    BB36["Block 36\n0x6247e6\n0x6247fb"]
    BB37["Block 37\n0x624801\n0x62480a"]
    BB38["Block 38\n0x6247fd\n0x6247ff"]
    BB39["Block 39\n0x62480c\n0x62480f"]
    BB40["Block 40\n0x6248b2\n0x6248b2"]
    BB41["Block 41\n0x62481a\n0x624823"]
    BB42["Block 42\n0x624829\n0x62482c"]
    BB43["Block 43\n0x6248b4\n0x6248ba"]
    BB44["Block 44\n0x6248c0\n0x6248e0"]
    BB45["Block 45\n0x6248e2\n0x6248e7"]
    BB46["Block 46\n0x6248ed\n0x6248f4"]
    BB47["Block 47\n0x6248fa\n0x624903"]
    BB48["Block 48\n0x62490a\n0x62490a"]
    BB49["Block 49\n0x624905\n0x624908"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB43
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB43
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB40
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB43
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB41
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB41
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 26 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624726 | 0x624726 | 0 | 2 |
| 1 | 0x624728 | 0x624728 | 1 | 1 |
| 2 | 0x62472d | 0x624732 | 2 | 2 |
| 3 | 0x624734 | 0x624736 | 1 | 2 |
| 4 | 0x624738 | 0x62473c | 1 | 2 |
| 5 | 0x62473e | 0x62473e | 3 | 1 |
| 6 | 0x624743 | 0x62475a | 2 | 2 |
| 7 | 0x62475c | 0x62475e | 1 | 2 |
| 8 | 0x624760 | 0x624764 | 1 | 1 |
| 9 | 0x62476a | 0x62476d | 3 | 2 |
| 10 | 0x624773 | 0x624778 | 1 | 2 |
| 11 | 0x62477e | 0x624783 | 1 | 2 |
| 12 | 0x624789 | 0x62478b | 1 | 2 |
| 13 | 0x624831 | 0x62483c | 3 | 2 |
| 14 | 0x62483e | 0x624841 | 1 | 2 |
| 15 | 0x624843 | 0x624843 | 1 | 1 |
| 16 | 0x624847 | 0x62484c | 2 | 1 |
| 17 | 0x62484e | 0x624858 | 1 | 2 |
| 18 | 0x62485a | 0x62485f | 1 | 2 |
| 19 | 0x624861 | 0x624867 | 1 | 2 |
| 20 | 0x624869 | 0x624875 | 1 | 0 |
| 21 | 0x624878 | 0x62487b | 2 | 2 |
| 22 | 0x62487d | 0x624882 | 1 | 2 |
| 23 | 0x624884 | 0x62488d | 1 | 2 |
| 24 | 0x62488f | 0x624899 | 1 | 2 |
| 25 | 0x62489b | 0x62489b | 2 | 1 |
| 26 | 0x62489f | 0x6248ab | 4 | 0 |
| 27 | 0x6248ae | 0x6248ae | 1 | 1 |
| 28 | 0x624791 | 0x6247a1 | 1 | 2 |
| 29 | 0x6247aa | 0x6247ad | 1 | 2 |
| 30 | 0x6247af | 0x6247af | 1 | 1 |
| 31 | 0x6247a3 | 0x6247a8 | 1 | 1 |
| 32 | 0x6247b4 | 0x6247c2 | 3 | 2 |
| 33 | 0x6247c4 | 0x6247c7 | 1 | 1 |
| 34 | 0x6247cc | 0x6247d4 | 1 | 2 |
| 35 | 0x6247d6 | 0x6247e4 | 1 | 2 |
| 36 | 0x6247e6 | 0x6247fb | 1 | 2 |
| 37 | 0x624801 | 0x62480a | 1 | 1 |
| 38 | 0x6247fd | 0x6247ff | 1 | 1 |
| 39 | 0x62480c | 0x62480f | 2 | 2 |
| 40 | 0x6248b2 | 0x6248b2 | 2 | 1 |
| 41 | 0x62481a | 0x624823 | 2 | 2 |
| 42 | 0x624829 | 0x62482c | 1 | 1 |
| 43 | 0x6248b4 | 0x6248ba | 7 | 2 |
| 44 | 0x6248c0 | 0x6248e0 | 1 | 1 |
| 45 | 0x6248e2 | 0x6248e7 | 2 | 2 |
| 46 | 0x6248ed | 0x6248f4 | 1 | 2 |
| 47 | 0x6248fa | 0x624903 | 1 | 2 |
| 48 | 0x62490a | 0x62490a | 1 | 1 |
| 49 | 0x624905 | 0x624908 | 1 | 1 |
| 50 | 0x62490d | 0x624915 | 2 | 2 |
| 51 | 0x62491c | 0x62491c | 1 | 1 |
| 52 | 0x624917 | 0x62491a | 1 | 1 |
| 53 | 0x62491f | 0x624958 | 2 | 2 |
| 54 | 0x62495e | 0x624960 | 1 | 2 |
| 55 | 0x624967 | 0x62496b | 1 | 1 |
| 56 | 0x624962 | 0x624965 | 1 | 1 |
| 57 | 0x62496e | 0x624973 | 2 | 2 |
| 58 | 0x62497a | 0x62497a | 1 | 1 |
| 59 | 0x624975 | 0x624978 | 1 | 1 |
| 60 | 0x62497d | 0x624985 | 2 | 2 |
| 61 | 0x62498c | 0x624990 | 1 | 1 |
| 62 | 0x624987 | 0x62498a | 1 | 1 |
| 63 | 0x624993 | 0x624998 | 2 | 2 |
| 64 | 0x62499f | 0x62499f | 1 | 1 |
| 65 | 0x62499a | 0x62499d | 1 | 1 |
| 66 | 0x6249a2 | 0x6249c3 | 2 | 2 |
| 67 | 0x6249cd | 0x6249d8 | 1 | 2 |
| 68 | 0x6249da | 0x6249da | 1 | 1 |
| 69 | 0x6249c5 | 0x6249cb | 1 | 1 |
| 70 | 0x6249e0 | 0x6249eb | 3 | 2 |
| 71 | 0x6249ed | 0x6249f5 | 1 | 1 |
| 72 | 0x6249fb | 0x6249ff | 5 | 2 |
| 73 | 0x624a05 | 0x624a17 | 1 | 2 |
| 74 | 0x624a19 | 0x624a2e | 1 | 0 |
| 75 | 0x624a34 | 0x624a3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `cVar3` | local | 4 |
| `fStack00000014` | local | 4 |
| `fStack00000018` | local | 4 |
| `fVar13` | local | 4 |
| `fVar14` | local | 1 |
| `iVar1` | local | 1 |
| `iVar10` | local | 3 |
| `iVar12` | local | 3 |
| `iVar2` | local | 1 |
| `iVar6` | local | 3 |
| `iVar9` | local | 2 |
| `in_ZF` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `pfVar5` | local | 6 |
| `pfVar7` | local | 6 |
| `sVar11` | local | 4 |
| `uVar4` | local | 1 |
| `unaff_BP` | local | 12 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (ram, 0x61d6f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61d6f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00624726["FUN_00624726"]
    FUN_0040377e_caller["FUN_0040377e"]
    FUN_0040377e_caller --> FUN_00624726
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00624726 -->|"call"| FUN_005dec00_callee
    FUN_0061d6f0_callee["FUN_0061d6f0"]
    FUN_00624726 -->|"call"| FUN_0061d6f0_callee
    FUN_0061d6f0_callee["FUN_0061d6f0"]
    FUN_00624726 -->|"call"| FUN_0061d6f0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00624726 -->|"call"| FUN_005e0170_callee
    None_callee[""]
    FUN_00624726 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040377e` | `—` | `0x40377e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x624797` | No | No |  |
| `FUN_0061d6f0` | `—` | `0x61d6f0` | `0x6247bb` | No | No |  |
| `FUN_0061d6f0` | `—` | `0x61d6f0` | `0x624851` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x6248ed` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6249ae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403783` | FUN_0040377e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x62472d` | FUN_00624726 | FUN_00624726 | — | CONDITIONAL_JUMP | No | Yes |
