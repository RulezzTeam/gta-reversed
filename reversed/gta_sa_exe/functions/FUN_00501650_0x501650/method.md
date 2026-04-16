# Function: `FUN_00501650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501650` |
| **Signature** | `undefined FUN_00501650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x501650\n0x501669"]
    BB1["Block 1\n0x50194d\n0x501951"]
    BB2["Block 2\n0x50166f\n0x501685"]
    BB3["Block 3\n0x501691\n0x501697"]
    BB4["Block 4\n0x501687\n0x50168f"]
    BB5["Block 5\n0x50169b\n0x5016a8"]
    BB6["Block 6\n0x5016aa\n0x5016aa"]
    BB7["Block 7\n0x5016ac\n0x5016ca"]
    BB8["Block 8\n0x5016e5\n0x5016e7"]
    BB9["Block 9\n0x5016cc\n0x5016d9"]
    BB10["Block 10\n0x5016db\n0x5016e3"]
    BB11["Block 11\n0x5016ed\n0x5016ef"]
    BB12["Block 12\n0x501704\n0x50170a"]
    BB13["Block 13\n0x5016f1\n0x501702"]
    BB14["Block 14\n0x501710\n0x50171b"]
    BB15["Block 15\n0x50178d\n0x501798"]
    BB16["Block 16\n0x50179a\n0x5017a2"]
    BB17["Block 17\n0x50171d\n0x50171f"]
    BB18["Block 18\n0x501725\n0x50172b"]
    BB19["Block 19\n0x501731\n0x50173c"]
    BB20["Block 20\n0x50173e\n0x501740"]
    BB21["Block 21\n0x501746\n0x50174f"]
    BB22["Block 22\n0x501751\n0x501757"]
    BB23["Block 23\n0x50175e\n0x50177a"]
    BB24["Block 24\n0x5017a4\n0x5017b5"]
    BB25["Block 25\n0x5017b7\n0x5017ca"]
    BB26["Block 26\n0x5017cc\n0x5017dd"]
    BB27["Block 27\n0x5017df\n0x5017f2"]
    BB28["Block 28\n0x5017f4\n0x501805"]
    BB29["Block 29\n0x50181f\n0x50182a"]
    BB30["Block 30\n0x501830\n0x501839"]
    BB31["Block 31\n0x50187a\n0x501897"]
    BB32["Block 32\n0x501899\n0x5018a7"]
    BB33["Block 33\n0x50183b\n0x501859"]
    BB34["Block 34\n0x50185b\n0x501868"]
    BB35["Block 35\n0x5018b6\n0x5018c6"]
    BB36["Block 36\n0x5018c7\n0x5018e8"]
    BB37["Block 37\n0x5018ea\n0x5018ea"]
    BB38["Block 38\n0x5018f2\n0x501951"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501650 | 0x501669 | 0 | 2 |
| 1 | 0x50194d | 0x501951 | 1 | 0 |
| 2 | 0x50166f | 0x501685 | 1 | 2 |
| 3 | 0x501691 | 0x501697 | 1 | 1 |
| 4 | 0x501687 | 0x50168f | 1 | 1 |
| 5 | 0x50169b | 0x5016a8 | 2 | 2 |
| 6 | 0x5016aa | 0x5016aa | 1 | 1 |
| 7 | 0x5016ac | 0x5016ca | 2 | 2 |
| 8 | 0x5016e5 | 0x5016e7 | 1 | 1 |
| 9 | 0x5016cc | 0x5016d9 | 1 | 2 |
| 10 | 0x5016db | 0x5016e3 | 1 | 1 |
| 11 | 0x5016ed | 0x5016ef | 3 | 2 |
| 12 | 0x501704 | 0x50170a | 1 | 1 |
| 13 | 0x5016f1 | 0x501702 | 1 | 1 |
| 14 | 0x501710 | 0x50171b | 2 | 2 |
| 15 | 0x50178d | 0x501798 | 1 | 2 |
| 16 | 0x50179a | 0x5017a2 | 1 | 1 |
| 17 | 0x50171d | 0x50171f | 1 | 1 |
| 18 | 0x501725 | 0x50172b | 2 | 1 |
| 19 | 0x501731 | 0x50173c | 2 | 2 |
| 20 | 0x50173e | 0x501740 | 1 | 1 |
| 21 | 0x501746 | 0x50174f | 2 | 2 |
| 22 | 0x501751 | 0x501757 | 1 | 1 |
| 23 | 0x50175e | 0x50177a | 2 | 2 |
| 24 | 0x5017a4 | 0x5017b5 | 1 | 2 |
| 25 | 0x5017b7 | 0x5017ca | 1 | 1 |
| 26 | 0x5017cc | 0x5017dd | 1 | 2 |
| 27 | 0x5017df | 0x5017f2 | 1 | 1 |
| 28 | 0x5017f4 | 0x501805 | 1 | 2 |
| 29 | 0x50181f | 0x50182a | 4 | 2 |
| 30 | 0x501830 | 0x501839 | 1 | 2 |
| 31 | 0x50187a | 0x501897 | 1 | 2 |
| 32 | 0x501899 | 0x5018a7 | 1 | 1 |
| 33 | 0x50183b | 0x501859 | 1 | 2 |
| 34 | 0x50185b | 0x501868 | 1 | 1 |
| 35 | 0x5018b6 | 0x5018c6 | 4 | 1 |
| 36 | 0x5018c7 | 0x5018e8 | 2 | 2 |
| 37 | 0x5018ea | 0x5018ea | 2 | 1 |
| 38 | 0x5018f2 | 0x501951 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `cVar5` | local | 3 |
| `fVar1` | local | 14 |
| `iStack_4` | local | 7 |
| `iVar3` | local | 1 |
| `iVar4` | local | 5 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar6` | local | 3 |
| `uVar10` | local | 6 |
| `uVar11` | local | 12 |
| `uVar2` | local | 1 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f5080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ff900, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00501650["FUN_00501650"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_00501650
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00501650 -->|"call"| FUN_004d88c0_callee
    FUN_004f5080_callee["FUN_004f5080"]
    FUN_00501650 -->|"call"| FUN_004f5080_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_00501650 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_00501650 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_00501650 -->|"call"| FUN_004d9c10_callee
    FUN_004ff900_callee["FUN_004ff900"]
    FUN_00501650 -->|"call"| FUN_004ff900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x501662` | No | No |  |
| `FUN_004f5080` | `—` | `0x4f5080` | `0x50168a` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x501849` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x501887` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x5018b6` | No | No |  |
| `FUN_004ff900` | `—` | `0x4ff900` | `0x501946` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501cfe` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
