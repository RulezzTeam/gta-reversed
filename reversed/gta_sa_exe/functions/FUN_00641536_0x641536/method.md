# Function: `FUN_00641536`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641536` |
| **Signature** | `undefined FUN_00641536(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x641536\n0x641551"]
    BB1["Block 1\n0x64186a\n0x64186f"]
    BB2["Block 2\n0x641996\n0x64199b"]
    BB3["Block 3\n0x64199d\n0x6419b5"]
    BB4["Block 4\n0x6419b7\n0x6419d7"]
    BB5["Block 5\n0x641875\n0x641875"]
    BB6["Block 6\n0x641955\n0x64196d"]
    BB7["Block 7\n0x64196f\n0x641993"]
    BB8["Block 8\n0x64187b\n0x641880"]
    BB9["Block 9\n0x641912\n0x64192a"]
    BB10["Block 10\n0x641930\n0x641952"]
    BB11["Block 11\n0x641886\n0x641887"]
    BB12["Block 12\n0x6418cf\n0x6418e7"]
    BB13["Block 13\n0x6418ed\n0x64190f"]
    BB14["Block 14\n0x641889\n0x64188a"]
    BB15["Block 15\n0x641890\n0x6418a8"]
    BB16["Block 16\n0x6418ae\n0x6418cc"]
    BB17["Block 17\n0x641557\n0x641557"]
    BB18["Block 18\n0x641829\n0x641841"]
    BB19["Block 19\n0x641847\n0x641867"]
    BB20["Block 20\n0x64155d\n0x641562"]
    BB21["Block 21\n0x641679\n0x64167e"]
    BB22["Block 22\n0x6417ea\n0x641802"]
    BB23["Block 23\n0x641808\n0x641826"]
    BB24["Block 24\n0x641684\n0x641687"]
    BB25["Block 25\n0x6417a7\n0x6417bf"]
    BB26["Block 26\n0x6417c5\n0x6417e7"]
    BB27["Block 27\n0x64168d\n0x641690"]
    BB28["Block 28\n0x641696\n0x64169b"]
    BB29["Block 29\n0x6416da\n0x6416df"]
    BB30["Block 30\n0x64176a\n0x641782"]
    BB31["Block 31\n0x641788\n0x6417a4"]
    BB32["Block 32\n0x6416e5\n0x6416f2"]
    BB33["Block 33\n0x64172f\n0x641745"]
    BB34["Block 34\n0x64174b\n0x641767"]
    BB35["Block 35\n0x6416f4\n0x64170a"]
    BB36["Block 36\n0x641710\n0x64172c"]
    BB37["Block 37\n0x64169d\n0x6416b5"]
    BB38["Block 38\n0x6416bb\n0x6416d7"]
    BB39["Block 39\n0x641568\n0x641568"]
    BB40["Block 40\n0x64163c\n0x641654"]
    BB41["Block 41\n0x64165a\n0x641676"]
    BB42["Block 42\n0x64156e\n0x641573"]
    BB43["Block 43\n0x641603\n0x64161b"]
    BB44["Block 44\n0x641621\n0x641639"]
    BB45["Block 45\n0x641579\n0x64157c"]
    BB46["Block 46\n0x6415cc\n0x6415e4"]
    BB47["Block 47\n0x6415ea\n0x641600"]
    BB48["Block 48\n0x64157e\n0x641581"]
    BB49["Block 49\n0x641587\n0x64159f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB39
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641536 | 0x641551 | 0 | 2 |
| 1 | 0x64186a | 0x64186f | 1 | 2 |
| 2 | 0x641996 | 0x64199b | 1 | 2 |
| 3 | 0x64199d | 0x6419b5 | 1 | 2 |
| 4 | 0x6419b7 | 0x6419d7 | 1 | 0 |
| 5 | 0x641875 | 0x641875 | 1 | 2 |
| 6 | 0x641955 | 0x64196d | 1 | 2 |
| 7 | 0x64196f | 0x641993 | 1 | 0 |
| 8 | 0x64187b | 0x641880 | 1 | 2 |
| 9 | 0x641912 | 0x64192a | 1 | 2 |
| 10 | 0x641930 | 0x641952 | 1 | 0 |
| 11 | 0x641886 | 0x641887 | 1 | 2 |
| 12 | 0x6418cf | 0x6418e7 | 1 | 2 |
| 13 | 0x6418ed | 0x64190f | 1 | 0 |
| 14 | 0x641889 | 0x64188a | 1 | 2 |
| 15 | 0x641890 | 0x6418a8 | 1 | 2 |
| 16 | 0x6418ae | 0x6418cc | 1 | 0 |
| 17 | 0x641557 | 0x641557 | 1 | 2 |
| 18 | 0x641829 | 0x641841 | 1 | 2 |
| 19 | 0x641847 | 0x641867 | 1 | 0 |
| 20 | 0x64155d | 0x641562 | 1 | 2 |
| 21 | 0x641679 | 0x64167e | 1 | 2 |
| 22 | 0x6417ea | 0x641802 | 1 | 2 |
| 23 | 0x641808 | 0x641826 | 1 | 0 |
| 24 | 0x641684 | 0x641687 | 1 | 2 |
| 25 | 0x6417a7 | 0x6417bf | 1 | 2 |
| 26 | 0x6417c5 | 0x6417e7 | 1 | 0 |
| 27 | 0x64168d | 0x641690 | 1 | 2 |
| 28 | 0x641696 | 0x64169b | 1 | 2 |
| 29 | 0x6416da | 0x6416df | 1 | 2 |
| 30 | 0x64176a | 0x641782 | 1 | 2 |
| 31 | 0x641788 | 0x6417a4 | 1 | 0 |
| 32 | 0x6416e5 | 0x6416f2 | 1 | 2 |
| 33 | 0x64172f | 0x641745 | 1 | 2 |
| 34 | 0x64174b | 0x641767 | 1 | 0 |
| 35 | 0x6416f4 | 0x64170a | 1 | 2 |
| 36 | 0x641710 | 0x64172c | 1 | 0 |
| 37 | 0x64169d | 0x6416b5 | 1 | 2 |
| 38 | 0x6416bb | 0x6416d7 | 1 | 0 |
| 39 | 0x641568 | 0x641568 | 1 | 2 |
| 40 | 0x64163c | 0x641654 | 1 | 2 |
| 41 | 0x64165a | 0x641676 | 1 | 0 |
| 42 | 0x64156e | 0x641573 | 1 | 2 |
| 43 | 0x641603 | 0x64161b | 1 | 2 |
| 44 | 0x641621 | 0x641639 | 1 | 0 |
| 45 | 0x641579 | 0x64157c | 1 | 2 |
| 46 | 0x6415cc | 0x6415e4 | 1 | 2 |
| 47 | 0x6415ea | 0x641600 | 1 | 0 |
| 48 | 0x64157e | 0x641581 | 1 | 2 |
| 49 | 0x641587 | 0x64159f | 1 | 2 |
| 50 | 0x6419da | 0x6419eb | 20 | 0 |
| 51 | 0x6415a5 | 0x6415c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 16 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 34 |
| `pvStack_c` | local | 33 |
| `pvVar4` | local | 4 |
| `uStack_4` | local | 50 |
| `uVar3` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62fa00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x678130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bb60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6464f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5ff940, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00641536["FUN_00641536"]
    FUN_0040181e_caller["FUN_0040181e"]
    FUN_0040181e_caller --> FUN_00641536
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00641536 -->|"call"| FUN_0061a5a0_callee
    FUN_0062fa00_callee["FUN_0062fa00"]
    FUN_00641536 -->|"call"| FUN_0062fa00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00641536 -->|"call"| FUN_0061a5a0_callee
    FUN_00678130_callee["FUN_00678130"]
    FUN_00641536 -->|"call"| FUN_00678130_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00641536 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00641536 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00641536 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bb60_callee["FUN_0063bb60"]
    FUN_00641536 -->|"call"| FUN_0063bb60_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00641536 -->|"call"| FUN_0061a5a0_callee
    FUN_00646990_callee["FUN_00646990"]
    FUN_00641536 -->|"call"| FUN_00646990_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00641536 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00641536 -->|"call"| FUN_0061a5a0_callee
    FUN_00646990_callee["FUN_00646990"]
    FUN_00641536 -->|"call"| FUN_00646990_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00641536 -->|"call"| FUN_0061a5a0_callee
    FUN_00646990_callee["FUN_00646990"]
    FUN_00641536 -->|"call"| FUN_00646990_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00641536 -->|"call"| FUN_0061a5a0_callee
    FUN_00646990_callee["FUN_00646990"]
    FUN_00641536 -->|"call"| FUN_00646990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040181e` | `—` | `0x40181e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x641589` | No | No |  |
