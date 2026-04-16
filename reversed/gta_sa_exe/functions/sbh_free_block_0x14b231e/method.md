# Function: `___sbh_free_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b231e` |
| **Signature** | `undefined ___sbh_free_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_free_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x14b231e\n0x14b2355"]
    BB1["Block 1\n0x14b235b\n0x14b2373"]
    BB2["Block 2\n0x14b2375\n0x14b237c"]
    BB3["Block 3\n0x14b237e\n0x14b2380"]
    BB4["Block 4\n0x14b2381\n0x14b2387"]
    BB5["Block 5\n0x14b2389\n0x14b2391"]
    BB6["Block 6\n0x14b23ac\n0x14b23c0"]
    BB7["Block 7\n0x14b23c2\n0x14b23c5"]
    BB8["Block 8\n0x14b2393\n0x14b23a3"]
    BB9["Block 9\n0x14b23a5\n0x14b23aa"]
    BB10["Block 10\n0x14b23cb\n0x14b23e6"]
    BB11["Block 11\n0x14b23e9\n0x14b23f2"]
    BB12["Block 12\n0x14b23f4\n0x14b23f6"]
    BB13["Block 13\n0x14b23f7\n0x14b2400"]
    BB14["Block 14\n0x14b2406\n0x14b2418"]
    BB15["Block 15\n0x14b241a\n0x14b241a"]
    BB16["Block 16\n0x14b241c\n0x14b242a"]
    BB17["Block 17\n0x14b242c\n0x14b242c"]
    BB18["Block 18\n0x14b242e\n0x14b2430"]
    BB19["Block 19\n0x14b2432\n0x14b243b"]
    BB20["Block 20\n0x14b243d\n0x14b2445"]
    BB21["Block 21\n0x14b245e\n0x14b2470"]
    BB22["Block 22\n0x14b2472\n0x14b2475"]
    BB23["Block 23\n0x14b2447\n0x14b2455"]
    BB24["Block 24\n0x14b2457\n0x14b245c"]
    BB25["Block 25\n0x14b2478\n0x14b248d"]
    BB26["Block 26\n0x14b2498\n0x14b249c"]
    BB27["Block 27\n0x14b249e\n0x14b24a0"]
    BB28["Block 28\n0x14b24a6\n0x14b24c4"]
    BB29["Block 29\n0x14b24c6\n0x14b24d6"]
    BB30["Block 30\n0x14b24fd\n0x14b2501"]
    BB31["Block 31\n0x14b2503\n0x14b2510"]
    BB32["Block 32\n0x14b2513\n0x14b2524"]
    BB33["Block 33\n0x14b24d8\n0x14b24dc"]
    BB34["Block 34\n0x14b24de\n0x14b24ea"]
    BB35["Block 35\n0x14b24ec\n0x14b24fb"]
    BB36["Block 36\n0x14b2526\n0x14b2534"]
    BB37["Block 37\n0x14b253a\n0x14b2541"]
    BB38["Block 38\n0x14b2547\n0x14b25a9"]
    BB39["Block 39\n0x14b25ab\n0x14b25af"]
    BB40["Block 40\n0x14b25b4\n0x14b25b8"]
    BB41["Block 41\n0x14b25ba\n0x14b2613"]
    BB42["Block 42\n0x14b2615\n0x14b2615"]
    BB43["Block 43\n0x14b2619\n0x14b261e"]
    BB44["Block 44\n0x14b2623\n0x14b262b"]
    BB45["Block 45\n0x14b2632\n0x14b2635"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b231e | 0x14b2355 | 0 | 2 |
| 1 | 0x14b235b | 0x14b2373 | 1 | 2 |
| 2 | 0x14b2375 | 0x14b237c | 1 | 2 |
| 3 | 0x14b237e | 0x14b2380 | 1 | 1 |
| 4 | 0x14b2381 | 0x14b2387 | 2 | 2 |
| 5 | 0x14b2389 | 0x14b2391 | 1 | 2 |
| 6 | 0x14b23ac | 0x14b23c0 | 1 | 2 |
| 7 | 0x14b23c2 | 0x14b23c5 | 1 | 1 |
| 8 | 0x14b2393 | 0x14b23a3 | 1 | 2 |
| 9 | 0x14b23a5 | 0x14b23aa | 1 | 1 |
| 10 | 0x14b23cb | 0x14b23e6 | 5 | 1 |
| 11 | 0x14b23e9 | 0x14b23f2 | 2 | 2 |
| 12 | 0x14b23f4 | 0x14b23f6 | 1 | 1 |
| 13 | 0x14b23f7 | 0x14b2400 | 2 | 2 |
| 14 | 0x14b2406 | 0x14b2418 | 1 | 2 |
| 15 | 0x14b241a | 0x14b241a | 1 | 1 |
| 16 | 0x14b241c | 0x14b242a | 2 | 2 |
| 17 | 0x14b242c | 0x14b242c | 1 | 1 |
| 18 | 0x14b242e | 0x14b2430 | 2 | 2 |
| 19 | 0x14b2432 | 0x14b243b | 1 | 2 |
| 20 | 0x14b243d | 0x14b2445 | 1 | 2 |
| 21 | 0x14b245e | 0x14b2470 | 1 | 2 |
| 22 | 0x14b2472 | 0x14b2475 | 1 | 1 |
| 23 | 0x14b2447 | 0x14b2455 | 1 | 2 |
| 24 | 0x14b2457 | 0x14b245c | 1 | 1 |
| 25 | 0x14b2478 | 0x14b248d | 5 | 1 |
| 26 | 0x14b2498 | 0x14b249c | 3 | 2 |
| 27 | 0x14b249e | 0x14b24a0 | 1 | 2 |
| 28 | 0x14b24a6 | 0x14b24c4 | 2 | 2 |
| 29 | 0x14b24c6 | 0x14b24d6 | 1 | 2 |
| 30 | 0x14b24fd | 0x14b2501 | 1 | 2 |
| 31 | 0x14b2503 | 0x14b2510 | 1 | 1 |
| 32 | 0x14b2513 | 0x14b2524 | 2 | 1 |
| 33 | 0x14b24d8 | 0x14b24dc | 1 | 2 |
| 34 | 0x14b24de | 0x14b24ea | 1 | 1 |
| 35 | 0x14b24ec | 0x14b24fb | 2 | 1 |
| 36 | 0x14b2526 | 0x14b2534 | 4 | 2 |
| 37 | 0x14b253a | 0x14b2541 | 1 | 2 |
| 38 | 0x14b2547 | 0x14b25a9 | 1 | 2 |
| 39 | 0x14b25ab | 0x14b25af | 1 | 1 |
| 40 | 0x14b25b4 | 0x14b25b8 | 2 | 2 |
| 41 | 0x14b25ba | 0x14b2613 | 1 | 2 |
| 42 | 0x14b2615 | 0x14b2615 | 1 | 1 |
| 43 | 0x14b2619 | 0x14b261e | 2 | 1 |
| 44 | 0x14b2623 | 0x14b262b | 3 | 1 |
| 45 | 0x14b2632 | 0x14b2635 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `cVar5` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar2` | local | 4 |
| `piVar1` | local | 1 |
| `piVar4` | local | 1 |
| `puVar10` | local | 11 |
| `puVar11` | local | 8 |
| `puVar12` | local | 3 |
| `puVar3` | local | 2 |
| `uStack_8` | local | 5 |
| `uVar13` | local | 4 |
| `uVar14` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (const, 0x40c7c18b, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_free_block["___sbh_free_block"]
    _free_caller["_free"]
    _free_caller --> ___sbh_free_block
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    FUN_014b0fec_callee["FUN_014b0fec"]
    ___sbh_free_block -->|"call"| FUN_014b0fec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_free` | `—` | `0x14b02bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x40c7c18b, 4)` | `—` | `(const, 0x40c7c18b, 4)` | `0x14b2565` | Yes | No |  |
| `(const, 0x40c7c18b, 4)` | `—` | `(const, 0x40c7c18b, 4)` | `0x14b25c0` | Yes | No |  |
| `(const, 0x245cd8ff, 4)` | `—` | `(const, 0x245cd8ff, 4)` | `0x14b25d2` | Yes | No |  |
| `FUN_014b0fec` | `—` | `0x14b0fec` | `0x14b25fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b02db` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
