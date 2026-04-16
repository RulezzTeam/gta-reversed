# Function: `FUN_00d3ee1b`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3ee1b` |
| **Signature** | `undefined FUN_00d3ee1b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0xd3ee1b\n0xd3ee7d"]
    BB1["Block 1\n0xd3ee7f\n0xd3ee8d"]
    BB2["Block 2\n0xd3ee8f\n0xd3eefd"]
    BB3["Block 3\n0xd3ef00\n0xd3ef18"]
    BB4["Block 4\n0xd3ef1b\n0xd3ef29"]
    BB5["Block 5\n0xd3ef2c\n0xd3ef2f"]
    BB6["Block 6\n0xd3ef31\n0xd3ef31"]
    BB7["Block 7\n0xd3ef30\n0xd3ef32"]
    BB8["Block 8\n0xd3ef36\n0xd3ef4f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd3ee1b | 0xd3ee7d | 0 | 2 |
| 1 | 0xd3ee7f | 0xd3ee8d | 1 | 0 |
| 2 | 0xd3ee8f | 0xd3eefd | 1 | 1 |
| 3 | 0xd3ef00 | 0xd3ef18 | 2 | 2 |
| 4 | 0xd3ef1b | 0xd3ef29 | 1 | 2 |
| 5 | 0xd3ef2c | 0xd3ef2f | 1 | 2 |
| 6 | 0xd3ef31 | 0xd3ef31 | 1 | 0 |
| 7 | 0xd3ef30 | 0xd3ef32 | 1 | 1 |
| 8 | 0xd3ef36 | 0xd3ef4f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 4 |
| `bVar11` | local | 4 |
| `bVar12` | local | 4 |
| `bVar13` | local | 4 |
| `bVar14` | local | 4 |
| `bVar15` | local | 4 |
| `bVar16` | local | 4 |
| `bVar17` | local | 4 |
| `bVar18` | local | 4 |
| `bVar19` | local | 4 |
| `bVar20` | local | 4 |
| `bVar8` | local | 4 |
| `bVar9` | local | 4 |
| `extraout_EDX` | local | 1 |
| `iVar3` | local | 4 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_TF` | local | 2 |
| `pcVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar21` | local | 1 |
| `uVar7` | local | 4 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a540, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x17244746, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1724475e, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000247, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x1000024f, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d3ee1b["FUN_00d3ee1b"]
    FUN_0108a540_callee["FUN_0108a540"]
    FUN_00d3ee1b -->|"call"| FUN_0108a540_callee
    None_callee[""]
    FUN_00d3ee1b -->|"call"| None_callee
    None_callee[""]
    FUN_00d3ee1b -->|"call"| None_callee
    None_callee[""]
    FUN_00d3ee1b -->|"call"| None_callee
    None_callee[""]
    FUN_00d3ee1b --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a540` | `—` | `0x108a540` | `0xd3ee45` | No | No |  |
| `0x17244746` | `—` | `0x17244746` | `0xd3eea4` | No | No |  |
| `0x1724475e` | `—` | `0x1724475e` | `0xd3eebc` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0xd3ef31` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0xd3ef31` | Yes | No |  |
