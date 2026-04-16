# Function: `_memmove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115be10` |
| **Signature** | `void * _memmove(void * _Dst, void * _Src, size_t _Size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _memmove

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dst | void * | stack[4] |
| 1 | _Src | void * | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x115be10\n0x115be26"]
    BB1["Block 1\n0x115be28\n0x115be2a"]
    BB2["Block 2\n0x115bfac\n0x115bfba"]
    BB3["Block 3\n0x115bfe0\n0x115bff8"]
    BB4["Block 4\n0x115bfec\n0x115bff1"]
    BB5["Block 5\n0x115c058\n0x115c078"]
    BB6["Block 6\n0x115c07f\n0x115c07f"]
    BB7["Block 7\n0x115c07f\n0x115c07f"]
    BB8["Block 8\n0x115c081\n0x115c082"]
    BB9["Block 9\n0x115c108\n0x115c10e"]
    BB10["Block 10\n0x115c030\n0x115c04a"]
    BB11["Block 11\n0x115c04d\n0x115c04d"]
    BB12["Block 12\n0x115c04d\n0x115c04d"]
    BB13["Block 13\n0x115c04f\n0x115c050"]
    BB14["Block 14\n0x115c108\n0x115c10e"]
    BB15["Block 15\n0x115c00c\n0x115c020"]
    BB16["Block 16\n0x115c023\n0x115c023"]
    BB17["Block 17\n0x115c023\n0x115c023"]
    BB18["Block 18\n0x115c025\n0x115c026"]
    BB19["Block 19\n0x115c108\n0x115c10e"]
    BB20["Block 20\n0x115bfbc\n0x115bfc5"]
    BB21["Block 21\n0x115bfc8\n0x115bfc8"]
    BB22["Block 22\n0x115bfc8\n0x115bfc8"]
    BB23["Block 23\n0x115bfca\n0x115bfcb"]
    BB24["Block 24\n0x115c108\n0x115c10e"]
    BB25["Block 25\n0x115bfd4\n0x115bfd6"]
    BB26["Block 26\n0x115c0ac\n0x115c0b0"]
    BB27["Block 27\n0x115c0b4\n0x115c0b8"]
    BB28["Block 28\n0x115c0bc\n0x115c0c0"]
    BB29["Block 29\n0x115c0c4\n0x115c0c8"]
    BB30["Block 30\n0x115c0cc\n0x115c0d0"]
    BB31["Block 31\n0x115c0d4\n0x115c0d8"]
    BB32["Block 32\n0x115c0dc\n0x115c0ed"]
    BB33["Block 33\n0x115c0ef\n0x115c0ef"]
    BB34["Block 34\n0x115c134\n0x115c14c"]
    BB35["Block 35\n0x115c120\n0x115c132"]
    BB36["Block 36\n0x115c110\n0x115c11c"]
    BB37["Block 37\n0x115c108\n0x115c10e"]
    BB38["Block 38\n0x115be30\n0x115be36"]
    BB39["Block 39\n0x115be4c\n0x115be64"]
    BB40["Block 40\n0x115be58\n0x115be5d"]
    BB41["Block 41\n0x115bed0\n0x115bee2"]
    BB42["Block 42\n0x115bee4\n0x115bee4"]
    BB43["Block 43\n0x115bee4\n0x115bee4"]
    BB44["Block 44\n0x115bee6\n0x115bee6"]
    BB45["Block 45\n0x115bf6c\n0x115bf72"]
    BB46["Block 46\n0x115beac\n0x115bec4"]
    BB47["Block 47\n0x115bec6\n0x115bec6"]
    BB48["Block 48\n0x115bec6\n0x115bec6"]
    BB49["Block 49\n0x115bec8\n0x115bec8"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"switch case"| BB37
    BB3 -->|"switch case"| BB36
    BB3 -->|"switch case"| BB35
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB4
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"switch case"| BB37
    BB8 -->|"switch case"| BB36
    BB8 -->|"switch case"| BB35
    BB8 -->|"switch case"| BB34
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"switch case"| BB37
    BB13 -->|"switch case"| BB36
    BB13 -->|"switch case"| BB35
    BB13 -->|"switch case"| BB34
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"switch case"| BB37
    BB18 -->|"switch case"| BB36
    BB18 -->|"switch case"| BB35
    BB18 -->|"switch case"| BB34
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"switch case"| BB37
    BB23 -->|"switch case"| BB36
    BB23 -->|"switch case"| BB35
    BB23 -->|"switch case"| BB34
    BB25 -->|"switch case"| BB33
    BB25 -->|"switch case"| BB32
    BB25 -->|"switch case"| BB31
    BB25 -->|"switch case"| BB30
    BB25 -->|"switch case"| BB29
    BB25 -->|"switch case"| BB28
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"switch case"| BB37
    BB33 -->|"switch case"| BB36
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB34
    BB38 -->|"branch false"| BB39
    BB39 -->|"switch case"| BB40
    BB40 -->|"switch case"| BB46
    BB40 -->|"switch case"| BB41
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB48
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115be10 | 0x115be26 | 0 | 2 |
| 1 | 0x115be28 | 0x115be2a | 1 | 2 |
| 2 | 0x115bfac | 0x115bfba | 1 | 2 |
| 3 | 0x115bfe0 | 0x115bff8 | 1 | 5 |
| 4 | 0x115bfec | 0x115bff1 | 1 | 3 |
| 5 | 0x115c058 | 0x115c078 | 1 | 2 |
| 6 | 0x115c07f | 0x115c07f | 2 | 2 |
| 7 | 0x115c07f | 0x115c07f | 1 | 1 |
| 8 | 0x115c081 | 0x115c082 | 1 | 4 |
| 9 | 0x115c108 | 0x115c10e | 1 | 0 |
| 10 | 0x115c030 | 0x115c04a | 1 | 2 |
| 11 | 0x115c04d | 0x115c04d | 2 | 2 |
| 12 | 0x115c04d | 0x115c04d | 1 | 1 |
| 13 | 0x115c04f | 0x115c050 | 1 | 4 |
| 14 | 0x115c108 | 0x115c10e | 1 | 0 |
| 15 | 0x115c00c | 0x115c020 | 1 | 2 |
| 16 | 0x115c023 | 0x115c023 | 2 | 2 |
| 17 | 0x115c023 | 0x115c023 | 1 | 1 |
| 18 | 0x115c025 | 0x115c026 | 1 | 4 |
| 19 | 0x115c108 | 0x115c10e | 1 | 0 |
| 20 | 0x115bfbc | 0x115bfc5 | 1 | 2 |
| 21 | 0x115bfc8 | 0x115bfc8 | 2 | 2 |
| 22 | 0x115bfc8 | 0x115bfc8 | 1 | 1 |
| 23 | 0x115bfca | 0x115bfcb | 1 | 4 |
| 24 | 0x115c108 | 0x115c10e | 1 | 0 |
| 25 | 0x115bfd4 | 0x115bfd6 | 4 | 8 |
| 26 | 0x115c0ac | 0x115c0b0 | 1 | 1 |
| 27 | 0x115c0b4 | 0x115c0b8 | 2 | 1 |
| 28 | 0x115c0bc | 0x115c0c0 | 2 | 1 |
| 29 | 0x115c0c4 | 0x115c0c8 | 2 | 1 |
| 30 | 0x115c0cc | 0x115c0d0 | 2 | 1 |
| 31 | 0x115c0d4 | 0x115c0d8 | 2 | 1 |
| 32 | 0x115c0dc | 0x115c0ed | 2 | 1 |
| 33 | 0x115c0ef | 0x115c0ef | 2 | 4 |
| 34 | 0x115c134 | 0x115c14c | 6 | 0 |
| 35 | 0x115c120 | 0x115c132 | 6 | 0 |
| 36 | 0x115c110 | 0x115c11c | 6 | 0 |
| 37 | 0x115c108 | 0x115c10e | 2 | 0 |
| 38 | 0x115be30 | 0x115be36 | 2 | 2 |
| 39 | 0x115be4c | 0x115be64 | 1 | 5 |
| 40 | 0x115be58 | 0x115be5d | 1 | 3 |
| 41 | 0x115bed0 | 0x115bee2 | 1 | 2 |
| 42 | 0x115bee4 | 0x115bee4 | 2 | 2 |
| 43 | 0x115bee4 | 0x115bee4 | 1 | 1 |
| 44 | 0x115bee6 | 0x115bee6 | 1 | 4 |
| 45 | 0x115bf6c | 0x115bf72 | 1 | 0 |
| 46 | 0x115beac | 0x115bec4 | 1 | 2 |
| 47 | 0x115bec6 | 0x115bec6 | 2 | 2 |
| 48 | 0x115bec6 | 0x115bec6 | 1 | 1 |
| 49 | 0x115bec8 | 0x115bec8 | 1 | 4 |
| 50 | 0x115bf6c | 0x115bf72 | 1 | 0 |
| 51 | 0x115be80 | 0x115be9e | 1 | 2 |
| 52 | 0x115bea0 | 0x115bea0 | 2 | 2 |
| 53 | 0x115bea0 | 0x115bea0 | 1 | 1 |
| 54 | 0x115bea2 | 0x115bea2 | 1 | 4 |
| 55 | 0x115bf6c | 0x115bf72 | 1 | 0 |
| 56 | 0x115be38 | 0x115be41 | 1 | 2 |
| 57 | 0x115be43 | 0x115be43 | 2 | 2 |
| 58 | 0x115be43 | 0x115be43 | 1 | 1 |
| 59 | 0x115be45 | 0x115be45 | 1 | 4 |
| 60 | 0x115bf6c | 0x115bf72 | 1 | 0 |
| 61 | 0x115be6c | 0x115be6c | 4 | 8 |
| 62 | 0x115bf10 | 0x115bf14 | 1 | 1 |
| 63 | 0x115bf18 | 0x115bf1c | 2 | 1 |
| 64 | 0x115bf20 | 0x115bf24 | 2 | 1 |
| 65 | 0x115bf28 | 0x115bf2c | 2 | 1 |
| 66 | 0x115bf30 | 0x115bf34 | 2 | 1 |
| 67 | 0x115bf38 | 0x115bf3c | 2 | 1 |
| 68 | 0x115bf40 | 0x115bf51 | 2 | 1 |
| 69 | 0x115bf53 | 0x115bf53 | 2 | 4 |
| 70 | 0x115bf94 | 0x115bfaa | 6 | 0 |
| 71 | 0x115bf80 | 0x115bf90 | 6 | 0 |
| 72 | 0x115bf74 | 0x115bf7e | 6 | 0 |
| 73 | 0x115bf6c | 0x115bf72 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | param | 1 |
| `_Size` | param | 1 |
| `_Src` | param | 22 |
| `puVar3` | local | 42 |
| `puVar4` | local | 18 |
| `uVar1` | local | 28 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dst | void * |
| parameter | _Src | void * |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000475, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000441, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000041d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000565, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000054d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000525, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _memmove["_memmove"]
    FUN_0115a950_caller["FUN_0115a950"]
    FUN_0115a950_caller --> _memmove
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _memmove
    move_caller["move"]
    move_caller --> _memmove
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> _memmove
    FUN_012a9e20_caller["FUN_012a9e20"]
    FUN_012a9e20_caller --> _memmove
    ___sbh_free_block_caller["___sbh_free_block"]
    ___sbh_free_block_caller --> _memmove
    __shift_caller["__shift"]
    __shift_caller --> _memmove
    FUN_0108ad60_caller["FUN_0108ad60"]
    FUN_0108ad60_caller --> _memmove
    __fptostr_caller["__fptostr"]
    __fptostr_caller --> _memmove
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115a950` | `—` | `0x115a950` |
| `BuildCatchObject` | `—` | `0x115f5a0` |
| `move` | `std::char_traits<char>` | `0xcc14f0` |
| `FUN_01157470` | `—` | `0x1157470` |
| `FUN_012a9e20` | `—` | `0x12a9e20` |
| `___sbh_free_block` | `—` | `0x115e74d` |
| `__shift` | `—` | `0x11615b3` |
| `FUN_0108ad60` | `—` | `0x108ad60` |
| `__fptostr` | `—` | `0x1164498` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115ea2b` | ___sbh_free_block | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc14ff` | std::char_traits<char>::move | char_traits<char> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ad87` | FUN_0108ad60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9e3f` | FUN_012a9e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115adbf` | FUN_0115a950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11575ee` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f655` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f6a2` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11615c6` | __shift | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164502` | __fptostr | — | UNCONDITIONAL_CALL | Yes | Yes |
