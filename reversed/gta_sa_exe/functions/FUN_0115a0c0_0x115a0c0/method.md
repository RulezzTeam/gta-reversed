# Function: `FUN_0115a0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115a0c0` |
| **Signature** | `undefined FUN_0115a0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x115a0c0\n0x115a0e8"]
    BB1["Block 1\n0x115a0ea\n0x115a0f3"]
    BB2["Block 2\n0x115a0f4\n0x115a11c"]
    BB3["Block 3\n0x115a120\n0x115a148"]
    BB4["Block 4\n0x115a14e\n0x115a1a3"]
    BB5["Block 5\n0x115a1a9\n0x115a1b1"]
    BB6["Block 6\n0x115a1b3\n0x115a1cd"]
    BB7["Block 7\n0x115a1cf\n0x115a1fc"]
    BB8["Block 8\n0x115a1fc\n0x115a1fc"]
    BB9["Block 9\n0x115a200\n0x115a20a"]
    BB10["Block 10\n0x115a20c\n0x115a21d"]
    BB11["Block 11\n0x115a21d\n0x115a21d"]
    BB12["Block 12\n0x115a220\n0x115a22a"]
    BB13["Block 13\n0x115a22c\n0x115a238"]
    BB14["Block 14\n0x115a238\n0x115a238"]
    BB15["Block 15\n0x115a240\n0x115a24a"]
    BB16["Block 16\n0x115a24c\n0x115a29e"]
    BB17["Block 17\n0x115a2a0\n0x115a2ce"]
    BB18["Block 18\n0x115a2d0\n0x115a2e6"]
    BB19["Block 19\n0x115a2e9\n0x115a2ee"]
    BB20["Block 20\n0x115a2f4\n0x115a317"]
    BB21["Block 21\n0x115a31d\n0x115a336"]
    BB22["Block 22\n0x115a33b\n0x115a33b"]
    BB23["Block 23\n0x115a33b\n0x115a33b"]
    BB24["Block 24\n0x115a33d\n0x115a36c"]
    BB25["Block 25\n0x115a374\n0x115a387"]
    BB26["Block 26\n0x115a3c9\n0x115a3fe"]
    BB27["Block 27\n0x115a389\n0x115a3c7"]
    BB28["Block 28\n0x115a3ff\n0x115a426"]
    BB29["Block 29\n0x115a428\n0x115a430"]
    BB30["Block 30\n0x115a436\n0x115a442"]
    BB31["Block 31\n0x115a444\n0x115a450"]
    BB32["Block 32\n0x115a452\n0x115a45a"]
    BB33["Block 33\n0x115a460\n0x115a464"]
    BB34["Block 34\n0x115a466\n0x115a472"]
    BB35["Block 35\n0x115a474\n0x115a47c"]
    BB36["Block 36\n0x115a482\n0x115a486"]
    BB37["Block 37\n0x115a488\n0x115a49b"]
    BB38["Block 38\n0x115a49b\n0x115a49b"]
    BB39["Block 39\n0x115a4a0\n0x115a4a7"]
    BB40["Block 40\n0x115a4ad\n0x115a4b5"]
    BB41["Block 41\n0x115a4c0\n0x115a4d0"]
    BB42["Block 42\n0x115a518\n0x115a51e"]
    BB43["Block 43\n0x115a520\n0x115a52c"]
    BB44["Block 44\n0x115a52e\n0x115a532"]
    BB45["Block 45\n0x115a534\n0x115a534"]
    BB46["Block 46\n0x115a4d2\n0x115a4d6"]
    BB47["Block 47\n0x115a4d8\n0x115a4eb"]
    BB48["Block 48\n0x115a4f0\n0x115a4f8"]
    BB49["Block 49\n0x115a57f\n0x115a57f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB49
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB49
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB29
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB49
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB49
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB35
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB38
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB41
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115a0c0 | 0x115a0e8 | 0 | 2 |
| 1 | 0x115a0ea | 0x115a0f3 | 1 | 0 |
| 2 | 0x115a0f4 | 0x115a11c | 1 | 1 |
| 3 | 0x115a120 | 0x115a148 | 2 | 2 |
| 4 | 0x115a14e | 0x115a1a3 | 1 | 2 |
| 5 | 0x115a1a9 | 0x115a1b1 | 1 | 2 |
| 6 | 0x115a1b3 | 0x115a1cd | 2 | 2 |
| 7 | 0x115a1cf | 0x115a1fc | 2 | 1 |
| 8 | 0x115a1fc | 0x115a1fc | 2 | 2 |
| 9 | 0x115a200 | 0x115a20a | 1 | 1 |
| 10 | 0x115a20c | 0x115a21d | 1 | 1 |
| 11 | 0x115a21d | 0x115a21d | 2 | 2 |
| 12 | 0x115a220 | 0x115a22a | 1 | 1 |
| 13 | 0x115a22c | 0x115a238 | 1 | 1 |
| 14 | 0x115a238 | 0x115a238 | 2 | 2 |
| 15 | 0x115a240 | 0x115a24a | 1 | 1 |
| 16 | 0x115a24c | 0x115a29e | 1 | 2 |
| 17 | 0x115a2a0 | 0x115a2ce | 1 | 2 |
| 18 | 0x115a2d0 | 0x115a2e6 | 1 | 1 |
| 19 | 0x115a2e9 | 0x115a2ee | 2 | 1 |
| 20 | 0x115a2f4 | 0x115a317 | 2 | 2 |
| 21 | 0x115a31d | 0x115a336 | 1 | 1 |
| 22 | 0x115a33b | 0x115a33b | 2 | 2 |
| 23 | 0x115a33b | 0x115a33b | 1 | 1 |
| 24 | 0x115a33d | 0x115a36c | 1 | 2 |
| 25 | 0x115a374 | 0x115a387 | 1 | 2 |
| 26 | 0x115a3c9 | 0x115a3fe | 1 | 1 |
| 27 | 0x115a389 | 0x115a3c7 | 1 | 1 |
| 28 | 0x115a3ff | 0x115a426 | 2 | 1 |
| 29 | 0x115a428 | 0x115a430 | 2 | 2 |
| 30 | 0x115a436 | 0x115a442 | 1 | 2 |
| 31 | 0x115a444 | 0x115a450 | 1 | 1 |
| 32 | 0x115a452 | 0x115a45a | 2 | 2 |
| 33 | 0x115a460 | 0x115a464 | 1 | 2 |
| 34 | 0x115a466 | 0x115a472 | 1 | 1 |
| 35 | 0x115a474 | 0x115a47c | 2 | 2 |
| 36 | 0x115a482 | 0x115a486 | 1 | 2 |
| 37 | 0x115a488 | 0x115a49b | 1 | 1 |
| 38 | 0x115a49b | 0x115a49b | 2 | 2 |
| 39 | 0x115a4a0 | 0x115a4a7 | 1 | 1 |
| 40 | 0x115a4ad | 0x115a4b5 | 1 | 1 |
| 41 | 0x115a4c0 | 0x115a4d0 | 2 | 2 |
| 42 | 0x115a518 | 0x115a51e | 1 | 1 |
| 43 | 0x115a520 | 0x115a52c | 2 | 2 |
| 44 | 0x115a52e | 0x115a532 | 1 | 2 |
| 45 | 0x115a534 | 0x115a534 | 1 | 1 |
| 46 | 0x115a4d2 | 0x115a4d6 | 1 | 2 |
| 47 | 0x115a4d8 | 0x115a4eb | 1 | 1 |
| 48 | 0x115a4f0 | 0x115a4f8 | 2 | 2 |
| 49 | 0x115a57f | 0x115a57f | 6 | 1 |
| 50 | 0x115a4fa | 0x115a4fe | 1 | 2 |
| 51 | 0x115a500 | 0x115a50f | 1 | 1 |
| 52 | 0x115a537 | 0x115a54a | 2 | 2 |
| 53 | 0x115a54c | 0x115a562 | 1 | 1 |
| 54 | 0x115a568 | 0x115a578 | 2 | 1 |
| 55 | 0x115a585 | 0x115a591 | 5 | 2 |
| 56 | 0x115a597 | 0x115a5a1 | 1 | 2 |
| 57 | 0x115a5a3 | 0x115a5c1 | 1 | 0 |
| 58 | 0x115a5c2 | 0x115a5c5 | 1 | 2 |
| 59 | 0x115a5d0 | 0x115a5e0 | 2 | 2 |
| 60 | 0x115a5e2 | 0x115a5e2 | 1 | 1 |
| 61 | 0x115a5e6 | 0x115a5f9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_5ce4` | local | 31 |
| `cVar2` | local | 18 |
| `iStack_10` | local | 28 |
| `iStack_5e80` | local | 30 |
| `iStack_5e84` | local | 29 |
| `iStack_5e94` | local | 3 |
| `iStack_5e98` | local | 3 |
| `iVar10` | local | 9 |
| `iVar4` | local | 13 |
| `iVar5` | local | 9 |
| `iVar9` | local | 10 |
| `pcVar1` | local | 5 |
| `pcVar3` | local | 3 |
| `pcVar6` | local | 24 |
| `pcVar7` | local | 24 |
| `pcVar8` | local | 4 |
| `puStack_5e88` | local | 32 |
| `puVar11` | local | 3 |
| `uStack_4` | local | 30 |
| `uStack_5e5e` | local | 31 |
| `uStack_5e68` | local | 31 |
| `uStack_5e6c` | local | 31 |
| `uStack_5e70` | local | 31 |
| `uStack_5e74` | local | 31 |
| `uStack_5e7c` | local | 28 |
| `uStack_5e8c` | local | 32 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155794e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x15576ee, 4) |
| call_arg | callee: (unique, 0x1000039a, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (unique, 0x1000039a, 4) |
| global_write | addr: (unique, 0x1000037a, 4) |
| global_write | addr: (unique, 0x1000037a, 4) |
| global_write | addr: (unique, 0x100002a0, 4) |
| global_write | addr: (unique, 0x100002a0, 4) |
| global_write | addr: (unique, 0x10000381, 4) |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (unique, 0x1000039e, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| call_arg | callee: (ram, 0x155765a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x155783a, 4) |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (unique, 0x100003a2, 4) |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (unique, 0x100003a2, 4) |
| call_arg | callee: (ram, 0x155785a, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0115a0c0["FUN_0115a0c0"]
    FUN_0115a950_caller["FUN_0115a950"]
    FUN_0115a950_caller --> FUN_0115a0c0
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a0c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115a950` | `—` | `0x115a950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x115a0e0` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x115a135` | Yes | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x115a13f` | Yes | No |  |
| `(unique, 0x1000039a, 4)` | `—` | `(unique, 0x1000039a, 4)` | `0x115a16d` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x115a19b` | Yes | No |  |
| `(unique, 0x1000039a, 4)` | `—` | `(unique, 0x1000039a, 4)` | `0x115a1e0` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x115a268` | Yes | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x115a296` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x115a2c6` | Yes | No |  |
| `(unique, 0x1000039e, 4)` | `—` | `(unique, 0x1000039e, 4)` | `0x115a2e4` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x115a2ee` | Yes | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x115a308` | Yes | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x115a364` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x115a39e` | Yes | No |  |
| `(unique, 0x100003a2, 4)` | `—` | `(unique, 0x100003a2, 4)` | `0x115a3b9` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x115a3d6` | Yes | No |  |
| `(unique, 0x100003a2, 4)` | `—` | `(unique, 0x100003a2, 4)` | `0x115a3f0` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x115a40b` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x115a562` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x115a57f` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x115a5b3` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x115a5eb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115abce` | FUN_0115a950 | — | UNCONDITIONAL_CALL | Yes | Yes |
