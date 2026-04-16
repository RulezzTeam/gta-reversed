# Function: `FUN_0060c1e7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c1e7` |
| **Signature** | `undefined FUN_0060c1e7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x60c1e7\n0x60c20d"]
    BB1["Block 1\n0x60c210\n0x60c21d"]
    BB2["Block 2\n0x60c223\n0x60c22a"]
    BB3["Block 3\n0x60c230\n0x60c239"]
    BB4["Block 4\n0x60c23f\n0x60c248"]
    BB5["Block 5\n0x60c24e\n0x60c25b"]
    BB6["Block 6\n0x60c261\n0x60c26a"]
    BB7["Block 7\n0x60c270\n0x60c277"]
    BB8["Block 8\n0x60c34c\n0x60c350"]
    BB9["Block 9\n0x60c27d\n0x60c28f"]
    BB10["Block 10\n0x60c291\n0x60c294"]
    BB11["Block 11\n0x60c29a\n0x60c2ac"]
    BB12["Block 12\n0x60c2ae\n0x60c2b3"]
    BB13["Block 13\n0x60c2b5\n0x60c2c1"]
    BB14["Block 14\n0x60c2c7\n0x60c2df"]
    BB15["Block 15\n0x60c305\n0x60c305"]
    BB16["Block 16\n0x60c2e1\n0x60c303"]
    BB17["Block 17\n0x60c307\n0x60c34a"]
    BB18["Block 18\n0x60c353\n0x60c357"]
    BB19["Block 19\n0x60c35d\n0x60c366"]
    BB20["Block 20\n0x60c368\n0x60c370"]
    BB21["Block 21\n0x60c383\n0x60c388"]
    BB22["Block 22\n0x60c38f\n0x60c38f"]
    BB23["Block 23\n0x60c38a\n0x60c38d"]
    BB24["Block 24\n0x60c372\n0x60c377"]
    BB25["Block 25\n0x60c37e\n0x60c381"]
    BB26["Block 26\n0x60c379\n0x60c37c"]
    BB27["Block 27\n0x60c392\n0x60c3ab"]
    BB28["Block 28\n0x60c3b2\n0x60c3b2"]
    BB29["Block 29\n0x60c3ad\n0x60c3b0"]
    BB30["Block 30\n0x60c3b5\n0x60c3fa"]
    BB31["Block 31\n0x60c402\n0x60c40d"]
    BB32["Block 32\n0x60c413\n0x60c41b"]
    BB33["Block 33\n0x60c421\n0x60c423"]
    BB34["Block 34\n0x60c429\n0x60c431"]
    BB35["Block 35\n0x60c433\n0x60c433"]
    BB36["Block 36\n0x60c436\n0x60c46b"]
    BB37["Block 37\n0x60c482\n0x60c487"]
    BB38["Block 38\n0x60c4ca\n0x60c4cd"]
    BB39["Block 39\n0x60c489\n0x60c48c"]
    BB40["Block 40\n0x60c48f\n0x60c4af"]
    BB41["Block 41\n0x60c4cf\n0x60c4db"]
    BB42["Block 42\n0x60c4b1\n0x60c4c8"]
    BB43["Block 43\n0x60c46d\n0x60c480"]
    BB44["Block 44\n0x60c4e1\n0x60c4e1"]
    BB45["Block 45\n0x60c4e7\n0x60c4ed"]
    BB46["Block 46\n0x60c4f0\n0x60c4f8"]
    BB47["Block 47\n0x60c4fe\n0x60c510"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB1
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB46
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB46
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c1e7 | 0x60c20d | 0 | 1 |
| 1 | 0x60c210 | 0x60c21d | 2 | 2 |
| 2 | 0x60c223 | 0x60c22a | 1 | 2 |
| 3 | 0x60c230 | 0x60c239 | 1 | 2 |
| 4 | 0x60c23f | 0x60c248 | 1 | 2 |
| 5 | 0x60c24e | 0x60c25b | 1 | 2 |
| 6 | 0x60c261 | 0x60c26a | 1 | 2 |
| 7 | 0x60c270 | 0x60c277 | 1 | 2 |
| 8 | 0x60c34c | 0x60c350 | 2 | 1 |
| 9 | 0x60c27d | 0x60c28f | 1 | 2 |
| 10 | 0x60c291 | 0x60c294 | 1 | 2 |
| 11 | 0x60c29a | 0x60c2ac | 2 | 2 |
| 12 | 0x60c2ae | 0x60c2b3 | 1 | 2 |
| 13 | 0x60c2b5 | 0x60c2c1 | 1 | 2 |
| 14 | 0x60c2c7 | 0x60c2df | 3 | 2 |
| 15 | 0x60c305 | 0x60c305 | 1 | 1 |
| 16 | 0x60c2e1 | 0x60c303 | 1 | 1 |
| 17 | 0x60c307 | 0x60c34a | 2 | 1 |
| 18 | 0x60c353 | 0x60c357 | 9 | 2 |
| 19 | 0x60c35d | 0x60c366 | 1 | 2 |
| 20 | 0x60c368 | 0x60c370 | 1 | 2 |
| 21 | 0x60c383 | 0x60c388 | 2 | 2 |
| 22 | 0x60c38f | 0x60c38f | 1 | 1 |
| 23 | 0x60c38a | 0x60c38d | 1 | 1 |
| 24 | 0x60c372 | 0x60c377 | 1 | 2 |
| 25 | 0x60c37e | 0x60c381 | 1 | 1 |
| 26 | 0x60c379 | 0x60c37c | 1 | 1 |
| 27 | 0x60c392 | 0x60c3ab | 4 | 2 |
| 28 | 0x60c3b2 | 0x60c3b2 | 1 | 1 |
| 29 | 0x60c3ad | 0x60c3b0 | 1 | 1 |
| 30 | 0x60c3b5 | 0x60c3fa | 2 | 2 |
| 31 | 0x60c402 | 0x60c40d | 2 | 2 |
| 32 | 0x60c413 | 0x60c41b | 1 | 2 |
| 33 | 0x60c421 | 0x60c423 | 1 | 2 |
| 34 | 0x60c429 | 0x60c431 | 1 | 2 |
| 35 | 0x60c433 | 0x60c433 | 1 | 1 |
| 36 | 0x60c436 | 0x60c46b | 2 | 2 |
| 37 | 0x60c482 | 0x60c487 | 1 | 2 |
| 38 | 0x60c4ca | 0x60c4cd | 1 | 1 |
| 39 | 0x60c489 | 0x60c48c | 1 | 1 |
| 40 | 0x60c48f | 0x60c4af | 2 | 2 |
| 41 | 0x60c4cf | 0x60c4db | 1 | 1 |
| 42 | 0x60c4b1 | 0x60c4c8 | 1 | 1 |
| 43 | 0x60c46d | 0x60c480 | 1 | 1 |
| 44 | 0x60c4e1 | 0x60c4e1 | 2 | 1 |
| 45 | 0x60c4e7 | 0x60c4ed | 2 | 1 |
| 46 | 0x60c4f0 | 0x60c4f8 | 4 | 2 |
| 47 | 0x60c4fe | 0x60c510 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_54` | local | 21 |
| `cVar2` | local | 3 |
| `fStack_40` | local | 5 |
| `fStack_44` | local | 5 |
| `fStack_48` | local | 5 |
| `iStack_4c` | local | 22 |
| `iStack_50` | local | 21 |
| `iVar3` | local | 7 |
| `iVar6` | local | 3 |
| `iVar7` | local | 4 |
| `iVar8` | local | 7 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 11 |
| `piVar1` | local | 1 |
| `puVar5` | local | 3 |
| `pvStack_4` | local | 22 |
| `uStack_34` | local | 5 |
| `uStack_38` | local | 5 |
| `uStack_3c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x4ab650, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x564a20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x424f80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060c1e7["FUN_0060c1e7"]
    FUN_00401771_caller["FUN_00401771"]
    FUN_00401771_caller --> FUN_0060c1e7
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0060c1e7 -->|"call"| FUN_005e0170_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_0060c1e7 -->|"call"| FUN_005f6a10_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_0060c1e7 -->|"call"| FUN_00534540_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0060c1e7 -->|"call"| FUN_00600ee0_callee
    FUN_004ab650_callee["FUN_004ab650"]
    FUN_0060c1e7 -->|"call"| FUN_004ab650_callee
    None_callee[""]
    FUN_0060c1e7 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0060c1e7 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_0060c1e7 -->|"call"| FUN_0065c430_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_0060c1e7 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0060c1e7 -->|"call"| FUN_004ab420_callee
    FUN_004b0a50_callee["FUN_004b0a50"]
    FUN_0060c1e7 -->|"call"| FUN_004b0a50_callee
    None_callee[""]
    FUN_0060c1e7 --->|"indirect"| None_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0060c1e7 -->|"call"| FUN_00564a20_callee
    FUN_00424f80_callee["FUN_00424f80"]
    FUN_0060c1e7 -->|"call"| FUN_00424f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401771` | `—` | `0x401771` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x60c241` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x60c254` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x60c263` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x60c288` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x60c2a5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c2b9` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x60c2c9` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x60c2fe` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x60c31b` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x60c338` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x60c345` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c350` | Yes | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x60c3eb` | No | No |  |
| `FUN_00424f80` | `—` | `0x424f80` | `0x60c4e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401787` | FUN_00401771 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0060c1e7 | — | READ | Yes | Yes |
