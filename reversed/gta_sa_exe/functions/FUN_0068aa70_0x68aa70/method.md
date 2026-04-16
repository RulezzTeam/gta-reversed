# Function: `FUN_0068aa70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68aa70` |
| **Signature** | `undefined FUN_0068aa70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x68aa70\n0x68aa99"]
    BB1["Block 1\n0x68aab8\n0x68aad4"]
    BB2["Block 2\n0x68aa9b\n0x68aab6"]
    BB3["Block 3\n0x68aada\n0x68aafe"]
    BB4["Block 4\n0x68ab05\n0x68ab05"]
    BB5["Block 5\n0x68ab00\n0x68ab03"]
    BB6["Block 6\n0x68ab08\n0x68ab2c"]
    BB7["Block 7\n0x68ab3c\n0x68ab42"]
    BB8["Block 8\n0x68ab2e\n0x68ab3a"]
    BB9["Block 9\n0x68ab46\n0x68ab4a"]
    BB10["Block 10\n0x68aba3\n0x68aba8"]
    BB11["Block 11\n0x68abaa\n0x68abaf"]
    BB12["Block 12\n0x68ab4c\n0x68ab76"]
    BB13["Block 13\n0x68ab78\n0x68ab7c"]
    BB14["Block 14\n0x68ab81\n0x68ab86"]
    BB15["Block 15\n0x68ab88\n0x68ab93"]
    BB16["Block 16\n0x68ab98\n0x68aba1"]
    BB17["Block 17\n0x68abb2\n0x68abba"]
    BB18["Block 18\n0x68abbc\n0x68abbc"]
    BB19["Block 19\n0x68abc0\n0x68abc4"]
    BB20["Block 20\n0x68abca\n0x68abce"]
    BB21["Block 21\n0x68ad3b\n0x68ae07"]
    BB22["Block 22\n0x68afdb\n0x68afed"]
    BB23["Block 23\n0x68ae0d\n0x68ae84"]
    BB24["Block 24\n0x68ae8b\n0x68ae8b"]
    BB25["Block 25\n0x68ae86\n0x68ae89"]
    BB26["Block 26\n0x68ae8e\n0x68aea9"]
    BB27["Block 27\n0x68aeab\n0x68aec1"]
    BB28["Block 28\n0x68aec3\n0x68aee6"]
    BB29["Block 29\n0x68aeec\n0x68af04"]
    BB30["Block 30\n0x68af06\n0x68af1c"]
    BB31["Block 31\n0x68af1e\n0x68af38"]
    BB32["Block 32\n0x68af3d\n0x68af55"]
    BB33["Block 33\n0x68af57\n0x68af6d"]
    BB34["Block 34\n0x68af6f\n0x68af89"]
    BB35["Block 35\n0x68af8e\n0x68afa2"]
    BB36["Block 36\n0x68afdb\n0x68afed"]
    BB37["Block 37\n0x68afa4\n0x68afba"]
    BB38["Block 38\n0x68afdb\n0x68afed"]
    BB39["Block 39\n0x68afbc\n0x68afd4"]
    BB40["Block 40\n0x68abd4\n0x68abd8"]
    BB41["Block 41\n0x68ac27\n0x68ac2b"]
    BB42["Block 42\n0x68ac31\n0x68ac3f"]
    BB43["Block 43\n0x68ac41\n0x68ac6b"]
    BB44["Block 44\n0x68ac6d\n0x68ac7a"]
    BB45["Block 45\n0x68ac80\n0x68acb2"]
    BB46["Block 46\n0x68acb4\n0x68aceb"]
    BB47["Block 47\n0x68acf3\n0x68afed"]
    BB48["Block 48\n0x68afdb\n0x68afed"]
    BB49["Block 49\n0x68afdb\n0x68afed"]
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
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB40
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68aa70 | 0x68aa99 | 0 | 2 |
| 1 | 0x68aab8 | 0x68aad4 | 1 | 1 |
| 2 | 0x68aa9b | 0x68aab6 | 1 | 1 |
| 3 | 0x68aada | 0x68aafe | 2 | 2 |
| 4 | 0x68ab05 | 0x68ab05 | 1 | 1 |
| 5 | 0x68ab00 | 0x68ab03 | 1 | 1 |
| 6 | 0x68ab08 | 0x68ab2c | 2 | 2 |
| 7 | 0x68ab3c | 0x68ab42 | 1 | 1 |
| 8 | 0x68ab2e | 0x68ab3a | 1 | 1 |
| 9 | 0x68ab46 | 0x68ab4a | 2 | 2 |
| 10 | 0x68aba3 | 0x68aba8 | 1 | 2 |
| 11 | 0x68abaa | 0x68abaf | 1 | 1 |
| 12 | 0x68ab4c | 0x68ab76 | 1 | 2 |
| 13 | 0x68ab78 | 0x68ab7c | 1 | 1 |
| 14 | 0x68ab81 | 0x68ab86 | 2 | 2 |
| 15 | 0x68ab88 | 0x68ab93 | 1 | 1 |
| 16 | 0x68ab98 | 0x68aba1 | 2 | 1 |
| 17 | 0x68abb2 | 0x68abba | 3 | 2 |
| 18 | 0x68abbc | 0x68abbc | 1 | 1 |
| 19 | 0x68abc0 | 0x68abc4 | 2 | 2 |
| 20 | 0x68abca | 0x68abce | 1 | 2 |
| 21 | 0x68ad3b | 0x68ae07 | 2 | 2 |
| 22 | 0x68afdb | 0x68afed | 1 | 0 |
| 23 | 0x68ae0d | 0x68ae84 | 1 | 2 |
| 24 | 0x68ae8b | 0x68ae8b | 1 | 1 |
| 25 | 0x68ae86 | 0x68ae89 | 1 | 1 |
| 26 | 0x68ae8e | 0x68aea9 | 2 | 2 |
| 27 | 0x68aeab | 0x68aec1 | 1 | 2 |
| 28 | 0x68aec3 | 0x68aee6 | 1 | 1 |
| 29 | 0x68aeec | 0x68af04 | 3 | 2 |
| 30 | 0x68af06 | 0x68af1c | 1 | 2 |
| 31 | 0x68af1e | 0x68af38 | 1 | 1 |
| 32 | 0x68af3d | 0x68af55 | 3 | 2 |
| 33 | 0x68af57 | 0x68af6d | 1 | 2 |
| 34 | 0x68af6f | 0x68af89 | 1 | 1 |
| 35 | 0x68af8e | 0x68afa2 | 3 | 2 |
| 36 | 0x68afdb | 0x68afed | 1 | 0 |
| 37 | 0x68afa4 | 0x68afba | 1 | 2 |
| 38 | 0x68afdb | 0x68afed | 1 | 0 |
| 39 | 0x68afbc | 0x68afd4 | 1 | 1 |
| 40 | 0x68abd4 | 0x68abd8 | 1 | 2 |
| 41 | 0x68ac27 | 0x68ac2b | 1 | 2 |
| 42 | 0x68ac31 | 0x68ac3f | 1 | 2 |
| 43 | 0x68ac41 | 0x68ac6b | 1 | 1 |
| 44 | 0x68ac6d | 0x68ac7a | 2 | 2 |
| 45 | 0x68ac80 | 0x68acb2 | 1 | 2 |
| 46 | 0x68acb4 | 0x68aceb | 1 | 1 |
| 47 | 0x68acf3 | 0x68afed | 2 | 0 |
| 48 | 0x68afdb | 0x68afed | 1 | 0 |
| 49 | 0x68afdb | 0x68afed | 1 | 0 |
| 50 | 0x68abda | 0x68abdf | 1 | 2 |
| 51 | 0x68afdb | 0x68afed | 1 | 0 |
| 52 | 0x68abe5 | 0x68ac22 | 1 | 1 |
| 53 | 0x68afd6 | 0x68afed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_34` | local | 53 |
| `fStack_44` | local | 34 |
| `fStack_48` | local | 30 |
| `fStack_4c` | local | 30 |
| `fStack_50` | local | 54 |
| `fStack_54` | local | 55 |
| `fStack_58` | local | 55 |
| `fVar10` | local | 1 |
| `fVar11` | local | 3 |
| `fVar2` | local | 4 |
| `iVar5` | local | 13 |
| `iVar6` | local | 4 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar4` | local | 3 |
| `puStack_8` | local | 52 |
| `pvStack_c` | local | 52 |
| `sVar1` | local | 1 |
| `uStack_2c` | local | 4 |
| `uStack_30` | local | 4 |
| `uStack_38` | local | 2 |
| `uStack_3c` | local | 2 |
| `uStack_4` | local | 54 |
| `uStack_40` | local | 2 |
| `uVar12` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x68a9f0, 8) |
| call_arg | callee: (ram, 0x4aa630, 8) |
| call_arg | callee: (ram, 0x4aa910, 8) |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a1070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x53cea0, 8) |
| call_arg | callee: (ram, 0x53cb00, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0068aa70["FUN_0068aa70"]
    None_callee[""]
    FUN_0068aa70 -->|"call"| None_callee
    None_callee[""]
    FUN_0068aa70 -->|"call"| None_callee
    FUN_007f2a50_callee["FUN_007f2a50"]
    FUN_0068aa70 -->|"call"| FUN_007f2a50_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0068aa70 -->|"call"| FUN_007f18a0_callee
    FUN_0068a9f0_callee["FUN_0068a9f0"]
    FUN_0068aa70 -->|"call"| FUN_0068a9f0_callee
    FUN_004aa630_callee["FUN_004aa630"]
    FUN_0068aa70 -->|"call"| FUN_004aa630_callee
    FUN_004aa910_callee["FUN_004aa910"]
    FUN_0068aa70 -->|"call"| FUN_004aa910_callee
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0068aa70 -->|"call"| FUN_007f2a20_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0068aa70 -->|"call"| FUN_004aa3f0_callee
    FUN_004a1070_callee["FUN_004a1070"]
    FUN_0068aa70 -->|"call"| FUN_004a1070_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0068aa70 -->|"call"| FUN_005df8f0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0068aa70 -->|"call"| FUN_00559af0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0068aa70 -->|"call"| FUN_00821b40_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0068aa70 -->|"call"| FUN_00407180_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0068aa70 -->|"call"| FUN_00734a40_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0068aa70 -->|"call"| FUN_007c5120_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0068aa70 -->|"call"| FUN_004ab290_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x68aabe` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x68aac4` | No | No |  |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x68ab4c` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x68ab69` | No | No |  |
| `FUN_0068a9f0` | `—` | `0x68a9f0` | `0x68ab7c` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x68ab89` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x68ab93` | No | No |  |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x68ab99` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x68abaa` | No | No |  |
| `FUN_004a1070` | `—` | `0x4a1070` | `0x68ac07` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x68ac38` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x68ac49` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x68ac66` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x68ac70` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x68ac84` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x68ac8a` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x68ace6` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x68ad31` | No | No |  |
| `FUN_0053cea0` | `—` | `0x53cea0` | `0x68ad53` | No | No |  |
| `FUN_0053cb00` | `—` | `0x53cb00` | `0x68ad67` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x68ad9f` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x68ade2` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x68adfd` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x68ae11` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x68ae1b` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x68ae23` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x68ae32` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x68ae3a` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x68ae4d` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x68ae55` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x68ae68` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x68ae70` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x68aeba` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x68aec5` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x68aee1` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x68af15` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x68af20` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x68af38` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x68af66` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x68af71` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x68af89` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x68afb3` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x68afbe` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x68afd6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b4b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
