# Function: `FUN_006eaba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eaba0` |
| **Signature** | `undefined FUN_006eaba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x6eaba0\n0x6eabc1"]
    BB1["Block 1\n0x6eabc3\n0x6eabd3"]
    BB2["Block 2\n0x6eabd4\n0x6eabe8"]
    BB3["Block 3\n0x6eabea\n0x6eabed"]
    BB4["Block 4\n0x6eabef\n0x6eabfd"]
    BB5["Block 5\n0x6eac19\n0x6eac19"]
    BB6["Block 6\n0x6eac12\n0x6eac17"]
    BB7["Block 7\n0x6eac0b\n0x6eac10"]
    BB8["Block 8\n0x6eac04\n0x6eac09"]
    BB9["Block 9\n0x6eac1e\n0x6eac27"]
    BB10["Block 10\n0x6eac29\n0x6eac3a"]
    BB11["Block 11\n0x6eac3b\n0x6eac49"]
    BB12["Block 12\n0x6eac57\n0x6eac5c"]
    BB13["Block 13\n0x6eac5e\n0x6eac5e"]
    BB14["Block 14\n0x6eac50\n0x6eac55"]
    BB15["Block 15\n0x6eac63\n0x6eac6f"]
    BB16["Block 16\n0x6eacd2\n0x6eacd2"]
    BB17["Block 17\n0x6eacc9\n0x6eacd0"]
    BB18["Block 18\n0x6eacc0\n0x6eacc7"]
    BB19["Block 19\n0x6eacb7\n0x6eacbe"]
    BB20["Block 20\n0x6eacae\n0x6eacb5"]
    BB21["Block 21\n0x6eacd9\n0x6eacd9"]
    BB22["Block 22\n0x6eaca0\n0x6eacac"]
    BB23["Block 23\n0x6eac92\n0x6eac9e"]
    BB24["Block 24\n0x6eac84\n0x6eac90"]
    BB25["Block 25\n0x6eac76\n0x6eac82"]
    BB26["Block 26\n0x6eacdd\n0x6eacf8"]
    BB27["Block 27\n0x6ead0a\n0x6ead0a"]
    BB28["Block 28\n0x6eacfa\n0x6ead08"]
    BB29["Block 29\n0x6ead0c\n0x6ead17"]
    BB30["Block 30\n0x6ead1d\n0x6ead2e"]
    BB31["Block 31\n0x6ead41\n0x6ead47"]
    BB32["Block 32\n0x6ead30\n0x6ead3f"]
    BB33["Block 33\n0x6ead4a\n0x6ead4f"]
    BB34["Block 34\n0x6ead51\n0x6ead5d"]
    BB35["Block 35\n0x6ead66\n0x6ead69"]
    BB36["Block 36\n0x6ead5f\n0x6ead64"]
    BB37["Block 37\n0x6ead6e\n0x6eae12"]
    BB38["Block 38\n0x6eac29\n0x6eac3a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB38
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"switch case"| BB25
    BB15 -->|"switch case"| BB24
    BB15 -->|"switch case"| BB23
    BB15 -->|"switch case"| BB22
    BB15 -->|"switch case"| BB26
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB19
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB38
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eaba0 | 0x6eabc1 | 0 | 2 |
| 1 | 0x6eabc3 | 0x6eabd3 | 1 | 0 |
| 2 | 0x6eabd4 | 0x6eabe8 | 1 | 2 |
| 3 | 0x6eabea | 0x6eabed | 1 | 2 |
| 4 | 0x6eabef | 0x6eabfd | 1 | 4 |
| 5 | 0x6eac19 | 0x6eac19 | 1 | 1 |
| 6 | 0x6eac12 | 0x6eac17 | 1 | 1 |
| 7 | 0x6eac0b | 0x6eac10 | 1 | 1 |
| 8 | 0x6eac04 | 0x6eac09 | 1 | 1 |
| 9 | 0x6eac1e | 0x6eac27 | 4 | 2 |
| 10 | 0x6eac29 | 0x6eac3a | 1 | 0 |
| 11 | 0x6eac3b | 0x6eac49 | 1 | 3 |
| 12 | 0x6eac57 | 0x6eac5c | 1 | 1 |
| 13 | 0x6eac5e | 0x6eac5e | 1 | 1 |
| 14 | 0x6eac50 | 0x6eac55 | 1 | 1 |
| 15 | 0x6eac63 | 0x6eac6f | 5 | 10 |
| 16 | 0x6eacd2 | 0x6eacd2 | 1 | 1 |
| 17 | 0x6eacc9 | 0x6eacd0 | 1 | 1 |
| 18 | 0x6eacc0 | 0x6eacc7 | 1 | 1 |
| 19 | 0x6eacb7 | 0x6eacbe | 1 | 1 |
| 20 | 0x6eacae | 0x6eacb5 | 1 | 1 |
| 21 | 0x6eacd9 | 0x6eacd9 | 5 | 1 |
| 22 | 0x6eaca0 | 0x6eacac | 1 | 1 |
| 23 | 0x6eac92 | 0x6eac9e | 1 | 1 |
| 24 | 0x6eac84 | 0x6eac90 | 1 | 1 |
| 25 | 0x6eac76 | 0x6eac82 | 1 | 1 |
| 26 | 0x6eacdd | 0x6eacf8 | 6 | 2 |
| 27 | 0x6ead0a | 0x6ead0a | 1 | 1 |
| 28 | 0x6eacfa | 0x6ead08 | 1 | 1 |
| 29 | 0x6ead0c | 0x6ead17 | 2 | 2 |
| 30 | 0x6ead1d | 0x6ead2e | 1 | 2 |
| 31 | 0x6ead41 | 0x6ead47 | 1 | 1 |
| 32 | 0x6ead30 | 0x6ead3f | 1 | 1 |
| 33 | 0x6ead4a | 0x6ead4f | 2 | 2 |
| 34 | 0x6ead51 | 0x6ead5d | 1 | 2 |
| 35 | 0x6ead66 | 0x6ead69 | 1 | 1 |
| 36 | 0x6ead5f | 0x6ead64 | 1 | 1 |
| 37 | 0x6ead6e | 0x6eae12 | 3 | 0 |
| 38 | 0x6eac29 | 0x6eac3a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `piVar4` | local | 3 |
| `puStack_8` | local | 12 |
| `pvStack_c` | local | 12 |
| `uStack_20` | local | 7 |
| `uStack_4` | local | 13 |
| `uVar2` | local | 2 |
| `uVar5` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000173, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006eaba0["FUN_006eaba0"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_006eaba0
    _rand_callee["_rand"]
    FUN_006eaba0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006eaba0 -->|"call"| _rand_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_006eaba0 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_006eaba0 -->|"call"| FUN_005a1d70_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_006eaba0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_006eaba0 -->|"call"| FUN_0054ef40_callee
    None_callee[""]
    FUN_006eaba0 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_006eaba0 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6eabef` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6eac3b` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x6eace2` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x6ead01` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x6ead5f` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x6ead69` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6eaddc` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6eadf9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6155ec` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615721` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006eaba0 | — | READ | Yes | Yes |
