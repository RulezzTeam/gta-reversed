# Function: `FUN_00834513`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834513` |
| **Signature** | `undefined FUN_00834513(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x834513\n0x834543"]
    BB1["Block 1\n0x834549\n0x834558"]
    BB2["Block 2\n0x83455a\n0x83455e"]
    BB3["Block 3\n0x834560\n0x83456b"]
    BB4["Block 4\n0x83456d\n0x834571"]
    BB5["Block 5\n0x834573\n0x834573"]
    BB6["Block 6\n0x83457a\n0x83457d"]
    BB7["Block 7\n0x83457f\n0x834582"]
    BB8["Block 8\n0x834588\n0x834593"]
    BB9["Block 9\n0x83459c\n0x83459f"]
    BB10["Block 10\n0x8345a1\n0x8345b9"]
    BB11["Block 11\n0x834613\n0x8346e1"]
    BB12["Block 12\n0x8345bb\n0x834601"]
    BB13["Block 13\n0x834603\n0x834611"]
    BB14["Block 14\n0x834613\n0x8346e1"]
    BB15["Block 15\n0x83461a\n0x83461a"]
    BB16["Block 16\n0x834621\n0x834636"]
    BB17["Block 17\n0x83463c\n0x83463f"]
    BB18["Block 18\n0x834661\n0x834664"]
    BB19["Block 19\n0x834666\n0x83467a"]
    BB20["Block 20\n0x83467c\n0x83468b"]
    BB21["Block 21\n0x83468d\n0x83469f"]
    BB22["Block 22\n0x8346a1\n0x8346a4"]
    BB23["Block 23\n0x8346af\n0x8346b3"]
    BB24["Block 24\n0x8346b5\n0x8346ba"]
    BB25["Block 25\n0x834641\n0x834657"]
    BB26["Block 26\n0x834659\n0x83465f"]
    BB27["Block 27\n0x8346bf\n0x8346c2"]
    BB28["Block 28\n0x8346ce\n0x8346e1"]
    BB29["Block 29\n0x8346c4\n0x8346c5"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x834513 | 0x834543 | 0 | 2 |
| 1 | 0x834549 | 0x834558 | 1 | 2 |
| 2 | 0x83455a | 0x83455e | 1 | 2 |
| 3 | 0x834560 | 0x83456b | 1 | 2 |
| 4 | 0x83456d | 0x834571 | 1 | 2 |
| 5 | 0x834573 | 0x834573 | 1 | 1 |
| 6 | 0x83457a | 0x83457d | 5 | 2 |
| 7 | 0x83457f | 0x834582 | 1 | 2 |
| 8 | 0x834588 | 0x834593 | 1 | 1 |
| 9 | 0x83459c | 0x83459f | 3 | 2 |
| 10 | 0x8345a1 | 0x8345b9 | 1 | 2 |
| 11 | 0x834613 | 0x8346e1 | 1 | 0 |
| 12 | 0x8345bb | 0x834601 | 2 | 2 |
| 13 | 0x834603 | 0x834611 | 1 | 2 |
| 14 | 0x834613 | 0x8346e1 | 1 | 0 |
| 15 | 0x83461a | 0x83461a | 1 | 1 |
| 16 | 0x834621 | 0x834636 | 2 | 2 |
| 17 | 0x83463c | 0x83463f | 1 | 2 |
| 18 | 0x834661 | 0x834664 | 1 | 2 |
| 19 | 0x834666 | 0x83467a | 1 | 2 |
| 20 | 0x83467c | 0x83468b | 2 | 2 |
| 21 | 0x83468d | 0x83469f | 1 | 2 |
| 22 | 0x8346a1 | 0x8346a4 | 1 | 0 |
| 23 | 0x8346af | 0x8346b3 | 1 | 2 |
| 24 | 0x8346b5 | 0x8346ba | 1 | 1 |
| 25 | 0x834641 | 0x834657 | 1 | 2 |
| 26 | 0x834659 | 0x83465f | 1 | 1 |
| 27 | 0x8346bf | 0x8346c2 | 8 | 2 |
| 28 | 0x8346ce | 0x8346e1 | 1 | 0 |
| 29 | 0x8346c4 | 0x8346c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 2 |
| `_Stack_44` | local | 3 |
| `iStack_28` | local | 21 |
| `iStack_30` | local | 21 |
| `iVar3` | local | 2 |
| `pCStack_24` | local | 22 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_8` | local | 21 |
| `sStack_2c` | local | 27 |
| `sStack_48` | local | 9 |
| `sVar2` | local | 1 |
| `sVar4` | local | 2 |
| `uStack_20` | local | 20 |
| `uStack_c` | local | 20 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_5 | typedef LPSTR CHAR * |
| parameter | param_4 | size_t * |
| parameter | param_3 | char * |
| parameter | param_2 | typedef UINT uint |
| parameter | param_1 | typedef UINT uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858058, 8) |
| call_arg | callee: (ram, 0x858058, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| call_arg | callee: (ram, 0x82d4c0, 8) |
| call_arg | callee: (ram, 0x824416, 8) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x824416, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00834513["FUN_00834513"]
    FUN_00834b8a_caller["FUN_00834b8a"]
    FUN_00834b8a_caller --> FUN_00834513
    FUN_0082bb1e_caller["FUN_0082bb1e"]
    FUN_0082bb1e_caller --> FUN_00834513
    FUN_00830fb8_caller["FUN_00830fb8"]
    FUN_00830fb8_caller --> FUN_00834513
    None_callee[""]
    FUN_00834513 -->|"call"| None_callee
    None_callee[""]
    FUN_00834513 -->|"call"| None_callee
    _strlen_callee["_strlen"]
    FUN_00834513 -->|"call"| _strlen_callee
    None_callee[""]
    FUN_00834513 -->|"call"| None_callee
    _memset_callee["_memset"]
    FUN_00834513 -->|"call"| _memset_callee
    _calloc_callee["_calloc"]
    FUN_00834513 -->|"call"| _calloc_callee
    None_callee[""]
    FUN_00834513 -->|"call"| None_callee
    None_callee[""]
    FUN_00834513 -->|"call"| None_callee
    None_callee[""]
    FUN_00834513 -->|"call"| None_callee
    _calloc_callee["_calloc"]
    FUN_00834513 -->|"call"| _calloc_callee
    None_callee[""]
    FUN_00834513 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_00834513 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00834513 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00834b8a` | `—` | `0x834b8a` |
| `FUN_0082bb1e` | `—` | `0x82bb1e` |
| `FUN_00830fb8` | `—` | `0x830fb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858058` | `—` | `0x858058` | `0x834554` | No | No |  |
| `0x858058` | `—` | `0x858058` | `0x834567` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x83458b` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x8345ac` | No | No |  |
| `_memset` | `—` | `0x82d4c0` | `0x8345da` | No | No |  |
| `_calloc` | `—` | `0x824416` | `0x834606` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x83462e` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x83464f` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x834670` | No | No |  |
| `_calloc` | `—` | `0x824416` | `0x83467f` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x834697` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8346a4` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8346c5` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82bdc6` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82be84` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x831136` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834e94` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834eaf` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
