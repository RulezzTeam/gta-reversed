# Function: `FUN_01015260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1015260` |
| **Signature** | `undefined FUN_01015260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1015260\n0x10152f9"]
    BB1["Block 1\n0x10152fb\n0x1015309"]
    BB2["Block 2\n0x101530b\n0x101535c"]
    BB3["Block 3\n0x1015360\n0x1015372"]
    BB4["Block 4\n0x1015375\n0x1015388"]
    BB5["Block 5\n0x101538a\n0x1015390"]
    BB6["Block 6\n0x1015392\n0x10153ab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1015260 | 0x10152f9 | 0 | 2 |
| 1 | 0x10152fb | 0x1015309 | 1 | 0 |
| 2 | 0x101530b | 0x101535c | 1 | 1 |
| 3 | 0x1015360 | 0x1015372 | 2 | 2 |
| 4 | 0x1015375 | 0x1015388 | 1 | 2 |
| 5 | 0x101538a | 0x1015390 | 1 | 0 |
| 6 | 0x1015392 | 0x10153ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar11` | local | 1 |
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
| `bVar8` | local | 2 |
| `bVar9` | local | 2 |
| `extraout_ECX` | local | 1 |
| `iStack_8` | local | 24 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_SS` | local | 2 |
| `in_TF` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar6` | local | 3 |
| `puStack_5c` | local | 4 |
| `puVar1` | local | 2 |
| `uStack_58` | local | 4 |
| `uStack_60` | local | 4 |
| `uStack_64` | local | 4 |
| `uStack_68` | local | 4 |
| `uVar22` | local | 2 |
| `uVar7` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xfe3ba0, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1751abc2, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x100001c3, 4) |
| global_write | addr: (unique, 0x100001c7, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| call_arg | callee: (const, 0x0, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01015260["FUN_01015260"]
    FUN_00fe3ba0_callee["FUN_00fe3ba0"]
    FUN_01015260 -->|"call"| FUN_00fe3ba0_callee
    None_callee[""]
    FUN_01015260 -->|"call"| None_callee
    None_callee[""]
    FUN_01015260 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00fe3ba0` | `—` | `0xfe3ba0` | `0x10152cb` | No | No |  |
| `0x1751abc2` | `—` | `0x1751abc2` | `0x1015320` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0x1015390` | Yes | No |  |
