# Function: `FUN_007ae34d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae34d` |
| **Signature** | `undefined FUN_007ae34d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae34d\n0x7ae365"]
    BB1["Block 1\n0x7ae36b\n0x7ae377"]
    BB2["Block 2\n0x7ae379\n0x7ae37f"]
    BB3["Block 3\n0x7ae382\n0x7ae38d"]
    BB4["Block 4\n0x7ae38f\n0x7ae38f"]
    BB5["Block 5\n0x7ae392\n0x7ae398"]
    BB6["Block 6\n0x7ae39a\n0x7ae39a"]
    BB7["Block 7\n0x7ae39d\n0x7ae3a3"]
    BB8["Block 8\n0x7ae3a5\n0x7ae3aa"]
    BB9["Block 9\n0x7ae3b0\n0x7ae3b6"]
    BB10["Block 10\n0x7ae3b9\n0x7ae3d0"]
    BB11["Block 11\n0x7ae3d6\n0x7ae3dc"]
    BB12["Block 12\n0x7ae3e2\n0x7ae3e6"]
    BB13["Block 13\n0x7ae3e8\n0x7ae3eb"]
    BB14["Block 14\n0x7ae45b\n0x7ae461"]
    BB15["Block 15\n0x7ae3ed\n0x7ae3f0"]
    BB16["Block 16\n0x7ae3f2\n0x7ae3f7"]
    BB17["Block 17\n0x7ae3f9\n0x7ae3fc"]
    BB18["Block 18\n0x7ae3ff\n0x7ae405"]
    BB19["Block 19\n0x7ae407\n0x7ae40b"]
    BB20["Block 20\n0x7ae40d\n0x7ae410"]
    BB21["Block 21\n0x7ae412\n0x7ae41d"]
    BB22["Block 22\n0x7ae41f\n0x7ae422"]
    BB23["Block 23\n0x7ae425\n0x7ae436"]
    BB24["Block 24\n0x7ae438\n0x7ae445"]
    BB25["Block 25\n0x7ae447\n0x7ae44d"]
    BB26["Block 26\n0x7ae465\n0x7ae469"]
    BB27["Block 27\n0x7ae44f\n0x7ae458"]
    BB28["Block 28\n0x7ae46c\n0x7ae473"]
    BB29["Block 29\n0x7ae479\n0x7ae47e"]
    BB30["Block 30\n0x7ae4a6\n0x7ae4a6"]
    BB31["Block 31\n0x7ae480\n0x7ae480"]
    BB32["Block 32\n0x7ae483\n0x7ae497"]
    BB33["Block 33\n0x7ae499\n0x7ae49c"]
    BB34["Block 34\n0x7ae49e\n0x7ae4a2"]
    BB35["Block 35\n0x7ae4a9\n0x7ae4ac"]
    BB36["Block 36\n0x7ae4ae\n0x7ae4b9"]
    BB37["Block 37\n0x7ae4cd\n0x7ae4d2"]
    BB38["Block 38\n0x7ae4d4\n0x7ae4e1"]
    BB39["Block 39\n0x7ae4e3\n0x7ae4eb"]
    BB40["Block 40\n0x7ae4ed\n0x7ae4ef"]
    BB41["Block 41\n0x7ae4f4\n0x7ae4ff"]
    BB42["Block 42\n0x7ae501\n0x7ae514"]
    BB43["Block 43\n0x7ae516\n0x7ae51c"]
    BB44["Block 44\n0x7ae4bb\n0x7ae4bd"]
    BB45["Block 45\n0x7ae4bf\n0x7ae4c3"]
    BB46["Block 46\n0x7ae4c8\n0x7ae51c"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB26
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB26
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB14
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB10
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae34d | 0x7ae365 | 0 | 2 |
| 1 | 0x7ae36b | 0x7ae377 | 1 | 2 |
| 2 | 0x7ae379 | 0x7ae37f | 1 | 1 |
| 3 | 0x7ae382 | 0x7ae38d | 2 | 2 |
| 4 | 0x7ae38f | 0x7ae38f | 1 | 1 |
| 5 | 0x7ae392 | 0x7ae398 | 2 | 2 |
| 6 | 0x7ae39a | 0x7ae39a | 1 | 1 |
| 7 | 0x7ae39d | 0x7ae3a3 | 2 | 2 |
| 8 | 0x7ae3a5 | 0x7ae3aa | 2 | 2 |
| 9 | 0x7ae3b0 | 0x7ae3b6 | 1 | 1 |
| 10 | 0x7ae3b9 | 0x7ae3d0 | 2 | 2 |
| 11 | 0x7ae3d6 | 0x7ae3dc | 1 | 2 |
| 12 | 0x7ae3e2 | 0x7ae3e6 | 1 | 2 |
| 13 | 0x7ae3e8 | 0x7ae3eb | 1 | 1 |
| 14 | 0x7ae45b | 0x7ae461 | 3 | 2 |
| 15 | 0x7ae3ed | 0x7ae3f0 | 1 | 2 |
| 16 | 0x7ae3f2 | 0x7ae3f7 | 1 | 2 |
| 17 | 0x7ae3f9 | 0x7ae3fc | 1 | 1 |
| 18 | 0x7ae3ff | 0x7ae405 | 2 | 2 |
| 19 | 0x7ae407 | 0x7ae40b | 1 | 2 |
| 20 | 0x7ae40d | 0x7ae410 | 2 | 2 |
| 21 | 0x7ae412 | 0x7ae41d | 1 | 2 |
| 22 | 0x7ae41f | 0x7ae422 | 1 | 1 |
| 23 | 0x7ae425 | 0x7ae436 | 2 | 2 |
| 24 | 0x7ae438 | 0x7ae445 | 1 | 2 |
| 25 | 0x7ae447 | 0x7ae44d | 3 | 2 |
| 26 | 0x7ae465 | 0x7ae469 | 4 | 1 |
| 27 | 0x7ae44f | 0x7ae458 | 1 | 1 |
| 28 | 0x7ae46c | 0x7ae473 | 4 | 2 |
| 29 | 0x7ae479 | 0x7ae47e | 2 | 2 |
| 30 | 0x7ae4a6 | 0x7ae4a6 | 1 | 1 |
| 31 | 0x7ae480 | 0x7ae480 | 1 | 1 |
| 32 | 0x7ae483 | 0x7ae497 | 2 | 2 |
| 33 | 0x7ae499 | 0x7ae49c | 1 | 2 |
| 34 | 0x7ae49e | 0x7ae4a2 | 2 | 2 |
| 35 | 0x7ae4a9 | 0x7ae4ac | 3 | 2 |
| 36 | 0x7ae4ae | 0x7ae4b9 | 1 | 2 |
| 37 | 0x7ae4cd | 0x7ae4d2 | 1 | 2 |
| 38 | 0x7ae4d4 | 0x7ae4e1 | 2 | 2 |
| 39 | 0x7ae4e3 | 0x7ae4eb | 2 | 2 |
| 40 | 0x7ae4ed | 0x7ae4ef | 1 | 1 |
| 41 | 0x7ae4f4 | 0x7ae4ff | 2 | 2 |
| 42 | 0x7ae501 | 0x7ae514 | 2 | 2 |
| 43 | 0x7ae516 | 0x7ae51c | 2 | 0 |
| 44 | 0x7ae4bb | 0x7ae4bd | 3 | 2 |
| 45 | 0x7ae4bf | 0x7ae4c3 | 1 | 1 |
| 46 | 0x7ae4c8 | 0x7ae51c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 11 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_10` | local | 3 |
| `piStack_14` | local | 6 |
| `piVar3` | local | 6 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 4 |
| `uVar4` | local | 14 |
| `uVar5` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ae34d["FUN_007ae34d"]
    FUN_007b1277_caller["FUN_007b1277"]
    FUN_007b1277_caller --> FUN_007ae34d
    None_callee[""]
    FUN_007ae34d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ae34d --->|"indirect"| None_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007ae34d -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007ae34d -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1277` | `—` | `0x7b1277` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ae360` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ae4b4` | Yes | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7ae4c3` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7ae4ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b15ae` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
