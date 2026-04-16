# Function: `FUN_00571317`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571317` |
| **Signature** | `undefined FUN_00571317(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x571317\n0x571327"]
    BB1["Block 1\n0x571329\n0x57132f"]
    BB2["Block 2\n0x571339\n0x571339"]
    BB3["Block 3\n0x571331\n0x571337"]
    BB4["Block 4\n0x57133b\n0x571365"]
    BB5["Block 5\n0x57136b\n0x57139e"]
    BB6["Block 6\n0x57145c\n0x571471"]
    BB7["Block 7\n0x571473\n0x571479"]
    BB8["Block 8\n0x57148f\n0x57149a"]
    BB9["Block 9\n0x57147b\n0x57148a"]
    BB10["Block 10\n0x5713a5\n0x5713ba"]
    BB11["Block 11\n0x5713bc\n0x5713c2"]
    BB12["Block 12\n0x5713d8\n0x5713e3"]
    BB13["Block 13\n0x5713c4\n0x5713d3"]
    BB14["Block 14\n0x5713e8\n0x5713ff"]
    BB15["Block 15\n0x571401\n0x571407"]
    BB16["Block 16\n0x571411\n0x571411"]
    BB17["Block 17\n0x571409\n0x57140f"]
    BB18["Block 18\n0x571413\n0x57141a"]
    BB19["Block 19\n0x571420\n0x57142e"]
    BB20["Block 20\n0x571430\n0x571436"]
    BB21["Block 21\n0x57144c\n0x571457"]
    BB22["Block 22\n0x571438\n0x571447"]
    BB23["Block 23\n0x571567\n0x571571"]
    BB24["Block 24\n0x571577\n0x571577"]
    BB25["Block 25\n0x571573\n0x571575"]
    BB26["Block 26\n0x571579\n0x57157c"]
    BB27["Block 27\n0x571582\n0x571589"]
    BB28["Block 28\n0x571760\n0x571760"]
    BB29["Block 29\n0x57158f\n0x5715a0"]
    BB30["Block 30\n0x5715a2\n0x5715a2"]
    BB31["Block 31\n0x5715a9\n0x5715c9"]
    BB32["Block 32\n0x5715cf\n0x57169c"]
    BB33["Block 33\n0x5716a3\n0x5716ad"]
    BB34["Block 34\n0x5716b3\n0x5716b3"]
    BB35["Block 35\n0x5716af\n0x5716b1"]
    BB36["Block 36\n0x5716b5\n0x5716be"]
    BB37["Block 37\n0x5716f7\n0x5716f9"]
    BB38["Block 38\n0x5716ed\n0x5716f5"]
    BB39["Block 39\n0x5716e3\n0x5716eb"]
    BB40["Block 40\n0x5716d9\n0x5716e1"]
    BB41["Block 41\n0x5716cf\n0x5716d7"]
    BB42["Block 42\n0x5716c5\n0x5716cd"]
    BB43["Block 43\n0x5716ff\n0x571720"]
    BB44["Block 44\n0x571722\n0x571729"]
    BB45["Block 45\n0x57172b\n0x571732"]
    BB46["Block 46\n0x571734\n0x57173b"]
    BB47["Block 47\n0x57173d\n0x571744"]
    BB48["Block 48\n0x571746\n0x57174c"]
    BB49["Block 49\n0x57174e\n0x57175e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB14
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB23
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB23
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB23
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"switch case"| BB42
    BB36 -->|"switch case"| BB41
    BB36 -->|"switch case"| BB40
    BB36 -->|"switch case"| BB39
    BB36 -->|"switch case"| BB38
    BB36 -->|"switch case"| BB37
    BB36 -->|"switch case"| BB43
    BB37 -->|"fallthrough"| BB43
    BB38 -->|"fallthrough"| BB43
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571317 | 0x571327 | 0 | 2 |
| 1 | 0x571329 | 0x57132f | 1 | 2 |
| 2 | 0x571339 | 0x571339 | 2 | 1 |
| 3 | 0x571331 | 0x571337 | 1 | 1 |
| 4 | 0x57133b | 0x571365 | 2 | 2 |
| 5 | 0x57136b | 0x57139e | 1 | 4 |
| 6 | 0x57145c | 0x571471 | 1 | 2 |
| 7 | 0x571473 | 0x571479 | 1 | 2 |
| 8 | 0x57148f | 0x57149a | 2 | 1 |
| 9 | 0x57147b | 0x57148a | 1 | 1 |
| 10 | 0x5713a5 | 0x5713ba | 1 | 2 |
| 11 | 0x5713bc | 0x5713c2 | 1 | 2 |
| 12 | 0x5713d8 | 0x5713e3 | 2 | 1 |
| 13 | 0x5713c4 | 0x5713d3 | 1 | 1 |
| 14 | 0x5713e8 | 0x5713ff | 1 | 2 |
| 15 | 0x571401 | 0x571407 | 1 | 2 |
| 16 | 0x571411 | 0x571411 | 2 | 1 |
| 17 | 0x571409 | 0x57140f | 1 | 1 |
| 18 | 0x571413 | 0x57141a | 2 | 2 |
| 19 | 0x571420 | 0x57142e | 1 | 2 |
| 20 | 0x571430 | 0x571436 | 1 | 2 |
| 21 | 0x57144c | 0x571457 | 2 | 1 |
| 22 | 0x571438 | 0x571447 | 1 | 1 |
| 23 | 0x571567 | 0x571571 | 9 | 2 |
| 24 | 0x571577 | 0x571577 | 1 | 1 |
| 25 | 0x571573 | 0x571575 | 1 | 1 |
| 26 | 0x571579 | 0x57157c | 2 | 2 |
| 27 | 0x571582 | 0x571589 | 1 | 2 |
| 28 | 0x571760 | 0x571760 | 2 | 1 |
| 29 | 0x57158f | 0x5715a0 | 1 | 2 |
| 30 | 0x5715a2 | 0x5715a2 | 1 | 1 |
| 31 | 0x5715a9 | 0x5715c9 | 2 | 2 |
| 32 | 0x5715cf | 0x57169c | 1 | 1 |
| 33 | 0x5716a3 | 0x5716ad | 2 | 2 |
| 34 | 0x5716b3 | 0x5716b3 | 1 | 1 |
| 35 | 0x5716af | 0x5716b1 | 1 | 1 |
| 36 | 0x5716b5 | 0x5716be | 2 | 7 |
| 37 | 0x5716f7 | 0x5716f9 | 1 | 1 |
| 38 | 0x5716ed | 0x5716f5 | 1 | 1 |
| 39 | 0x5716e3 | 0x5716eb | 1 | 1 |
| 40 | 0x5716d9 | 0x5716e1 | 1 | 1 |
| 41 | 0x5716cf | 0x5716d7 | 1 | 1 |
| 42 | 0x5716c5 | 0x5716cd | 1 | 1 |
| 43 | 0x5716ff | 0x571720 | 7 | 2 |
| 44 | 0x571722 | 0x571729 | 1 | 2 |
| 45 | 0x57172b | 0x571732 | 1 | 2 |
| 46 | 0x571734 | 0x57173b | 1 | 2 |
| 47 | 0x57173d | 0x571744 | 1 | 2 |
| 48 | 0x571746 | 0x57174c | 1 | 2 |
| 49 | 0x57174e | 0x57175e | 2 | 1 |
| 50 | 0x571766 | 0x571786 | 7 | 2 |
| 51 | 0x571788 | 0x571788 | 1 | 1 |
| 52 | 0x57178d | 0x57179e | 2 | 2 |
| 53 | 0x5717a0 | 0x5717a0 | 1 | 1 |
| 54 | 0x5717a5 | 0x5717bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `fVar2` | local | 8 |
| `iVar7` | local | 18 |
| `in_ECX` | local | 1 |
| `in_stack_0000001c` | local | 21 |
| `in_stack_00000020` | local | 21 |
| `in_stack_00000024` | local | 21 |
| `in_stack_00000030` | local | 22 |
| `in_stack_00000058` | local | 21 |
| `in_stack_00000068` | local | 21 |
| `pfVar5` | local | 2 |
| `piVar1` | local | 5 |
| `puVar6` | local | 1 |
| `uVar4` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x55cc00, 8) |
| call_arg | callee: (ram, 0x55cc00, 8) |
| call_arg | callee: (ram, 0x55cd60, 8) |
| call_arg | callee: (ram, 0x55cd60, 8) |
| call_arg | callee: (ram, 0x55cac0, 8) |
| call_arg | callee: (ram, 0x55cac0, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x44f460, 8) |
| call_arg | callee: (ram, 0x72dd50, 8) |
| call_arg | callee: (ram, 0x72dd60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56ec80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571317["FUN_00571317"]
    FUN_0040a447_caller["FUN_0040a447"]
    FUN_0040a447_caller --> FUN_00571317
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00571317 -->|"call"| FUN_006d1080_callee
    FUN_0055cc00_callee["FUN_0055cc00"]
    FUN_00571317 -->|"call"| FUN_0055cc00_callee
    FUN_0055cc00_callee["FUN_0055cc00"]
    FUN_00571317 -->|"call"| FUN_0055cc00_callee
    FUN_0055cd60_callee["FUN_0055cd60"]
    FUN_00571317 -->|"call"| FUN_0055cd60_callee
    FUN_0055cd60_callee["FUN_0055cd60"]
    FUN_00571317 -->|"call"| FUN_0055cd60_callee
    FUN_0055cac0_callee["FUN_0055cac0"]
    FUN_00571317 -->|"call"| FUN_0055cac0_callee
    FUN_0055cac0_callee["FUN_0055cac0"]
    FUN_00571317 -->|"call"| FUN_0055cac0_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00571317 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00571317 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00571317 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00571317 -->|"call"| FUN_0056e010_callee
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_00571317 -->|"call"| FUN_0044f460_callee
    FUN_0072dd50_callee["FUN_0072dd50"]
    FUN_00571317 -->|"call"| FUN_0072dd50_callee
    FUN_0072dd60_callee["FUN_0072dd60"]
    FUN_00571317 -->|"call"| FUN_0072dd60_callee
    FUN_0056ec80_callee["FUN_0056ec80"]
    FUN_00571317 -->|"call"| FUN_0056ec80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a447` | `—` | `0x40a447` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x57138d` | No | No |  |
| `FUN_0055cc00` | `—` | `0x55cc00` | `0x5713cb` | No | No |  |
| `FUN_0055cc00` | `—` | `0x55cc00` | `0x5713db` | No | No |  |
| `FUN_0055cd60` | `—` | `0x55cd60` | `0x57143f` | No | No |  |
| `FUN_0055cd60` | `—` | `0x55cd60` | `0x57144f` | No | No |  |
| `FUN_0055cac0` | `—` | `0x55cac0` | `0x571482` | No | No |  |
| `FUN_0055cac0` | `—` | `0x55cac0` | `0x571492` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x571582` | No | Yes | FUN_0156aa10 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x5715d8` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x571634` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x571659` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x57168c` | No | No |  |
| `FUN_0072dd50` | `—` | `0x72dd50` | `0x571734` | No | No |  |
| `FUN_0072dd60` | `—` | `0x72dd60` | `0x57173d` | No | No |  |
| `FUN_0056ec80` | `—` | `0x56ec80` | `0x571776` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a44e` | FUN_0040a447 | — | UNCONDITIONAL_CALL | Yes | Yes |
