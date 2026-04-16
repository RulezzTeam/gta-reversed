# Function: `FUN_004b0020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0020` |
| **Signature** | `undefined FUN_004b0020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0020\n0x4b0050"]
    BB1["Block 1\n0x4b005a\n0x4b005c"]
    BB2["Block 2\n0x4b005e\n0x4b005e"]
    BB3["Block 3\n0x4b0052\n0x4b0058"]
    BB4["Block 4\n0x4b0064\n0x4b0078"]
    BB5["Block 5\n0x4b007f\n0x4b00eb"]
    BB6["Block 6\n0x4b0107\n0x4b0107"]
    BB7["Block 7\n0x4b0100\n0x4b0105"]
    BB8["Block 8\n0x4b00f9\n0x4b00fe"]
    BB9["Block 9\n0x4b00f2\n0x4b00f7"]
    BB10["Block 10\n0x4b010c\n0x4b010e"]
    BB11["Block 11\n0x4b0114\n0x4b0127"]
    BB12["Block 12\n0x4b0266\n0x4b02c2"]
    BB13["Block 13\n0x4b012a\n0x4b0150"]
    BB14["Block 14\n0x4b0152\n0x4b0154"]
    BB15["Block 15\n0x4b015a\n0x4b018f"]
    BB16["Block 16\n0x4b019d\n0x4b01bd"]
    BB17["Block 17\n0x4b0191\n0x4b01b6"]
    BB18["Block 18\n0x4b01c1\n0x4b01f1"]
    BB19["Block 19\n0x4b020d\n0x4b020d"]
    BB20["Block 20\n0x4b0206\n0x4b020b"]
    BB21["Block 21\n0x4b01ff\n0x4b0204"]
    BB22["Block 22\n0x4b01f8\n0x4b01fd"]
    BB23["Block 23\n0x4b0212\n0x4b0233"]
    BB24["Block 24\n0x4b02c5\n0x4b02d2"]
    BB25["Block 25\n0x4b04c4\n0x4b04f3"]
    BB26["Block 26\n0x4b04f9\n0x4b05c8"]
    BB27["Block 27\n0x4b05cb\n0x4b061d"]
    BB28["Block 28\n0x4b03a8\n0x4b03d4"]
    BB29["Block 29\n0x4b0464\n0x4b04bf"]
    BB30["Block 30\n0x4b03da\n0x4b045f"]
    BB31["Block 31\n0x4b0623\n0x4b0662"]
    BB32["Block 32\n0x4b0667\n0x4b0670"]
    BB33["Block 33\n0x4b02d9\n0x4b0308"]
    BB34["Block 34\n0x4b030e\n0x4b038e"]
    BB35["Block 35\n0x4b0393\n0x4b03a5"]
    BB36["Block 36\n0x4b0236\n0x4b0263"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"switch case"| BB36
    BB4 -->|"switch case"| BB24
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB5
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB18 -->|"switch case"| BB23
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"switch case"| BB33
    BB24 -->|"switch case"| BB28
    BB24 -->|"switch case"| BB25
    BB24 -->|"switch case"| BB32
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0020 | 0x4b0050 | 0 | 2 |
| 1 | 0x4b005a | 0x4b005c | 1 | 2 |
| 2 | 0x4b005e | 0x4b005e | 1 | 1 |
| 3 | 0x4b0052 | 0x4b0058 | 1 | 1 |
| 4 | 0x4b0064 | 0x4b0078 | 3 | 5 |
| 5 | 0x4b007f | 0x4b00eb | 1 | 5 |
| 6 | 0x4b0107 | 0x4b0107 | 1 | 1 |
| 7 | 0x4b0100 | 0x4b0105 | 1 | 1 |
| 8 | 0x4b00f9 | 0x4b00fe | 1 | 1 |
| 9 | 0x4b00f2 | 0x4b00f7 | 1 | 1 |
| 10 | 0x4b010c | 0x4b010e | 5 | 2 |
| 11 | 0x4b0114 | 0x4b0127 | 1 | 0 |
| 12 | 0x4b0266 | 0x4b02c2 | 1 | 0 |
| 13 | 0x4b012a | 0x4b0150 | 1 | 2 |
| 14 | 0x4b0152 | 0x4b0154 | 1 | 1 |
| 15 | 0x4b015a | 0x4b018f | 2 | 2 |
| 16 | 0x4b019d | 0x4b01bd | 1 | 1 |
| 17 | 0x4b0191 | 0x4b01b6 | 1 | 1 |
| 18 | 0x4b01c1 | 0x4b01f1 | 2 | 5 |
| 19 | 0x4b020d | 0x4b020d | 1 | 1 |
| 20 | 0x4b0206 | 0x4b020b | 1 | 1 |
| 21 | 0x4b01ff | 0x4b0204 | 1 | 1 |
| 22 | 0x4b01f8 | 0x4b01fd | 1 | 1 |
| 23 | 0x4b0212 | 0x4b0233 | 5 | 0 |
| 24 | 0x4b02c5 | 0x4b02d2 | 1 | 4 |
| 25 | 0x4b04c4 | 0x4b04f3 | 1 | 2 |
| 26 | 0x4b04f9 | 0x4b05c8 | 1 | 0 |
| 27 | 0x4b05cb | 0x4b061d | 1 | 1 |
| 28 | 0x4b03a8 | 0x4b03d4 | 1 | 2 |
| 29 | 0x4b0464 | 0x4b04bf | 1 | 1 |
| 30 | 0x4b03da | 0x4b045f | 1 | 1 |
| 31 | 0x4b0623 | 0x4b0662 | 3 | 1 |
| 32 | 0x4b0667 | 0x4b0670 | 3 | 0 |
| 33 | 0x4b02d9 | 0x4b0308 | 1 | 2 |
| 34 | 0x4b030e | 0x4b038e | 1 | 1 |
| 35 | 0x4b0393 | 0x4b03a5 | 2 | 0 |
| 36 | 0x4b0236 | 0x4b0263 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar8` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_4` | local | 4 |
| `fVar1` | local | 8 |
| `fVar10` | local | 2 |
| `fVar2` | local | 10 |
| `fVar4` | local | 4 |
| `fVar5` | local | 4 |
| `iVar3` | local | 2 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar7` | local | 6 |
| `uVar9` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x4abba0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4abba0, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5429f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0020["FUN_004b0020"]
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004b0020
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004b0020 -->|"call"| FUN_0041bd90_callee
    FUN_004abba0_callee["FUN_004abba0"]
    FUN_004b0020 -->|"call"| FUN_004abba0_callee
    FUN_004abba0_callee["FUN_004abba0"]
    FUN_004b0020 -->|"call"| FUN_004abba0_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004b0020 -->|"call"| FUN_0041bd90_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b0020 -->|"call"| FUN_005df8f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_004b0020 -->|"call"| FUN_005429f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_004b0020 -->|"call"| FUN_005429f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_004b0020 -->|"call"| FUN_005429f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4b00a2` | No | No |  |
| `FUN_004abba0` | `—` | `0x4abba0` | `0x4b00d4` | No | No |  |
| `FUN_004abba0` | `—` | `0x4abba0` | `0x4b017e` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4b01cb` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b0225` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x4b038e` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x4b05ba` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x4b0662` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba3ce` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
