# Function: `FUN_0060d350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d350` |
| **Signature** | `undefined FUN_0060d350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x60d350\n0x60d363"]
    BB1["Block 1\n0x60d365\n0x60d367"]
    BB2["Block 2\n0x60d369\n0x60d369"]
    BB3["Block 3\n0x60d36f\n0x60d382"]
    BB4["Block 4\n0x60d388\n0x60d399"]
    BB5["Block 5\n0x60d3d8\n0x60d3e2"]
    BB6["Block 6\n0x60d3e4\n0x60d3e8"]
    BB7["Block 7\n0x60d3ea\n0x60d3ec"]
    BB8["Block 8\n0x60d3ee\n0x60d3f5"]
    BB9["Block 9\n0x60d3f7\n0x60d3fe"]
    BB10["Block 10\n0x60d400\n0x60d407"]
    BB11["Block 11\n0x60d418\n0x60d420"]
    BB12["Block 12\n0x60d409\n0x60d40c"]
    BB13["Block 13\n0x60d40e\n0x60d416"]
    BB14["Block 14\n0x60d425\n0x60d42b"]
    BB15["Block 15\n0x60d39b\n0x60d3c8"]
    BB16["Block 16\n0x60d3ca\n0x60d3cd"]
    BB17["Block 17\n0x60d3cf\n0x60d3d6"]
    BB18["Block 18\n0x60d434\n0x60d43d"]
    BB19["Block 19\n0x60d443\n0x60d451"]
    BB20["Block 20\n0x60d457\n0x60d462"]
    BB21["Block 21\n0x60d4a2\n0x60d4b2"]
    BB22["Block 22\n0x60d4b4\n0x60d4b8"]
    BB23["Block 23\n0x60d4ba\n0x60d4bc"]
    BB24["Block 24\n0x60d4be\n0x60d4c7"]
    BB25["Block 25\n0x60d4c9\n0x60d4d0"]
    BB26["Block 26\n0x60d4dc\n0x60d4e4"]
    BB27["Block 27\n0x60d4d2\n0x60d4da"]
    BB28["Block 28\n0x60d4e9\n0x60d4ef"]
    BB29["Block 29\n0x60d464\n0x60d497"]
    BB30["Block 30\n0x60d499\n0x60d4a0"]
    BB31["Block 31\n0x60d4f8\n0x60d504"]
    BB32["Block 32\n0x60d50a\n0x60d515"]
    BB33["Block 33\n0x60d517\n0x60d519"]
    BB34["Block 34\n0x60d520\n0x60d530"]
    BB35["Block 35\n0x60d532\n0x60d536"]
    BB36["Block 36\n0x60d538\n0x60d53f"]
    BB37["Block 37\n0x60d541\n0x60d553"]
    BB38["Block 38\n0x60d559\n0x60d559"]
    BB39["Block 39\n0x60d555\n0x60d557"]
    BB40["Block 40\n0x60d55b\n0x60d562"]
    BB41["Block 41\n0x60d57c\n0x60d58d"]
    BB42["Block 42\n0x60d564\n0x60d57a"]
    BB43["Block 43\n0x60d592\n0x60d594"]
    BB44["Block 44\n0x60d596\n0x60d59a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB44
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60d350 | 0x60d363 | 0 | 2 |
| 1 | 0x60d365 | 0x60d367 | 1 | 2 |
| 2 | 0x60d369 | 0x60d369 | 1 | 1 |
| 3 | 0x60d36f | 0x60d382 | 3 | 2 |
| 4 | 0x60d388 | 0x60d399 | 1 | 2 |
| 5 | 0x60d3d8 | 0x60d3e2 | 1 | 2 |
| 6 | 0x60d3e4 | 0x60d3e8 | 1 | 2 |
| 7 | 0x60d3ea | 0x60d3ec | 1 | 2 |
| 8 | 0x60d3ee | 0x60d3f5 | 1 | 2 |
| 9 | 0x60d3f7 | 0x60d3fe | 1 | 2 |
| 10 | 0x60d400 | 0x60d407 | 1 | 2 |
| 11 | 0x60d418 | 0x60d420 | 3 | 1 |
| 12 | 0x60d409 | 0x60d40c | 2 | 2 |
| 13 | 0x60d40e | 0x60d416 | 1 | 1 |
| 14 | 0x60d425 | 0x60d42b | 5 | 1 |
| 15 | 0x60d39b | 0x60d3c8 | 1 | 2 |
| 16 | 0x60d3ca | 0x60d3cd | 1 | 2 |
| 17 | 0x60d3cf | 0x60d3d6 | 1 | 1 |
| 18 | 0x60d434 | 0x60d43d | 5 | 2 |
| 19 | 0x60d443 | 0x60d451 | 1 | 2 |
| 20 | 0x60d457 | 0x60d462 | 1 | 2 |
| 21 | 0x60d4a2 | 0x60d4b2 | 1 | 2 |
| 22 | 0x60d4b4 | 0x60d4b8 | 1 | 2 |
| 23 | 0x60d4ba | 0x60d4bc | 1 | 2 |
| 24 | 0x60d4be | 0x60d4c7 | 1 | 2 |
| 25 | 0x60d4c9 | 0x60d4d0 | 1 | 2 |
| 26 | 0x60d4dc | 0x60d4e4 | 3 | 1 |
| 27 | 0x60d4d2 | 0x60d4da | 1 | 1 |
| 28 | 0x60d4e9 | 0x60d4ef | 4 | 1 |
| 29 | 0x60d464 | 0x60d497 | 1 | 2 |
| 30 | 0x60d499 | 0x60d4a0 | 1 | 1 |
| 31 | 0x60d4f8 | 0x60d504 | 4 | 2 |
| 32 | 0x60d50a | 0x60d515 | 1 | 2 |
| 33 | 0x60d517 | 0x60d519 | 1 | 1 |
| 34 | 0x60d520 | 0x60d530 | 2 | 2 |
| 35 | 0x60d532 | 0x60d536 | 1 | 2 |
| 36 | 0x60d538 | 0x60d53f | 1 | 2 |
| 37 | 0x60d541 | 0x60d553 | 1 | 2 |
| 38 | 0x60d559 | 0x60d559 | 1 | 1 |
| 39 | 0x60d555 | 0x60d557 | 1 | 1 |
| 40 | 0x60d55b | 0x60d562 | 2 | 2 |
| 41 | 0x60d57c | 0x60d58d | 1 | 1 |
| 42 | 0x60d564 | 0x60d57a | 1 | 1 |
| 43 | 0x60d592 | 0x60d594 | 5 | 2 |
| 44 | 0x60d596 | 0x60d59a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `iVar6` | local | 6 |
| `iVar8` | local | 6 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 1 |
| `psVar1` | local | 1 |
| `sVar5` | local | 2 |
| `uVar2` | local | 1 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x541190, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x60a0a0, 8) |
| call_arg | callee: (ram, 0x609380, 8) |
| call_arg | callee: (ram, 0x60c840, 8) |
| call_arg | callee: (ram, 0x60a1d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x5411b0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x60a0a0, 8) |
| call_arg | callee: (ram, 0x60c840, 8) |
| call_arg | callee: (ram, 0x60a1d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608da0, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608980, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060d350["FUN_0060d350"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0060d350 -->|"call"| FUN_0056e0d0_callee
    FUN_00541190_callee["FUN_00541190"]
    FUN_0060d350 -->|"call"| FUN_00541190_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060d350 -->|"call"| FUN_00821b40_callee
    FUN_0060a0a0_callee["FUN_0060a0a0"]
    FUN_0060d350 -->|"call"| FUN_0060a0a0_callee
    FUN_00609380_callee["FUN_00609380"]
    FUN_0060d350 -->|"call"| FUN_00609380_callee
    FUN_0060c840_callee["FUN_0060c840"]
    FUN_0060d350 -->|"call"| FUN_0060c840_callee
    FUN_0060a1d0_callee["FUN_0060a1d0"]
    FUN_0060d350 -->|"call"| FUN_0060a1d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0060d350 -->|"call"| FUN_0056e0d0_callee
    FUN_005411b0_callee["FUN_005411b0"]
    FUN_0060d350 -->|"call"| FUN_005411b0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060d350 -->|"call"| FUN_00821b40_callee
    FUN_0060a0a0_callee["FUN_0060a0a0"]
    FUN_0060d350 -->|"call"| FUN_0060a0a0_callee
    FUN_0060c840_callee["FUN_0060c840"]
    FUN_0060d350 -->|"call"| FUN_0060c840_callee
    FUN_0060a1d0_callee["FUN_0060a1d0"]
    FUN_0060d350 -->|"call"| FUN_0060a1d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0060d350 -->|"call"| FUN_0056e210_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_0060d350 -->|"call"| FUN_00608830_callee
    FUN_00608da0_callee["FUN_00608da0"]
    FUN_0060d350 -->|"call"| FUN_00608da0_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_0060d350 -->|"call"| FUN_00608830_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x60d373` | No | No |  |
