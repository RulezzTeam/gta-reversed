# Function: `FUN_007fc4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc4d0` |
| **Signature** | `undefined FUN_007fc4d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc4d0\n0x7fc4eb"]
    BB1["Block 1\n0x7fc4ed\n0x7fc4f7"]
    BB2["Block 2\n0x7fc4f9\n0x7fc503"]
    BB3["Block 3\n0x7fc505\n0x7fc50b"]
    BB4["Block 4\n0x7fc50d\n0x7fc51b"]
    BB5["Block 5\n0x7fc51d\n0x7fc52b"]
    BB6["Block 6\n0x7fc52d\n0x7fc53b"]
    BB7["Block 7\n0x7fc53d\n0x7fc544"]
    BB8["Block 8\n0x7fc545\n0x7fc58f"]
    BB9["Block 9\n0x7fc595\n0x7fc597"]
    BB10["Block 10\n0x7fc8ba\n0x7fc8e7"]
    BB11["Block 11\n0x7fc8e9\n0x7fc8f6"]
    BB12["Block 12\n0x7fc8f8\n0x7fc914"]
    BB13["Block 13\n0x7fc91b\n0x7fc921"]
    BB14["Block 14\n0x7fc923\n0x7fc931"]
    BB15["Block 15\n0x7fc933\n0x7fc945"]
    BB16["Block 16\n0x7fc94a\n0x7fc953"]
    BB17["Block 17\n0x7fc9b9\n0x7fc9bb"]
    BB18["Block 18\n0x7fc9bd\n0x7fc9cb"]
    BB19["Block 19\n0x7fc9cd\n0x7fc9df"]
    BB20["Block 20\n0x7fc9e4\n0x7fc9ea"]
    BB21["Block 21\n0x7fc9ec\n0x7fc9fa"]
    BB22["Block 22\n0x7fc9fc\n0x7fca0e"]
    BB23["Block 23\n0x7fca13\n0x7fca27"]
    BB24["Block 24\n0x7fc955\n0x7fc957"]
    BB25["Block 25\n0x7fc959\n0x7fc967"]
    BB26["Block 26\n0x7fc969\n0x7fc97b"]
    BB27["Block 27\n0x7fc980\n0x7fc986"]
    BB28["Block 28\n0x7fc98c\n0x7fc99a"]
    BB29["Block 29\n0x7fc9a0\n0x7fc9b7"]
    BB30["Block 30\n0x7fca31\n0x7fca37"]
    BB31["Block 31\n0x7fca65\n0x7fca81"]
    BB32["Block 32\n0x7fca39\n0x7fca63"]
    BB33["Block 33\n0x7fc59d\n0x7fc611"]
    BB34["Block 34\n0x7fc777\n0x7fc77d"]
    BB35["Block 35\n0x7fc77f\n0x7fc78d"]
    BB36["Block 36\n0x7fc78f\n0x7fc7ad"]
    BB37["Block 37\n0x7fc7b5\n0x7fc7bb"]
    BB38["Block 38\n0x7fc7bd\n0x7fc7cb"]
    BB39["Block 39\n0x7fc7cd\n0x7fc7df"]
    BB40["Block 40\n0x7fc7e5\n0x7fc7eb"]
    BB41["Block 41\n0x7fc7ed\n0x7fc7fb"]
    BB42["Block 42\n0x7fc7fd\n0x7fc80f"]
    BB43["Block 43\n0x7fc815\n0x7fc81b"]
    BB44["Block 44\n0x7fc81d\n0x7fc82b"]
    BB45["Block 45\n0x7fc82d\n0x7fc83f"]
    BB46["Block 46\n0x7fc845\n0x7fc8b5"]
    BB47["Block 47\n0x7fc617\n0x7fc63a"]
    BB48["Block 48\n0x7fc63c\n0x7fc64a"]
    BB49["Block 49\n0x7fc64c\n0x7fc66a"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB33 -->|"branch false"| BB47
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc4d0 | 0x7fc4eb | 0 | 2 |
| 1 | 0x7fc4ed | 0x7fc4f7 | 1 | 2 |
| 2 | 0x7fc4f9 | 0x7fc503 | 1 | 2 |
| 3 | 0x7fc505 | 0x7fc50b | 1 | 2 |
| 4 | 0x7fc50d | 0x7fc51b | 1 | 2 |
| 5 | 0x7fc51d | 0x7fc52b | 1 | 2 |
| 6 | 0x7fc52d | 0x7fc53b | 1 | 2 |
| 7 | 0x7fc53d | 0x7fc544 | 1 | 0 |
| 8 | 0x7fc545 | 0x7fc58f | 7 | 2 |
| 9 | 0x7fc595 | 0x7fc597 | 1 | 2 |
| 10 | 0x7fc8ba | 0x7fc8e7 | 2 | 2 |
| 11 | 0x7fc8e9 | 0x7fc8f6 | 1 | 2 |
| 12 | 0x7fc8f8 | 0x7fc914 | 1 | 1 |
| 13 | 0x7fc91b | 0x7fc921 | 3 | 2 |
| 14 | 0x7fc923 | 0x7fc931 | 1 | 2 |
| 15 | 0x7fc933 | 0x7fc945 | 1 | 1 |
| 16 | 0x7fc94a | 0x7fc953 | 3 | 2 |
| 17 | 0x7fc9b9 | 0x7fc9bb | 1 | 2 |
| 18 | 0x7fc9bd | 0x7fc9cb | 1 | 2 |
| 19 | 0x7fc9cd | 0x7fc9df | 1 | 1 |
| 20 | 0x7fc9e4 | 0x7fc9ea | 3 | 2 |
| 21 | 0x7fc9ec | 0x7fc9fa | 1 | 2 |
| 22 | 0x7fc9fc | 0x7fca0e | 1 | 1 |
| 23 | 0x7fca13 | 0x7fca27 | 3 | 1 |
| 24 | 0x7fc955 | 0x7fc957 | 1 | 2 |
| 25 | 0x7fc959 | 0x7fc967 | 1 | 2 |
| 26 | 0x7fc969 | 0x7fc97b | 1 | 1 |
| 27 | 0x7fc980 | 0x7fc986 | 3 | 2 |
| 28 | 0x7fc98c | 0x7fc99a | 1 | 2 |
| 29 | 0x7fc9a0 | 0x7fc9b7 | 1 | 1 |
| 30 | 0x7fca31 | 0x7fca37 | 4 | 2 |
| 31 | 0x7fca65 | 0x7fca81 | 1 | 1 |
| 32 | 0x7fca39 | 0x7fca63 | 1 | 1 |
| 33 | 0x7fc59d | 0x7fc611 | 1 | 2 |
| 34 | 0x7fc777 | 0x7fc77d | 1 | 2 |
| 35 | 0x7fc77f | 0x7fc78d | 1 | 2 |
| 36 | 0x7fc78f | 0x7fc7ad | 1 | 1 |
| 37 | 0x7fc7b5 | 0x7fc7bb | 3 | 2 |
| 38 | 0x7fc7bd | 0x7fc7cb | 1 | 2 |
| 39 | 0x7fc7cd | 0x7fc7df | 1 | 1 |
| 40 | 0x7fc7e5 | 0x7fc7eb | 3 | 2 |
| 41 | 0x7fc7ed | 0x7fc7fb | 1 | 2 |
| 42 | 0x7fc7fd | 0x7fc80f | 1 | 1 |
| 43 | 0x7fc815 | 0x7fc81b | 3 | 2 |
| 44 | 0x7fc81d | 0x7fc82b | 1 | 2 |
| 45 | 0x7fc82d | 0x7fc83f | 1 | 1 |
| 46 | 0x7fc845 | 0x7fc8b5 | 3 | 1 |
| 47 | 0x7fc617 | 0x7fc63a | 1 | 2 |
| 48 | 0x7fc63c | 0x7fc64a | 1 | 2 |
| 49 | 0x7fc64c | 0x7fc66a | 1 | 1 |
| 50 | 0x7fc672 | 0x7fc678 | 3 | 2 |
| 51 | 0x7fc67a | 0x7fc688 | 1 | 2 |
| 52 | 0x7fc68a | 0x7fc69c | 1 | 1 |
| 53 | 0x7fc6a2 | 0x7fc6a8 | 3 | 2 |
| 54 | 0x7fc6aa | 0x7fc6b8 | 1 | 2 |
| 55 | 0x7fc6ba | 0x7fc6cc | 1 | 1 |
| 56 | 0x7fc6d2 | 0x7fc6d8 | 3 | 2 |
| 57 | 0x7fc6da | 0x7fc6e8 | 1 | 2 |
| 58 | 0x7fc6ea | 0x7fc6fc | 1 | 1 |
| 59 | 0x7fc702 | 0x7fc772 | 3 | 1 |
| 60 | 0x7fca87 | 0x7fca96 | 4 | 1 |
| 61 | 0x7fca9b | 0x7fca9b | 2 | 2 |
| 62 | 0x7fca9b | 0x7fca9b | 1 | 1 |
| 63 | 0x7fca9d | 0x7fcab7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 1 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | byte * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fc4d0["FUN_007fc4d0"]
    FUN_005daac0_caller["FUN_005daac0"]
    FUN_005daac0_caller --> FUN_007fc4d0
    None_callee[""]
    FUN_007fc4d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005daac0` | `—` | `0x5daac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fcaa5` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d66dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5daacc` | FUN_005daac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815d6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
