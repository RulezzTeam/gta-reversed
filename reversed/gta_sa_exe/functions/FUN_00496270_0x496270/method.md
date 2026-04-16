# Function: `FUN_00496270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496270` |
| **Signature** | `undefined FUN_00496270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x496270\n0x49629a"]
    BB1["Block 1\n0x496488\n0x49648d"]
    BB2["Block 2\n0x4965d8\n0x4965dd"]
    BB3["Block 3\n0x4965df\n0x4965df"]
    BB4["Block 4\n0x496493\n0x496493"]
    BB5["Block 5\n0x49659d\n0x4965b5"]
    BB6["Block 6\n0x4965bb\n0x4965d6"]
    BB7["Block 7\n0x496499\n0x49649e"]
    BB8["Block 8\n0x49651f\n0x496539"]
    BB9["Block 9\n0x496585\n0x496585"]
    BB10["Block 10\n0x49653b\n0x496583"]
    BB11["Block 11\n0x496587\n0x49659b"]
    BB12["Block 12\n0x4964a0\n0x4964a3"]
    BB13["Block 13\n0x4964a9\n0x4964c3"]
    BB14["Block 14\n0x4964c9\n0x49651a"]
    BB15["Block 15\n0x4962a0\n0x4962a0"]
    BB16["Block 16\n0x49642f\n0x496449"]
    BB17["Block 17\n0x49644b\n0x49647a"]
    BB18["Block 18\n0x4962a6\n0x4962ab"]
    BB19["Block 19\n0x4963ec\n0x4963f1"]
    BB20["Block 20\n0x4963f7\n0x49640b"]
    BB21["Block 21\n0x496411\n0x49642a"]
    BB22["Block 22\n0x4962b1\n0x4962b1"]
    BB23["Block 23\n0x49632d\n0x496345"]
    BB24["Block 24\n0x496347\n0x496350"]
    BB25["Block 25\n0x496354\n0x496360"]
    BB26["Block 26\n0x496362\n0x49637a"]
    BB27["Block 27\n0x496397\n0x496397"]
    BB28["Block 28\n0x49637c\n0x496395"]
    BB29["Block 29\n0x496399\n0x4963a4"]
    BB30["Block 30\n0x4963a9\n0x4963c1"]
    BB31["Block 31\n0x4963d5\n0x4963d5"]
    BB32["Block 32\n0x4963c3\n0x4963d3"]
    BB33["Block 33\n0x4963d7\n0x4963e7"]
    BB34["Block 34\n0x4962b3\n0x4962b8"]
    BB35["Block 35\n0x4962f9\n0x496311"]
    BB36["Block 36\n0x496313\n0x496328"]
    BB37["Block 37\n0x4962ba\n0x4962bd"]
    BB38["Block 38\n0x4962c3\n0x4962db"]
    BB39["Block 39\n0x4962dd\n0x4962eb"]
    BB40["Block 40\n0x4965e1\n0x4965ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB40
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB40
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB40
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB40
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB40
    BB12 -->|"branch false"| BB40
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB40
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB40
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB40
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB40
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB40
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB40
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB40
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496270 | 0x49629a | 0 | 2 |
| 1 | 0x496488 | 0x49648d | 1 | 2 |
| 2 | 0x4965d8 | 0x4965dd | 1 | 2 |
| 3 | 0x4965df | 0x4965df | 1 | 1 |
| 4 | 0x496493 | 0x496493 | 1 | 2 |
| 5 | 0x49659d | 0x4965b5 | 1 | 2 |
| 6 | 0x4965bb | 0x4965d6 | 1 | 1 |
| 7 | 0x496499 | 0x49649e | 1 | 2 |
| 8 | 0x49651f | 0x496539 | 1 | 2 |
| 9 | 0x496585 | 0x496585 | 1 | 1 |
| 10 | 0x49653b | 0x496583 | 1 | 1 |
| 11 | 0x496587 | 0x49659b | 2 | 1 |
| 12 | 0x4964a0 | 0x4964a3 | 1 | 2 |
| 13 | 0x4964a9 | 0x4964c3 | 1 | 2 |
| 14 | 0x4964c9 | 0x49651a | 1 | 1 |
| 15 | 0x4962a0 | 0x4962a0 | 1 | 2 |
| 16 | 0x49642f | 0x496449 | 1 | 2 |
| 17 | 0x49644b | 0x49647a | 1 | 1 |
| 18 | 0x4962a6 | 0x4962ab | 1 | 2 |
| 19 | 0x4963ec | 0x4963f1 | 1 | 2 |
| 20 | 0x4963f7 | 0x49640b | 1 | 2 |
| 21 | 0x496411 | 0x49642a | 1 | 1 |
| 22 | 0x4962b1 | 0x4962b1 | 1 | 2 |
| 23 | 0x49632d | 0x496345 | 1 | 2 |
| 24 | 0x496347 | 0x496350 | 1 | 1 |
| 25 | 0x496354 | 0x496360 | 2 | 2 |
| 26 | 0x496362 | 0x49637a | 1 | 2 |
| 27 | 0x496397 | 0x496397 | 1 | 1 |
| 28 | 0x49637c | 0x496395 | 1 | 1 |
| 29 | 0x496399 | 0x4963a4 | 2 | 1 |
| 30 | 0x4963a9 | 0x4963c1 | 2 | 2 |
| 31 | 0x4963d5 | 0x4963d5 | 1 | 1 |
| 32 | 0x4963c3 | 0x4963d3 | 1 | 1 |
| 33 | 0x4963d7 | 0x4963e7 | 2 | 1 |
| 34 | 0x4962b3 | 0x4962b8 | 1 | 2 |
| 35 | 0x4962f9 | 0x496311 | 1 | 2 |
| 36 | 0x496313 | 0x496328 | 1 | 1 |
| 37 | 0x4962ba | 0x4962bd | 1 | 2 |
| 38 | 0x4962c3 | 0x4962db | 1 | 2 |
| 39 | 0x4962dd | 0x4962eb | 1 | 1 |
| 40 | 0x4965e1 | 0x4965ec | 19 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 32 |
| `puVar3` | local | 1 |
| `pvStack_c` | local | 32 |
| `uStack_10` | local | 32 |
| `uStack_14` | local | 32 |
| `uStack_18` | local | 32 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_4` | local | 42 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000325, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66ea30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x668120, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00496270["FUN_00496270"]
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_00496270
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496270 -->|"call"| FUN_0061a5a0_callee
    FUN_00630f20_callee["FUN_00630f20"]
    FUN_00496270 -->|"call"| FUN_00630f20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496270 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00496270 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496270 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00496270 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496270 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00496270 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00496270 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496270 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00496270 -->|"call"| FUN_0062f310_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00496270 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496270 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00496270 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496270 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_00496270 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496270 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00496760` | `—` | `0x496760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4962c5` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x4962e4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4962fb` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x496321` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49632f` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x496349` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x496364` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x496390` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4963a4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4963ab` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x4963ce` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4963e2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4963f9` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x496423` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x496431` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x49645a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4964ab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4964dd` | Yes | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x496513` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x496521` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49654f` | Yes | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x49657e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49659f` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x4965cf` | No | No |  |
| `FUN_00403a3c` | `—` | `0x403a3c` | `0x4965ec` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x496c32` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49624f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496644` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496672` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4966e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496722` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496734` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49674a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00496270 | — | READ | Yes | Yes |
