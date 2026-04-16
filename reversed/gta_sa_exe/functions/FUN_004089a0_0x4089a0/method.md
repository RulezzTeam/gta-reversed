# Function: `FUN_004089a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4089a0` |
| **Signature** | `undefined FUN_004089a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x4089a0\n0x4089b4"]
    BB1["Block 1\n0x4089ba\n0x4089c0"]
    BB2["Block 2\n0x4089c6\n0x4089cc"]
    BB3["Block 3\n0x408a28\n0x408a2e"]
    BB4["Block 4\n0x408a44\n0x408a4a"]
    BB5["Block 5\n0x408a5d\n0x408a63"]
    BB6["Block 6\n0x408a76\n0x408a7c"]
    BB7["Block 7\n0x408a91\n0x408a97"]
    BB8["Block 8\n0x408aaa\n0x408ab0"]
    BB9["Block 9\n0x408ab2\n0x408abe"]
    BB10["Block 10\n0x408a99\n0x408aa8"]
    BB11["Block 11\n0x408a7e\n0x408a8f"]
    BB12["Block 12\n0x408a65\n0x408a74"]
    BB13["Block 13\n0x408a4c\n0x408a5b"]
    BB14["Block 14\n0x408a30\n0x408a3f"]
    BB15["Block 15\n0x4089ce\n0x4089e6"]
    BB16["Block 16\n0x4089e8\n0x4089ee"]
    BB17["Block 17\n0x4089f3\n0x4089f5"]
    BB18["Block 18\n0x4089f7\n0x4089f9"]
    BB19["Block 19\n0x4089fa\n0x408a02"]
    BB20["Block 20\n0x408a0a\n0x408a14"]
    BB21["Block 21\n0x408a1a\n0x408a23"]
    BB22["Block 22\n0x408ac3\n0x408ad5"]
    BB23["Block 23\n0x408ada\n0x408ae7"]
    BB24["Block 24\n0x408b69\n0x408b6b"]
    BB25["Block 25\n0x408b6d\n0x408b6d"]
    BB26["Block 26\n0x408b72\n0x408b78"]
    BB27["Block 27\n0x408b7a\n0x408b7a"]
    BB28["Block 28\n0x408b80\n0x408b82"]
    BB29["Block 29\n0x408b84\n0x408b84"]
    BB30["Block 30\n0x408b86\n0x408b8e"]
    BB31["Block 31\n0x408aed\n0x408aef"]
    BB32["Block 32\n0x408af1\n0x408b06"]
    BB33["Block 33\n0x408b08\n0x408b1d"]
    BB34["Block 34\n0x408b22\n0x408b67"]
    BB35["Block 35\n0x408b90\n0x408b98"]
    BB36["Block 36\n0x408b9e\n0x408ba4"]
    BB37["Block 37\n0x408ba6\n0x408bb4"]
    BB38["Block 38\n0x408bb5\n0x408bbb"]
    BB39["Block 39\n0x408bbd\n0x408bd5"]
    BB40["Block 40\n0x408bd6\n0x408bdc"]
    BB41["Block 41\n0x408bde\n0x408bf6"]
    BB42["Block 42\n0x408bf7\n0x408bfd"]
    BB43["Block 43\n0x408bff\n0x408c17"]
    BB44["Block 44\n0x408c18\n0x408c1e"]
    BB45["Block 45\n0x408c20\n0x408c26"]
    BB46["Block 46\n0x408c28\n0x408c40"]
    BB47["Block 47\n0x408c41\n0x408c47"]
    BB48["Block 48\n0x408c49\n0x408c55"]
    BB49["Block 49\n0x408c5a\n0x408c5a"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB26
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB49
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4089a0 | 0x4089b4 | 0 | 2 |
| 1 | 0x4089ba | 0x4089c0 | 1 | 2 |
| 2 | 0x4089c6 | 0x4089cc | 1 | 2 |
| 3 | 0x408a28 | 0x408a2e | 1 | 2 |
| 4 | 0x408a44 | 0x408a4a | 1 | 2 |
| 5 | 0x408a5d | 0x408a63 | 1 | 2 |
| 6 | 0x408a76 | 0x408a7c | 1 | 2 |
| 7 | 0x408a91 | 0x408a97 | 1 | 2 |
| 8 | 0x408aaa | 0x408ab0 | 1 | 2 |
| 9 | 0x408ab2 | 0x408abe | 1 | 1 |
| 10 | 0x408a99 | 0x408aa8 | 1 | 1 |
| 11 | 0x408a7e | 0x408a8f | 1 | 1 |
| 12 | 0x408a65 | 0x408a74 | 1 | 1 |
| 13 | 0x408a4c | 0x408a5b | 1 | 1 |
| 14 | 0x408a30 | 0x408a3f | 1 | 1 |
| 15 | 0x4089ce | 0x4089e6 | 1 | 2 |
| 16 | 0x4089e8 | 0x4089ee | 1 | 1 |
| 17 | 0x4089f3 | 0x4089f5 | 2 | 2 |
| 18 | 0x4089f7 | 0x4089f9 | 1 | 1 |
| 19 | 0x4089fa | 0x408a02 | 2 | 2 |
| 20 | 0x408a0a | 0x408a14 | 2 | 2 |
| 21 | 0x408a1a | 0x408a23 | 1 | 1 |
| 22 | 0x408ac3 | 0x408ad5 | 9 | 1 |
| 23 | 0x408ada | 0x408ae7 | 2 | 2 |
| 24 | 0x408b69 | 0x408b6b | 1 | 2 |
| 25 | 0x408b6d | 0x408b6d | 1 | 1 |
| 26 | 0x408b72 | 0x408b78 | 2 | 2 |
| 27 | 0x408b7a | 0x408b7a | 1 | 1 |
| 28 | 0x408b80 | 0x408b82 | 2 | 2 |
| 29 | 0x408b84 | 0x408b84 | 1 | 1 |
| 30 | 0x408b86 | 0x408b8e | 2 | 2 |
| 31 | 0x408aed | 0x408aef | 1 | 2 |
| 32 | 0x408af1 | 0x408b06 | 1 | 2 |
| 33 | 0x408b08 | 0x408b1d | 1 | 1 |
| 34 | 0x408b22 | 0x408b67 | 3 | 1 |
| 35 | 0x408b90 | 0x408b98 | 3 | 2 |
| 36 | 0x408b9e | 0x408ba4 | 1 | 2 |
| 37 | 0x408ba6 | 0x408bb4 | 1 | 0 |
| 38 | 0x408bb5 | 0x408bbb | 1 | 2 |
| 39 | 0x408bbd | 0x408bd5 | 1 | 0 |
| 40 | 0x408bd6 | 0x408bdc | 1 | 2 |
| 41 | 0x408bde | 0x408bf6 | 1 | 0 |
| 42 | 0x408bf7 | 0x408bfd | 1 | 2 |
| 43 | 0x408bff | 0x408c17 | 1 | 0 |
| 44 | 0x408c18 | 0x408c1e | 1 | 2 |
| 45 | 0x408c20 | 0x408c26 | 1 | 2 |
| 46 | 0x408c28 | 0x408c40 | 1 | 0 |
| 47 | 0x408c41 | 0x408c47 | 2 | 2 |
| 48 | 0x408c49 | 0x408c55 | 1 | 1 |
| 49 | 0x408c5a | 0x408c5a | 3 | 1 |
| 50 | 0x408c61 | 0x408c63 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4080f0, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| call_arg | callee: (ram, 0x410730, 8) |
| call_arg | callee: (ram, 0x404b20, 8) |
| call_arg | callee: (ram, 0x44d0f0, 8) |
| call_arg | callee: (ram, 0x4d3f40, 8) |
| call_arg | callee: (ram, 0x4708e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100001ef, 4) |
| global_write | addr: (unique, 0x100001f3, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x72e700, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x731e90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x410730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x404b20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004089a0["FUN_004089a0"]
    FUN_00405175_caller["FUN_00405175"]
    FUN_00405175_caller --> FUN_004089a0
    FUN_00410e00_caller["FUN_00410e00"]
    FUN_00410e00_caller --> FUN_004089a0
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_004089a0
    FUN_00409760_caller["FUN_00409760"]
    FUN_00409760_caller --> FUN_004089a0
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> FUN_004089a0
    FUN_015663b0_caller["FUN_015663b0"]
    FUN_015663b0_caller --> FUN_004089a0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_004089a0
    FUN_00409953_caller["FUN_00409953"]
    FUN_00409953_caller --> FUN_004089a0
    FUN_005a5f70_caller["FUN_005a5f70"]
    FUN_005a5f70_caller --> FUN_004089a0
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_004089a0
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> FUN_004089a0
    FUN_00450a60_caller["FUN_00450a60"]
    FUN_00450a60_caller --> FUN_004089a0
    FUN_00731e90_caller["FUN_00731e90"]
    FUN_00731e90_caller --> FUN_004089a0
    FUN_0040aa10_caller["FUN_0040aa10"]
    FUN_0040aa10_caller --> FUN_004089a0
    FUN_0040cba0_caller["FUN_0040cba0"]
    FUN_0040cba0_caller --> FUN_004089a0
    FUN_0040a56a_caller["FUN_0040a56a"]
    FUN_0040a56a_caller --> FUN_004089a0
    FUN_01566ef0_caller["FUN_01566ef0"]
    FUN_01566ef0_caller --> FUN_004089a0
    None_callee[""]
    FUN_004089a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004089a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004089a0 --->|"indirect"| None_callee
    thunk_FUN_0156c0a0_callee["thunk_FUN_0156c0a0"]
    FUN_004089a0 -->|"call"| thunk_FUN_0156c0a0_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_004089a0 -->|"call"| FUN_00731e90_callee
    thunk_FUN_01564e90_callee["thunk_FUN_01564e90"]
    FUN_004089a0 -->|"call"| thunk_FUN_01564e90_callee
    FUN_00404b20_callee["FUN_00404b20"]
    FUN_004089a0 -->|"call"| FUN_00404b20_callee
    thunk_FUN_01563fb0_callee["thunk_FUN_01563fb0"]
    FUN_004089a0 -->|"call"| thunk_FUN_01563fb0_callee
    FUN_004d3f40_callee["FUN_004d3f40"]
    FUN_004089a0 -->|"call"| FUN_004d3f40_callee
    thunk_FUN_0156f710_callee["thunk_FUN_0156f710"]
    FUN_004089a0 -->|"call"| thunk_FUN_0156f710_callee
    FUN_0072e700_callee["FUN_0072e700"]
    FUN_004089a0 -->|"call"| FUN_0072e700_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_004089a0 -->|"call"| FUN_00731e90_callee
    thunk_FUN_01564e90_callee["thunk_FUN_01564e90"]
    FUN_004089a0 -->|"call"| thunk_FUN_01564e90_callee
    FUN_00404b20_callee["FUN_00404b20"]
    FUN_004089a0 -->|"call"| FUN_00404b20_callee
    FUN_004d3f40_callee["FUN_004d3f40"]
    FUN_004089a0 -->|"call"| FUN_004d3f40_callee
    thunk_FUN_0156f710_callee["thunk_FUN_0156f710"]
    FUN_004089a0 -->|"call"| thunk_FUN_0156f710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405175` | `—` | `0x405175` |
