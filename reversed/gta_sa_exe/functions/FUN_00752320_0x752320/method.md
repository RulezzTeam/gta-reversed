# Function: `FUN_00752320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752320` |
| **Signature** | `undefined FUN_00752320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x752320\n0x752334"]
    BB1["Block 1\n0x7529c0\n0x7529ca"]
    BB2["Block 2\n0x7529d0\n0x7529d8"]
    BB3["Block 3\n0x7529dc\n0x7529ea"]
    BB4["Block 4\n0x752a19\n0x752a69"]
    BB5["Block 5\n0x7529ec\n0x752a17"]
    BB6["Block 6\n0x752a6b\n0x752a7b"]
    BB7["Block 7\n0x752937\n0x752941"]
    BB8["Block 8\n0x75294f\n0x7529ab"]
    BB9["Block 9\n0x7529ad\n0x7529bf"]
    BB10["Block 10\n0x75289a\n0x7528a0"]
    BB11["Block 11\n0x7528a6\n0x7528b1"]
    BB12["Block 12\n0x7528b4\n0x752922"]
    BB13["Block 13\n0x752924\n0x752936"]
    BB14["Block 14\n0x752841\n0x75284b"]
    BB15["Block 15\n0x752859\n0x752885"]
    BB16["Block 16\n0x752887\n0x752899"]
    BB17["Block 17\n0x7527a4\n0x7527aa"]
    BB18["Block 18\n0x7527b0\n0x7527bb"]
    BB19["Block 19\n0x7527be\n0x75282c"]
    BB20["Block 20\n0x75282e\n0x752840"]
    BB21["Block 21\n0x75274b\n0x752755"]
    BB22["Block 22\n0x752763\n0x75278f"]
    BB23["Block 23\n0x752791\n0x7527a3"]
    BB24["Block 24\n0x75268a\n0x752692"]
    BB25["Block 25\n0x752698\n0x7526a9"]
    BB26["Block 26\n0x7526ab\n0x7526ba"]
    BB27["Block 27\n0x7526c9\n0x75272a"]
    BB28["Block 28\n0x7526bc\n0x7526c7"]
    BB29["Block 29\n0x75272c\n0x752732"]
    BB30["Block 30\n0x752738\n0x75274a"]
    BB31["Block 31\n0x7525f6\n0x7525fc"]
    BB32["Block 32\n0x752602\n0x75260e"]
    BB33["Block 33\n0x752611\n0x752675"]
    BB34["Block 34\n0x752677\n0x752689"]
    BB35["Block 35\n0x752595\n0x75259f"]
    BB36["Block 36\n0x7525ad\n0x7525e1"]
    BB37["Block 37\n0x7525e3\n0x7525f5"]
    BB38["Block 38\n0x752509\n0x75250f"]
    BB39["Block 39\n0x752515\n0x752520"]
    BB40["Block 40\n0x752524\n0x752580"]
    BB41["Block 41\n0x752582\n0x752594"]
    BB42["Block 42\n0x752448\n0x752450"]
    BB43["Block 43\n0x752456\n0x752465"]
    BB44["Block 44\n0x752467\n0x752476"]
    BB45["Block 45\n0x752485\n0x7524e8"]
    BB46["Block 46\n0x752478\n0x752483"]
    BB47["Block 47\n0x7524ea\n0x7524f0"]
    BB48["Block 48\n0x7524f6\n0x752508"]
    BB49["Block 49\n0x7523fc\n0x752402"]
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB42
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB26
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB44
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752320 | 0x752334 | 0 | 16 |
| 1 | 0x7529c0 | 0x7529ca | 1 | 2 |
| 2 | 0x7529d0 | 0x7529d8 | 1 | 1 |
| 3 | 0x7529dc | 0x7529ea | 2 | 2 |
| 4 | 0x752a19 | 0x752a69 | 1 | 1 |
| 5 | 0x7529ec | 0x752a17 | 1 | 1 |
| 6 | 0x752a6b | 0x752a7b | 2 | 2 |
| 7 | 0x752937 | 0x752941 | 1 | 2 |
| 8 | 0x75294f | 0x7529ab | 2 | 2 |
| 9 | 0x7529ad | 0x7529bf | 1 | 0 |
| 10 | 0x75289a | 0x7528a0 | 1 | 2 |
| 11 | 0x7528a6 | 0x7528b1 | 1 | 1 |
| 12 | 0x7528b4 | 0x752922 | 2 | 2 |
| 13 | 0x752924 | 0x752936 | 1 | 0 |
| 14 | 0x752841 | 0x75284b | 1 | 2 |
| 15 | 0x752859 | 0x752885 | 2 | 2 |
| 16 | 0x752887 | 0x752899 | 1 | 0 |
| 17 | 0x7527a4 | 0x7527aa | 1 | 2 |
| 18 | 0x7527b0 | 0x7527bb | 1 | 1 |
| 19 | 0x7527be | 0x75282c | 2 | 2 |
| 20 | 0x75282e | 0x752840 | 1 | 0 |
| 21 | 0x75274b | 0x752755 | 1 | 2 |
| 22 | 0x752763 | 0x75278f | 2 | 2 |
| 23 | 0x752791 | 0x7527a3 | 1 | 0 |
| 24 | 0x75268a | 0x752692 | 1 | 2 |
| 25 | 0x752698 | 0x7526a9 | 1 | 1 |
| 26 | 0x7526ab | 0x7526ba | 2 | 2 |
| 27 | 0x7526c9 | 0x75272a | 1 | 1 |
| 28 | 0x7526bc | 0x7526c7 | 1 | 1 |
| 29 | 0x75272c | 0x752732 | 2 | 2 |
| 30 | 0x752738 | 0x75274a | 1 | 0 |
| 31 | 0x7525f6 | 0x7525fc | 1 | 2 |
| 32 | 0x752602 | 0x75260e | 1 | 1 |
| 33 | 0x752611 | 0x752675 | 2 | 2 |
| 34 | 0x752677 | 0x752689 | 1 | 0 |
| 35 | 0x752595 | 0x75259f | 1 | 2 |
| 36 | 0x7525ad | 0x7525e1 | 2 | 2 |
| 37 | 0x7525e3 | 0x7525f5 | 1 | 0 |
| 38 | 0x752509 | 0x75250f | 1 | 2 |
| 39 | 0x752515 | 0x752520 | 1 | 1 |
| 40 | 0x752524 | 0x752580 | 2 | 2 |
| 41 | 0x752582 | 0x752594 | 1 | 0 |
| 42 | 0x752448 | 0x752450 | 1 | 2 |
| 43 | 0x752456 | 0x752465 | 1 | 1 |
| 44 | 0x752467 | 0x752476 | 2 | 2 |
| 45 | 0x752485 | 0x7524e8 | 1 | 1 |
| 46 | 0x752478 | 0x752483 | 1 | 1 |
| 47 | 0x7524ea | 0x7524f0 | 2 | 2 |
| 48 | 0x7524f6 | 0x752508 | 1 | 0 |
| 49 | 0x7523fc | 0x752402 | 1 | 2 |
| 50 | 0x752408 | 0x752414 | 1 | 1 |
| 51 | 0x752417 | 0x752433 | 2 | 2 |
| 52 | 0x752435 | 0x752447 | 1 | 0 |
| 53 | 0x7523af | 0x7523b9 | 1 | 2 |
| 54 | 0x7523c7 | 0x7523e7 | 2 | 2 |
| 55 | 0x7523e9 | 0x7523fb | 1 | 0 |
| 56 | 0x752372 | 0x75237c | 1 | 2 |
| 57 | 0x75238a | 0x75239a | 2 | 2 |
| 58 | 0x75239c | 0x7523ae | 1 | 0 |
| 59 | 0x75233b | 0x752345 | 1 | 2 |
| 60 | 0x752353 | 0x75235d | 2 | 2 |
| 61 | 0x75235f | 0x752371 | 1 | 0 |
| 62 | 0x752a81 | 0x752a93 | 17 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar9` | local | 7 |
| `iVar12` | local | 6 |
| `iVar8` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 30 |
| `param_3` | param | 24 |
| `param_4` | param | 19 |
| `param_5` | param | 1 |
| `pcVar6` | local | 6 |
| `pfVar1` | local | 1 |
| `pfVar11` | local | 19 |
| `puVar4` | local | 3 |
| `sVar10` | local | 2 |
| `sVar2` | local | 4 |
| `sVar3` | local | 2 |
| `uStack_10` | local | 1 |
| `uStack_4` | local | 1 |
| `uStack_8` | local | 1 |
| `uStack_c` | local | 1 |
| `uVar5` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | int |
| parameter | param_5 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000511, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00752320["FUN_00752320"]
    FUN_007c90d0_caller["FUN_007c90d0"]
    FUN_007c90d0_caller --> FUN_00752320
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c90d0` | `—` | `0x7c90d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c932e` | FUN_007c90d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
