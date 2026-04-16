# Function: `FUN_011f68a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11f68a0` |
| **Signature** | `undefined FUN_011f68a0(void)` |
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
    BB0["Block 0\n0x11f68a0\n0x11f6981"]
    BB1["Block 1\n0x11f6983\n0x11f6991"]
    BB2["Block 2\n0x11f6995\n0x11f6a01"]
    BB3["Block 3\n0x11f6a04\n0x11f6a18"]
    BB4["Block 4\n0x11f6a1a\n0x11f6a21"]
    BB5["Block 5\n0x11f6a23\n0x11f6a24"]
    BB6["Block 6\n0x11f6a26\n0x11f6a40"]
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
| 0 | 0x11f68a0 | 0x11f6981 | 0 | 2 |
| 1 | 0x11f6983 | 0x11f6991 | 1 | 0 |
| 2 | 0x11f6995 | 0x11f6a01 | 1 | 1 |
| 3 | 0x11f6a04 | 0x11f6a18 | 2 | 2 |
| 4 | 0x11f6a1a | 0x11f6a21 | 1 | 2 |
| 5 | 0x11f6a23 | 0x11f6a24 | 1 | 0 |
| 6 | 0x11f6a26 | 0x11f6a40 | 1 | 0 |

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
| `bVar21` | local | 4 |
| `bVar9` | local | 4 |
| `iStack_18` | local | 15 |
| `iStack_1c` | local | 15 |
| `iStack_20` | local | 15 |
| `iVar1` | local | 2 |
| `in_AC` | local | 3 |
| `in_AF` | local | 3 |
| `in_ID` | local | 3 |
| `in_IF` | local | 3 |
| `in_NT` | local | 3 |
| `in_SS` | local | 3 |
| `in_TF` | local | 3 |
| `in_VIF` | local | 3 |
| `in_VIP` | local | 3 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |
| `puStack_84` | local | 6 |
| `puStack_c` | local | 17 |
| `pvStack_10` | local | 17 |
| `uStack_14` | local | 18 |
| `uStack_8` | local | 18 |
| `uStack_80` | local | 6 |
| `uStack_88` | local | 4 |
| `uVar2` | local | 1 |
| `uVar22` | local | 2 |
| `uVar7` | local | 4 |
| `uVar8` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0x11da800, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x176fc24c, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x176fc264, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100001a3, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x100001ab, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_011f68a0["FUN_011f68a0"]
    FUN_01241f80_caller["FUN_01241f80"]
    FUN_01241f80_caller --> FUN_011f68a0
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_011f68a0 -->|"call"| FUN_00e3c0e0_callee
    FUN_011da800_callee["FUN_011da800"]
    FUN_011f68a0 -->|"call"| FUN_011da800_callee
    None_callee[""]
    FUN_011f68a0 -->|"call"| None_callee
    None_callee[""]
    FUN_011f68a0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241f80` | `—` | `0x1241f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x11f68ee` | No | No |  |
| `FUN_011da800` | `—` | `0x11da800` | `0x11f6927` | No | No |  |
| `0x176fc24c` | `—` | `0x176fc24c` | `0x11f69aa` | No | No |  |
| `0x176fc264` | `—` | `0x176fc264` | `0x11f69c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242034` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
