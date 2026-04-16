# Function: `FUN_00486300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486300` |
| **Signature** | `undefined FUN_00486300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x486300\n0x486322"]
    BB1["Block 1\n0x486654\n0x486664"]
    BB2["Block 2\n0x486328\n0x486330"]
    BB3["Block 3\n0x486654\n0x486664"]
    BB4["Block 4\n0x486336\n0x486346"]
    BB5["Block 5\n0x48634c\n0x48635b"]
    BB6["Block 6\n0x486361\n0x486369"]
    BB7["Block 7\n0x48636f\n0x486375"]
    BB8["Block 8\n0x48637b\n0x486386"]
    BB9["Block 9\n0x4863e7\n0x4863ea"]
    BB10["Block 10\n0x486448\n0x486450"]
    BB11["Block 11\n0x486452\n0x486455"]
    BB12["Block 12\n0x486457\n0x486474"]
    BB13["Block 13\n0x486476\n0x486479"]
    BB14["Block 14\n0x48647b\n0x48647b"]
    BB15["Block 15\n0x4863ec\n0x4863f5"]
    BB16["Block 16\n0x4863f7\n0x4863fa"]
    BB17["Block 17\n0x4863fc\n0x4863fc"]
    BB18["Block 18\n0x486403\n0x486446"]
    BB19["Block 19\n0x486388\n0x486391"]
    BB20["Block 20\n0x486393\n0x486396"]
    BB21["Block 21\n0x486398\n0x486398"]
    BB22["Block 22\n0x48639f\n0x4863e2"]
    BB23["Block 23\n0x48647f\n0x48649b"]
    BB24["Block 24\n0x48649d\n0x4864aa"]
    BB25["Block 25\n0x4864ac\n0x4864af"]
    BB26["Block 26\n0x4864b4\n0x4864b6"]
    BB27["Block 27\n0x4864bc\n0x4864c2"]
    BB28["Block 28\n0x4864c8\n0x4864d2"]
    BB29["Block 29\n0x4865c5\n0x4865d7"]
    BB30["Block 30\n0x4865d9\n0x4865de"]
    BB31["Block 31\n0x4865e0\n0x4865ec"]
    BB32["Block 32\n0x4865ee\n0x4865f9"]
    BB33["Block 33\n0x4865fb\n0x486605"]
    BB34["Block 34\n0x486607\n0x48663b"]
    BB35["Block 35\n0x4864d8\n0x4864ea"]
    BB36["Block 36\n0x4864ec\n0x4864f1"]
    BB37["Block 37\n0x4864f3\n0x4864ff"]
    BB38["Block 38\n0x486505\n0x486510"]
    BB39["Block 39\n0x486512\n0x48651c"]
    BB40["Block 40\n0x486522\n0x486536"]
    BB41["Block 41\n0x486538\n0x48653f"]
    BB42["Block 42\n0x486541\n0x486560"]
    BB43["Block 43\n0x486573\n0x486573"]
    BB44["Block 44\n0x486562\n0x486571"]
    BB45["Block 45\n0x486575\n0x4865c3"]
    BB46["Block 46\n0x48663f\n0x486647"]
    BB47["Block 47\n0x48664e\n0x486664"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB47
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB47
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB47
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB47
    BB34 -->|"fallthrough"| BB46
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB47
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486300 | 0x486322 | 0 | 2 |
| 1 | 0x486654 | 0x486664 | 1 | 0 |
| 2 | 0x486328 | 0x486330 | 1 | 2 |
| 3 | 0x486654 | 0x486664 | 1 | 0 |
| 4 | 0x486336 | 0x486346 | 1 | 2 |
| 5 | 0x48634c | 0x48635b | 1 | 2 |
| 6 | 0x486361 | 0x486369 | 1 | 2 |
| 7 | 0x48636f | 0x486375 | 1 | 2 |
| 8 | 0x48637b | 0x486386 | 1 | 2 |
| 9 | 0x4863e7 | 0x4863ea | 1 | 2 |
| 10 | 0x486448 | 0x486450 | 1 | 2 |
| 11 | 0x486452 | 0x486455 | 1 | 2 |
| 12 | 0x486457 | 0x486474 | 2 | 2 |
| 13 | 0x486476 | 0x486479 | 1 | 2 |
| 14 | 0x48647b | 0x48647b | 1 | 1 |
| 15 | 0x4863ec | 0x4863f5 | 1 | 2 |
| 16 | 0x4863f7 | 0x4863fa | 1 | 2 |
| 17 | 0x4863fc | 0x4863fc | 1 | 1 |
| 18 | 0x486403 | 0x486446 | 3 | 1 |
| 19 | 0x486388 | 0x486391 | 1 | 2 |
| 20 | 0x486393 | 0x486396 | 1 | 2 |
| 21 | 0x486398 | 0x486398 | 1 | 1 |
| 22 | 0x48639f | 0x4863e2 | 3 | 1 |
| 23 | 0x48647f | 0x48649b | 9 | 2 |
| 24 | 0x48649d | 0x4864aa | 1 | 2 |
| 25 | 0x4864ac | 0x4864af | 1 | 1 |
| 26 | 0x4864b4 | 0x4864b6 | 3 | 2 |
| 27 | 0x4864bc | 0x4864c2 | 1 | 2 |
| 28 | 0x4864c8 | 0x4864d2 | 1 | 2 |
| 29 | 0x4865c5 | 0x4865d7 | 2 | 2 |
| 30 | 0x4865d9 | 0x4865de | 1 | 2 |
| 31 | 0x4865e0 | 0x4865ec | 1 | 2 |
| 32 | 0x4865ee | 0x4865f9 | 3 | 2 |
| 33 | 0x4865fb | 0x486605 | 1 | 2 |
| 34 | 0x486607 | 0x48663b | 2 | 1 |
| 35 | 0x4864d8 | 0x4864ea | 1 | 2 |
| 36 | 0x4864ec | 0x4864f1 | 1 | 2 |
| 37 | 0x4864f3 | 0x4864ff | 1 | 2 |
| 38 | 0x486505 | 0x486510 | 3 | 2 |
| 39 | 0x486512 | 0x48651c | 1 | 2 |
| 40 | 0x486522 | 0x486536 | 2 | 2 |
| 41 | 0x486538 | 0x48653f | 1 | 1 |
| 42 | 0x486541 | 0x486560 | 2 | 2 |
| 43 | 0x486573 | 0x486573 | 1 | 1 |
| 44 | 0x486562 | 0x486571 | 1 | 1 |
| 45 | 0x486575 | 0x4865c3 | 2 | 1 |
| 46 | 0x48663f | 0x486647 | 2 | 1 |
| 47 | 0x48664e | 0x486664 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `cVar3` | local | 2 |
| `iVar4` | local | 10 |
| `param_1` | param | 1 |
| `piVar1` | local | 2 |
| `puStack_8` | local | 34 |
| `pvStack_c` | local | 35 |
| `uStack_34` | local | 36 |
| `uStack_38` | local | 36 |
| `uStack_3c` | local | 36 |
| `uStack_4` | local | 38 |
| `uVar5` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69e0, 8) |
| call_arg | callee: (ram, 0x5fb210, 8) |
| call_arg | callee: (ram, 0x4ab650, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x421150, 8) |
| call_arg | callee: (ram, 0x673d00, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00486300["FUN_00486300"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_00486300
    FUN_005e47e0_callee["FUN_005e47e0"]
    FUN_00486300 -->|"call"| FUN_005e47e0_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_00486300 -->|"call"| FUN_0042f5a0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00486300 -->|"call"| FUN_005f7e80_callee
    FUN_005f69e0_callee["FUN_005f69e0"]
    FUN_00486300 -->|"call"| FUN_005f69e0_callee
    FUN_005fb210_callee["FUN_005fb210"]
    FUN_00486300 -->|"call"| FUN_005fb210_callee
    FUN_004ab650_callee["FUN_004ab650"]
    FUN_00486300 -->|"call"| FUN_004ab650_callee
    None_callee[""]
    FUN_00486300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00486300 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00486300 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00486300 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00486300 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015667c0_callee["thunk_FUN_015667c0"]
    FUN_00486300 -->|"call"| thunk_FUN_015667c0_callee
    FUN_00673d00_callee["FUN_00673d00"]
    FUN_00486300 -->|"call"| FUN_00673d00_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00486300 -->|"call"| FUN_00632d10_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00486300 -->|"call"| FUN_00632d10_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_00486300 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00486300 -->|"call"| FUN_004ab420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x48633a` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x486458` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x486491` | No | No |  |
| `FUN_005f69e0` | `—` | `0x5f69e0` | `0x4864a3` | No | No |  |
| `FUN_005fb210` | `—` | `0x5fb210` | `0x4864af` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x4864e3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4864f7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x486514` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x486524` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x48653a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x48654a` | No | No |  |
| `thunk_FUN_015667c0` | `—` | `0x421150` | `0x48656a` | No | Yes | FUN_015667c0 |
| `FUN_00673d00` | `—` | `0x673d00` | `0x48657a` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x486587` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x48658f` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x48659d` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4865ba` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x4865d0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4865e4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4865fd` | Yes | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x486608` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x486619` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x486636` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x486647` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d73d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468b24` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00486300 | — | READ | Yes | Yes |