| `FUN_00541190` | `—` | `0x541190` | `0x60d38c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60d3ad` | No | No |  |
| `FUN_0060a0a0` | `—` | `0x60a0a0` | `0x60d3d1` | No | No |  |
| `FUN_00609380` | `—` | `0x609380` | `0x60d400` | No | No |  |
| `FUN_0060c840` | `—` | `0x60c840` | `0x60d411` | No | No |  |
| `FUN_0060a1d0` | `—` | `0x60a1d0` | `0x60d420` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x60d447` | No | No |  |
| `FUN_005411b0` | `—` | `0x5411b0` | `0x60d45b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60d47c` | No | No |  |
| `FUN_0060a0a0` | `—` | `0x60a0a0` | `0x60d49b` | No | No |  |
| `FUN_0060c840` | `—` | `0x60c840` | `0x60d4d5` | No | No |  |
| `FUN_0060a1d0` | `—` | `0x60a1d0` | `0x60d4e4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x60d543` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x60d564` | No | No |  |
| `FUN_00608da0` | `—` | `0x608da0` | `0x60d575` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x60d57c` | No | No |  |
| `FUN_00608980` | `—` | `0x608980` | `0x60d58d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f595` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ec2e` | — | FUN_0060d350 | — | READ | Yes | Yes |
