# Function: `FUN_006992b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6992b0` |
| **Signature** | `undefined FUN_006992b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x6992b0\n0x6992d7"]
    BB1["Block 1\n0x6992d8\n0x6992dd"]
    BB2["Block 2\n0x6992df\n0x6992e1"]
    BB3["Block 3\n0x6992e3\n0x6992e6"]
    BB4["Block 4\n0x6992e8\n0x6992f1"]
    BB5["Block 5\n0x6992f6\n0x6992fc"]
    BB6["Block 6\n0x699302\n0x699307"]
    BB7["Block 7\n0x699339\n0x69933b"]
    BB8["Block 8\n0x69933d\n0x699340"]
    BB9["Block 9\n0x699309\n0x69930e"]
    BB10["Block 10\n0x699310\n0x699310"]
    BB11["Block 11\n0x699316\n0x69931b"]
    BB12["Block 12\n0x69931d\n0x699320"]
    BB13["Block 13\n0x699342\n0x69934a"]
    BB14["Block 14\n0x699351\n0x699351"]
    BB15["Block 15\n0x69934c\n0x69934f"]
    BB16["Block 16\n0x699354\n0x69935a"]
    BB17["Block 17\n0x699322\n0x699325"]
    BB18["Block 18\n0x69932b\n0x699337"]
    BB19["Block 19\n0x69935d\n0x699364"]
    BB20["Block 20\n0x699368\n0x69936b"]
    BB21["Block 21\n0x69936d\n0x6993bf"]
    BB22["Block 22\n0x6993c5\n0x6993cd"]
    BB23["Block 23\n0x6993cf\n0x6993cf"]
    BB24["Block 24\n0x6993d2\n0x6993e7"]
    BB25["Block 25\n0x6993fb\n0x6993fd"]
    BB26["Block 26\n0x6993ff\n0x6993ff"]
    BB27["Block 27\n0x699402\n0x699405"]
    BB28["Block 28\n0x6993e9\n0x6993eb"]
    BB29["Block 29\n0x6993ed\n0x6993ed"]
    BB30["Block 30\n0x6993f0\n0x6993f9"]
    BB31["Block 31\n0x699409\n0x699414"]
    BB32["Block 32\n0x69941a\n0x69941f"]
    BB33["Block 33\n0x699421\n0x699421"]
    BB34["Block 34\n0x699424\n0x699450"]
    BB35["Block 35\n0x699456\n0x69945b"]
    BB36["Block 36\n0x69945d\n0x69945d"]
    BB37["Block 37\n0x699460\n0x6994a1"]
    BB38["Block 38\n0x6994c2\n0x6994cd"]
    BB39["Block 39\n0x6994cf\n0x6994e2"]
    BB40["Block 40\n0x6994e4\n0x6994f2"]
    BB41["Block 41\n0x6994a3\n0x6994b0"]
    BB42["Block 42\n0x6994b2\n0x6994c0"]
    BB43["Block 43\n0x6994f6\n0x699508"]
    BB44["Block 44\n0x69950e\n0x699517"]
    BB45["Block 45\n0x69955a\n0x699562"]
    BB46["Block 46\n0x699519\n0x699524"]
    BB47["Block 47\n0x699527\n0x69952b"]
    BB48["Block 48\n0x699551\n0x699559"]
    BB49["Block 49\n0x69952d\n0x69952f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB43
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB43
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB43
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB1
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6992b0 | 0x6992d7 | 0 | 1 |
| 1 | 0x6992d8 | 0x6992dd | 2 | 2 |
| 2 | 0x6992df | 0x6992e1 | 1 | 2 |
| 3 | 0x6992e3 | 0x6992e6 | 1 | 2 |
| 4 | 0x6992e8 | 0x6992f1 | 1 | 1 |
| 5 | 0x6992f6 | 0x6992fc | 4 | 2 |
| 6 | 0x699302 | 0x699307 | 1 | 2 |
| 7 | 0x699339 | 0x69933b | 1 | 2 |
| 8 | 0x69933d | 0x699340 | 1 | 1 |
| 9 | 0x699309 | 0x69930e | 1 | 1 |
| 10 | 0x699310 | 0x699310 | 2 | 2 |
| 11 | 0x699316 | 0x69931b | 2 | 2 |
| 12 | 0x69931d | 0x699320 | 1 | 2 |
| 13 | 0x699342 | 0x69934a | 1 | 2 |
| 14 | 0x699351 | 0x699351 | 1 | 1 |
| 15 | 0x69934c | 0x69934f | 1 | 1 |
| 16 | 0x699354 | 0x69935a | 2 | 1 |
| 17 | 0x699322 | 0x699325 | 1 | 2 |
| 18 | 0x69932b | 0x699337 | 1 | 1 |
| 19 | 0x69935d | 0x699364 | 2 | 1 |
| 20 | 0x699368 | 0x69936b | 2 | 2 |
| 21 | 0x69936d | 0x6993bf | 1 | 2 |
| 22 | 0x6993c5 | 0x6993cd | 3 | 2 |
| 23 | 0x6993cf | 0x6993cf | 1 | 1 |
| 24 | 0x6993d2 | 0x6993e7 | 2 | 2 |
| 25 | 0x6993fb | 0x6993fd | 1 | 2 |
| 26 | 0x6993ff | 0x6993ff | 1 | 1 |
| 27 | 0x699402 | 0x699405 | 2 | 1 |
| 28 | 0x6993e9 | 0x6993eb | 1 | 2 |
| 29 | 0x6993ed | 0x6993ed | 1 | 1 |
| 30 | 0x6993f0 | 0x6993f9 | 2 | 1 |
| 31 | 0x699409 | 0x699414 | 2 | 2 |
| 32 | 0x69941a | 0x69941f | 1 | 2 |
| 33 | 0x699421 | 0x699421 | 1 | 1 |
| 34 | 0x699424 | 0x699450 | 2 | 2 |
| 35 | 0x699456 | 0x69945b | 1 | 2 |
| 36 | 0x69945d | 0x69945d | 1 | 1 |
| 37 | 0x699460 | 0x6994a1 | 2 | 2 |
| 38 | 0x6994c2 | 0x6994cd | 1 | 2 |
| 39 | 0x6994cf | 0x6994e2 | 1 | 2 |
| 40 | 0x6994e4 | 0x6994f2 | 1 | 1 |
| 41 | 0x6994a3 | 0x6994b0 | 1 | 2 |
| 42 | 0x6994b2 | 0x6994c0 | 1 | 1 |
| 43 | 0x6994f6 | 0x699508 | 10 | 2 |
| 44 | 0x69950e | 0x699517 | 1 | 2 |
| 45 | 0x69955a | 0x699562 | 1 | 0 |
| 46 | 0x699519 | 0x699524 | 1 | 1 |
| 47 | 0x699527 | 0x69952b | 2 | 2 |
| 48 | 0x699551 | 0x699559 | 1 | 0 |
| 49 | 0x69952d | 0x69952f | 1 | 2 |
| 50 | 0x699543 | 0x699559 | 1 | 0 |
| 51 | 0x699531 | 0x699538 | 1 | 2 |
| 52 | 0x69953a | 0x699542 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 3 |
| `cVar2` | local | 1 |
| `fStack_10` | local | 6 |
| `fStack_14` | local | 8 |
| `fStack_18` | local | 8 |
| `fVar11` | local | 2 |
| `fVar12` | local | 1 |
| `fVar4` | local | 12 |
| `fVar5` | local | 4 |
| `iStack_20` | local | 5 |
| `iStack_24` | local | 3 |
| `iVar3` | local | 1 |
| `iVar7` | local | 5 |
| `iVar8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar6` | local | 11 |
| `piVar9` | local | 6 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | char |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003c7, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006992b0["FUN_006992b0"]
    None_callee[""]
    FUN_006992b0 -->|"call"| None_callee
    None_callee[""]
    FUN_006992b0 -->|"call"| None_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006992b0 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x699392` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x699398` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x69954c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c03a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c8a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
