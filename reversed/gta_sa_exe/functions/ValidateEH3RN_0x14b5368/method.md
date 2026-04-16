# Function: `__ValidateEH3RN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5368` |
| **Signature** | `undefined __ValidateEH3RN(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ValidateEH3RN

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x14b5368\n0x14b5379"]
    BB1["Block 1\n0x14b537b\n0x14b538f"]
    BB2["Block 2\n0x14b5391\n0x14b5394"]
    BB3["Block 3\n0x14b5396\n0x14b5590"]
    BB4["Block 4\n0x14b539d\n0x14b53a4"]
    BB5["Block 5\n0x14b53ae\n0x14b53b3"]
    BB6["Block 6\n0x14b53b5\n0x14b53ba"]
    BB7["Block 7\n0x14b53bc\n0x14b53be"]
    BB8["Block 8\n0x14b5509\n0x14b5590"]
    BB9["Block 9\n0x14b53c4\n0x14b53c8"]
    BB10["Block 10\n0x14b53ca\n0x14b53ca"]
    BB11["Block 11\n0x14b53cd\n0x14b53d3"]
    BB12["Block 12\n0x14b53d5\n0x14b53d9"]
    BB13["Block 13\n0x14b53db\n0x14b53e1"]
    BB14["Block 14\n0x14b53e7\n0x14b53e9"]
    BB15["Block 15\n0x14b5509\n0x14b5590"]
    BB16["Block 16\n0x14b53ef\n0x14b5400"]
    BB17["Block 17\n0x14b5402\n0x14b5409"]
    BB18["Block 18\n0x14b550d\n0x14b550f"]
    BB19["Block 19\n0x14b53a6\n0x14b5590"]
    BB20["Block 20\n0x14b5515\n0x14b5526"]
    BB21["Block 21\n0x14b53a6\n0x14b5590"]
    BB22["Block 22\n0x14b552c\n0x14b5533"]
    BB23["Block 23\n0x14b5535\n0x14b553f"]
    BB24["Block 24\n0x14b5541\n0x14b5548"]
    BB25["Block 25\n0x14b554a\n0x14b554b"]
    BB26["Block 26\n0x14b554d\n0x14b554f"]
    BB27["Block 27\n0x14b5561\n0x14b5561"]
    BB28["Block 28\n0x14b5551\n0x14b5554"]
    BB29["Block 29\n0x14b5556\n0x14b5557"]
    BB30["Block 30\n0x14b555c\n0x14b555f"]
    BB31["Block 31\n0x14b5563\n0x14b5567"]
    BB32["Block 32\n0x14b5569\n0x14b5579"]
    BB33["Block 33\n0x14b53a6\n0x14b5590"]
    BB34["Block 34\n0x14b540f\n0x14b5412"]
    BB35["Block 35\n0x14b5414\n0x14b5423"]
    BB36["Block 36\n0x14b5589\n0x14b5590"]
    BB37["Block 37\n0x14b5429\n0x14b5430"]
    BB38["Block 38\n0x14b5589\n0x14b5590"]
    BB39["Block 39\n0x14b5436\n0x14b543a"]
    BB40["Block 40\n0x14b543c\n0x14b5444"]
    BB41["Block 41\n0x14b544a\n0x14b5455"]
    BB42["Block 42\n0x14b545b\n0x14b5461"]
    BB43["Block 43\n0x14b5589\n0x14b5590"]
    BB44["Block 44\n0x14b5467\n0x14b5476"]
    BB45["Block 45\n0x14b5589\n0x14b5590"]
    BB46["Block 46\n0x14b547c\n0x14b5481"]
    BB47["Block 47\n0x14b5483\n0x14b548a"]
    BB48["Block 48\n0x14b548c\n0x14b5490"]
    BB49["Block 49\n0x14b5509\n0x14b5590"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB49
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB49
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB49
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB17
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB45
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b5368 | 0x14b5379 | 0 | 2 |
| 1 | 0x14b537b | 0x14b538f | 1 | 2 |
| 2 | 0x14b5391 | 0x14b5394 | 1 | 2 |
| 3 | 0x14b5396 | 0x14b5590 | 2 | 0 |
| 4 | 0x14b539d | 0x14b53a4 | 2 | 2 |
| 5 | 0x14b53ae | 0x14b53b3 | 1 | 1 |
| 6 | 0x14b53b5 | 0x14b53ba | 2 | 2 |
| 7 | 0x14b53bc | 0x14b53be | 1 | 2 |
| 8 | 0x14b5509 | 0x14b5590 | 1 | 0 |
| 9 | 0x14b53c4 | 0x14b53c8 | 2 | 2 |
| 10 | 0x14b53ca | 0x14b53ca | 1 | 1 |
| 11 | 0x14b53cd | 0x14b53d3 | 2 | 2 |
| 12 | 0x14b53d5 | 0x14b53d9 | 1 | 2 |
| 13 | 0x14b53db | 0x14b53e1 | 1 | 2 |
| 14 | 0x14b53e7 | 0x14b53e9 | 1 | 2 |
| 15 | 0x14b5509 | 0x14b5590 | 2 | 0 |
| 16 | 0x14b53ef | 0x14b5400 | 2 | 2 |
| 17 | 0x14b5402 | 0x14b5409 | 2 | 2 |
| 18 | 0x14b550d | 0x14b550f | 1 | 2 |
| 19 | 0x14b53a6 | 0x14b5590 | 1 | 0 |
| 20 | 0x14b5515 | 0x14b5526 | 1 | 2 |
| 21 | 0x14b53a6 | 0x14b5590 | 1 | 0 |
| 22 | 0x14b552c | 0x14b5533 | 1 | 2 |
| 23 | 0x14b5535 | 0x14b553f | 1 | 2 |
| 24 | 0x14b5541 | 0x14b5548 | 2 | 2 |
| 25 | 0x14b554a | 0x14b554b | 1 | 2 |
| 26 | 0x14b554d | 0x14b554f | 2 | 2 |
| 27 | 0x14b5561 | 0x14b5561 | 1 | 2 |
| 28 | 0x14b5551 | 0x14b5554 | 2 | 2 |
| 29 | 0x14b5556 | 0x14b5557 | 1 | 1 |
| 30 | 0x14b555c | 0x14b555f | 2 | 1 |
| 31 | 0x14b5563 | 0x14b5567 | 3 | 2 |
| 32 | 0x14b5569 | 0x14b5579 | 2 | 2 |
| 33 | 0x14b53a6 | 0x14b5590 | 3 | 0 |
| 34 | 0x14b540f | 0x14b5412 | 1 | 2 |
| 35 | 0x14b5414 | 0x14b5423 | 2 | 2 |
| 36 | 0x14b5589 | 0x14b5590 | 1 | 0 |
| 37 | 0x14b5429 | 0x14b5430 | 1 | 2 |
| 38 | 0x14b5589 | 0x14b5590 | 1 | 0 |
| 39 | 0x14b5436 | 0x14b543a | 1 | 2 |
| 40 | 0x14b543c | 0x14b5444 | 1 | 2 |
| 41 | 0x14b544a | 0x14b5455 | 1 | 2 |
| 42 | 0x14b545b | 0x14b5461 | 1 | 2 |
| 43 | 0x14b5589 | 0x14b5590 | 3 | 0 |
| 44 | 0x14b5467 | 0x14b5476 | 1 | 2 |
| 45 | 0x14b5589 | 0x14b5590 | 1 | 0 |
| 46 | 0x14b547c | 0x14b5481 | 1 | 2 |
| 47 | 0x14b5483 | 0x14b548a | 1 | 2 |
| 48 | 0x14b548c | 0x14b5490 | 1 | 2 |
| 49 | 0x14b5509 | 0x14b5590 | 1 | 0 |
| 50 | 0x14b5492 | 0x14b54a1 | 4 | 2 |
| 51 | 0x14b54a7 | 0x14b54b1 | 1 | 2 |
| 52 | 0x14b54b3 | 0x14b54b3 | 1 | 1 |
| 53 | 0x14b54ba | 0x14b54bc | 2 | 2 |
| 54 | 0x14b54be | 0x14b54c4 | 1 | 2 |
| 55 | 0x14b54c6 | 0x14b54c8 | 3 | 2 |
| 56 | 0x14b54ca | 0x14b54cf | 1 | 2 |
| 57 | 0x14b54d1 | 0x14b54d1 | 1 | 1 |
| 58 | 0x14b54d3 | 0x14b54d7 | 2 | 2 |
| 59 | 0x14b54d9 | 0x14b54e9 | 2 | 2 |
| 60 | 0x14b54eb | 0x14b54ee | 2 | 2 |
| 61 | 0x14b54f0 | 0x14b54f1 | 1 | 1 |
| 62 | 0x14b53a6 | 0x14b5590 | 3 | 0 |
| 63 | 0x14b53a6 | 0x14b5590 | 1 | 0 |
| 64 | 0x14b53a6 | 0x14b5590 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_10` | local | 2 |
| `iStack_c` | local | 2 |
| `iVar11` | local | 3 |
| `iVar12` | local | 11 |
| `iVar7` | local | 12 |
| `param_1` | param | 5 |
| `piVar6` | local | 1 |
| `psStack_20` | local | 2 |
| `puVar1` | local | 1 |
| `puVar5` | local | 3 |
| `puVar8` | local | 6 |
| `pvStack_8` | local | 6 |
| `pvVar2` | local | 1 |
| `pvVar4` | local | 1 |
| `uVar10` | local | 10 |
| `uVar3` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8b08418b, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ValidateEH3RN["__ValidateEH3RN"]
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8b08418b, 4)` | `—` | `(const, 0x8b08418b, 4)` | `0x14b541b` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b5499` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b54fe` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b5522` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b5582` | Yes | No |  |
