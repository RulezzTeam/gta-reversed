# Function: `FUN_00413100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x413100` |
| **Signature** | `undefined FUN_00413100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x413100\n0x41311c"]
    BB1["Block 1\n0x413122\n0x41312d"]
    BB2["Block 2\n0x413133\n0x41313e"]
    BB3["Block 3\n0x413144\n0x41314e"]
    BB4["Block 4\n0x413154\n0x41315f"]
    BB5["Block 5\n0x413165\n0x413170"]
    BB6["Block 6\n0x413176\n0x413182"]
    BB7["Block 7\n0x413184\n0x41318f"]
    BB8["Block 8\n0x413191\n0x41319c"]
    BB9["Block 9\n0x41319e\n0x4131a9"]
    BB10["Block 10\n0x4131ab\n0x4131b6"]
    BB11["Block 11\n0x4131b8\n0x4131c3"]
    BB12["Block 12\n0x4131c5\n0x4131c5"]
    BB13["Block 13\n0x4131cb\n0x413201"]
    BB14["Block 14\n0x413202\n0x41321b"]
    BB15["Block 15\n0x413221\n0x41325d"]
    BB16["Block 16\n0x413263\n0x41326f"]
    BB17["Block 17\n0x413275\n0x413281"]
    BB18["Block 18\n0x413283\n0x41328f"]
    BB19["Block 19\n0x413291\n0x4132a0"]
    BB20["Block 20\n0x4132a2\n0x4132f8"]
    BB21["Block 21\n0x4132fe\n0x413306"]
    BB22["Block 22\n0x41330a\n0x413324"]
    BB23["Block 23\n0x41332a\n0x413366"]
    BB24["Block 24\n0x41336c\n0x413378"]
    BB25["Block 25\n0x41337e\n0x41338a"]
    BB26["Block 26\n0x41338c\n0x413398"]
    BB27["Block 27\n0x41339a\n0x4133a5"]
    BB28["Block 28\n0x4133a7\n0x4133fe"]
    BB29["Block 29\n0x413404\n0x41341f"]
    BB30["Block 30\n0x413425\n0x41345e"]
    BB31["Block 31\n0x413464\n0x413470"]
    BB32["Block 32\n0x413476\n0x413482"]
    BB33["Block 33\n0x413484\n0x413490"]
    BB34["Block 34\n0x413492\n0x41349d"]
    BB35["Block 35\n0x41349f\n0x4134f6"]
    BB36["Block 36\n0x4134fc\n0x413517"]
    BB37["Block 37\n0x41351d\n0x413556"]
    BB38["Block 38\n0x41355c\n0x413568"]
    BB39["Block 39\n0x41356e\n0x41357a"]
    BB40["Block 40\n0x41357c\n0x413588"]
    BB41["Block 41\n0x41358a\n0x413595"]
    BB42["Block 42\n0x413597\n0x4135ee"]
    BB43["Block 43\n0x4135f4\n0x41360f"]
    BB44["Block 44\n0x413615\n0x41364e"]
    BB45["Block 45\n0x413654\n0x413660"]
    BB46["Block 46\n0x413666\n0x413672"]
    BB47["Block 47\n0x413674\n0x413680"]
    BB48["Block 48\n0x413682\n0x41368d"]
    BB49["Block 49\n0x41368f\n0x4136e6"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x413100 | 0x41311c | 0 | 2 |
| 1 | 0x413122 | 0x41312d | 1 | 2 |
| 2 | 0x413133 | 0x41313e | 1 | 2 |
| 3 | 0x413144 | 0x41314e | 1 | 2 |
| 4 | 0x413154 | 0x41315f | 1 | 2 |
| 5 | 0x413165 | 0x413170 | 1 | 2 |
| 6 | 0x413176 | 0x413182 | 1 | 2 |
| 7 | 0x413184 | 0x41318f | 1 | 2 |
| 8 | 0x413191 | 0x41319c | 1 | 2 |
| 9 | 0x41319e | 0x4131a9 | 1 | 2 |
| 10 | 0x4131ab | 0x4131b6 | 1 | 2 |
| 11 | 0x4131b8 | 0x4131c3 | 1 | 2 |
| 12 | 0x4131c5 | 0x4131c5 | 6 | 1 |
| 13 | 0x4131cb | 0x413201 | 2 | 0 |
| 14 | 0x413202 | 0x41321b | 6 | 2 |
| 15 | 0x413221 | 0x41325d | 1 | 2 |
| 16 | 0x413263 | 0x41326f | 1 | 2 |
| 17 | 0x413275 | 0x413281 | 1 | 2 |
| 18 | 0x413283 | 0x41328f | 1 | 2 |
| 19 | 0x413291 | 0x4132a0 | 1 | 2 |
| 20 | 0x4132a2 | 0x4132f8 | 1 | 1 |
| 21 | 0x4132fe | 0x413306 | 6 | 1 |
| 22 | 0x41330a | 0x413324 | 2 | 2 |
| 23 | 0x41332a | 0x413366 | 1 | 2 |
| 24 | 0x41336c | 0x413378 | 1 | 2 |
| 25 | 0x41337e | 0x41338a | 1 | 2 |
| 26 | 0x41338c | 0x413398 | 1 | 2 |
| 27 | 0x41339a | 0x4133a5 | 1 | 2 |
| 28 | 0x4133a7 | 0x4133fe | 1 | 1 |
| 29 | 0x413404 | 0x41341f | 7 | 2 |
| 30 | 0x413425 | 0x41345e | 1 | 2 |
| 31 | 0x413464 | 0x413470 | 1 | 2 |
| 32 | 0x413476 | 0x413482 | 1 | 2 |
| 33 | 0x413484 | 0x413490 | 1 | 2 |
| 34 | 0x413492 | 0x41349d | 1 | 2 |
| 35 | 0x41349f | 0x4134f6 | 1 | 1 |
| 36 | 0x4134fc | 0x413517 | 7 | 2 |
| 37 | 0x41351d | 0x413556 | 1 | 2 |
| 38 | 0x41355c | 0x413568 | 1 | 2 |
| 39 | 0x41356e | 0x41357a | 1 | 2 |
| 40 | 0x41357c | 0x413588 | 1 | 2 |
| 41 | 0x41358a | 0x413595 | 1 | 2 |
| 42 | 0x413597 | 0x4135ee | 1 | 1 |
| 43 | 0x4135f4 | 0x41360f | 7 | 2 |
| 44 | 0x413615 | 0x41364e | 1 | 2 |
| 45 | 0x413654 | 0x413660 | 1 | 2 |
| 46 | 0x413666 | 0x413672 | 1 | 2 |
| 47 | 0x413674 | 0x413680 | 1 | 2 |
| 48 | 0x413682 | 0x41368d | 1 | 2 |
| 49 | 0x41368f | 0x4136e6 | 1 | 1 |
| 50 | 0x4136ec | 0x413707 | 7 | 2 |
| 51 | 0x41370d | 0x413746 | 1 | 2 |
| 52 | 0x41374c | 0x413758 | 1 | 2 |
| 53 | 0x41375e | 0x41376a | 1 | 2 |
| 54 | 0x41376c | 0x413778 | 1 | 2 |
| 55 | 0x41377a | 0x413785 | 1 | 2 |
| 56 | 0x413787 | 0x4137de | 1 | 1 |
| 57 | 0x4137e4 | 0x4137f1 | 7 | 2 |
| 58 | 0x4137f7 | 0x413849 | 1 | 2 |
| 59 | 0x41384b | 0x413856 | 1 | 2 |
| 60 | 0x413858 | 0x413863 | 1 | 2 |
| 61 | 0x413865 | 0x413870 | 1 | 2 |
| 62 | 0x413872 | 0x41387d | 1 | 2 |
| 63 | 0x41387f | 0x41388a | 1 | 2 |
| 64 | 0x41388c | 0x41389f | 1 | 0 |
| 65 | 0x4138a0 | 0x4138b5 | 6 | 0 |
| 66 | 0x4138b6 | 0x4138c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 13 |
| `fStack_14` | local | 13 |
| `fStack_18` | local | 13 |
| `fStack_4` | local | 28 |
| `fStack_8` | local | 28 |
| `fStack_c` | local | 33 |
| `fVar1` | local | 39 |
| `fVar2` | local | 11 |
| `fVar3` | local | 6 |
| `fVar4` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x411ec0, 8) |
| global_write | addr: (unique, 0x10000cb8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000cfc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00413100["FUN_00413100"]
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_00413100
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_00413100
    FUN_00417bf0_caller["FUN_00417bf0"]
    FUN_00417bf0_caller --> FUN_00413100
    FUN_00411ec0_callee["FUN_00411ec0"]
    FUN_00413100 -->|"call"| FUN_00411ec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_00417bf0` | `—` | `0x417bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00411ec0` | `—` | `0x411ec0` | `0x4131d2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x419831` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417d78` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417acf` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
