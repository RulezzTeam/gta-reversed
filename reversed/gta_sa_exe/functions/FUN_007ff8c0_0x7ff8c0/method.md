# Function: `FUN_007ff8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ff8c0` |
| **Signature** | `undefined FUN_007ff8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x7ff8c0\n0x7ff8ed"]
    BB1["Block 1\n0x7ff94f\n0x7ff954"]
    BB2["Block 2\n0x7ff95d\n0x7ff962"]
    BB3["Block 3\n0x7ff956\n0x7ff95b"]
    BB4["Block 4\n0x7ff941\n0x7ff946"]
    BB5["Block 5\n0x7ff948\n0x7ff94d"]
    BB6["Block 6\n0x7ff910\n0x7ff915"]
    BB7["Block 7\n0x7ff96b\n0x7ff96b"]
    BB8["Block 8\n0x7ff964\n0x7ff969"]
    BB9["Block 9\n0x7ff93a\n0x7ff93f"]
    BB10["Block 10\n0x7ff92c\n0x7ff931"]
    BB11["Block 11\n0x7ff917\n0x7ff91c"]
    BB12["Block 12\n0x7ff933\n0x7ff938"]
    BB13["Block 13\n0x7ff909\n0x7ff90e"]
    BB14["Block 14\n0x7ff902\n0x7ff907"]
    BB15["Block 15\n0x7ff8f4\n0x7ff8f9"]
    BB16["Block 16\n0x7ff8fb\n0x7ff900"]
    BB17["Block 17\n0x7ff91e\n0x7ff923"]
    BB18["Block 18\n0x7ff925\n0x7ff92a"]
    BB19["Block 19\n0x7ff970\n0x7ff987"]
    BB20["Block 20\n0x7ffa63\n0x7ffa6e"]
    BB21["Block 21\n0x7ffa76\n0x7ffa93"]
    BB22["Block 22\n0x7ffa97\n0x7ffaaf"]
    BB23["Block 23\n0x7ffab1\n0x7ffabf"]
    BB24["Block 24\n0x7ffac1\n0x7ffac8"]
    BB25["Block 25\n0x7ff9f6\n0x7ffa01"]
    BB26["Block 26\n0x7ffa0d\n0x7ffa2a"]
    BB27["Block 27\n0x7ffa2e\n0x7ffa49"]
    BB28["Block 28\n0x7ffa4b\n0x7ffa59"]
    BB29["Block 29\n0x7ffa5b\n0x7ffa62"]
    BB30["Block 30\n0x7ffac9\n0x7ffae9"]
    BB31["Block 31\n0x7ff98e\n0x7ff999"]
    BB32["Block 32\n0x7ff9a5\n0x7ff9c1"]
    BB33["Block 33\n0x7ff9c4\n0x7ff9dc"]
    BB34["Block 34\n0x7ff9de\n0x7ff9ec"]
    BB35["Block 35\n0x7ff9ee\n0x7ff9f5"]
    BB36["Block 36\n0x7ffaec\n0x7ffaf3"]
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"fallthrough"| BB19
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"switch case"| BB31
    BB19 -->|"switch case"| BB30
    BB19 -->|"switch case"| BB25
    BB19 -->|"switch case"| BB20
    BB20 -->|"branch false"| BB36
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ff8c0 | 0x7ff8ed | 0 | 19 |
| 1 | 0x7ff94f | 0x7ff954 | 1 | 1 |
| 2 | 0x7ff95d | 0x7ff962 | 1 | 1 |
| 3 | 0x7ff956 | 0x7ff95b | 1 | 1 |
| 4 | 0x7ff941 | 0x7ff946 | 1 | 1 |
| 5 | 0x7ff948 | 0x7ff94d | 1 | 1 |
| 6 | 0x7ff910 | 0x7ff915 | 1 | 1 |
| 7 | 0x7ff96b | 0x7ff96b | 1 | 1 |
| 8 | 0x7ff964 | 0x7ff969 | 1 | 1 |
| 9 | 0x7ff93a | 0x7ff93f | 1 | 1 |
| 10 | 0x7ff92c | 0x7ff931 | 1 | 1 |
| 11 | 0x7ff917 | 0x7ff91c | 1 | 1 |
| 12 | 0x7ff933 | 0x7ff938 | 1 | 1 |
| 13 | 0x7ff909 | 0x7ff90e | 1 | 1 |
| 14 | 0x7ff902 | 0x7ff907 | 1 | 1 |
| 15 | 0x7ff8f4 | 0x7ff8f9 | 1 | 1 |
| 16 | 0x7ff8fb | 0x7ff900 | 1 | 1 |
| 17 | 0x7ff91e | 0x7ff923 | 1 | 1 |
| 18 | 0x7ff925 | 0x7ff92a | 1 | 1 |
| 19 | 0x7ff970 | 0x7ff987 | 19 | 4 |
| 20 | 0x7ffa63 | 0x7ffa6e | 1 | 2 |
| 21 | 0x7ffa76 | 0x7ffa93 | 2 | 1 |
| 22 | 0x7ffa97 | 0x7ffaaf | 2 | 2 |
| 23 | 0x7ffab1 | 0x7ffabf | 1 | 2 |
| 24 | 0x7ffac1 | 0x7ffac8 | 1 | 0 |
| 25 | 0x7ff9f6 | 0x7ffa01 | 1 | 2 |
| 26 | 0x7ffa0d | 0x7ffa2a | 2 | 1 |
| 27 | 0x7ffa2e | 0x7ffa49 | 2 | 2 |
| 28 | 0x7ffa4b | 0x7ffa59 | 1 | 2 |
| 29 | 0x7ffa5b | 0x7ffa62 | 1 | 0 |
| 30 | 0x7ffac9 | 0x7ffae9 | 1 | 1 |
| 31 | 0x7ff98e | 0x7ff999 | 1 | 2 |
| 32 | 0x7ff9a5 | 0x7ff9c1 | 2 | 1 |
| 33 | 0x7ff9c4 | 0x7ff9dc | 2 | 2 |
| 34 | 0x7ff9de | 0x7ff9ec | 1 | 2 |
| 35 | 0x7ff9ee | 0x7ff9f5 | 1 | 0 |
| 36 | 0x7ffaec | 0x7ffaf3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 15 |
| `iVar7` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `pcVar3` | local | 20 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ff8c0["FUN_007ff8c0"]
    FUN_007ff450_caller["FUN_007ff450"]
    FUN_007ff450_caller --> FUN_007ff8c0
    None_callee[""]
    FUN_007ff8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ff8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ff8c0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ff8c0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ff8c0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ff450` | `—` | `0x7ff450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x14, 4)` | `—` | `(register, 0x14, 4)` | `0x7ff9ca` | Yes | No |  |
| `(register, 0x14, 4)` | `—` | `(register, 0x14, 4)` | `0x7ffa35` | Yes | No |  |
| `(register, 0x14, 4)` | `—` | `(register, 0x14, 4)` | `0x7ffa9b` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ffad6` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ffae4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ff46c` | FUN_007ff450 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9e0` | — | FUN_007ff8c0 | — | READ | Yes | Yes |
