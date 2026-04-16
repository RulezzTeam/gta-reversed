# Function: `FUN_0117aad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x117aad0` |
| **Signature** | `undefined FUN_0117aad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x117aad0\n0x117aaf9"]
    BB1["Block 1\n0x117aba0\n0x117abbd"]
    BB2["Block 2\n0x117aaff\n0x117ab34"]
    BB3["Block 3\n0x117ab36\n0x117ab3a"]
    BB4["Block 4\n0x117ab3b\n0x117ab3d"]
    BB5["Block 5\n0x117ab62\n0x117ab80"]
    BB6["Block 6\n0x117ab3f\n0x117ab60"]
    BB7["Block 7\n0x117ab83\n0x117ab9e"]
    BB8["Block 8\n0x117abc0\n0x117ac5d"]
    BB9["Block 9\n0x117ac61\n0x117ac73"]
    BB10["Block 10\n0x117ac75\n0x117ac9c"]
    BB11["Block 11\n0x117ac9e\n0x117acac"]
    BB12["Block 12\n0x117acae\n0x117acbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x117aad0 | 0x117aaf9 | 0 | 2 |
| 1 | 0x117aba0 | 0x117abbd | 1 | 1 |
| 2 | 0x117aaff | 0x117ab34 | 1 | 2 |
| 3 | 0x117ab36 | 0x117ab3a | 1 | 1 |
| 4 | 0x117ab3b | 0x117ab3d | 2 | 2 |
| 5 | 0x117ab62 | 0x117ab80 | 1 | 1 |
| 6 | 0x117ab3f | 0x117ab60 | 1 | 1 |
| 7 | 0x117ab83 | 0x117ab9e | 2 | 1 |
| 8 | 0x117abc0 | 0x117ac5d | 2 | 1 |
| 9 | 0x117ac61 | 0x117ac73 | 2 | 2 |
| 10 | 0x117ac75 | 0x117ac9c | 1 | 2 |
| 11 | 0x117ac9e | 0x117acac | 1 | 0 |
| 12 | 0x117acae | 0x117acbc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 2 |
| `bVar13` | local | 2 |
| `bVar14` | local | 2 |
| `bVar15` | local | 2 |
| `bVar16` | local | 2 |
| `bVar17` | local | 2 |
| `bVar18` | local | 2 |
| `bVar19` | local | 2 |
| `bVar20` | local | 2 |
| `bVar21` | local | 2 |
| `bVar22` | local | 2 |
| `bVar23` | local | 2 |
| `bVar24` | local | 2 |
| `iStack_8` | local | 30 |
| `in_AC` | local | 8 |
| `in_AF` | local | 8 |
| `in_ID` | local | 8 |
| `in_IF` | local | 8 |
| `in_NT` | local | 8 |
| `in_SS` | local | 8 |
| `in_TF` | local | 8 |
| `in_VIF` | local | 8 |
| `in_VIP` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piStack_14` | local | 24 |
| `piStack_18` | local | 20 |
| `piStack_1c` | local | 15 |
| `piVar10` | local | 3 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 25 |
| `uStack_20` | local | 12 |
| `uStack_c` | local | 26 |
| `uVar11` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 8 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int * |
| parameter | param_5 | int |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1171079, 8) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1170e8c, 8) |
| global_write | addr: (unique, 0x100001bc, 4) |
| global_write | addr: (unique, 0x100001c0, 4) |
| global_write | addr: (unique, 0x100001c4, 4) |
| global_write | addr: (unique, 0x100001c8, 4) |
| call_arg | callee: (ram, 0x1167130, 8) |
| global_write | addr: (unique, 0x100001a4, 4) |
| global_write | addr: (unique, 0x100001ac, 4) |
| global_write | addr: (unique, 0x100001b0, 4) |
| global_write | addr: (unique, 0x100001b4, 4) |
| call_arg | callee: (ram, 0x11670e0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x1178ac9, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100001e0, 4) |
| global_write | addr: (unique, 0x100001e4, 4) |
| global_write | addr: (unique, 0x100001ec, 4) |
| global_write | addr: (unique, 0x10000204, 4) |
| call_arg | callee: (ram, 0x176804c1, 8) |
| global_write | addr: (unique, 0x100001f8, 4) |
| global_write | addr: (unique, 0x100001fc, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0117aad0["FUN_0117aad0"]
    FUN_01171079_callee["FUN_01171079"]
    FUN_0117aad0 -->|"call"| FUN_01171079_callee
    FUN_01170e8c_callee["FUN_01170e8c"]
    FUN_0117aad0 -->|"call"| FUN_01170e8c_callee
    FUN_01167130_callee["FUN_01167130"]
    FUN_0117aad0 -->|"call"| FUN_01167130_callee
    FUN_011670e0_callee["FUN_011670e0"]
    FUN_0117aad0 -->|"call"| FUN_011670e0_callee
    FUN_01178ac9_callee["FUN_01178ac9"]
    FUN_0117aad0 -->|"call"| FUN_01178ac9_callee
    None_callee[""]
    FUN_0117aad0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01171079` | `—` | `0x1171079` | `0x117ab1f` | No | No |  |
| `FUN_01170e8c` | `—` | `0x1170e8c` | `0x117ab2a` | No | No |  |
| `FUN_01167130` | `—` | `0x1167130` | `0x117ab55` | No | No |  |
| `FUN_011670e0` | `—` | `0x11670e0` | `0x117ab78` | No | No |  |
| `FUN_01178ac9` | `—` | `0x1178ac9` | `0x117abb5` | No | No |  |
| `0x176804c1` | `—` | `0x176804c1` | `0x117ac1f` | No | No |  |
