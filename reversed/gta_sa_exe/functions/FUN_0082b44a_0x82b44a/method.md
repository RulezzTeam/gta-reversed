# Function: `FUN_0082b44a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b44a` |
| **Signature** | `undefined FUN_0082b44a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x82b44a\n0x82b460"]
    BB1["Block 1\n0x82b466\n0x82b488"]
    BB2["Block 2\n0x82b48e\n0x82b491"]
    BB3["Block 3\n0x82b493\n0x82b498"]
    BB4["Block 4\n0x82b49a\n0x82b4ab"]
    BB5["Block 5\n0x82b4b0\n0x82b4c7"]
    BB6["Block 6\n0x82b502\n0x82b512"]
    BB7["Block 7\n0x82b612\n0x82b616"]
    BB8["Block 8\n0x82b518\n0x82b51a"]
    BB9["Block 9\n0x82b51c\n0x82b51f"]
    BB10["Block 10\n0x82b525\n0x82b525"]
    BB11["Block 11\n0x82b521\n0x82b523"]
    BB12["Block 12\n0x82b527\n0x82b539"]
    BB13["Block 13\n0x82b53f\n0x82b546"]
    BB14["Block 14\n0x82b5f5\n0x82b5ff"]
    BB15["Block 15\n0x82b601\n0x82b603"]
    BB16["Block 16\n0x82b54c\n0x82b54e"]
    BB17["Block 17\n0x82b55b\n0x82b55f"]
    BB18["Block 18\n0x82b575\n0x82b591"]
    BB19["Block 19\n0x82b593\n0x82b59b"]
    BB20["Block 20\n0x82b59d\n0x82b5a1"]
    BB21["Block 21\n0x82b5a3\n0x82b5aa"]
    BB22["Block 22\n0x82b5be\n0x82b5c1"]
    BB23["Block 23\n0x82b5c3\n0x82b5c7"]
    BB24["Block 24\n0x82b5ce\n0x82b5e1"]
    BB25["Block 25\n0x82b5ac\n0x82b5b1"]
    BB26["Block 26\n0x82b5b3\n0x82b5bc"]
    BB27["Block 27\n0x82b561\n0x82b568"]
    BB28["Block 28\n0x82b56a\n0x82b56e"]
    BB29["Block 29\n0x82b5c9\n0x82b5cc"]
    BB30["Block 30\n0x82b5e3\n0x82b5e3"]
    BB31["Block 31\n0x82b5e6\n0x82b5e6"]
    BB32["Block 32\n0x82b550\n0x82b556"]
    BB33["Block 33\n0x82b5e7\n0x82b5ed"]
    BB34["Block 34\n0x82b605\n0x82b616"]
    BB35["Block 35\n0x82b4c9\n0x82b4d4"]
    BB36["Block 36\n0x82b4ea\n0x82b4ed"]
    BB37["Block 37\n0x82b610\n0x82b616"]
    BB38["Block 38\n0x82b4f3\n0x82b4f9"]
    BB39["Block 39\n0x82b4d6\n0x82b4e8"]
    BB40["Block 40\n0x82b4fa\n0x82b616"]
    BB41["Block 41\n0x82b610\n0x82b616"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB35
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB34
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB34
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB34
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB30
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB13
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB41
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b44a | 0x82b460 | 0 | 2 |
| 1 | 0x82b466 | 0x82b488 | 1 | 2 |
| 2 | 0x82b48e | 0x82b491 | 1 | 2 |
| 3 | 0x82b493 | 0x82b498 | 1 | 2 |
| 4 | 0x82b49a | 0x82b4ab | 1 | 1 |
| 5 | 0x82b4b0 | 0x82b4c7 | 3 | 2 |
| 6 | 0x82b502 | 0x82b512 | 1 | 2 |
| 7 | 0x82b612 | 0x82b616 | 1 | 0 |
| 8 | 0x82b518 | 0x82b51a | 1 | 2 |
| 9 | 0x82b51c | 0x82b51f | 1 | 2 |
| 10 | 0x82b525 | 0x82b525 | 2 | 1 |
| 11 | 0x82b521 | 0x82b523 | 1 | 1 |
| 12 | 0x82b527 | 0x82b539 | 2 | 2 |
| 13 | 0x82b53f | 0x82b546 | 2 | 2 |
| 14 | 0x82b5f5 | 0x82b5ff | 1 | 2 |
| 15 | 0x82b601 | 0x82b603 | 1 | 1 |
| 16 | 0x82b54c | 0x82b54e | 1 | 2 |
| 17 | 0x82b55b | 0x82b55f | 1 | 2 |
| 18 | 0x82b575 | 0x82b591 | 1 | 2 |
| 19 | 0x82b593 | 0x82b59b | 1 | 2 |
| 20 | 0x82b59d | 0x82b5a1 | 2 | 2 |
| 21 | 0x82b5a3 | 0x82b5aa | 1 | 2 |
| 22 | 0x82b5be | 0x82b5c1 | 1 | 2 |
| 23 | 0x82b5c3 | 0x82b5c7 | 1 | 2 |
| 24 | 0x82b5ce | 0x82b5e1 | 2 | 2 |
| 25 | 0x82b5ac | 0x82b5b1 | 1 | 2 |
| 26 | 0x82b5b3 | 0x82b5bc | 1 | 1 |
| 27 | 0x82b561 | 0x82b568 | 1 | 2 |
| 28 | 0x82b56a | 0x82b56e | 1 | 1 |
| 29 | 0x82b5c9 | 0x82b5cc | 3 | 1 |
| 30 | 0x82b5e3 | 0x82b5e3 | 4 | 1 |
| 31 | 0x82b5e6 | 0x82b5e6 | 3 | 1 |
| 32 | 0x82b550 | 0x82b556 | 1 | 1 |
| 33 | 0x82b5e7 | 0x82b5ed | 3 | 2 |
| 34 | 0x82b605 | 0x82b616 | 4 | 0 |
| 35 | 0x82b4c9 | 0x82b4d4 | 1 | 2 |
| 36 | 0x82b4ea | 0x82b4ed | 1 | 2 |
| 37 | 0x82b610 | 0x82b616 | 1 | 0 |
| 38 | 0x82b4f3 | 0x82b4f9 | 1 | 1 |
| 39 | 0x82b4d6 | 0x82b4e8 | 1 | 1 |
| 40 | 0x82b4fa | 0x82b616 | 2 | 0 |
| 41 | 0x82b610 | 0x82b616 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar6` | local | 2 |
| `DStack_10` | local | 11 |
| `DVar7` | local | 2 |
| `bVar5` | local | 6 |
| `cStack_5` | local | 11 |
| `cVar4` | local | 2 |
| `iVar10` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 12 |
| `pbVar2` | local | 2 |
| `pcStack_c` | local | 18 |
| `pcVar3` | local | 9 |
| `pcVar9` | local | 9 |
| `piVar1` | local | 1 |
| `puVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | uint |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x858098, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b193, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x858098, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x82b912, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082b44a["FUN_0082b44a"]
    __read_caller["__read"]
    __read_caller --> FUN_0082b44a
    FUN_00833ff8_caller["FUN_00833ff8"]
    FUN_00833ff8_caller --> FUN_0082b44a
    None_callee[""]
    FUN_0082b44a -->|"call"| None_callee
    None_callee[""]
    FUN_0082b44a -->|"call"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_0082b44a -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_0082b44a -->|"call"| FUN_0082b18a_callee
    __dosmaperr_callee["__dosmaperr"]
    FUN_0082b44a -->|"call"| __dosmaperr_callee
    None_callee[""]
    FUN_0082b44a -->|"call"| None_callee
    None_callee[""]
    FUN_0082b44a -->|"call"| None_callee
    __lseek_lk_callee["__lseek_lk"]
    FUN_0082b44a -->|"call"| __lseek_lk_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__read` | `—` | `0x82b617` |
| `FUN_00833ff8` | `—` | `0x833ff8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858098` | `—` | `0x858098` | `0x82b4bf` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82b4c9` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b4d6` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82b4e1` | No | No |  |
| `__dosmaperr` | `—` | `0x82b193` | `0x82b4f4` | No | No |  |
| `0x858098` | `—` | `0x858098` | `0x82b589` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82b593` | No | No |  |
| `__lseek_lk` | `—` | `0x82b912` | `0x82b5d5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b669` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83429f` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
