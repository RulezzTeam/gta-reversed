# Function: `FUN_00513510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x513510` |
| **Signature** | `undefined FUN_00513510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x513510\n0x513541"]
    BB1["Block 1\n0x513548\n0x513548"]
    BB2["Block 2\n0x513543\n0x513546"]
    BB3["Block 3\n0x51354b\n0x513550"]
    BB4["Block 4\n0x513557\n0x513557"]
    BB5["Block 5\n0x513552\n0x513555"]
    BB6["Block 6\n0x51355a\n0x513584"]
    BB7["Block 7\n0x51358b\n0x51358b"]
    BB8["Block 8\n0x513586\n0x513589"]
    BB9["Block 9\n0x51358e\n0x513615"]
    BB10["Block 10\n0x513617\n0x513617"]
    BB11["Block 11\n0x51361a\n0x513677"]
    BB12["Block 12\n0x51367e\n0x51367e"]
    BB13["Block 13\n0x513679\n0x51367c"]
    BB14["Block 14\n0x513681\n0x5136ca"]
    BB15["Block 15\n0x5136d1\n0x5136d1"]
    BB16["Block 16\n0x5136cc\n0x5136cf"]
    BB17["Block 17\n0x5136d4\n0x513786"]
    BB18["Block 18\n0x51378d\n0x51378d"]
    BB19["Block 19\n0x513788\n0x51378b"]
    BB20["Block 20\n0x513790\n0x513795"]
    BB21["Block 21\n0x51379c\n0x51379c"]
    BB22["Block 22\n0x513797\n0x51379a"]
    BB23["Block 23\n0x51379f\n0x5139bc"]
    BB24["Block 24\n0x5139cf\n0x5139d4"]
    BB25["Block 25\n0x5139db\n0x5139db"]
    BB26["Block 26\n0x5139d6\n0x5139d9"]
    BB27["Block 27\n0x5139be\n0x5139c3"]
    BB28["Block 28\n0x5139ca\n0x5139cd"]
    BB29["Block 29\n0x5139c5\n0x5139c8"]
    BB30["Block 30\n0x5139de\n0x513b0c"]
    BB31["Block 31\n0x513b0e\n0x513b5e"]
    BB32["Block 32\n0x513b60\n0x513b70"]
    BB33["Block 33\n0x513b74\n0x513b88"]
    BB34["Block 34\n0x513bb5\n0x513bc6"]
    BB35["Block 35\n0x513bc8\n0x513bca"]
    BB36["Block 36\n0x513b8a\n0x513b9b"]
    BB37["Block 37\n0x513b9d\n0x513bb4"]
    BB38["Block 38\n0x513bd0\n0x513bdf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x513510 | 0x513541 | 0 | 2 |
| 1 | 0x513548 | 0x513548 | 1 | 1 |
| 2 | 0x513543 | 0x513546 | 1 | 1 |
| 3 | 0x51354b | 0x513550 | 2 | 2 |
| 4 | 0x513557 | 0x513557 | 1 | 1 |
| 5 | 0x513552 | 0x513555 | 1 | 1 |
| 6 | 0x51355a | 0x513584 | 2 | 2 |
| 7 | 0x51358b | 0x51358b | 1 | 1 |
| 8 | 0x513586 | 0x513589 | 1 | 1 |
| 9 | 0x51358e | 0x513615 | 2 | 2 |
| 10 | 0x513617 | 0x513617 | 1 | 1 |
| 11 | 0x51361a | 0x513677 | 2 | 2 |
| 12 | 0x51367e | 0x51367e | 1 | 1 |
| 13 | 0x513679 | 0x51367c | 1 | 1 |
| 14 | 0x513681 | 0x5136ca | 2 | 2 |
| 15 | 0x5136d1 | 0x5136d1 | 1 | 1 |
| 16 | 0x5136cc | 0x5136cf | 1 | 1 |
| 17 | 0x5136d4 | 0x513786 | 2 | 2 |
| 18 | 0x51378d | 0x51378d | 1 | 1 |
| 19 | 0x513788 | 0x51378b | 1 | 1 |
| 20 | 0x513790 | 0x513795 | 2 | 2 |
| 21 | 0x51379c | 0x51379c | 1 | 1 |
| 22 | 0x513797 | 0x51379a | 1 | 1 |
| 23 | 0x51379f | 0x5139bc | 2 | 2 |
| 24 | 0x5139cf | 0x5139d4 | 1 | 2 |
| 25 | 0x5139db | 0x5139db | 1 | 1 |
| 26 | 0x5139d6 | 0x5139d9 | 1 | 1 |
| 27 | 0x5139be | 0x5139c3 | 1 | 2 |
| 28 | 0x5139ca | 0x5139cd | 1 | 1 |
| 29 | 0x5139c5 | 0x5139c8 | 1 | 1 |
| 30 | 0x5139de | 0x513b0c | 4 | 2 |
| 31 | 0x513b0e | 0x513b5e | 1 | 2 |
| 32 | 0x513b60 | 0x513b70 | 1 | 1 |
| 33 | 0x513b74 | 0x513b88 | 3 | 2 |
| 34 | 0x513bb5 | 0x513bc6 | 1 | 2 |
| 35 | 0x513bc8 | 0x513bca | 1 | 1 |
| 36 | 0x513b8a | 0x513b9b | 1 | 2 |
| 37 | 0x513b9d | 0x513bb4 | 1 | 0 |
| 38 | 0x513bd0 | 0x513bdf | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 11 |
| `fStack_18` | local | 11 |
| `fStack_1c` | local | 11 |
| `fStack_20` | local | 12 |
| `fStack_24` | local | 12 |
| `fStack_28` | local | 12 |
| `fStack_2c` | local | 13 |
| `fStack_30` | local | 13 |
| `fStack_34` | local | 13 |
| `fStack_38` | local | 11 |
| `fStack_3c` | local | 10 |
| `fStack_40` | local | 10 |
| `fStack_44` | local | 8 |
| `fStack_48` | local | 8 |
| `fStack_50` | local | 2 |
| `fStack_54` | local | 2 |
| `fStack_58` | local | 2 |
| `fStack_5c` | local | 8 |
| `fStack_60` | local | 8 |
| `fStack_64` | local | 8 |
| `fStack_68` | local | 13 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar17` | local | 2 |
| `fVar18` | local | 1 |
| `fVar5` | local | 8 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar13` | local | 9 |
| `pfVar16` | local | 16 |
| `puVar14` | local | 6 |
| `puVar15` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00513510["FUN_00513510"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00513510
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_00513510 -->|"call"| None_callee
    None_callee[""]
    FUN_00513510 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00513510 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00513510 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00513510 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51357a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5136c0` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51371c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x513745` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x513756` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51376e` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x513774` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5139af` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x513a28` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x513a37` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x513a46` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x513a59` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x513a73` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x513adf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527b7d` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
