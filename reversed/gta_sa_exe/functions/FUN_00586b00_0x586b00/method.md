# Function: `FUN_00586b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586b00` |
| **Signature** | `undefined FUN_00586b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x586b00\n0x586b16"]
    BB1["Block 1\n0x586b1c\n0x586b36"]
    BB2["Block 2\n0x586c72\n0x586c79"]
    BB3["Block 3\n0x586c7b\n0x586c93"]
    BB4["Block 4\n0x586b3c\n0x586b4a"]
    BB5["Block 5\n0x586b50\n0x586b65"]
    BB6["Block 6\n0x586b6b\n0x586b7d"]
    BB7["Block 7\n0x586c08\n0x586c41"]
    BB8["Block 8\n0x586c95\n0x586c95"]
    BB9["Block 9\n0x586c43\n0x586c52"]
    BB10["Block 10\n0x586c54\n0x586c70"]
    BB11["Block 11\n0x586b83\n0x586b94"]
    BB12["Block 12\n0x586b9b\n0x586b9b"]
    BB13["Block 13\n0x586b96\n0x586b99"]
    BB14["Block 14\n0x586b9e\n0x586bb6"]
    BB15["Block 15\n0x586bc7\n0x586bd6"]
    BB16["Block 16\n0x586bf9\n0x586c03"]
    BB17["Block 17\n0x586bd8\n0x586bf4"]
    BB18["Block 18\n0x586bb8\n0x586bc2"]
    BB19["Block 19\n0x586c9f\n0x586ca6"]
    BB20["Block 20\n0x586cb1\n0x586cb9"]
    BB21["Block 21\n0x586d06\n0x586d0c"]
    BB22["Block 22\n0x586cbb\n0x586cbc"]
    BB23["Block 23\n0x586cfd\n0x586d04"]
    BB24["Block 24\n0x586cbe\n0x586cfb"]
    BB25["Block 25\n0x586ca8\n0x586caf"]
    BB26["Block 26\n0x586d0d\n0x586d17"]
    BB27["Block 27\n0x586d1a\n0x586d2f"]
    BB28["Block 28\n0x586d31\n0x586d40"]
    BB29["Block 29\n0x586d42\n0x586d49"]
    BB30["Block 30\n0x586d53\n0x586d56"]
    BB31["Block 31\n0x586880\n0x586d4e"]
    BB32["Block 32\n0x5869d8\n0x5869ed"]
    BB33["Block 33\n0x5869f3\n0x586a05"]
    BB34["Block 34\n0x586a0b\n0x586ad9"]
    BB35["Block 35\n0x586adf\n0x586af6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"fallthrough"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586b00 | 0x586b16 | 0 | 2 |
| 1 | 0x586b1c | 0x586b36 | 1 | 2 |
| 2 | 0x586c72 | 0x586c79 | 2 | 2 |
| 3 | 0x586c7b | 0x586c93 | 1 | 1 |
| 4 | 0x586b3c | 0x586b4a | 1 | 2 |
| 5 | 0x586b50 | 0x586b65 | 1 | 2 |
| 6 | 0x586b6b | 0x586b7d | 1 | 2 |
| 7 | 0x586c08 | 0x586c41 | 3 | 2 |
| 8 | 0x586c95 | 0x586c95 | 2 | 1 |
| 9 | 0x586c43 | 0x586c52 | 1 | 2 |
| 10 | 0x586c54 | 0x586c70 | 1 | 1 |
| 11 | 0x586b83 | 0x586b94 | 1 | 2 |
| 12 | 0x586b9b | 0x586b9b | 1 | 1 |
| 13 | 0x586b96 | 0x586b99 | 1 | 1 |
| 14 | 0x586b9e | 0x586bb6 | 2 | 2 |
| 15 | 0x586bc7 | 0x586bd6 | 1 | 2 |
| 16 | 0x586bf9 | 0x586c03 | 2 | 1 |
| 17 | 0x586bd8 | 0x586bf4 | 1 | 1 |
| 18 | 0x586bb8 | 0x586bc2 | 1 | 1 |
| 19 | 0x586c9f | 0x586ca6 | 6 | 2 |
| 20 | 0x586cb1 | 0x586cb9 | 1 | 2 |
| 21 | 0x586d06 | 0x586d0c | 1 | 1 |
| 22 | 0x586cbb | 0x586cbc | 1 | 2 |
| 23 | 0x586cfd | 0x586d04 | 1 | 1 |
| 24 | 0x586cbe | 0x586cfb | 1 | 1 |
| 25 | 0x586ca8 | 0x586caf | 1 | 1 |
| 26 | 0x586d0d | 0x586d17 | 3 | 1 |
| 27 | 0x586d1a | 0x586d2f | 2 | 2 |
| 28 | 0x586d31 | 0x586d40 | 1 | 2 |
| 29 | 0x586d42 | 0x586d49 | 1 | 2 |
| 30 | 0x586d53 | 0x586d56 | 3 | 0 |
| 31 | 0x586880 | 0x586d4e | 1 | 2 |
| 32 | 0x5869d8 | 0x5869ed | 1 | 2 |
| 33 | 0x5869f3 | 0x586a05 | 1 | 2 |
| 34 | 0x586a0b | 0x586ad9 | 1 | 1 |
| 35 | 0x586adf | 0x586af6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 53 |
| `cVar3` | local | 2 |
| `fStack_10` | local | 55 |
| `fStack_1c` | local | 53 |
| `fStack_20` | local | 37 |
| `fStack_4` | local | 55 |
| `fStack_8` | local | 55 |
| `fStack_c` | local | 55 |
| `fVar1` | local | 2 |
| `fVar11` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 2 |
| `iVar6` | local | 2 |
| `iVar8` | local | 15 |
| `pfVar10` | local | 7 |
| `pfVar9` | local | 1 |
| `puVar12` | local | 2 |
| `uVar13` | local | 7 |
| `uVar2` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x585700, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x584a80, 8) |
| call_arg | callee: (ram, 0x584c50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586110, 8) |
| call_arg | callee: (ram, 0x586650, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00586b00["FUN_00586b00"]
    FUN_0058a330_caller["FUN_0058a330"]
    FUN_0058a330_caller --> FUN_00586b00
    FUN_00585700_callee["FUN_00585700"]
    FUN_00586b00 -->|"call"| FUN_00585700_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00586b00 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00586b00 -->|"call"| FUN_00821b40_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_00586b00 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00586b00 -->|"call"| FUN_00821b40_callee
    FUN_00584a80_callee["FUN_00584a80"]
    FUN_00586b00 -->|"call"| FUN_00584a80_callee
    FUN_00584c50_callee["FUN_00584c50"]
    FUN_00586b00 -->|"call"| FUN_00584c50_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00586b00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058a330` | `—` | `0x58a330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00585700` | `—` | `0x585700` | `0x586887` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5868b4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5868b9` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x5868d3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5868d8` | No | No |  |