| `FUN_00410e00` | `—` | `0x410e00` |
| `FUN_00408cb0` | `—` | `0x408cb0` |
| `FUN_00409760` | `—` | `0x409760` |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_015663b0` | `—` | `0x15663b0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |
| `FUN_00409953` | `—` | `0x409953` |
| `FUN_005a5f70` | `—` | `0x5a5f70` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |
| `FUN_00450a60` | `—` | `0x450a60` |
| `FUN_00731e90` | `—` | `0x731e90` |
| `FUN_0040aa10` | `—` | `0x40aa10` |
| `FUN_0040cba0` | `—` | `0x40cba0` |
| `FUN_0040a56a` | `—` | `0x40a56a` |
| `FUN_01566ef0` | `—` | `0x1566ef0` |
| `FUN_005a55a0` | `—` | `0x5a55a0` |
| `FUN_00584c50` | `—` | `0x584c50` |
| `FUN_0040c180` | `—` | `0x40c180` |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_00584c00` | `—` | `0x584c00` |
| `FUN_00731a30` | `—` | `0x731a30` |
| `FUN_00409c90` | `—` | `0x409c90` |
| `FUN_004099e0` | `—` | `0x4099e0` |
| `FUN_0156d000` | `—` | `0x156d000` |
| `FUN_00410865` | `—` | `0x410865` |
| `FUN_004093b0` | `—` | `0x4093b0` |
| `FUN_0040eb70` | `—` | `0x40eb70` |
| `FUN_00409c10` | `—` | `0x409c10` |
| `FUN_0040be60` | `—` | `0x40be60` |
| `FUN_0061bdf0` | `—` | `0x61bdf0` |
| `FUN_0040e4e0` | `—` | `0x40e4e0` |
| `FUN_00405720` | `—` | `0x405720` |
| `FUN_0040d2f0` | `—` | `0x40d2f0` |
| `FUN_0040c020` | `—` | `0x40c020` |
| `FUN_0040baa0` | `—` | `0x40baa0` |
| `FUN_0156a140` | `—` | `0x156a140` |
| `FUN_0040e170` | `—` | `0x40e170` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_00409050` | `—` | `0x409050` |
| `FUN_00410e60` | `—` | `0x410e60` |
| `FUN_015645f0` | `—` | `0x15645f0` |
| `FUN_015629d0` | `—` | `0x15629d0` |
| `FUN_01562750` | `—` | `0x1562750` |
| `FUN_00405780` | `—` | `0x405780` |
| `FUN_0040c1c0` | `—` | `0x40c1c0` |
| `FUN_004d4130` | `—` | `0x4d4130` |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_00403ec0` | `—` | `0x403ec0` |
| `FUN_00405110` | `—` | `0x405110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4089da` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4089e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x408a0e` | Yes | No |  |
| `thunk_FUN_0156c0a0` | `—` | `0x4080f0` | `0x408a1b` | No | Yes | FUN_0156c0a0 |
| `FUN_00731e90` | `—` | `0x731e90` | `0x408a37` | No | No |  |
| `thunk_FUN_01564e90` | `—` | `0x410730` | `0x408a53` | No | Yes | FUN_01564e90 |
| `FUN_00404b20` | `—` | `0x404b20` | `0x408a6c` | No | No |  |
| `thunk_FUN_01563fb0` | `—` | `0x44d0f0` | `0x408a8a` | No | Yes | FUN_01563fb0 |
| `FUN_004d3f40` | `—` | `0x4d3f40` | `0x408aa0` | No | No |  |
| `thunk_FUN_0156f710` | `—` | `0x4708e0` | `0x408abe` | No | Yes | FUN_0156f710 |
| `FUN_0072e700` | `—` | `0x72e700` | `0x408ba6` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x408bc4` | No | No |  |
| `thunk_FUN_01564e90` | `—` | `0x410730` | `0x408be5` | No | Yes | FUN_01564e90 |
| `FUN_00404b20` | `—` | `0x404b20` | `0x408c06` | No | No |  |
| `FUN_004d3f40` | `—` | `0x4d3f40` | `0x408c2f` | No | No |  |
| `thunk_FUN_0156f710` | `—` | `0x4708e0` | `0x408c55` | No | Yes | FUN_0156f710 |

## Reference Graph

**Incoming:** 86 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731f07` | FUN_00731e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409ce5` | FUN_00409c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d048` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d084` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d0b1` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d0e1` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564621` | FUN_015645f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c166` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e544` | FUN_0040e4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e24b` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408dee` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c871` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c8fb` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c949` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c99a` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c9eb` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ca5a` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4099ad` | FUN_00409953 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409a5a` | FUN_004099e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d0a7` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d0ec` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d261` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409921` | FUN_00409760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566f42` | FUN_01566ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d398` | FUN_0040d2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ec3d` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4053ae` | FUN_00405175 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409c5a` | FUN_00409c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cc33` | FUN_0040cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410a7a` | FUN_00410865 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403edb` | FUN_00403ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409410` | FUN_004093b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d413a` | FUN_004d4130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40575f` | FUN_00405720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584c2a` | FUN_00584c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584cff` | FUN_00584c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a8ce` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a996` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a567d` | FUN_005a55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566428` | FUN_015663b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a618b` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6264` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6398` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64f7` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5ffb` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731a63` | FUN_00731a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c18d` | FUN_0040c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410e3f` | FUN_00410e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40581d` | FUN_00405780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410e9c` | FUN_00410e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a167` | FUN_0156a140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40514e` | FUN_00405110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409082` | FUN_00409050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bb13` | FUN_0040baa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bb79` | FUN_0040baa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0623` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f4c` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f5d` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bec1` | FUN_0061bdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bed3` | FUN_0040be60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bf35` | FUN_0040be60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ae83` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40af2c` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ac05` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ac74` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562a2b` | FUN_015629d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562a8d` | FUN_015629d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562b7d` | FUN_015629d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562c39` | FUN_015629d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450d3b` | FUN_00450a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c1cd` | FUN_0040c1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562775` | FUN_01562750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c24c` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b96c` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba30` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba3d` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba4a` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba57` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40451d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a015` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c1ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d2b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41036d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e4cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4594ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a5ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
