# Function: `FUN_006962a6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6962a6` |
| **Signature** | `undefined FUN_006962a6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x6962a6\n0x6962c7"]
    BB1["Block 1\n0x6962cd\n0x6962cd"]
    BB2["Block 2\n0x69640c\n0x696424"]
    BB3["Block 3\n0x696426\n0x69644b"]
    BB4["Block 4\n0x6962d3\n0x6962d9"]
    BB5["Block 5\n0x6962df\n0x6962df"]
    BB6["Block 6\n0x696375\n0x69638d"]
    BB7["Block 7\n0x696393\n0x6963b7"]
    BB8["Block 8\n0x6962e5\n0x6962eb"]
    BB9["Block 9\n0x696339\n0x696351"]
    BB10["Block 10\n0x696357\n0x696372"]
    BB11["Block 11\n0x6962ed\n0x6962ee"]
    BB12["Block 12\n0x696481\n0x696490"]
    BB13["Block 13\n0x6962f4\n0x69630c"]
    BB14["Block 14\n0x696312\n0x696336"]
    BB15["Block 15\n0x6963ba\n0x6963c0"]
    BB16["Block 16\n0x696481\n0x696490"]
    BB17["Block 17\n0x6963c6\n0x6963de"]
    BB18["Block 18\n0x6963e0\n0x696409"]
    BB19["Block 19\n0x69644e\n0x69645f"]
    BB20["Block 20\n0x696462\n0x69646a"]
    BB21["Block 21\n0x69650e\n0x696538"]
    BB22["Block 22\n0x69653a\n0x696545"]
    BB23["Block 23\n0x696547\n0x696549"]
    BB24["Block 24\n0x69654f\n0x69655e"]
    BB25["Block 25\n0x69661f\n0x696637"]
    BB26["Block 26\n0x69663d\n0x696672"]
    BB27["Block 27\n0x696564\n0x696569"]
    BB28["Block 28\n0x696570\n0x696570"]
    BB29["Block 29\n0x69656b\n0x69656e"]
    BB30["Block 30\n0x696573\n0x69658c"]
    BB31["Block 31\n0x696593\n0x696593"]
    BB32["Block 32\n0x69658e\n0x696591"]
    BB33["Block 33\n0x696596\n0x6965e3"]
    BB34["Block 34\n0x6965e9\n0x69661c"]
    BB35["Block 35\n0x696470\n0x696473"]
    BB36["Block 36\n0x696493\n0x6964ab"]
    BB37["Block 37\n0x6964db\n0x6964db"]
    BB38["Block 38\n0x6964ad\n0x6964d9"]
    BB39["Block 39\n0x6964dd\n0x69650b"]
    BB40["Block 40\n0x696481\n0x696490"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB40
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB40
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6962a6 | 0x6962c7 | 0 | 2 |
| 1 | 0x6962cd | 0x6962cd | 1 | 2 |
| 2 | 0x69640c | 0x696424 | 1 | 2 |
| 3 | 0x696426 | 0x69644b | 1 | 0 |
| 4 | 0x6962d3 | 0x6962d9 | 1 | 2 |
| 5 | 0x6962df | 0x6962df | 1 | 2 |
| 6 | 0x696375 | 0x69638d | 1 | 2 |
| 7 | 0x696393 | 0x6963b7 | 1 | 0 |
| 8 | 0x6962e5 | 0x6962eb | 1 | 2 |
| 9 | 0x696339 | 0x696351 | 1 | 2 |
| 10 | 0x696357 | 0x696372 | 1 | 0 |
| 11 | 0x6962ed | 0x6962ee | 1 | 2 |
| 12 | 0x696481 | 0x696490 | 1 | 0 |
| 13 | 0x6962f4 | 0x69630c | 1 | 2 |
| 14 | 0x696312 | 0x696336 | 1 | 0 |
| 15 | 0x6963ba | 0x6963c0 | 1 | 2 |
| 16 | 0x696481 | 0x696490 | 1 | 0 |
| 17 | 0x6963c6 | 0x6963de | 1 | 2 |
| 18 | 0x6963e0 | 0x696409 | 1 | 0 |
| 19 | 0x69644e | 0x69645f | 5 | 0 |
| 20 | 0x696462 | 0x69646a | 1 | 2 |
| 21 | 0x69650e | 0x696538 | 1 | 2 |
| 22 | 0x69653a | 0x696545 | 1 | 1 |
| 23 | 0x696547 | 0x696549 | 2 | 2 |
| 24 | 0x69654f | 0x69655e | 1 | 2 |
| 25 | 0x69661f | 0x696637 | 2 | 2 |
| 26 | 0x69663d | 0x696672 | 1 | 0 |
| 27 | 0x696564 | 0x696569 | 1 | 2 |
| 28 | 0x696570 | 0x696570 | 1 | 1 |
| 29 | 0x69656b | 0x69656e | 1 | 1 |
| 30 | 0x696573 | 0x69658c | 2 | 2 |
| 31 | 0x696593 | 0x696593 | 1 | 1 |
| 32 | 0x69658e | 0x696591 | 1 | 1 |
| 33 | 0x696596 | 0x6965e3 | 2 | 2 |
| 34 | 0x6965e9 | 0x69661c | 1 | 0 |
| 35 | 0x696470 | 0x696473 | 1 | 2 |
| 36 | 0x696493 | 0x6964ab | 1 | 2 |
| 37 | 0x6964db | 0x6964db | 1 | 1 |
| 38 | 0x6964ad | 0x6964d9 | 1 | 1 |
| 39 | 0x6964dd | 0x69650b | 2 | 0 |
| 40 | 0x696481 | 0x696490 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 2 |
| `iVar1` | local | 21 |
| `iVar3` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `puStack_8` | local | 28 |
| `puVar4` | local | 3 |
| `pvStack_c` | local | 31 |
| `uStack_14` | local | 9 |
| `uStack_18` | local | 9 |
| `uStack_1c` | local | 7 |
| `uStack_20` | local | 7 |
| `uStack_24` | local | 7 |
| `uStack_4` | local | 36 |
| `uVar2` | local | 5 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x661dc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f6a50, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006962a6["FUN_006962a6"]
    FUN_00401913_caller["FUN_00401913"]
    FUN_00401913_caller --> FUN_006962a6
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006962a6 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_006962a6 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006962a6 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_006962a6 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006962a6 -->|"call"| FUN_0061a5a0_callee
    FUN_00640340_callee["FUN_00640340"]
    FUN_006962a6 -->|"call"| FUN_00640340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006962a6 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_006962a6 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006962a6 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_006962a6 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006962a6 -->|"call"| FUN_0061a5a0_callee
    FUN_00661dc0_callee["FUN_00661dc0"]
    FUN_006962a6 -->|"call"| FUN_00661dc0_callee
    FUN_005f6a50_callee["FUN_005f6a50"]
    FUN_006962a6 -->|"call"| FUN_005f6a50_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006962a6 -->|"call"| FUN_00407180_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_006962a6 -->|"call"| FUN_005f69b0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_006962a6 -->|"call"| FUN_005f69a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006962a6 -->|"call"| FUN_00407180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401913` | `—` | `0x401913` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6962f6` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x696322` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69633b` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x69635e` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x696377` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x6963a3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6963c8` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x6963f5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69640e` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x696437` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x696495` | No | No |  |
| `FUN_00661dc0` | `—` | `0x661dc0` | `0x6964d4` | No | No |  |
| `FUN_005f6a50` | `—` | `0x5f6a50` | `0x696514` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x69651c` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69652b` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x696540` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x696553` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6965a1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6965ad` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6965c0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6965cb` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6965fc` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x696606` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x696621` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x69665c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401919` | FUN_00401913 | — | UNCONDITIONAL_CALL | Yes | Yes |
