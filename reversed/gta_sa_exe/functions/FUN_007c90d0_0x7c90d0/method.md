# Function: `FUN_007c90d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c90d0` |
| **Signature** | `undefined FUN_007c90d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x7c90d0\n0x7c912e"]
    BB1["Block 1\n0x7c9130\n0x7c9130"]
    BB2["Block 2\n0x7c9134\n0x7c913b"]
    BB3["Block 3\n0x7c913d\n0x7c913d"]
    BB4["Block 4\n0x7c9140\n0x7c9148"]
    BB5["Block 5\n0x7c914a\n0x7c914a"]
    BB6["Block 6\n0x7c914e\n0x7c9160"]
    BB7["Block 7\n0x7c9166\n0x7c9177"]
    BB8["Block 8\n0x7c9179\n0x7c9184"]
    BB9["Block 9\n0x7c9186\n0x7c9191"]
    BB10["Block 10\n0x7c9193\n0x7c9198"]
    BB11["Block 11\n0x7c91c0\n0x7c91d7"]
    BB12["Block 12\n0x7c919a\n0x7c91be"]
    BB13["Block 13\n0x7c91de\n0x7c91e5"]
    BB14["Block 14\n0x7c91ef\n0x7c91f5"]
    BB15["Block 15\n0x7c91f7\n0x7c91f7"]
    BB16["Block 16\n0x7c91f9\n0x7c91ff"]
    BB17["Block 17\n0x7c9201\n0x7c9207"]
    BB18["Block 18\n0x7c920c\n0x7c9245"]
    BB19["Block 19\n0x7c9209\n0x7c920a"]
    BB20["Block 20\n0x7c9248\n0x7c924e"]
    BB21["Block 21\n0x7c9254\n0x7c9259"]
    BB22["Block 22\n0x7c925f\n0x7c9265"]
    BB23["Block 23\n0x7c926b\n0x7c927c"]
    BB24["Block 24\n0x7c9282\n0x7c9282"]
    BB25["Block 25\n0x7c9284\n0x7c9288"]
    BB26["Block 26\n0x7c928a\n0x7c9290"]
    BB27["Block 27\n0x7c9292\n0x7c9293"]
    BB28["Block 28\n0x7c9295\n0x7c92b1"]
    BB29["Block 29\n0x7c92b3\n0x7c92cb"]
    BB30["Block 30\n0x7c92cd\n0x7c92f6"]
    BB31["Block 31\n0x7c92fa\n0x7c9305"]
    BB32["Block 32\n0x7c9307\n0x7c9333"]
    BB33["Block 33\n0x7c9336\n0x7c9338"]
    BB34["Block 34\n0x7c933c\n0x7c9341"]
    BB35["Block 35\n0x7c9343\n0x7c9349"]
    BB36["Block 36\n0x7c934b\n0x7c934c"]
    BB37["Block 37\n0x7c934e\n0x7c935c"]
    BB38["Block 38\n0x7c935e\n0x7c935e"]
    BB39["Block 39\n0x7c935e\n0x7c935e"]
    BB40["Block 40\n0x7c9360\n0x7c937c"]
    BB41["Block 41\n0x7c93ca\n0x7c93d6"]
    BB42["Block 42\n0x7c93f8\n0x7c940d"]
    BB43["Block 43\n0x7c940f\n0x7c9428"]
    BB44["Block 44\n0x7c93d8\n0x7c93de"]
    BB45["Block 45\n0x7c93e0\n0x7c93f0"]
    BB46["Block 46\n0x7c937e\n0x7c9388"]
    BB47["Block 47\n0x7c938a\n0x7c938a"]
    BB48["Block 48\n0x7c938d\n0x7c939f"]
    BB49["Block 49\n0x7c93a5\n0x7c93aa"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB16
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB25
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB34
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 41 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c90d0 | 0x7c912e | 0 | 2 |
| 1 | 0x7c9130 | 0x7c9130 | 1 | 1 |
| 2 | 0x7c9134 | 0x7c913b | 2 | 2 |
| 3 | 0x7c913d | 0x7c913d | 1 | 1 |
| 4 | 0x7c9140 | 0x7c9148 | 2 | 2 |
| 5 | 0x7c914a | 0x7c914a | 1 | 1 |
| 6 | 0x7c914e | 0x7c9160 | 2 | 2 |
| 7 | 0x7c9166 | 0x7c9177 | 2 | 2 |
| 8 | 0x7c9179 | 0x7c9184 | 1 | 2 |
| 9 | 0x7c9186 | 0x7c9191 | 2 | 2 |
| 10 | 0x7c9193 | 0x7c9198 | 1 | 2 |
| 11 | 0x7c91c0 | 0x7c91d7 | 2 | 1 |
| 12 | 0x7c919a | 0x7c91be | 1 | 1 |
| 13 | 0x7c91de | 0x7c91e5 | 3 | 2 |
| 14 | 0x7c91ef | 0x7c91f5 | 2 | 2 |
| 15 | 0x7c91f7 | 0x7c91f7 | 1 | 1 |
| 16 | 0x7c91f9 | 0x7c91ff | 2 | 2 |
| 17 | 0x7c9201 | 0x7c9207 | 1 | 2 |
| 18 | 0x7c920c | 0x7c9245 | 1 | 1 |
| 19 | 0x7c9209 | 0x7c920a | 2 | 1 |
| 20 | 0x7c9248 | 0x7c924e | 2 | 2 |
| 21 | 0x7c9254 | 0x7c9259 | 1 | 2 |
| 22 | 0x7c925f | 0x7c9265 | 1 | 2 |
| 23 | 0x7c926b | 0x7c927c | 1 | 2 |
| 24 | 0x7c9282 | 0x7c9282 | 1 | 1 |
| 25 | 0x7c9284 | 0x7c9288 | 2 | 2 |
| 26 | 0x7c928a | 0x7c9290 | 1 | 2 |
| 27 | 0x7c9292 | 0x7c9293 | 2 | 1 |
| 28 | 0x7c9295 | 0x7c92b1 | 1 | 2 |
| 29 | 0x7c92b3 | 0x7c92cb | 2 | 2 |
| 30 | 0x7c92cd | 0x7c92f6 | 1 | 1 |
| 31 | 0x7c92fa | 0x7c9305 | 2 | 2 |
| 32 | 0x7c9307 | 0x7c9333 | 2 | 1 |
| 33 | 0x7c9336 | 0x7c9338 | 2 | 1 |
| 34 | 0x7c933c | 0x7c9341 | 2 | 2 |
| 35 | 0x7c9343 | 0x7c9349 | 1 | 2 |
| 36 | 0x7c934b | 0x7c934c | 2 | 1 |
| 37 | 0x7c934e | 0x7c935c | 1 | 1 |
| 38 | 0x7c935e | 0x7c935e | 2 | 2 |
| 39 | 0x7c935e | 0x7c935e | 1 | 1 |
| 40 | 0x7c9360 | 0x7c937c | 1 | 2 |
| 41 | 0x7c93ca | 0x7c93d6 | 1 | 2 |
| 42 | 0x7c93f8 | 0x7c940d | 1 | 2 |
| 43 | 0x7c940f | 0x7c9428 | 2 | 2 |
| 44 | 0x7c93d8 | 0x7c93de | 1 | 2 |
| 45 | 0x7c93e0 | 0x7c93f0 | 2 | 2 |
| 46 | 0x7c937e | 0x7c9388 | 1 | 2 |
| 47 | 0x7c938a | 0x7c938a | 1 | 1 |
| 48 | 0x7c938d | 0x7c939f | 2 | 2 |
| 49 | 0x7c93a5 | 0x7c93aa | 2 | 2 |
| 50 | 0x7c93ac | 0x7c93b4 | 1 | 1 |
| 51 | 0x7c93bb | 0x7c93c6 | 2 | 2 |
| 52 | 0x7c9432 | 0x7c9473 | 6 | 1 |
| 53 | 0x7c9476 | 0x7c947a | 4 | 2 |
| 54 | 0x7c947c | 0x7c947f | 1 | 2 |
| 55 | 0x7c9481 | 0x7c9481 | 1 | 1 |
| 56 | 0x7c9483 | 0x7c9488 | 2 | 2 |
| 57 | 0x7c948a | 0x7c9490 | 1 | 2 |
| 58 | 0x7c9492 | 0x7c9493 | 2 | 1 |
| 59 | 0x7c9495 | 0x7c94ce | 1 | 1 |
| 60 | 0x7c94d1 | 0x7c94d9 | 3 | 2 |
| 61 | 0x7c94db | 0x7c94e1 | 1 | 2 |
| 62 | 0x7c94e3 | 0x7c94e5 | 1 | 1 |
| 63 | 0x7c94e7 | 0x7c94eb | 2 | 2 |
| 64 | 0x7c94ed | 0x7c94f3 | 1 | 2 |
| 65 | 0x7c94f5 | 0x7c94f6 | 2 | 1 |
| 66 | 0x7c94f8 | 0x7c9537 | 1 | 1 |
| 67 | 0x7c953a | 0x7c9540 | 3 | 2 |
| 68 | 0x7c9542 | 0x7c9548 | 1 | 2 |
| 69 | 0x7c954a | 0x7c954e | 1 | 2 |
| 70 | 0x7c9550 | 0x7c9554 | 1 | 1 |
| 71 | 0x7c9557 | 0x7c9562 | 2 | 2 |
| 72 | 0x7c9564 | 0x7c9564 | 1 | 1 |
| 73 | 0x7c9566 | 0x7c956b | 2 | 2 |
| 74 | 0x7c956d | 0x7c9575 | 1 | 2 |
| 75 | 0x7c9577 | 0x7c9578 | 2 | 1 |
| 76 | 0x7c957a | 0x7c95ad | 1 | 1 |
| 77 | 0x7c95b0 | 0x7c95ba | 2 | 2 |
| 78 | 0x7c95bc | 0x7c95c4 | 4 | 2 |
| 79 | 0x7c95c6 | 0x7c95c9 | 1 | 2 |
| 80 | 0x7c95cb | 0x7c95cd | 1 | 1 |
| 81 | 0x7c95cf | 0x7c95d3 | 2 | 2 |
| 82 | 0x7c95d5 | 0x7c95db | 1 | 2 |
| 83 | 0x7c95dd | 0x7c95de | 2 | 1 |
| 84 | 0x7c95e0 | 0x7c9609 | 1 | 1 |
| 85 | 0x7c960c | 0x7c9641 | 2 | 2 |
| 86 | 0x7c9643 | 0x7c964f | 3 | 2 |
| 87 | 0x7c9654 | 0x7c965a | 2 | 2 |
| 88 | 0x7c965c | 0x7c9669 | 1 | 1 |
| 89 | 0x7c966d | 0x7c9674 | 2 | 2 |
| 90 | 0x7c9676 | 0x7c967c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_114` | local | 40 |
| `acStack_1a0` | local | 3 |
| `aiStack_1c4` | local | 28 |
| `cVar3` | local | 2 |
| `iVar10` | local | 32 |
| `iVar6` | local | 18 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |
| `pbVar2` | local | 1 |
| `pcVar13` | local | 3 |
| `piStack_1b4` | local | 29 |
| `piVar11` | local | 4 |
| `puVar1` | local | 1 |
| `puVar5` | local | 4 |
| `puVar8` | local | 3 |
| `uStack_1a8` | local | 28 |
| `uStack_1ac` | local | 27 |
| `uStack_1b0` | local | 28 |
| `uVar12` | local | 18 |
| `uVar14` | local | 8 |
| `uVar4` | local | 2 |
| `uVar9` | local | 8 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7588d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x752ad0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x752320, 8) |
| global_write | addr: (unique, 0x10000579, 4) |
| global_write | addr: (unique, 0x1000057d, 4) |
| global_write | addr: (unique, 0x10000581, 4) |
| global_write | addr: (unique, 0x10000585, 4) |
| global_write | addr: (unique, 0x10000589, 4) |
| global_write | addr: (unique, 0x1000058d, 4) |
| global_write | addr: (unique, 0x15e00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x754c80, 8) |
| call_arg | callee: (ram, 0x752ad0, 8) |
| call_arg | callee: (ram, 0x754e20, 8) |
| call_arg | callee: (ram, 0x7544e0, 8) |
| call_arg | callee: (ram, 0x754ae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c90d0["FUN_007c90d0"]
    FUN_007588d0_callee["FUN_007588d0"]
    FUN_007c90d0 -->|"call"| FUN_007588d0_callee
    None_callee[""]
    FUN_007c90d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007c90d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007c90d0 --->|"indirect"| None_callee
    FUN_00752ad0_callee["FUN_00752ad0"]
    FUN_007c90d0 -->|"call"| FUN_00752ad0_callee
    FUN_00752320_callee["FUN_00752320"]
    FUN_007c90d0 -->|"call"| FUN_00752320_callee
    FUN_00754c80_callee["FUN_00754c80"]
    FUN_007c90d0 -->|"call"| FUN_00754c80_callee
    FUN_00752ad0_callee["FUN_00752ad0"]
    FUN_007c90d0 -->|"call"| FUN_00752ad0_callee
    FUN_00754e20_callee["FUN_00754e20"]
    FUN_007c90d0 -->|"call"| FUN_00754e20_callee
    FUN_007544e0_callee["FUN_007544e0"]
    FUN_007c90d0 -->|"call"| FUN_007544e0_callee
    FUN_00754ae0_callee["FUN_00754ae0"]
    FUN_007c90d0 -->|"call"| FUN_00754ae0_callee
    None_callee[""]
    FUN_007c90d0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007588d0` | `—` | `0x7588d0` | `0x7c90ea` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c911d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c91bb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c91d4` | Yes | No |  |
| `FUN_00752ad0` | `—` | `0x752ad0` | `0x7c923d` | No | No |  |
| `FUN_00752320` | `—` | `0x752320` | `0x7c932e` | No | No |  |
| `FUN_00754c80` | `—` | `0x754c80` | `0x7c9464` | No | No |  |
| `FUN_00752ad0` | `—` | `0x752ad0` | `0x7c94c6` | No | No |  |
| `FUN_00754e20` | `—` | `0x754e20` | `0x7c952f` | No | No |  |
| `FUN_007544e0` | `—` | `0x7544e0` | `0x7c95a5` | No | No |  |
| `FUN_00754ae0` | `—` | `0x754ae0` | `0x7c962a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c9666` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c90a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
