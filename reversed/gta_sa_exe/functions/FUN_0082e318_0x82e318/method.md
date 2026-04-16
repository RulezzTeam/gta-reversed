# Function: `FUN_0082e318`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e318` |
| **Signature** | `undefined FUN_0082e318(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x82e318\n0x82e330"]
    BB1["Block 1\n0x82e332\n0x82e335"]
    BB2["Block 2\n0x82e337\n0x82e341"]
    BB3["Block 3\n0x82e346\n0x82e348"]
    BB4["Block 4\n0x82e34a\n0x82e34e"]
    BB5["Block 5\n0x82e350\n0x82e35b"]
    BB6["Block 6\n0x82e360\n0x82e362"]
    BB7["Block 7\n0x82e368\n0x82e36c"]
    BB8["Block 8\n0x82e440\n0x82e442"]
    BB9["Block 9\n0x82e448\n0x82e44c"]
    BB10["Block 10\n0x82e452\n0x82e46b"]
    BB11["Block 11\n0x82e471\n0x82e499"]
    BB12["Block 12\n0x82e4a5\n0x82e4ce"]
    BB13["Block 13\n0x82e4d0\n0x82e4d0"]
    BB14["Block 14\n0x82e4d2\n0x82e4d5"]
    BB15["Block 15\n0x82e4d7\n0x82e4d9"]
    BB16["Block 16\n0x82e4db\n0x82e4db"]
    BB17["Block 17\n0x82e4dd\n0x82e4e3"]
    BB18["Block 18\n0x82e4e5\n0x82e4e5"]
    BB19["Block 19\n0x82e4e9\n0x82e4ed"]
    BB20["Block 20\n0x82e4ef\n0x82e4f1"]
    BB21["Block 21\n0x82e4f3\n0x82e4f6"]
    BB22["Block 22\n0x82e49b\n0x82e4a3"]
    BB23["Block 23\n0x82e4fb\n0x82e500"]
    BB24["Block 24\n0x82e504\n0x82e507"]
    BB25["Block 25\n0x82e509\n0x82e510"]
    BB26["Block 26\n0x82e511\n0x82e515"]
    BB27["Block 27\n0x82e372\n0x82e384"]
    BB28["Block 28\n0x82e416\n0x82e42c"]
    BB29["Block 29\n0x82e42e\n0x82e42e"]
    BB30["Block 30\n0x82e38a\n0x82e38f"]
    BB31["Block 31\n0x82e3ec\n0x82e3fc"]
    BB32["Block 32\n0x82e406\n0x82e40c"]
    BB33["Block 33\n0x82e391\n0x82e396"]
    BB34["Block 34\n0x82e3c2\n0x82e3d2"]
    BB35["Block 35\n0x82e3dc\n0x82e3e2"]
    BB36["Block 36\n0x82e398\n0x82e39a"]
    BB37["Block 37\n0x82e3a0\n0x82e3b6"]
    BB38["Block 38\n0x82e3b8\n0x82e3b8"]
    BB39["Block 39\n0x82e436\n0x82e436"]
    BB40["Block 40\n0x82e438\n0x82e43b"]
    BB41["Block 41\n0x82e518\n0x82e51c"]
    BB42["Block 42\n0x82e51e\n0x82e522"]
    BB43["Block 43\n0x82e524\n0x82e52c"]
    BB44["Block 44\n0x82e52f\n0x82e539"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB41
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB41
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB41
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB39
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e318 | 0x82e330 | 0 | 2 |
| 1 | 0x82e332 | 0x82e335 | 1 | 2 |
| 2 | 0x82e337 | 0x82e341 | 1 | 1 |
| 3 | 0x82e346 | 0x82e348 | 2 | 2 |
| 4 | 0x82e34a | 0x82e34e | 1 | 2 |
| 5 | 0x82e350 | 0x82e35b | 1 | 1 |
| 6 | 0x82e360 | 0x82e362 | 2 | 2 |
| 7 | 0x82e368 | 0x82e36c | 1 | 2 |
| 8 | 0x82e440 | 0x82e442 | 2 | 2 |
| 9 | 0x82e448 | 0x82e44c | 1 | 2 |
| 10 | 0x82e452 | 0x82e46b | 1 | 2 |
| 11 | 0x82e471 | 0x82e499 | 1 | 2 |
| 12 | 0x82e4a5 | 0x82e4ce | 1 | 2 |
| 13 | 0x82e4d0 | 0x82e4d0 | 1 | 1 |
| 14 | 0x82e4d2 | 0x82e4d5 | 2 | 2 |
| 15 | 0x82e4d7 | 0x82e4d9 | 1 | 2 |
| 16 | 0x82e4db | 0x82e4db | 1 | 1 |
| 17 | 0x82e4dd | 0x82e4e3 | 3 | 2 |
| 18 | 0x82e4e5 | 0x82e4e5 | 1 | 1 |
| 19 | 0x82e4e9 | 0x82e4ed | 2 | 2 |
| 20 | 0x82e4ef | 0x82e4f1 | 2 | 2 |
| 21 | 0x82e4f3 | 0x82e4f6 | 1 | 1 |
| 22 | 0x82e49b | 0x82e4a3 | 1 | 1 |
| 23 | 0x82e4fb | 0x82e500 | 3 | 1 |
| 24 | 0x82e504 | 0x82e507 | 2 | 2 |
| 25 | 0x82e509 | 0x82e510 | 1 | 1 |
| 26 | 0x82e511 | 0x82e515 | 2 | 1 |
| 27 | 0x82e372 | 0x82e384 | 1 | 2 |
| 28 | 0x82e416 | 0x82e42c | 1 | 2 |
| 29 | 0x82e42e | 0x82e42e | 1 | 1 |
| 30 | 0x82e38a | 0x82e38f | 1 | 2 |
| 31 | 0x82e3ec | 0x82e3fc | 1 | 2 |
| 32 | 0x82e406 | 0x82e40c | 1 | 1 |
| 33 | 0x82e391 | 0x82e396 | 1 | 2 |
| 34 | 0x82e3c2 | 0x82e3d2 | 1 | 2 |
| 35 | 0x82e3dc | 0x82e3e2 | 1 | 1 |
| 36 | 0x82e398 | 0x82e39a | 1 | 2 |
| 37 | 0x82e3a0 | 0x82e3b6 | 1 | 2 |
| 38 | 0x82e3b8 | 0x82e3b8 | 1 | 1 |
| 39 | 0x82e436 | 0x82e436 | 8 | 1 |
| 40 | 0x82e438 | 0x82e43b | 2 | 1 |
| 41 | 0x82e518 | 0x82e51c | 6 | 2 |
| 42 | 0x82e51e | 0x82e522 | 1 | 2 |
| 43 | 0x82e524 | 0x82e52c | 1 | 1 |
| 44 | 0x82e52f | 0x82e539 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `bVar4` | local | 10 |
| `dVar1` | local | 9 |
| `fVar5` | local | 1 |
| `iStack_c` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 7 |
| `uStack_8` | local | 15 |
| `uVar3` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | double * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82e8cb, 8) |
| call_arg | callee: (ram, 0x82e8cb, 8) |
| call_arg | callee: (ram, 0x82e8cb, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x82dfb9, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x82e8cb, 8) |
| call_arg | callee: (ram, 0x82e8cb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082e318["FUN_0082e318"]
    FUN_0082e7bd_caller["FUN_0082e7bd"]
    FUN_0082e7bd_caller --> FUN_0082e318
    FUN_0082e6ff_caller["FUN_0082e6ff"]
    FUN_0082e6ff_caller --> FUN_0082e318
    FUN_0083365f_caller["FUN_0083365f"]
    FUN_0083365f_caller --> FUN_0082e318
    FUN_0082e8cb_callee["FUN_0082e8cb"]
    FUN_0082e318 -->|"call"| FUN_0082e8cb_callee
    FUN_0082e8cb_callee["FUN_0082e8cb"]
    FUN_0082e318 -->|"call"| FUN_0082e8cb_callee
    FUN_0082e8cb_callee["FUN_0082e8cb"]
    FUN_0082e318 -->|"call"| FUN_0082e8cb_callee
    FUN_0082dfb9_callee["FUN_0082dfb9"]
    FUN_0082e318 -->|"call"| FUN_0082dfb9_callee
    FUN_0082e8cb_callee["FUN_0082e8cb"]
    FUN_0082e318 -->|"call"| FUN_0082e8cb_callee
    FUN_0082e8cb_callee["FUN_0082e8cb"]
    FUN_0082e318 -->|"call"| FUN_0082e8cb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082e7bd` | `—` | `0x82e7bd` |
| `FUN_0082e6ff` | `—` | `0x82e6ff` |
| `FUN_0083365f` | `—` | `0x83365f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082e8cb` | `—` | `0x82e8cb` | `0x82e338` | No | No |  |
| `FUN_0082e8cb` | `—` | `0x82e8cb` | `0x82e352` | No | No |  |
| `FUN_0082e8cb` | `—` | `0x82e8cb` | `0x82e374` | No | No |  |
| `FUN_0082dfb9` | `—` | `0x82dfb9` | `0x82e47c` | No | No |  |
| `FUN_0082e8cb` | `—` | `0x82e8cb` | `0x82e50b` | No | No |  |
| `FUN_0082e8cb` | `—` | `0x82e8cb` | `0x82e526` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e724` | FUN_0082e6ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8336c3` | FUN_0083365f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e7e2` | FUN_0082e7bd | — | UNCONDITIONAL_CALL | Yes | Yes |
