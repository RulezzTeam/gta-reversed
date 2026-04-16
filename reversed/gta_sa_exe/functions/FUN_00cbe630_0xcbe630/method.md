# Function: `FUN_00cbe630`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbe630` |
| **Signature** | `undefined FUN_00cbe630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0xcbe630\n0xcbe63d"]
    BB1["Block 1\n0xcbe646\n0xcbe6a4"]
    BB2["Block 2\n0xcbe6ad\n0xcbe6d2"]
    BB3["Block 3\n0xcbe6db\n0xcbe700"]
    BB4["Block 4\n0xcbe709\n0xcbe72e"]
    BB5["Block 5\n0xcbe737\n0xcbe75c"]
    BB6["Block 6\n0xcbe765\n0xcbe78a"]
    BB7["Block 7\n0xcbe793\n0xcbe7b8"]
    BB8["Block 8\n0xcbe7c1\n0xcbe7e6"]
    BB9["Block 9\n0xcbe7ef\n0xcbe814"]
    BB10["Block 10\n0xcbe81d\n0xcbe842"]
    BB11["Block 11\n0xcbe84b\n0xcbe870"]
    BB12["Block 12\n0xcbe879\n0xcbe89e"]
    BB13["Block 13\n0xcbe8a7\n0xcbe8cc"]
    BB14["Block 14\n0xcbe8d5\n0xcbe8fa"]
    BB15["Block 15\n0xcbe903\n0xcbe928"]
    BB16["Block 16\n0xcbe931\n0xcbe956"]
    BB17["Block 17\n0xcbe95f\n0xcbe984"]
    BB18["Block 18\n0xcbe98d\n0xcbe9b2"]
    BB19["Block 19\n0xcbe9bb\n0xcbe9e0"]
    BB20["Block 20\n0xcbe9e9\n0xcbea0e"]
    BB21["Block 21\n0xcbea17\n0xcbea3c"]
    BB22["Block 22\n0xcbea45\n0xcbea6a"]
    BB23["Block 23\n0xcbea73\n0xcbea98"]
    BB24["Block 24\n0xcbeaa1\n0xcbeac6"]
    BB25["Block 25\n0xcbeacf\n0xcbeaf4"]
    BB26["Block 26\n0xcbeafd\n0xcbeb22"]
    BB27["Block 27\n0xcbeb2b\n0xcbeb50"]
    BB28["Block 28\n0xcbeb59\n0xcbeb7e"]
    BB29["Block 29\n0xcbeb87\n0xcbebac"]
    BB30["Block 30\n0xcbebb5\n0xcbebda"]
    BB31["Block 31\n0xcbebe3\n0xcbec08"]
    BB32["Block 32\n0xcbec11\n0xcbec36"]
    BB33["Block 33\n0xcbec3c\n0xcbec61"]
    BB34["Block 34\n0xcbec67\n0xcbec73"]
    BB35["Block 35\n0xcbec86\n0xcbec9c"]
    BB36["Block 36\n0xcbec75\n0xcbec84"]
    BB37["Block 37\n0xcbec63\n0xcbec65"]
    BB38["Block 38\n0xcbec38\n0xcbec3a"]
    BB39["Block 39\n0xcbec0a\n0xcbec0c"]
    BB40["Block 40\n0xcbebdc\n0xcbebde"]
    BB41["Block 41\n0xcbebae\n0xcbebb0"]
    BB42["Block 42\n0xcbeb80\n0xcbeb82"]
    BB43["Block 43\n0xcbeb52\n0xcbeb54"]
    BB44["Block 44\n0xcbeb24\n0xcbeb26"]
    BB45["Block 45\n0xcbeaf6\n0xcbeaf8"]
    BB46["Block 46\n0xcbeac8\n0xcbeaca"]
    BB47["Block 47\n0xcbea9a\n0xcbea9c"]
    BB48["Block 48\n0xcbea6c\n0xcbea6e"]
    BB49["Block 49\n0xcbea3e\n0xcbea40"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB49
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB48
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB47
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB46
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB45
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB44
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB43
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    MORE["... 22 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbe630 | 0xcbe63d | 0 | 2 |
| 1 | 0xcbe646 | 0xcbe6a4 | 1 | 2 |
| 2 | 0xcbe6ad | 0xcbe6d2 | 1 | 2 |
| 3 | 0xcbe6db | 0xcbe700 | 1 | 2 |
| 4 | 0xcbe709 | 0xcbe72e | 1 | 2 |
| 5 | 0xcbe737 | 0xcbe75c | 1 | 2 |
| 6 | 0xcbe765 | 0xcbe78a | 1 | 2 |
| 7 | 0xcbe793 | 0xcbe7b8 | 1 | 2 |
| 8 | 0xcbe7c1 | 0xcbe7e6 | 1 | 2 |
| 9 | 0xcbe7ef | 0xcbe814 | 1 | 2 |
| 10 | 0xcbe81d | 0xcbe842 | 1 | 2 |
| 11 | 0xcbe84b | 0xcbe870 | 1 | 2 |
| 12 | 0xcbe879 | 0xcbe89e | 1 | 2 |
| 13 | 0xcbe8a7 | 0xcbe8cc | 1 | 2 |
| 14 | 0xcbe8d5 | 0xcbe8fa | 1 | 2 |
| 15 | 0xcbe903 | 0xcbe928 | 1 | 2 |
| 16 | 0xcbe931 | 0xcbe956 | 1 | 2 |
| 17 | 0xcbe95f | 0xcbe984 | 1 | 2 |
| 18 | 0xcbe98d | 0xcbe9b2 | 1 | 2 |
| 19 | 0xcbe9bb | 0xcbe9e0 | 1 | 2 |
| 20 | 0xcbe9e9 | 0xcbea0e | 1 | 2 |
| 21 | 0xcbea17 | 0xcbea3c | 1 | 2 |
| 22 | 0xcbea45 | 0xcbea6a | 1 | 2 |
| 23 | 0xcbea73 | 0xcbea98 | 1 | 2 |
| 24 | 0xcbeaa1 | 0xcbeac6 | 1 | 2 |
| 25 | 0xcbeacf | 0xcbeaf4 | 1 | 2 |
| 26 | 0xcbeafd | 0xcbeb22 | 1 | 2 |
| 27 | 0xcbeb2b | 0xcbeb50 | 1 | 2 |
| 28 | 0xcbeb59 | 0xcbeb7e | 1 | 2 |
| 29 | 0xcbeb87 | 0xcbebac | 1 | 2 |
| 30 | 0xcbebb5 | 0xcbebda | 1 | 2 |
| 31 | 0xcbebe3 | 0xcbec08 | 1 | 2 |
| 32 | 0xcbec11 | 0xcbec36 | 1 | 2 |
| 33 | 0xcbec3c | 0xcbec61 | 1 | 2 |
| 34 | 0xcbec67 | 0xcbec73 | 1 | 2 |
| 35 | 0xcbec86 | 0xcbec9c | 1 | 1 |
| 36 | 0xcbec75 | 0xcbec84 | 1 | 1 |
| 37 | 0xcbec63 | 0xcbec65 | 1 | 1 |
| 38 | 0xcbec38 | 0xcbec3a | 1 | 1 |
| 39 | 0xcbec0a | 0xcbec0c | 1 | 1 |
| 40 | 0xcbebdc | 0xcbebde | 1 | 1 |
| 41 | 0xcbebae | 0xcbebb0 | 1 | 1 |
| 42 | 0xcbeb80 | 0xcbeb82 | 1 | 1 |
| 43 | 0xcbeb52 | 0xcbeb54 | 1 | 1 |
| 44 | 0xcbeb24 | 0xcbeb26 | 1 | 1 |
| 45 | 0xcbeaf6 | 0xcbeaf8 | 1 | 1 |
| 46 | 0xcbeac8 | 0xcbeaca | 1 | 1 |
| 47 | 0xcbea9a | 0xcbea9c | 1 | 1 |
| 48 | 0xcbea6c | 0xcbea6e | 1 | 1 |
| 49 | 0xcbea3e | 0xcbea40 | 1 | 1 |
| 50 | 0xcbea10 | 0xcbea12 | 1 | 1 |
| 51 | 0xcbe9e2 | 0xcbe9e4 | 1 | 1 |
| 52 | 0xcbe9b4 | 0xcbe9b6 | 1 | 1 |
| 53 | 0xcbe986 | 0xcbe988 | 1 | 1 |
| 54 | 0xcbe958 | 0xcbe95a | 1 | 1 |
| 55 | 0xcbe92a | 0xcbe92c | 1 | 1 |
| 56 | 0xcbe8fc | 0xcbe8fe | 1 | 1 |
| 57 | 0xcbe8ce | 0xcbe8d0 | 1 | 1 |
| 58 | 0xcbe8a0 | 0xcbe8a2 | 1 | 1 |
| 59 | 0xcbe872 | 0xcbe874 | 1 | 1 |
| 60 | 0xcbe844 | 0xcbe846 | 1 | 1 |
| 61 | 0xcbe816 | 0xcbe818 | 1 | 1 |
| 62 | 0xcbe7e8 | 0xcbe7ea | 1 | 1 |
| 63 | 0xcbe7ba | 0xcbe7bc | 1 | 1 |
| 64 | 0xcbe78c | 0xcbe78e | 1 | 1 |
| 65 | 0xcbe75e | 0xcbe760 | 1 | 1 |
| 66 | 0xcbe730 | 0xcbe732 | 1 | 1 |
| 67 | 0xcbe702 | 0xcbe704 | 1 | 1 |
| 68 | 0xcbe6d4 | 0xcbe6d6 | 1 | 1 |
| 69 | 0xcbe6a6 | 0xcbe6a8 | 1 | 1 |
| 70 | 0xcbe63f | 0xcbe641 | 1 | 1 |
| 71 | 0xcbeca1 | 0xcbeca4 | 36 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 34 |
| `param_1` | param | 1 |
| `uVar1` | local | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15576aa, 4) |
| call_arg | callee: (ram, 0x15576aa, 4) |
| call_arg | callee: (ram, 0xcbecb0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |
| call_arg | callee: (ram, 0xcc06d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbe630["FUN_00cbe630"]
    None_callee[""]
    FUN_00cbe630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbe630 --->|"indirect"| None_callee
    FUN_00cbecb0_callee["FUN_00cbecb0"]
    FUN_00cbe630 -->|"call"| FUN_00cbecb0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
    FUN_00cc06d0_callee["FUN_00cc06d0"]
    FUN_00cbe630 -->|"call"| FUN_00cc06d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576aa, 4)` | `—` | `(ram, 0x15576aa, 4)` | `0xcbe669` | Yes | No |  |
| `(ram, 0x15576aa, 4)` | `—` | `(ram, 0x15576aa, 4)` | `0xcbe674` | Yes | No |  |
| `FUN_00cbecb0` | `—` | `0xcbecb0` | `0xcbe67a` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe695` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe6c3` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe6f1` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe71f` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe74d` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe77b` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe7a9` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe7d7` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe805` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe833` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe861` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe88f` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe8bd` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe8eb` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe919` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe947` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe975` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe9a3` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe9d1` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbe9ff` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbea2d` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbea5b` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbea89` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbeab7` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbeae5` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbeb13` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbeb41` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbeb6f` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbeb9d` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbebcb` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbebf9` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbec27` | No | No |  |
| `FUN_00cc06d0` | `—` | `0xcc06d0` | `0xcbec52` | No | No |  |
| `FUN_00cc3df0` | `—` | `0xcc3df0` | `0xcbec69` | No | No |  |
| `FUN_00d43d50` | `—` | `0xd43d50` | `0xcbec7a` | No | No |  |
