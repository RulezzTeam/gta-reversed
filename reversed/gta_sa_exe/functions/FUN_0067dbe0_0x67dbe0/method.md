# Function: `FUN_0067dbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67dbe0` |
| **Signature** | `undefined FUN_0067dbe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x67dbe0\n0x67dbf9"]
    BB1["Block 1\n0x67dce3\n0x67dce8"]
    BB2["Block 2\n0x67dcea\n0x67dcf0"]
    BB3["Block 3\n0x67dcf5\n0x67dcfa"]
    BB4["Block 4\n0x67dcfc\n0x67dd02"]
    BB5["Block 5\n0x67dd04\n0x67dd0e"]
    BB6["Block 6\n0x67dd10\n0x67dd1f"]
    BB7["Block 7\n0x67dd21\n0x67dd53"]
    BB8["Block 8\n0x67dd55\n0x67dd55"]
    BB9["Block 9\n0x67dd58\n0x67dd5d"]
    BB10["Block 10\n0x67dd5f\n0x67dd65"]
    BB11["Block 11\n0x67dd6a\n0x67dd73"]
    BB12["Block 12\n0x67dd81\n0x67dd81"]
    BB13["Block 13\n0x67dd86\n0x67dd8a"]
    BB14["Block 14\n0x67dd75\n0x67dd7f"]
    BB15["Block 15\n0x67dcbd\n0x67dcc2"]
    BB16["Block 16\n0x67dcc4\n0x67dcca"]
    BB17["Block 17\n0x67dccf\n0x67dcde"]
    BB18["Block 18\n0x67dd8b\n0x67dd90"]
    BB19["Block 19\n0x67dc52\n0x67dc55"]
    BB20["Block 20\n0x67dc85\n0x67dc8a"]
    BB21["Block 21\n0x67dc8c\n0x67dc92"]
    BB22["Block 22\n0x67dc97\n0x67dcb8"]
    BB23["Block 23\n0x67dc57\n0x67dc80"]
    BB24["Block 24\n0x67dc00\n0x67dc05"]
    BB25["Block 25\n0x67dc32\n0x67dc4d"]
    BB26["Block 26\n0x67dc07\n0x67dc2d"]
    BB27["Block 27\n0x67dd94\n0x67dd97"]
    BB28["Block 28\n0x67dd9a\n0x67dd9a"]
    BB29["Block 29\n0x67dd9d\n0x67dda2"]
    BB30["Block 30\n0x67dda4\n0x67ddb5"]
    BB31["Block 31\n0x67ddb7\n0x67ddbe"]
    BB32["Block 32\n0x67ddc0\n0x67ddc8"]
    BB33["Block 33\n0x67ddca\n0x67ddce"]
    BB34["Block 34\n0x67ddd0\n0x67ddd4"]
    BB35["Block 35\n0x67ddd6\n0x67dde3"]
    BB36["Block 36\n0x67dde6\n0x67dde9"]
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB29
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67dbe0 | 0x67dbf9 | 0 | 6 |
| 1 | 0x67dce3 | 0x67dce8 | 1 | 2 |
| 2 | 0x67dcea | 0x67dcf0 | 1 | 1 |
| 3 | 0x67dcf5 | 0x67dcfa | 2 | 2 |
| 4 | 0x67dcfc | 0x67dd02 | 1 | 2 |
| 5 | 0x67dd04 | 0x67dd0e | 1 | 1 |
| 6 | 0x67dd10 | 0x67dd1f | 2 | 1 |
| 7 | 0x67dd21 | 0x67dd53 | 1 | 2 |
| 8 | 0x67dd55 | 0x67dd55 | 1 | 1 |
| 9 | 0x67dd58 | 0x67dd5d | 2 | 2 |
| 10 | 0x67dd5f | 0x67dd65 | 1 | 1 |
| 11 | 0x67dd6a | 0x67dd73 | 2 | 2 |
| 12 | 0x67dd81 | 0x67dd81 | 1 | 1 |
| 13 | 0x67dd86 | 0x67dd8a | 2 | 1 |
| 14 | 0x67dd75 | 0x67dd7f | 1 | 1 |
| 15 | 0x67dcbd | 0x67dcc2 | 1 | 2 |
| 16 | 0x67dcc4 | 0x67dcca | 1 | 1 |
| 17 | 0x67dccf | 0x67dcde | 2 | 1 |
| 18 | 0x67dd8b | 0x67dd90 | 4 | 1 |
| 19 | 0x67dc52 | 0x67dc55 | 1 | 2 |
| 20 | 0x67dc85 | 0x67dc8a | 1 | 2 |
| 21 | 0x67dc8c | 0x67dc92 | 1 | 1 |
| 22 | 0x67dc97 | 0x67dcb8 | 2 | 1 |
| 23 | 0x67dc57 | 0x67dc80 | 1 | 1 |
| 24 | 0x67dc00 | 0x67dc05 | 1 | 2 |
| 25 | 0x67dc32 | 0x67dc4d | 1 | 1 |
| 26 | 0x67dc07 | 0x67dc2d | 1 | 1 |
| 27 | 0x67dd94 | 0x67dd97 | 3 | 1 |
| 28 | 0x67dd9a | 0x67dd9a | 3 | 1 |
| 29 | 0x67dd9d | 0x67dda2 | 2 | 2 |
| 30 | 0x67dda4 | 0x67ddb5 | 1 | 2 |
| 31 | 0x67ddb7 | 0x67ddbe | 1 | 2 |
| 32 | 0x67ddc0 | 0x67ddc8 | 1 | 2 |
| 33 | 0x67ddca | 0x67ddce | 1 | 2 |
| 34 | 0x67ddd0 | 0x67ddd4 | 1 | 2 |
| 35 | 0x67ddd6 | 0x67dde3 | 3 | 1 |
| 36 | 0x67dde6 | 0x67dde9 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uVar4` | local | 12 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0067dbe0["FUN_0067dbe0"]
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0067dbe0 -->|"call"| FUN_004cebc0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067dbe0 -->|"call"| FUN_004d4610_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067dbe0 -->|"call"| FUN_004d4610_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067dbe0 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0067dbe0 -->|"call"| FUN_004cebc0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067dbe0 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0067dbe0 -->|"call"| FUN_004cebc0_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0067dbe0 -->|"call"| FUN_004cebc0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067dbe0 -->|"call"| FUN_004d4610_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0067dbe0 -->|"call"| FUN_005dec00_callee
    None_callee[""]
    FUN_0067dbe0 --->|"indirect"| None_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0067dbe0 -->|"call"| FUN_004cebc0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067dbe0 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0067dbe0 -->|"call"| FUN_004cebc0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0067dbe0 -->|"call"| FUN_00559af0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x67dc0d` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67dc21` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67dc41` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67dc6e` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x67dc92` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67dca6` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x67dcca` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x67dcf0` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67dd33` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x67dd3f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67dd48` | Yes | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x67dd65` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67dd8b` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x67ddaa` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x67ddd8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680e9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681558` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681569` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
