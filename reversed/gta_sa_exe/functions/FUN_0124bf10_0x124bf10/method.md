# Function: `FUN_0124bf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x124bf10` |
| **Signature** | `undefined FUN_0124bf10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x124bf10\n0x124bf65"]
    BB1["Block 1\n0x124bf67\n0x124bf67"]
    BB2["Block 2\n0x124bf67\n0x124bf67"]
    BB3["Block 3\n0x124bf69\n0x124bfee"]
    BB4["Block 4\n0x124bff1\n0x124c005"]
    BB5["Block 5\n0x124c007\n0x124c020"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x124bf10 | 0x124bf65 | 0 | 1 |
| 1 | 0x124bf67 | 0x124bf67 | 2 | 2 |
| 2 | 0x124bf67 | 0x124bf67 | 1 | 1 |
| 3 | 0x124bf69 | 0x124bfee | 1 | 1 |
| 4 | 0x124bff1 | 0x124c005 | 2 | 2 |
| 5 | 0x124c007 | 0x124c020 | 1 | 0 |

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
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 1 |
| `iVar6` | local | 4 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_TF` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `piVar1` | local | 1 |
| `puVar11` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_18` | local | 22 |
| `uStack_58` | local | 3 |
| `uVar10` | local | 5 |
| `uVar25` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 2 |
| `uVar5` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x124bf81, 8) |
| global_write | addr: (unique, 0x100001ce, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100001e6, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x17751851, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100001ea, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0124bf10["FUN_0124bf10"]
    FUN_0124bf81_callee["FUN_0124bf81"]
    FUN_0124bf10 -->|"call"| FUN_0124bf81_callee
    None_callee[""]
    FUN_0124bf10 -->|"call"| None_callee
    None_callee[""]
    FUN_0124bf10 -->|"call"| None_callee
    None_callee[""]
    FUN_0124bf10 -->|"call"| None_callee
    None_callee[""]
    FUN_0124bf10 -->|"call"| None_callee
    None_callee[""]
    FUN_0124bf10 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0124bf81` | `—` | `0x124bf81` | `0x124bf75` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x124bf95` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x124bf95` | No | No |  |
| `0x17751851` | `—` | `0x17751851` | `0x124bfaf` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x124c015` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x124c015` | No | No |  |
