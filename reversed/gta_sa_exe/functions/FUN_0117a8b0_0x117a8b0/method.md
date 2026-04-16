# Function: `FUN_0117a8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x117a8b0` |
| **Signature** | `undefined FUN_0117a8b0(void)` |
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
    BB0["Block 0\n0x117a8b0\n0x117a8d9"]
    BB1["Block 1\n0x117a980\n0x117a99d"]
    BB2["Block 2\n0x117a8df\n0x117a914"]
    BB3["Block 3\n0x117a916\n0x117a91a"]
    BB4["Block 4\n0x117a91b\n0x117a91d"]
    BB5["Block 5\n0x117a942\n0x117a960"]
    BB6["Block 6\n0x117a91f\n0x117a940"]
    BB7["Block 7\n0x117a963\n0x117a97e"]
    BB8["Block 8\n0x117a9a0\n0x117aa3c"]
    BB9["Block 9\n0x117aa40\n0x117aa4f"]
    BB10["Block 10\n0x117aa51\n0x117aa79"]
    BB11["Block 11\n0x117aa7b\n0x117aa89"]
    BB12["Block 12\n0x117aa8c\n0x117aa9a"]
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
| 0 | 0x117a8b0 | 0x117a8d9 | 0 | 2 |
| 1 | 0x117a980 | 0x117a99d | 1 | 1 |
| 2 | 0x117a8df | 0x117a914 | 1 | 2 |
| 3 | 0x117a916 | 0x117a91a | 1 | 1 |
| 4 | 0x117a91b | 0x117a91d | 2 | 2 |
| 5 | 0x117a942 | 0x117a960 | 1 | 1 |
| 6 | 0x117a91f | 0x117a940 | 1 | 1 |
| 7 | 0x117a963 | 0x117a97e | 2 | 1 |
| 8 | 0x117a9a0 | 0x117aa3c | 2 | 1 |
| 9 | 0x117aa40 | 0x117aa4f | 2 | 2 |
| 10 | 0x117aa51 | 0x117aa79 | 1 | 2 |
| 11 | 0x117aa7b | 0x117aa89 | 1 | 0 |
| 12 | 0x117aa8c | 0x117aa9a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar15` | local | 2 |
| `bVar17` | local | 2 |
| `bVar18` | local | 2 |
| `bVar19` | local | 2 |
| `bVar20` | local | 2 |
| `bVar21` | local | 2 |
| `bVar22` | local | 2 |
| `bVar23` | local | 2 |
| `bVar24` | local | 2 |
| `bVar25` | local | 2 |
| `bVar26` | local | 2 |
| `bVar27` | local | 2 |
| `bVar28` | local | 2 |
| `cVar16` | local | 2 |
| `cVar4` | local | 1 |
| `iStack_8` | local | 36 |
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
| `piStack_14` | local | 30 |
| `piStack_18` | local | 26 |
| `piStack_1c` | local | 20 |
| `piVar8` | local | 3 |
| `psVar2` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 31 |
| `uStack_20` | local | 15 |
| `uStack_c` | local | 32 |
| `uVar14` | local | 1 |
| `uVar29` | local | 1 |
| `uVar3` | local | 1 |
| `uVar5` | local | 8 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int * |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1171079, 8) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1170e8c, 8) |
| global_write | addr: (unique, 0x1000018c, 4) |
| global_write | addr: (unique, 0x10000190, 4) |
| global_write | addr: (unique, 0x10000194, 4) |
| global_write | addr: (unique, 0x10000198, 4) |
| call_arg | callee: (ram, 0x1167130, 8) |
| global_write | addr: (unique, 0x10000174, 4) |
| global_write | addr: (unique, 0x1000017c, 4) |
| global_write | addr: (unique, 0x10000180, 4) |
| global_write | addr: (unique, 0x10000184, 4) |
| call_arg | callee: (ram, 0x11670e0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x1178ac9, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100001b0, 4) |
| global_write | addr: (unique, 0x100001b4, 4) |
| global_write | addr: (unique, 0x100001bc, 4) |
| global_write | addr: (unique, 0x100001d4, 4) |
| call_arg | callee: (ram, 0x176802a1, 8) |
| global_write | addr: (unique, 0x100001c8, 4) |
| global_write | addr: (unique, 0x100001cc, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x84b402b9, 8) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x1, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0117a8b0["FUN_0117a8b0"]
    FUN_01171079_callee["FUN_01171079"]
    FUN_0117a8b0 -->|"call"| FUN_01171079_callee
    FUN_01170e8c_callee["FUN_01170e8c"]
    FUN_0117a8b0 -->|"call"| FUN_01170e8c_callee
    FUN_01167130_callee["FUN_01167130"]
    FUN_0117a8b0 -->|"call"| FUN_01167130_callee
    FUN_011670e0_callee["FUN_011670e0"]
    FUN_0117a8b0 -->|"call"| FUN_011670e0_callee
    FUN_01178ac9_callee["FUN_01178ac9"]
    FUN_0117a8b0 -->|"call"| FUN_01178ac9_callee
    None_callee[""]
    FUN_0117a8b0 -->|"call"| None_callee
    None_callee[""]
    FUN_0117a8b0 -->|"call"| None_callee
    None_callee[""]
    FUN_0117a8b0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01171079` | `—` | `0x1171079` | `0x117a8ff` | No | No |  |
| `FUN_01170e8c` | `—` | `0x1170e8c` | `0x117a90a` | No | No |  |
| `FUN_01167130` | `—` | `0x1167130` | `0x117a935` | No | No |  |
| `FUN_011670e0` | `—` | `0x11670e0` | `0x117a958` | No | No |  |
| `FUN_01178ac9` | `—` | `0x1178ac9` | `0x117a995` | No | No |  |
| `0x176802a1` | `—` | `0x176802a1` | `0x117a9ff` | No | No |  |
| `0x84b402b9` | `—` | `0x84b402b9` | `0x117aa17` | No | No |  |
| `(const, 0x1, 4)` | `—` | `(const, 0x1, 4)` | `0x117aa1c` | No | No |  |
