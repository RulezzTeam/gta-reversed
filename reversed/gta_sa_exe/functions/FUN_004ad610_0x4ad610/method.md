# Function: `FUN_004ad610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad610` |
| **Signature** | `undefined FUN_004ad610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x4ad610\n0x4ad627"]
    BB1["Block 1\n0x4ad629\n0x4ad62e"]
    BB2["Block 2\n0x4ad631\n0x4ad648"]
    BB3["Block 3\n0x4ad6c9\n0x4ad6d2"]
    BB4["Block 4\n0x4ad6d4\n0x4ad6dd"]
    BB5["Block 5\n0x4ad6fc\n0x4ad6fc"]
    BB6["Block 6\n0x4ad6df\n0x4ad6e5"]
    BB7["Block 7\n0x4ad6e7\n0x4ad6ea"]
    BB8["Block 8\n0x4ad6f8\n0x4ad6fa"]
    BB9["Block 9\n0x4ad6ec\n0x4ad6f6"]
    BB10["Block 10\n0x4ad701\n0x4ad70a"]
    BB11["Block 11\n0x4ad70c\n0x4ad714"]
    BB12["Block 12\n0x4ad716\n0x4ad71f"]
    BB13["Block 13\n0x4ad721\n0x4ad72a"]
    BB14["Block 14\n0x4ad72c\n0x4ad735"]
    BB15["Block 15\n0x4ad737\n0x4ad73b"]
    BB16["Block 16\n0x4ad73d\n0x4ad744"]
    BB17["Block 17\n0x4ad746\n0x4ad74d"]
    BB18["Block 18\n0x4ad74f\n0x4ad75b"]
    BB19["Block 19\n0x4ad75d\n0x4ad761"]
    BB20["Block 20\n0x4ad763\n0x4ad765"]
    BB21["Block 21\n0x4ad7a7\n0x4ad7af"]
    BB22["Block 22\n0x4ad767\n0x4ad76b"]
    BB23["Block 23\n0x4ad76d\n0x4ad774"]
    BB24["Block 24\n0x4ad7a7\n0x4ad7af"]
    BB25["Block 25\n0x4ad776\n0x4ad77f"]
    BB26["Block 26\n0x4ad7a7\n0x4ad7af"]
    BB27["Block 27\n0x4ad781\n0x4ad78a"]
    BB28["Block 28\n0x4ad7a7\n0x4ad7af"]
    BB29["Block 29\n0x4ad78c\n0x4ad79d"]
    BB30["Block 30\n0x4ad64f\n0x4ad653"]
    BB31["Block 31\n0x4ad7a7\n0x4ad7af"]
    BB32["Block 32\n0x4ad659\n0x4ad662"]
    BB33["Block 33\n0x4ad7a7\n0x4ad7af"]
    BB34["Block 34\n0x4ad668\n0x4ad66f"]
    BB35["Block 35\n0x4ad7a7\n0x4ad7af"]
    BB36["Block 36\n0x4ad675\n0x4ad684"]
    BB37["Block 37\n0x4ad7a7\n0x4ad7af"]
    BB38["Block 38\n0x4ad68a\n0x4ad699"]
    BB39["Block 39\n0x4ad7a7\n0x4ad7af"]
    BB40["Block 40\n0x4ad69f\n0x4ad6ae"]
    BB41["Block 41\n0x4ad6b0\n0x4ad6b7"]
    BB42["Block 42\n0x4ad6bd\n0x4ad6c4"]
    BB43["Block 43\n0x4ad7a0\n0x4ad7a0"]
    BB44["Block 44\n0x4ad7a2\n0x4ad7a2"]
    BB45["Block 45\n0x4ad7a7\n0x4ad7af"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB30
    BB2 -->|"switch case"| BB45
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB45
    BB22 -->|"fallthrough"| BB43
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB45
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB45
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB45
    BB29 -->|"fallthrough"| BB43
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB45
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB45
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB45
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB45
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB45
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad610 | 0x4ad627 | 0 | 2 |
| 1 | 0x4ad629 | 0x4ad62e | 1 | 0 |
| 2 | 0x4ad631 | 0x4ad648 | 1 | 4 |
| 3 | 0x4ad6c9 | 0x4ad6d2 | 1 | 2 |
| 4 | 0x4ad6d4 | 0x4ad6dd | 1 | 2 |
| 5 | 0x4ad6fc | 0x4ad6fc | 2 | 1 |
| 6 | 0x4ad6df | 0x4ad6e5 | 1 | 2 |
| 7 | 0x4ad6e7 | 0x4ad6ea | 1 | 2 |
| 8 | 0x4ad6f8 | 0x4ad6fa | 2 | 1 |
| 9 | 0x4ad6ec | 0x4ad6f6 | 1 | 1 |
| 10 | 0x4ad701 | 0x4ad70a | 3 | 2 |
| 11 | 0x4ad70c | 0x4ad714 | 1 | 2 |
| 12 | 0x4ad716 | 0x4ad71f | 1 | 2 |
| 13 | 0x4ad721 | 0x4ad72a | 1 | 2 |
| 14 | 0x4ad72c | 0x4ad735 | 4 | 2 |
| 15 | 0x4ad737 | 0x4ad73b | 1 | 2 |
| 16 | 0x4ad73d | 0x4ad744 | 1 | 2 |
| 17 | 0x4ad746 | 0x4ad74d | 1 | 2 |
| 18 | 0x4ad74f | 0x4ad75b | 1 | 2 |
| 19 | 0x4ad75d | 0x4ad761 | 1 | 2 |
| 20 | 0x4ad763 | 0x4ad765 | 5 | 2 |
| 21 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 22 | 0x4ad767 | 0x4ad76b | 4 | 1 |
| 23 | 0x4ad76d | 0x4ad774 | 1 | 2 |
| 24 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 25 | 0x4ad776 | 0x4ad77f | 1 | 2 |
| 26 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 27 | 0x4ad781 | 0x4ad78a | 1 | 2 |
| 28 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 29 | 0x4ad78c | 0x4ad79d | 1 | 1 |
| 30 | 0x4ad64f | 0x4ad653 | 1 | 2 |
| 31 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 32 | 0x4ad659 | 0x4ad662 | 1 | 2 |
| 33 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 34 | 0x4ad668 | 0x4ad66f | 1 | 2 |
| 35 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 36 | 0x4ad675 | 0x4ad684 | 1 | 2 |
| 37 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 38 | 0x4ad68a | 0x4ad699 | 1 | 2 |
| 39 | 0x4ad7a7 | 0x4ad7af | 1 | 0 |
| 40 | 0x4ad69f | 0x4ad6ae | 1 | 2 |
| 41 | 0x4ad6b0 | 0x4ad6b7 | 1 | 2 |
| 42 | 0x4ad6bd | 0x4ad6c4 | 2 | 1 |
| 43 | 0x4ad7a0 | 0x4ad7a0 | 3 | 2 |
| 44 | 0x4ad7a2 | 0x4ad7a2 | 2 | 1 |
| 45 | 0x4ad7a7 | 0x4ad7af | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `cVar1` | local | 7 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_1` | local | 3 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x56d2c0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad610["FUN_004ad610"]
    FUN_004b3210_caller["FUN_004b3210"]
    FUN_004b3210_caller --> FUN_004ad610
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad610 -->|"call"| FUN_005df8f0_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_004ad610 -->|"call"| FUN_00600f30_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_004ad610 -->|"call"| FUN_00600f30_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_004ad610 -->|"call"| FUN_00600f30_callee
    _rand_callee["_rand"]
    FUN_004ad610 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004ad610 -->|"call"| _rand_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad610 -->|"call"| FUN_005df8f0_callee
    _rand_callee["_rand"]
    FUN_004ad610 -->|"call"| _rand_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad610 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad610 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad610 -->|"call"| FUN_005df8f0_callee
    FUN_0056d2c0_callee["FUN_0056d2c0"]
    FUN_004ad610 -->|"call"| FUN_0056d2c0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad610 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3210` | `—` | `0x4b3210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad668` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x4ad67d` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x4ad690` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x4ad6a5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4ad6b0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4ad6bd` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad6cb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4ad6ec` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad718` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad72e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad746` | No | No |  |
| `FUN_0056d2c0` | `—` | `0x56d2c0` | `0x4ad76d` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad778` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b324b` | FUN_004b3210 | — | UNCONDITIONAL_CALL | Yes | Yes |
