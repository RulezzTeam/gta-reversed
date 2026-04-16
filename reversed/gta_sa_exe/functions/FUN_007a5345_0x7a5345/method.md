# Function: `FUN_007a5345`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5345` |
| **Signature** | `undefined FUN_007a5345(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5345\n0x7a535b"]
    BB1["Block 1\n0x7a535d\n0x7a5362"]
    BB2["Block 2\n0x7a5367\n0x7a537d"]
    BB3["Block 3\n0x7a5380\n0x7a538d"]
    BB4["Block 4\n0x7a538f\n0x7a5393"]
    BB5["Block 5\n0x7a5395\n0x7a53a3"]
    BB6["Block 6\n0x7a53a5\n0x7a53ad"]
    BB7["Block 7\n0x7a53af\n0x7a53b5"]
    BB8["Block 8\n0x7a53b7\n0x7a53cb"]
    BB9["Block 9\n0x7a53d9\n0x7a53d9"]
    BB10["Block 10\n0x7a53cd\n0x7a53d7"]
    BB11["Block 11\n0x7a53dd\n0x7a53dd"]
    BB12["Block 12\n0x7a53e0\n0x7a53ea"]
    BB13["Block 13\n0x7a53ec\n0x7a53f4"]
    BB14["Block 14\n0x7a53f6\n0x7a5403"]
    BB15["Block 15\n0x7a5405\n0x7a5409"]
    BB16["Block 16\n0x7a540b\n0x7a5417"]
    BB17["Block 17\n0x7a5419\n0x7a5420"]
    BB18["Block 18\n0x7a55e4\n0x7a55e9"]
    BB19["Block 19\n0x7a5426\n0x7a5429"]
    BB20["Block 20\n0x7a542b\n0x7a5432"]
    BB21["Block 21\n0x7a5434\n0x7a5441"]
    BB22["Block 22\n0x7a5443\n0x7a545b"]
    BB23["Block 23\n0x7a5461\n0x7a5479"]
    BB24["Block 24\n0x7a547f\n0x7a5497"]
    BB25["Block 25\n0x7a549d\n0x7a54b3"]
    BB26["Block 26\n0x7a54b9\n0x7a54c9"]
    BB27["Block 27\n0x7a54cb\n0x7a54d4"]
    BB28["Block 28\n0x7a54d6\n0x7a54f8"]
    BB29["Block 29\n0x7a54ff\n0x7a550b"]
    BB30["Block 30\n0x7a550d\n0x7a550f"]
    BB31["Block 31\n0x7a5511\n0x7a5519"]
    BB32["Block 32\n0x7a551b\n0x7a5526"]
    BB33["Block 33\n0x7a5528\n0x7a552a"]
    BB34["Block 34\n0x7a552f\n0x7a5543"]
    BB35["Block 35\n0x7a5545\n0x7a554d"]
    BB36["Block 36\n0x7a554f\n0x7a555a"]
    BB37["Block 37\n0x7a555c\n0x7a555e"]
    BB38["Block 38\n0x7a5563\n0x7a556a"]
    BB39["Block 39\n0x7a556c\n0x7a5574"]
    BB40["Block 40\n0x7a5584\n0x7a5586"]
    BB41["Block 41\n0x7a5588\n0x7a5590"]
    BB42["Block 42\n0x7a5592\n0x7a5598"]
    BB43["Block 43\n0x7a559a\n0x7a559c"]
    BB44["Block 44\n0x7a55a1\n0x7a55a7"]
    BB45["Block 45\n0x7a55a9\n0x7a55ab"]
    BB46["Block 46\n0x7a55b0\n0x7a55b7"]
    BB47["Block 47\n0x7a55b9\n0x7a55bd"]
    BB48["Block 48\n0x7a55bf\n0x7a55da"]
    BB49["Block 49\n0x7a55e0\n0x7a55e3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB49
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB41
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB14
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB41
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB41
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB42
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5345 | 0x7a535b | 0 | 2 |
| 1 | 0x7a535d | 0x7a5362 | 1 | 1 |
| 2 | 0x7a5367 | 0x7a537d | 1 | 1 |
| 3 | 0x7a5380 | 0x7a538d | 2 | 2 |
| 4 | 0x7a538f | 0x7a5393 | 1 | 2 |
| 5 | 0x7a5395 | 0x7a53a3 | 1 | 2 |
| 6 | 0x7a53a5 | 0x7a53ad | 1 | 2 |
| 7 | 0x7a53af | 0x7a53b5 | 1 | 1 |
| 8 | 0x7a53b7 | 0x7a53cb | 2 | 2 |
| 9 | 0x7a53d9 | 0x7a53d9 | 2 | 1 |
| 10 | 0x7a53cd | 0x7a53d7 | 1 | 1 |
| 11 | 0x7a53dd | 0x7a53dd | 2 | 1 |
| 12 | 0x7a53e0 | 0x7a53ea | 3 | 2 |
| 13 | 0x7a53ec | 0x7a53f4 | 1 | 2 |
| 14 | 0x7a53f6 | 0x7a5403 | 2 | 2 |
| 15 | 0x7a5405 | 0x7a5409 | 1 | 2 |
| 16 | 0x7a540b | 0x7a5417 | 1 | 2 |
| 17 | 0x7a5419 | 0x7a5420 | 1 | 2 |
| 18 | 0x7a55e4 | 0x7a55e9 | 1 | 1 |
| 19 | 0x7a5426 | 0x7a5429 | 1 | 1 |
| 20 | 0x7a542b | 0x7a5432 | 4 | 2 |
| 21 | 0x7a5434 | 0x7a5441 | 2 | 2 |
| 22 | 0x7a5443 | 0x7a545b | 1 | 2 |
| 23 | 0x7a5461 | 0x7a5479 | 2 | 2 |
| 24 | 0x7a547f | 0x7a5497 | 1 | 2 |
| 25 | 0x7a549d | 0x7a54b3 | 1 | 2 |
| 26 | 0x7a54b9 | 0x7a54c9 | 1 | 2 |
| 27 | 0x7a54cb | 0x7a54d4 | 2 | 2 |
| 28 | 0x7a54d6 | 0x7a54f8 | 1 | 1 |
| 29 | 0x7a54ff | 0x7a550b | 2 | 2 |
| 30 | 0x7a550d | 0x7a550f | 2 | 2 |
| 31 | 0x7a5511 | 0x7a5519 | 1 | 2 |
| 32 | 0x7a551b | 0x7a5526 | 2 | 2 |
| 33 | 0x7a5528 | 0x7a552a | 1 | 1 |
| 34 | 0x7a552f | 0x7a5543 | 2 | 2 |
| 35 | 0x7a5545 | 0x7a554d | 2 | 2 |
| 36 | 0x7a554f | 0x7a555a | 2 | 2 |
| 37 | 0x7a555c | 0x7a555e | 1 | 1 |
| 38 | 0x7a5563 | 0x7a556a | 2 | 2 |
| 39 | 0x7a556c | 0x7a5574 | 2 | 0 |
| 40 | 0x7a5584 | 0x7a5586 | 1 | 1 |
| 41 | 0x7a5588 | 0x7a5590 | 6 | 2 |
| 42 | 0x7a5592 | 0x7a5598 | 2 | 2 |
| 43 | 0x7a559a | 0x7a559c | 1 | 1 |
| 44 | 0x7a55a1 | 0x7a55a7 | 2 | 2 |
| 45 | 0x7a55a9 | 0x7a55ab | 1 | 1 |
| 46 | 0x7a55b0 | 0x7a55b7 | 2 | 2 |
| 47 | 0x7a55b9 | 0x7a55bd | 2 | 2 |
| 48 | 0x7a55bf | 0x7a55da | 1 | 1 |
| 49 | 0x7a55e0 | 0x7a55e3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_30` | local | 40 |
| `iVar3` | local | 14 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |
| `puVar2` | local | 2 |
| `uVar4` | local | 3 |
| `uVar5` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7a316c, 8) |
| call_arg | callee: (ram, 0x7a316c, 8) |
| call_arg | callee: (ram, 0x7a316c, 8) |
| call_arg | callee: (ram, 0x7a2caa, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a5345["FUN_007a5345"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007a5345
    FUN_007a316c_callee["FUN_007a316c"]
    FUN_007a5345 -->|"call"| FUN_007a316c_callee
    FUN_007a316c_callee["FUN_007a316c"]
    FUN_007a5345 -->|"call"| FUN_007a316c_callee
    FUN_007a316c_callee["FUN_007a316c"]
    FUN_007a5345 -->|"call"| FUN_007a316c_callee
    FUN_007a2caa_callee["FUN_007a2caa"]
    FUN_007a5345 -->|"call"| FUN_007a2caa_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a5345 -->|"call"| FUN_007899a1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a5345 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a5345 -->|"call"| FUN_00784bd1_callee
    _free_callee["_free"]
    FUN_007a5345 -->|"call"| _free_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a5345 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a5345 -->|"call"| FUN_00784bd1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a5345 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a316c` | `—` | `0x7a316c` | `0x7a5452` | No | No |  |
| `FUN_007a316c` | `—` | `0x7a316c` | `0x7a5470` | No | No |  |
| `FUN_007a316c` | `—` | `0x7a316c` | `0x7a548e` | No | No |  |
| `FUN_007a2caa` | `—` | `0x7a2caa` | `0x7a54aa` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a54f0` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a552a` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a555e` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7a5574` | No | Yes | _free |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a559c` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a55ab` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a55d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5db5` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
