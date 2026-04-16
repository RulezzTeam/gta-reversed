# Function: `FUN_0078937f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78937f` |
| **Signature** | `undefined FUN_0078937f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x78937f\n0x789394"]
    BB1["Block 1\n0x789396\n0x7893a9"]
    BB2["Block 2\n0x7893ab\n0x7893b0"]
    BB3["Block 3\n0x7893b2\n0x7893ce"]
    BB4["Block 4\n0x7893d0\n0x7893d6"]
    BB5["Block 5\n0x7893dc\n0x7893e3"]
    BB6["Block 6\n0x7893e5\n0x7893f2"]
    BB7["Block 7\n0x7893f4\n0x7893f9"]
    BB8["Block 8\n0x7893fb\n0x78940f"]
    BB9["Block 9\n0x789411\n0x789414"]
    BB10["Block 10\n0x789416\n0x78941d"]
    BB11["Block 11\n0x78941f\n0x78941f"]
    BB12["Block 12\n0x789422\n0x789426"]
    BB13["Block 13\n0x789428\n0x78942f"]
    BB14["Block 14\n0x789431\n0x789431"]
    BB15["Block 15\n0x789434\n0x78943d"]
    BB16["Block 16\n0x78943f\n0x789450"]
    BB17["Block 17\n0x789452\n0x7896c5"]
    BB18["Block 18\n0x78945c\n0x789466"]
    BB19["Block 19\n0x789469\n0x789469"]
    BB20["Block 20\n0x789469\n0x789469"]
    BB21["Block 21\n0x78946b\n0x78946d"]
    BB22["Block 22\n0x789470\n0x789470"]
    BB23["Block 23\n0x789470\n0x789470"]
    BB24["Block 24\n0x789472\n0x789479"]
    BB25["Block 25\n0x78947b\n0x78947b"]
    BB26["Block 26\n0x78947e\n0x7894a2"]
    BB27["Block 27\n0x7894a4\n0x7894a9"]
    BB28["Block 28\n0x7894af\n0x7894ba"]
    BB29["Block 29\n0x7894c0\n0x7894c9"]
    BB30["Block 30\n0x7894cf\n0x7894d5"]
    BB31["Block 31\n0x7894d7\n0x7894e0"]
    BB32["Block 32\n0x789515\n0x789518"]
    BB33["Block 33\n0x7894e2\n0x7894eb"]
    BB34["Block 34\n0x7894ed\n0x7894ed"]
    BB35["Block 35\n0x7894f0\n0x7894fa"]
    BB36["Block 36\n0x7894fc\n0x789507"]
    BB37["Block 37\n0x789509\n0x789509"]
    BB38["Block 38\n0x78950c\n0x78950f"]
    BB39["Block 39\n0x789512\n0x789512"]
    BB40["Block 40\n0x78951a\n0x789523"]
    BB41["Block 41\n0x789525\n0x78952d"]
    BB42["Block 42\n0x789533\n0x789554"]
    BB43["Block 43\n0x78955a\n0x78955f"]
    BB44["Block 44\n0x789565\n0x78957a"]
    BB45["Block 45\n0x78957c\n0x78958e"]
    BB46["Block 46\n0x789590\n0x789596"]
    BB47["Block 47\n0x789599\n0x7895a8"]
    BB48["Block 48\n0x7895aa\n0x7895b0"]
    BB49["Block 49\n0x7895b2\n0x7895b5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB32
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB31
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78937f | 0x789394 | 0 | 2 |
| 1 | 0x789396 | 0x7893a9 | 2 | 2 |
| 2 | 0x7893ab | 0x7893b0 | 2 | 2 |
| 3 | 0x7893b2 | 0x7893ce | 2 | 2 |
| 4 | 0x7893d0 | 0x7893d6 | 2 | 2 |
| 5 | 0x7893dc | 0x7893e3 | 1 | 2 |
| 6 | 0x7893e5 | 0x7893f2 | 2 | 2 |
| 7 | 0x7893f4 | 0x7893f9 | 2 | 2 |
| 8 | 0x7893fb | 0x78940f | 2 | 2 |
| 9 | 0x789411 | 0x789414 | 1 | 2 |
| 10 | 0x789416 | 0x78941d | 1 | 2 |
| 11 | 0x78941f | 0x78941f | 1 | 1 |
| 12 | 0x789422 | 0x789426 | 4 | 2 |
| 13 | 0x789428 | 0x78942f | 2 | 2 |
| 14 | 0x789431 | 0x789431 | 1 | 1 |
| 15 | 0x789434 | 0x78943d | 2 | 2 |
| 16 | 0x78943f | 0x789450 | 2 | 2 |
| 17 | 0x789452 | 0x7896c5 | 1 | 0 |
| 18 | 0x78945c | 0x789466 | 1 | 1 |
| 19 | 0x789469 | 0x789469 | 2 | 2 |
| 20 | 0x789469 | 0x789469 | 1 | 1 |
| 21 | 0x78946b | 0x78946d | 1 | 1 |
| 22 | 0x789470 | 0x789470 | 2 | 2 |
| 23 | 0x789470 | 0x789470 | 1 | 1 |
| 24 | 0x789472 | 0x789479 | 1 | 2 |
| 25 | 0x78947b | 0x78947b | 1 | 1 |
| 26 | 0x78947e | 0x7894a2 | 2 | 2 |
| 27 | 0x7894a4 | 0x7894a9 | 3 | 2 |
| 28 | 0x7894af | 0x7894ba | 2 | 2 |
| 29 | 0x7894c0 | 0x7894c9 | 1 | 2 |
| 30 | 0x7894cf | 0x7894d5 | 1 | 2 |
| 31 | 0x7894d7 | 0x7894e0 | 2 | 1 |
| 32 | 0x789515 | 0x789518 | 2 | 2 |
| 33 | 0x7894e2 | 0x7894eb | 1 | 2 |
| 34 | 0x7894ed | 0x7894ed | 1 | 1 |
| 35 | 0x7894f0 | 0x7894fa | 2 | 2 |
| 36 | 0x7894fc | 0x789507 | 1 | 2 |
| 37 | 0x789509 | 0x789509 | 1 | 1 |
| 38 | 0x78950c | 0x78950f | 2 | 1 |
| 39 | 0x789512 | 0x789512 | 2 | 1 |
| 40 | 0x78951a | 0x789523 | 1 | 2 |
| 41 | 0x789525 | 0x78952d | 2 | 2 |
| 42 | 0x789533 | 0x789554 | 2 | 2 |
| 43 | 0x78955a | 0x78955f | 1 | 2 |
| 44 | 0x789565 | 0x78957a | 1 | 2 |
| 45 | 0x78957c | 0x78958e | 1 | 2 |
| 46 | 0x789590 | 0x789596 | 1 | 1 |
| 47 | 0x789599 | 0x7895a8 | 2 | 2 |
| 48 | 0x7895aa | 0x7895b0 | 1 | 2 |
| 49 | 0x7895b2 | 0x7895b5 | 1 | 2 |
| 50 | 0x7895b7 | 0x7895bd | 1 | 2 |
| 51 | 0x7895d0 | 0x7895dc | 1 | 1 |
| 52 | 0x7895bf | 0x7895cc | 4 | 2 |
| 53 | 0x7895df | 0x7895ee | 4 | 1 |
| 54 | 0x789620 | 0x789626 | 5 | 2 |
| 55 | 0x7895f0 | 0x7895f9 | 1 | 2 |
| 56 | 0x7895fb | 0x7895fb | 1 | 1 |
| 57 | 0x7895fe | 0x789608 | 2 | 2 |
| 58 | 0x78960a | 0x789615 | 1 | 2 |
| 59 | 0x789617 | 0x789617 | 1 | 1 |
| 60 | 0x78961a | 0x78961d | 2 | 1 |
| 61 | 0x789628 | 0x789631 | 1 | 2 |
| 62 | 0x789637 | 0x78963b | 4 | 2 |
| 63 | 0x789641 | 0x789646 | 2 | 2 |
| 64 | 0x789648 | 0x78965a | 2 | 2 |
| 65 | 0x78965c | 0x789662 | 1 | 2 |
| 66 | 0x789664 | 0x789664 | 1 | 1 |
| 67 | 0x789667 | 0x78966d | 2 | 2 |
| 68 | 0x78966f | 0x78966f | 1 | 1 |
| 69 | 0x789672 | 0x789675 | 2 | 1 |
| 70 | 0x789678 | 0x78967c | 2 | 2 |
| 71 | 0x78967e | 0x789683 | 2 | 2 |
| 72 | 0x789685 | 0x789691 | 2 | 2 |
| 73 | 0x789699 | 0x7896a2 | 1 | 2 |
| 74 | 0x7896ad | 0x7896ad | 1 | 1 |
| 75 | 0x7896a4 | 0x7896ab | 1 | 1 |
| 76 | 0x789693 | 0x789697 | 1 | 1 |
| 77 | 0x7896b0 | 0x7896b4 | 3 | 2 |
| 78 | 0x7896b6 | 0x7896b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar4` | local | 16 |
| `iVar8` | local | 1 |
| `iVar9` | local | 16 |
| `in_ECX` | local | 1 |
| `piStack_18` | local | 3 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `piVar5` | local | 9 |
| `puStack_14` | local | 3 |
| `puVar10` | local | 6 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 6 |
| `uVar6` | local | 27 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000229, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0078937f["FUN_0078937f"]
    FUN_0078b343_caller["FUN_0078b343"]
    FUN_0078b343_caller --> FUN_0078937f
    FUN_0078c910_caller["FUN_0078c910"]
    FUN_0078c910_caller --> FUN_0078937f
    FUN_0078a332_caller["FUN_0078a332"]
    FUN_0078a332_caller --> FUN_0078937f
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_0078937f
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_0078937f
    FUN_007896c6_caller["FUN_007896c6"]
    FUN_007896c6_caller --> FUN_0078937f
    FUN_0078a0c2_caller["FUN_0078a0c2"]
    FUN_0078a0c2_caller --> FUN_0078937f
    FUN_007902d8_caller["FUN_007902d8"]
    FUN_007902d8_caller --> FUN_0078937f
    FUN_0078ed33_caller["FUN_0078ed33"]
    FUN_0078ed33_caller --> FUN_0078937f
    FUN_0078c614_caller["FUN_0078c614"]
    FUN_0078c614_caller --> FUN_0078937f
    FUN_007b00be_caller["FUN_007b00be"]
    FUN_007b00be_caller --> FUN_0078937f
    operator_new_callee["operator_new"]
    FUN_0078937f -->|"call"| operator_new_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_0078937f -->|"call"| FUN_00785538_callee
    _free_callee["_free"]
    FUN_0078937f -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078b343` | `—` | `0x78b343` |
| `FUN_0078c910` | `—` | `0x78c910` |
| `FUN_0078a332` | `—` | `0x78a332` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_007896c6` | `—` | `0x7896c6` |
| `FUN_0078a0c2` | `—` | `0x78a0c2` |
| `FUN_007902d8` | `—` | `0x7902d8` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_0078c614` | `—` | `0x78c614` |
| `FUN_007b00be` | `—` | `0x7b00be` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x789445` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x7894c2` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7896b9` | No | Yes | _free |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7896d4` | FUN_007896c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a0d2` | FUN_0078a0c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a342` | FUN_0078a332 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b35d` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bfd3` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c667` | FUN_0078c614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c93a` | FUN_0078c910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7903f6` | FUN_007902d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7909b1` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d976` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e363` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ee5f` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f1c1` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fa3c` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b00e3` | FUN_007b00be | — | UNCONDITIONAL_CALL | Yes | Yes |
