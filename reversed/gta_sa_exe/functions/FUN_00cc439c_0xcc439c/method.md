# Function: `FUN_00cc439c`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc439c` |
| **Signature** | `undefined FUN_00cc439c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0xcc439c\n0xcc442b"]
    BB1["Block 1\n0xcc443f\n0xcc4443"]
    BB2["Block 2\n0xcc4449\n0xcc448e"]
    BB3["Block 3\n0xcc4499\n0xcc449d"]
    BB4["Block 4\n0xcc4490\n0xcc44d5"]
    BB5["Block 5\n0xcc442d\n0xcc44d7"]
    BB6["Block 6\n0xcc44dc\n0xcc6f31"]
    BB7["Block 7\n0xcc6f51\n0xcc6f58"]
    BB8["Block 8\n0xcc7030\n0xcc7039"]
    BB9["Block 9\n0xcc7040\n0xcc707a"]
    BB10["Block 10\n0xcc707c\n0xcc707c"]
    BB11["Block 11\n0xcc7081\n0xcc70ad"]
    BB12["Block 12\n0xcc70af\n0xcc70c4"]
    BB13["Block 13\n0xcc70c6\n0xcc70cc"]
    BB14["Block 14\n0xcc70d3\n0xcc70dd"]
    BB15["Block 15\n0xcc703b\n0xcc703b"]
    BB16["Block 16\n0xcc70e0\n0xcc70fa"]
    BB17["Block 17\n0xcc70fb\n0xcc7102"]
    BB18["Block 18\n0xcc7104\n0xcc7104"]
    BB19["Block 19\n0xcc7109\n0xcc7132"]
    BB20["Block 20\n0xcc7137\n0xcc7146"]
    BB21["Block 21\n0xcc7148\n0xcc7170"]
    BB22["Block 22\n0xcc7172\n0xcc7180"]
    BB23["Block 23\n0xcc7184\n0xcc7192"]
    BB24["Block 24\n0xcc6f5e\n0xcc6fbb"]
    BB25["Block 25\n0xcc6fcc\n0xcc6fd3"]
    BB26["Block 26\n0xcc6fbd\n0xcc7029"]
    BB27["Block 27\n0xcc6f33\n0xcc702b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc439c | 0xcc442b | 0 | 1 |
| 1 | 0xcc443f | 0xcc4443 | 2 | 2 |
| 2 | 0xcc4449 | 0xcc448e | 1 | 1 |
| 3 | 0xcc4499 | 0xcc449d | 2 | 2 |
| 4 | 0xcc4490 | 0xcc44d5 | 1 | 1 |
| 5 | 0xcc442d | 0xcc44d7 | 1 | 1 |
| 6 | 0xcc44dc | 0xcc6f31 | 1 | 1 |
| 7 | 0xcc6f51 | 0xcc6f58 | 2 | 2 |
| 8 | 0xcc7030 | 0xcc7039 | 1 | 2 |
| 9 | 0xcc7040 | 0xcc707a | 1 | 2 |
| 10 | 0xcc707c | 0xcc707c | 1 | 1 |
| 11 | 0xcc7081 | 0xcc70ad | 2 | 1 |
| 12 | 0xcc70af | 0xcc70c4 | 2 | 2 |
| 13 | 0xcc70c6 | 0xcc70cc | 1 | 2 |
| 14 | 0xcc70d3 | 0xcc70dd | 1 | 1 |
| 15 | 0xcc703b | 0xcc703b | 1 | 1 |
| 16 | 0xcc70e0 | 0xcc70fa | 2 | 1 |
| 17 | 0xcc70fb | 0xcc7102 | 2 | 2 |
| 18 | 0xcc7104 | 0xcc7104 | 1 | 1 |
| 19 | 0xcc7109 | 0xcc7132 | 2 | 1 |
| 20 | 0xcc7137 | 0xcc7146 | 2 | 2 |
| 21 | 0xcc7148 | 0xcc7170 | 1 | 2 |
| 22 | 0xcc7172 | 0xcc7180 | 1 | 0 |
| 23 | 0xcc7184 | 0xcc7192 | 1 | 0 |
| 24 | 0xcc6f5e | 0xcc6fbb | 1 | 1 |
| 25 | 0xcc6fcc | 0xcc6fd3 | 2 | 2 |
| 26 | 0xcc6fbd | 0xcc7029 | 1 | 1 |
| 27 | 0xcc6f33 | 0xcc702b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar15` | local | 3 |
| `bVar16` | local | 12 |
| `bVar17` | local | 10 |
| `bVar18` | local | 10 |
| `bVar19` | local | 10 |
| `bVar20` | local | 4 |
| `bVar21` | local | 4 |
| `bVar22` | local | 5 |
| `bVar23` | local | 4 |
| `bVar24` | local | 8 |
| `bVar25` | local | 4 |
| `bVar26` | local | 4 |
| `bVar27` | local | 4 |
| `bVar28` | local | 4 |
| `bVar29` | local | 4 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `iStack_20` | local | 3 |
| `iStack_28` | local | 3 |
| `in_AC` | local | 6 |
| `in_AF` | local | 6 |
| `in_ID` | local | 6 |
| `in_IF` | local | 6 |
| `in_NT` | local | 6 |
| `in_SS` | local | 3 |
| `in_TF` | local | 6 |
| `in_VIF` | local | 6 |
| `in_VIP` | local | 6 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `pbStack_114` | local | 3 |
| `pbStack_118` | local | 3 |
| `pbStack_11c` | local | 4 |
| `pbStack_120` | local | 3 |
| `pbStack_128` | local | 3 |
| `pbStack_12c` | local | 6 |
| `pbStack_18` | local | 3 |
| `pbStack_1c` | local | 3 |
| `pbStack_2c` | local | 3 |
| `pbVar6` | local | 7 |
| `piVar8` | local | 3 |
| `puStack_24` | local | 3 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 28 |
| `uStack_124` | local | 3 |
| `uStack_130` | local | 6 |
| `uStack_134` | local | 6 |
| `uStack_14` | local | 27 |
| `uStack_8` | local | 39 |
| `uStack_c` | local | 38 |
| `uVar14` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 6 |
| `uVar30` | local | 9 |
| `uVar4` | local | 8 |
| `uVar5` | local | 8 |
| `uVar7` | local | 49 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000a4f, 4) |
| global_write | addr: (unique, 0x10000a53, 4) |
| global_write | addr: (unique, 0x10000a5b, 4) |
| global_write | addr: (unique, 0x1000095f, 4) |
| global_write | addr: (unique, 0x10000963, 4) |
| global_write | addr: (unique, 0x10000967, 4) |
| global_write | addr: (unique, 0x1000096b, 4) |
| global_write | addr: (unique, 0x1000096f, 4) |
| global_write | addr: (unique, 0x10000973, 4) |
| global_write | addr: (unique, 0x10000977, 4) |
| global_write | addr: (unique, 0x1000097b, 4) |
| global_write | addr: (stack, 0xfffffffffffffee0, 4) |
| call_arg | callee: (ram, 0x171cc8f7, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x171cc90f, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000c73, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x10000c7f, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc439c["FUN_00cc439c"]
    None_callee[""]
    FUN_00cc439c -->|"call"| None_callee
    None_callee[""]
    FUN_00cc439c -->|"call"| None_callee
    None_callee[""]
    FUN_00cc439c -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x171cc8f7` | `—` | `0x171cc8f7` | `0xcc7055` | No | No |  |
| `0x171cc90f` | `—` | `0x171cc90f` | `0xcc706d` | No | No |  |
| `0x171cc997` | `—` | `0x171cc997` | `0xcc70f5` | No | No |  |
