# Function: `FUN_0110dabe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x110dabe` |
| **Signature** | `undefined FUN_0110dabe(void)` |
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
    BB0["Block 0\n0x110dabe\n0x110dbd3"]
    BB1["Block 1\n0x110dc36\n0x110dc48"]
    BB2["Block 2\n0x110dbd5\n0x110dc31"]
    BB3["Block 3\n0x110dc39\n0x110dc4b"]
    BB4["Block 4\n0x110dc4f\n0x110dc68"]
    BB5["Block 5\n0x110dc6a\n0x110dc85"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x110dabe | 0x110dbd3 | 0 | 2 |
| 1 | 0x110dc36 | 0x110dc48 | 1 | 1 |
| 2 | 0x110dbd5 | 0x110dc31 | 1 | 1 |
| 3 | 0x110dc39 | 0x110dc4b | 2 | 1 |
| 4 | 0x110dc4f | 0x110dc68 | 2 | 2 |
| 5 | 0x110dc6a | 0x110dc85 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apcStack_50` | local | 4 |
| `bVar15` | local | 2 |
| `bVar16` | local | 2 |
| `bVar17` | local | 2 |
| `bVar18` | local | 2 |
| `bVar19` | local | 2 |
| `bVar21` | local | 2 |
| `bVar22` | local | 2 |
| `bVar23` | local | 2 |
| `bVar25` | local | 2 |
| `bVar26` | local | 2 |
| `bVar27` | local | 2 |
| `bVar28` | local | 2 |
| `bVar29` | local | 2 |
| `bVar30` | local | 2 |
| `cVar20` | local | 2 |
| `cVar24` | local | 2 |
| `extraout_ECX` | local | 1 |
| `extraout_ST0` | local | 1 |
| `iStack_54` | local | 4 |
| `iVar2` | local | 1 |
| `iVar7` | local | 1 |
| `in_SS` | local | 3 |
| `pcVar6` | local | 1 |
| `pcVar9` | local | 1 |
| `psVar1` | local | 1 |
| `puVar13` | local | 3 |
| `puVar14` | local | 3 |
| `puVar3` | local | 1 |
| `uStack_10` | local | 15 |
| `uStack_18` | local | 15 |
| `uStack_20` | local | 15 |
| `uStack_28` | local | 15 |
| `uStack_30` | local | 15 |
| `uStack_38` | local | 12 |
| `uStack_40` | local | 8 |
| `uStack_48` | local | 4 |
| `uStack_58` | local | 4 |
| `uStack_8` | local | 16 |
| `uVar12` | local | 4 |
| `uVar31` | local | 1 |
| `uVar32` | local | 5 |
| `uVar33` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar8` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x110dbdd, 8) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7d100, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100002a0, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x176134ad, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100002a4, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| call_arg | callee: (const, 0x1, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0110dabe["FUN_0110dabe"]
    FUN_0110dbdd_callee["FUN_0110dbdd"]
    FUN_0110dabe -->|"call"| FUN_0110dbdd_callee
    None_callee[""]
    FUN_0110dabe -->|"call"| None_callee
    None_callee[""]
    FUN_0110dabe --->|"indirect"| None_callee
    None_callee[""]
    FUN_0110dabe -->|"call"| None_callee
    None_callee[""]
    FUN_0110dabe -->|"call"| None_callee
    None_callee[""]
    FUN_0110dabe -->|"call"| None_callee
    None_callee[""]
    FUN_0110dabe -->|"call"| None_callee
    None_callee[""]
    FUN_0110dabe -->|"call"| None_callee
    None_callee[""]
    FUN_0110dabe -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0110dbdd` | `—` | `0x110dbdd` | `0x110dbce` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x110dbd5` | No | No |  |
| `(unique, 0x7d100, 4)` | `—` | `(unique, 0x7d100, 4)` | `0x110dbd5` | Yes | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x110dbf1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x110dbf1` | No | No |  |
| `0x176134ad` | `—` | `0x176134ad` | `0x110dc0b` | No | No |  |
| `(const, 0x1, 4)` | `—` | `(const, 0x1, 4)` | `0x110dc47` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x110dc7a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x110dc7a` | No | No |  |
