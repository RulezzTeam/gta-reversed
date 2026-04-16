# Function: `FUN_0076d5a5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d5a5` |
| **Signature** | `undefined FUN_0076d5a5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x76d5a5\n0x76d5b7"]
    BB1["Block 1\n0x76d92d\n0x76d931"]
    BB2["Block 2\n0x76d5bd\n0x76d5c5"]
    BB3["Block 3\n0x76d5c5\n0x76d5c5"]
    BB4["Block 4\n0x76d5c7\n0x76d5cf"]
    BB5["Block 5\n0x76d605\n0x76d60a"]
    BB6["Block 6\n0x76d5d1\n0x76d5f0"]
    BB7["Block 7\n0x76d5f2\n0x76d5fe"]
    BB8["Block 8\n0x76d88b\n0x76d895"]
    BB9["Block 9\n0x76d8a6\n0x76d8a6"]
    BB10["Block 10\n0x76d897\n0x76d8a4"]
    BB11["Block 11\n0x76d8a8\n0x76d8ab"]
    BB12["Block 12\n0x76d86a\n0x76d876"]
    BB13["Block 13\n0x76d878\n0x76d878"]
    BB14["Block 14\n0x76d87b\n0x76d87e"]
    BB15["Block 15\n0x76d857\n0x76d860"]
    BB16["Block 16\n0x76d83d\n0x76d846"]
    BB17["Block 17\n0x76d848\n0x76d84e"]
    BB18["Block 18\n0x76d862\n0x76d865"]
    BB19["Block 19\n0x76d850\n0x76d852"]
    BB20["Block 20\n0x76d824\n0x76d83b"]
    BB21["Block 21\n0x76d812\n0x76d822"]
    BB22["Block 22\n0x76d7fb\n0x76d804"]
    BB23["Block 23\n0x76d7ed\n0x76d7f9"]
    BB24["Block 24\n0x76d809\n0x76d80d"]
    BB25["Block 25\n0x76d7df\n0x76d7eb"]
    BB26["Block 26\n0x76d7ca\n0x76d7d3"]
    BB27["Block 27\n0x76d7d6\n0x76d7dd"]
    BB28["Block 28\n0x76d7b6\n0x76d7c5"]
    BB29["Block 29\n0x76d7a2\n0x76d7b1"]
    BB30["Block 30\n0x76d75d\n0x76d76b"]
    BB31["Block 31\n0x76d76d\n0x76d772"]
    BB32["Block 32\n0x76d77c\n0x76d79d"]
    BB33["Block 33\n0x76d74b\n0x76d75b"]
    BB34["Block 34\n0x76d73d\n0x76d746"]
    BB35["Block 35\n0x76d72d\n0x76d73b"]
    BB36["Block 36\n0x76d712\n0x76d72b"]
    BB37["Block 37\n0x76d6f9\n0x76d710"]
    BB38["Block 38\n0x76d774\n0x76d777"]
    BB39["Block 39\n0x76d883\n0x76d889"]
    BB40["Block 40\n0x76d6ed\n0x76d6f4"]
    BB41["Block 41\n0x76d6d7\n0x76d6db"]
    BB42["Block 42\n0x76d6cc\n0x76d6d5"]
    BB43["Block 43\n0x76d6e0\n0x76d6e8"]
    BB44["Block 44\n0x76d6c0\n0x76d6c7"]
    BB45["Block 45\n0x76d6b4\n0x76d6bb"]
    BB46["Block 46\n0x76d6a2\n0x76d6af"]
    BB47["Block 47\n0x76d681\n0x76d694"]
    BB48["Block 48\n0x76d670\n0x76d67f"]
    BB49["Block 49\n0x76d668\n0x76d66e"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"switch case"| BB49
    BB7 -->|"switch case"| BB48
    BB7 -->|"switch case"| BB47
    BB7 -->|"switch case"| BB46
    BB7 -->|"switch case"| BB45
    BB7 -->|"switch case"| BB44
    BB7 -->|"switch case"| BB42
    BB7 -->|"switch case"| BB41
    BB7 -->|"switch case"| BB40
    BB7 -->|"switch case"| BB39
    BB7 -->|"switch case"| BB37
    BB7 -->|"switch case"| BB36
    BB7 -->|"switch case"| BB35
    BB7 -->|"switch case"| BB34
    BB7 -->|"switch case"| BB33
    BB7 -->|"switch case"| BB30
    BB7 -->|"switch case"| BB29
    BB7 -->|"switch case"| BB28
    BB7 -->|"switch case"| BB26
    BB7 -->|"switch case"| BB25
    BB7 -->|"switch case"| BB23
    BB7 -->|"switch case"| BB22
    BB7 -->|"switch case"| BB21
    BB7 -->|"switch case"| BB20
    BB7 -->|"switch case"| BB16
    BB7 -->|"switch case"| BB15
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB38
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB38
    BB19 -->|"fallthrough"| BB38
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB38
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB38
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB38
    BB33 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    MORE["... 23 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d5a5 | 0x76d5b7 | 0 | 2 |
| 1 | 0x76d92d | 0x76d931 | 1 | 0 |
| 2 | 0x76d5bd | 0x76d5c5 | 1 | 1 |
| 3 | 0x76d5c5 | 0x76d5c5 | 2 | 2 |
| 4 | 0x76d5c7 | 0x76d5cf | 1 | 2 |
| 5 | 0x76d605 | 0x76d60a | 1 | 1 |
| 6 | 0x76d5d1 | 0x76d5f0 | 1 | 1 |
| 7 | 0x76d5f2 | 0x76d5fe | 1 | 35 |
| 8 | 0x76d88b | 0x76d895 | 1 | 2 |
| 9 | 0x76d8a6 | 0x76d8a6 | 1 | 1 |
| 10 | 0x76d897 | 0x76d8a4 | 1 | 1 |
| 11 | 0x76d8a8 | 0x76d8ab | 2 | 1 |
| 12 | 0x76d86a | 0x76d876 | 1 | 2 |
| 13 | 0x76d878 | 0x76d878 | 1 | 1 |
| 14 | 0x76d87b | 0x76d87e | 2 | 1 |
| 15 | 0x76d857 | 0x76d860 | 1 | 2 |
| 16 | 0x76d83d | 0x76d846 | 1 | 2 |
| 17 | 0x76d848 | 0x76d84e | 2 | 2 |
| 18 | 0x76d862 | 0x76d865 | 2 | 1 |
| 19 | 0x76d850 | 0x76d852 | 2 | 1 |
| 20 | 0x76d824 | 0x76d83b | 1 | 1 |
| 21 | 0x76d812 | 0x76d822 | 1 | 1 |
| 22 | 0x76d7fb | 0x76d804 | 1 | 1 |
| 23 | 0x76d7ed | 0x76d7f9 | 1 | 1 |
| 24 | 0x76d809 | 0x76d80d | 3 | 1 |
| 25 | 0x76d7df | 0x76d7eb | 1 | 1 |
| 26 | 0x76d7ca | 0x76d7d3 | 1 | 1 |
| 27 | 0x76d7d6 | 0x76d7dd | 2 | 1 |
| 28 | 0x76d7b6 | 0x76d7c5 | 1 | 1 |
| 29 | 0x76d7a2 | 0x76d7b1 | 1 | 1 |
| 30 | 0x76d75d | 0x76d76b | 1 | 2 |
| 31 | 0x76d76d | 0x76d772 | 1 | 1 |
| 32 | 0x76d77c | 0x76d79d | 1 | 1 |
| 33 | 0x76d74b | 0x76d75b | 1 | 1 |
| 34 | 0x76d73d | 0x76d746 | 1 | 1 |
| 35 | 0x76d72d | 0x76d73b | 1 | 1 |
| 36 | 0x76d712 | 0x76d72b | 1 | 1 |
| 37 | 0x76d6f9 | 0x76d710 | 1 | 1 |
| 38 | 0x76d774 | 0x76d777 | 10 | 1 |
| 39 | 0x76d883 | 0x76d889 | 1 | 1 |
| 40 | 0x76d6ed | 0x76d6f4 | 1 | 1 |
| 41 | 0x76d6d7 | 0x76d6db | 1 | 1 |
| 42 | 0x76d6cc | 0x76d6d5 | 1 | 1 |
| 43 | 0x76d6e0 | 0x76d6e8 | 2 | 1 |
| 44 | 0x76d6c0 | 0x76d6c7 | 1 | 1 |
| 45 | 0x76d6b4 | 0x76d6bb | 1 | 1 |
| 46 | 0x76d6a2 | 0x76d6af | 1 | 1 |
| 47 | 0x76d681 | 0x76d694 | 1 | 1 |
| 48 | 0x76d670 | 0x76d67f | 1 | 1 |
| 49 | 0x76d668 | 0x76d66e | 1 | 1 |
| 50 | 0x76d696 | 0x76d69d | 3 | 1 |
| 51 | 0x76d65c | 0x76d663 | 1 | 1 |
| 52 | 0x76d650 | 0x76d657 | 1 | 1 |
| 53 | 0x76d638 | 0x76d63b | 1 | 1 |
| 54 | 0x76d635 | 0x76d636 | 1 | 1 |
| 55 | 0x76d63e | 0x76d64b | 2 | 1 |
| 56 | 0x76d623 | 0x76d630 | 1 | 1 |
| 57 | 0x76d60f | 0x76d61e | 1 | 1 |
| 58 | 0x76d8b0 | 0x76d8b8 | 20 | 2 |
| 59 | 0x76d8ba | 0x76d8c0 | 2 | 2 |
| 60 | 0x76d8c2 | 0x76d8c6 | 1 | 1 |
| 61 | 0x76d8c8 | 0x76d8d2 | 2 | 2 |
| 62 | 0x76d8d4 | 0x76d8d7 | 2 | 2 |
| 63 | 0x76d8e7 | 0x76d8f1 | 1 | 2 |
| 64 | 0x76d905 | 0x76d905 | 1 | 1 |
| 65 | 0x76d8f3 | 0x76d903 | 1 | 1 |
| 66 | 0x76d907 | 0x76d909 | 2 | 2 |
| 67 | 0x76d92a | 0x76d92a | 1 | 1 |
| 68 | 0x76d90b | 0x76d90b | 1 | 1 |
| 69 | 0x76d910 | 0x76d928 | 2 | 1 |
| 70 | 0x76d8d9 | 0x76d8db | 1 | 2 |
| 71 | 0x76d8dd | 0x76d8e5 | 1 | 1 |
| 72 | 0x76d92d | 0x76d931 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 7 |
| `iStack_40` | local | 4 |
| `iStack_44` | local | 7 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar8` | local | 3 |
| `puStack_48` | local | 58 |
| `puVar1` | local | 4 |
| `puVar5` | local | 14 |
| `pvVar3` | local | 2 |
| `uStack_8` | local | 42 |
| `uVar2` | local | 15 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x76c8f1, 8) |
| call_arg | callee: (ram, 0x76cb5f, 8) |
| call_arg | callee: (ram, 0x76be60, 8) |
| call_arg | callee: (ram, 0x76be89, 8) |
| call_arg | callee: (ram, 0x76c051, 8) |
| call_arg | callee: (ram, 0x76c7e8, 8) |
| call_arg | callee: (ram, 0x76c7e8, 8) |
| call_arg | callee: (ram, 0x76c127, 8) |
| call_arg | callee: (ram, 0x76c17f, 8) |
| call_arg | callee: (ram, 0x76c1f2, 8) |
| call_arg | callee: (ram, 0x76c254, 8) |
| call_arg | callee: (ram, 0x76c127, 8) |
| call_arg | callee: (ram, 0x76c17f, 8) |
| call_arg | callee: (ram, 0x76e6ef, 8) |
| call_arg | callee: (ram, 0x76cbcd, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76cc47, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76c7e8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0076d5a5["FUN_0076d5a5"]
    FUN_0076d9f0_caller["FUN_0076d9f0"]
    FUN_0076d9f0_caller --> FUN_0076d5a5
    None_callee[""]
    FUN_0076d5a5 --->|"indirect"| None_callee
    FUN_0076c8f1_callee["FUN_0076c8f1"]
    FUN_0076d5a5 -->|"call"| FUN_0076c8f1_callee
    FUN_0076cb5f_callee["FUN_0076cb5f"]
    FUN_0076d5a5 -->|"call"| FUN_0076cb5f_callee
    FUN_0076be60_callee["FUN_0076be60"]
    FUN_0076d5a5 -->|"call"| FUN_0076be60_callee
    FUN_0076be89_callee["FUN_0076be89"]
    FUN_0076d5a5 -->|"call"| FUN_0076be89_callee
    FUN_0076c051_callee["FUN_0076c051"]
    FUN_0076d5a5 -->|"call"| FUN_0076c051_callee
    FUN_0076c7e8_callee["FUN_0076c7e8"]
    FUN_0076d5a5 -->|"call"| FUN_0076c7e8_callee
    FUN_0076c7e8_callee["FUN_0076c7e8"]
    FUN_0076d5a5 -->|"call"| FUN_0076c7e8_callee
    FUN_0076c127_callee["FUN_0076c127"]
    FUN_0076d5a5 -->|"call"| FUN_0076c127_callee
    FUN_0076c17f_callee["FUN_0076c17f"]
    FUN_0076d5a5 -->|"call"| FUN_0076c17f_callee
    FUN_0076c1f2_callee["FUN_0076c1f2"]
    FUN_0076d5a5 -->|"call"| FUN_0076c1f2_callee
    FUN_0076c254_callee["FUN_0076c254"]
    FUN_0076d5a5 -->|"call"| FUN_0076c254_callee
    FUN_0076c127_callee["FUN_0076c127"]
    FUN_0076d5a5 -->|"call"| FUN_0076c127_callee
    FUN_0076c17f_callee["FUN_0076c17f"]
    FUN_0076d5a5 -->|"call"| FUN_0076c17f_callee
    FUN_0076e6ef_callee["FUN_0076e6ef"]
    FUN_0076d5a5 -->|"call"| FUN_0076e6ef_callee
    FUN_0076cbcd_callee["FUN_0076cbcd"]
    FUN_0076d5a5 -->|"call"| FUN_0076cbcd_callee
    FUN_0076cc47_callee["FUN_0076cc47"]
    FUN_0076d5a5 -->|"call"| FUN_0076cc47_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d9f0` | `—` | `0x76d9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76d5eb` | Yes | No |  |
| `FUN_0076c8f1` | `—` | `0x76c8f1` | `0x76d619` | No | No |  |
| `FUN_0076cb5f` | `—` | `0x76cb5f` | `0x76d62b` | No | No |  |
| `FUN_0076be60` | `—` | `0x76be60` | `0x76d646` | No | No |  |
| `FUN_0076be89` | `—` | `0x76be89` | `0x76d652` | No | No |  |
| `FUN_0076c051` | `—` | `0x76c051` | `0x76d65e` | No | No |  |
| `FUN_0076c7e8` | `—` | `0x76c7e8` | `0x76d67a` | No | No |  |
| `FUN_0076c7e8` | `—` | `0x76c7e8` | `0x76d68b` | No | No |  |
| `FUN_0076c127` | `—` | `0x76c127` | `0x76d698` | No | No |  |
| `FUN_0076c17f` | `—` | `0x76c17f` | `0x76d6aa` | No | No |  |
| `FUN_0076c1f2` | `—` | `0x76c1f2` | `0x76d6b6` | No | No |  |
| `FUN_0076c254` | `—` | `0x76c254` | `0x76d6c2` | No | No |  |
| `FUN_0076c127` | `—` | `0x76c127` | `0x76d6d0` | No | No |  |
| `FUN_0076c17f` | `—` | `0x76c17f` | `0x76d6db` | No | No |  |
| `FUN_0076e6ef` | `—` | `0x76e6ef` | `0x76d6e3` | No | No |  |
| `FUN_0076cbcd` | `—` | `0x76cbcd` | `0x76d6ef` | No | No |  |
| `FUN_0076cc47` | `—` | `0x76cc47` | `0x76d70b` | No | No |  |
| `FUN_0076c7e8` | `—` | `0x76c7e8` | `0x76d726` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76d78e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d88d` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76d89d` | No | No |  |
| `FUN_0076c8be` | `—` | `0x76c8be` | `0x76d8ab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76d8c6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76d8e3` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d8e9` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x76d8fe` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76d919` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76dc95` | FUN_0076d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