| `FUN_0062fa00` | `—` | `0x62fa00` | `0x6415b5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6415ce` | No | No |  |
| `FUN_00678130` | `—` | `0x678130` | `0x6415ec` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x641605` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x641625` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64163e` | No | No |  |
| `FUN_0063bb60` | `—` | `0x63bb60` | `0x641662` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64169f` | No | No |  |
| `FUN_00646990` | `—` | `0x646990` | `0x6416c3` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6416e9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6416f4` | No | No |  |
| `FUN_00646990` | `—` | `0x646990` | `0x641718` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64172f` | No | No |  |
| `FUN_00646990` | `—` | `0x646990` | `0x641753` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64176c` | No | No |  |
| `FUN_00646990` | `—` | `0x646990` | `0x641790` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6417a9` | No | No |  |
| `FUN_006464f0` | `—` | `0x6464f0` | `0x6417d3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6417ec` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x641812` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64182b` | No | No |  |
| `FUN_00646b70` | `—` | `0x646b70` | `0x641853` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x641892` | No | No |  |
| `FUN_00647710` | `—` | `0x647710` | `0x6418b8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6418d1` | No | No |  |
| `FUN_0064be40` | `—` | `0x64be40` | `0x6418fb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x641914` | No | No |  |
| `FUN_006471d0` | `—` | `0x6471d0` | `0x64193e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x641957` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x64197f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64199f` | No | No |  |
| `FUN_00648490` | `—` | `0x648490` | `0x6419c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401824` | FUN_0040181e | — | UNCONDITIONAL_CALL | Yes | Yes |