| `FUN_00584a80` | `—` | `0x584a80` | `0x5868e1` | No | No |  |
| `FUN_00584c50` | `—` | `0x584c50` | `0x5868e8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5868f6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x586903` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x586910` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58691c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x586929` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x586939` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x586945` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x586952` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58695f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58696b` | Yes | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x586976` | No | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x58697d` | No | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x586987` | No | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x586991` | No | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x586998` | No | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x5869a2` | No | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x5869aa` | No | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x5869b1` | No | No |  |
| `FUN_00586110` | `—` | `0x586110` | `0x5869b8` | No | No |  |
| `FUN_00586650` | `—` | `0x586650` | `0x5869bf` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5869c8` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5869dc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5869f7` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x586a12` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x586a1d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x586a42` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x586a4a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x586a56` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x586a85` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x586ab9` | No | No |  |
| `FUN_005853d0` | `—` | `0x5853d0` | `0x586ac4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x586ae9` | Yes | No |  |
| `FUN_00583670` | `—` | `0x583670` | `0x586b03` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x586b0c` | No | No |  |
| `FUN_0056dab0` | `—` | `0x56dab0` | `0x586b2f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x586b40` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x586b54` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x586b6f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x586b87` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x586c0a` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x586c9f` | No | Yes | FUN_0156cf30 |
| `FUN_0056e400` | `—` | `0x56e400` | `0x586cc6` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x586cd4` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x586d0d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x586d33` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58a38a` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
