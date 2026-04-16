# Function: `FUN_0076be89`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76be89` |
| **Signature** | `undefined FUN_0076be89(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x76be89\n0x76beb0"]
    BB1["Block 1\n0x76c04d\n0x76c050"]
    BB2["Block 2\n0x76beb6\n0x76bebf"]
    BB3["Block 3\n0x76bee0\n0x76bee0"]
    BB4["Block 4\n0x76bec1\n0x76bec2"]
    BB5["Block 5\n0x76bec4\n0x76c050"]
    BB6["Block 6\n0x76bedb\n0x76bede"]
    BB7["Block 7\n0x76bee3\n0x76beee"]
    BB8["Block 8\n0x76bef0\n0x76bef6"]
    BB9["Block 9\n0x76bf04\n0x76bf09"]
    BB10["Block 10\n0x76bf0b\n0x76bf11"]
    BB11["Block 11\n0x76bf13\n0x76bf16"]
    BB12["Block 12\n0x76bf37\n0x76bf39"]
    BB13["Block 13\n0x76bf3f\n0x76bf5c"]
    BB14["Block 14\n0x76bf62\n0x76bf68"]
    BB15["Block 15\n0x76bf6a\n0x76bf6c"]
    BB16["Block 16\n0x76bf6e\n0x76bf76"]
    BB17["Block 17\n0x76bf84\n0x76bf86"]
    BB18["Block 18\n0x76bf78\n0x76bf7e"]
    BB19["Block 19\n0x76bf80\n0x76bf82"]
    BB20["Block 20\n0x76bf89\n0x76bf8b"]
    BB21["Block 21\n0x76bf8d\n0x76bfbe"]
    BB22["Block 22\n0x76bfc4\n0x76bfcf"]
    BB23["Block 23\n0x76bfd0\n0x76bfd5"]
    BB24["Block 24\n0x76bfd7\n0x76bfdb"]
    BB25["Block 25\n0x76bfe5\n0x76bfe5"]
    BB26["Block 26\n0x76bfdd\n0x76bfe3"]
    BB27["Block 27\n0x76bfe9\n0x76bff3"]
    BB28["Block 28\n0x76c000\n0x76c000"]
    BB29["Block 29\n0x76bff5\n0x76bffe"]
    BB30["Block 30\n0x76c002\n0x76c004"]
    BB31["Block 31\n0x76c006\n0x76c050"]
    BB32["Block 32\n0x76c00d\n0x76c02c"]
    BB33["Block 33\n0x76c02e\n0x76c050"]
    BB34["Block 34\n0x76c041\n0x76c050"]
    BB35["Block 35\n0x76bf18\n0x76bf1d"]
    BB36["Block 36\n0x76bef8\n0x76bf02"]
    BB37["Block 37\n0x76bed1\n0x76c050"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB35
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76be89 | 0x76beb0 | 0 | 2 |
| 1 | 0x76c04d | 0x76c050 | 1 | 0 |
| 2 | 0x76beb6 | 0x76bebf | 1 | 2 |
| 3 | 0x76bee0 | 0x76bee0 | 1 | 1 |
| 4 | 0x76bec1 | 0x76bec2 | 1 | 2 |
| 5 | 0x76bec4 | 0x76c050 | 1 | 0 |
| 6 | 0x76bedb | 0x76bede | 1 | 1 |
| 7 | 0x76bee3 | 0x76beee | 2 | 2 |
| 8 | 0x76bef0 | 0x76bef6 | 1 | 2 |
| 9 | 0x76bf04 | 0x76bf09 | 2 | 2 |
| 10 | 0x76bf0b | 0x76bf11 | 2 | 2 |
| 11 | 0x76bf13 | 0x76bf16 | 1 | 2 |
| 12 | 0x76bf37 | 0x76bf39 | 2 | 2 |
| 13 | 0x76bf3f | 0x76bf5c | 1 | 1 |
| 14 | 0x76bf62 | 0x76bf68 | 2 | 2 |
| 15 | 0x76bf6a | 0x76bf6c | 1 | 2 |
| 16 | 0x76bf6e | 0x76bf76 | 1 | 2 |
| 17 | 0x76bf84 | 0x76bf86 | 2 | 1 |
| 18 | 0x76bf78 | 0x76bf7e | 1 | 2 |
| 19 | 0x76bf80 | 0x76bf82 | 2 | 1 |
| 20 | 0x76bf89 | 0x76bf8b | 2 | 2 |
| 21 | 0x76bf8d | 0x76bfbe | 1 | 1 |
| 22 | 0x76bfc4 | 0x76bfcf | 2 | 1 |
| 23 | 0x76bfd0 | 0x76bfd5 | 2 | 2 |
| 24 | 0x76bfd7 | 0x76bfdb | 1 | 2 |
| 25 | 0x76bfe5 | 0x76bfe5 | 2 | 1 |
| 26 | 0x76bfdd | 0x76bfe3 | 1 | 1 |
| 27 | 0x76bfe9 | 0x76bff3 | 2 | 2 |
| 28 | 0x76c000 | 0x76c000 | 1 | 1 |
| 29 | 0x76bff5 | 0x76bffe | 1 | 1 |
| 30 | 0x76c002 | 0x76c004 | 2 | 2 |
| 31 | 0x76c006 | 0x76c050 | 1 | 0 |
| 32 | 0x76c00d | 0x76c02c | 1 | 2 |
| 33 | 0x76c02e | 0x76c050 | 1 | 0 |
| 34 | 0x76c041 | 0x76c050 | 1 | 0 |
| 35 | 0x76bf18 | 0x76bf1d | 1 | 1 |
| 36 | 0x76bef8 | 0x76bf02 | 1 | 1 |
| 37 | 0x76bed1 | 0x76c050 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar8` | local | 3 |
| `iStack_c` | local | 15 |
| `iVar3` | local | 11 |
| `in_ECX` | local | 1 |
| `pbStack_8` | local | 12 |
| `pbVar4` | local | 3 |
| `pbVar7` | local | 3 |
| `pcVar10` | local | 3 |
| `piVar1` | local | 1 |
| `pvVar5` | local | 1 |
| `uStack_10` | local | 8 |
| `uVar6` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76bdb4, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x85814c, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x85814c, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x76b567, 8) |
| call_arg | callee: (ram, 0x76b60b, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76b5ef, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076be89["FUN_0076be89"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076be89
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076be89 -->|"call"| FUN_0076f59e_callee
    FUN_0076bdb4_callee["FUN_0076bdb4"]
    FUN_0076be89 -->|"call"| FUN_0076bdb4_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076be89 -->|"call"| FUN_0076eb84_callee
    None_callee[""]
    FUN_0076be89 -->|"call"| None_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076be89 -->|"call"| FUN_00825c29_callee
    None_callee[""]
    FUN_0076be89 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_0076be89 -->|"call"| operator_new_callee
    FUN_0076b567_callee["FUN_0076b567"]
    FUN_0076be89 -->|"call"| FUN_0076b567_callee
    FUN_0076b60b_callee["FUN_0076b60b"]
    FUN_0076be89 -->|"call"| FUN_0076b60b_callee
    FUN_0076b5ef_callee["FUN_0076b5ef"]
    FUN_0076be89 -->|"call"| FUN_0076b5ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76bea7` | No | No |  |
| `FUN_0076bdb4` | `—` | `0x76bdb4` | `0x76beca` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76bf27` | No | No |  |
| `0x85814c` | `—` | `0x85814c` | `0x76bf53` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76bfa3` | No | No |  |
| `0x85814c` | `—` | `0x85814c` | `0x76bfbe` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76bfeb` | No | No |  |
| `FUN_0076b567` | `—` | `0x76b567` | `0x76bff7` | No | No |  |
| `FUN_0076b60b` | `—` | `0x76b60b` | `0x76c022` | No | No |  |
| `FUN_0076b5ef` | `—` | `0x76b5ef` | `0x76c037` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d652` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
