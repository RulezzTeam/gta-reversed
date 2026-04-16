# Function: `WeaponSkillsCheat`

> **Qualified Name:** `CCheat::WeaponSkillsCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2e90` |
| **Signature** | `void WeaponSkillsCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4c2e90` .. `0x4c2f2f` |

## Function Metadata

**Comment:**

cheat.cpp:2424
DWARF DIE: 518fb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2e90
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void WeaponSkillsCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 */

/* cheat.cpp:2424
   DWARF DIE: 518fb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::WeaponSkillsCheat(void)

{
  CStats::SetStatValue(0x45,1000.0);
  CStats::SetStatValue(0x46,1000.0);
  CStats::SetStatValue(0x47,1000.0);
  CStats::SetStatValue(0x48,1000.0);
  CStats::SetStatValue(0x49,1000.0);
  CStats::SetStatValue(0x4a,1000.0);
  CStats::SetStatValue(0x4b,1000.0);
  CStats::SetStatValue(0x4c,1000.0);
  CStats::SetStatValue(0x4d,1000.0);
  CStats::SetStatValue(0x4e,1000.0);
  CStats::SetStatValue(0x4f,1000.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2eac` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x45, 2), (const, 0x447a0000, 4)` | Direct function call |
| 1 | `0x4c2eb8` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x46, 2), (const, 0x447a0000, 4)` | Direct function call |
| 2 | `0x4c2ec4` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x47, 2), (const, 0x447a0000, 4)` | Direct function call |
| 3 | `0x4c2ed0` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x48, 2), (const, 0x447a0000, 4)` | Direct function call |
| 4 | `0x4c2edc` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x49, 2), (const, 0x447a0000, 4)` | Direct function call |
| 5 | `0x4c2ee8` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x4a, 2), (const, 0x447a0000, 4)` | Direct function call |
| 6 | `0x4c2ef4` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x4b, 2), (const, 0x447a0000, 4)` | Direct function call |
| 7 | `0x4c2f00` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x4c, 2), (const, 0x447a0000, 4)` | Direct function call |
| 8 | `0x4c2f0c` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x4d, 2), (const, 0x447a0000, 4)` | Direct function call |
| 9 | `0x4c2f18` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x4e, 2), (const, 0x447a0000, 4)` | Direct function call |
| 10 | `0x4c2f2c` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x4f, 2), (const, 0x447a0000, 4)` | Direct function call |
| 11 | `0x4c2f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2e90 | — |
| stmt_0 | StmtNode | call | 0x4c2eac | 0 |
| expr_1 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x45, 2), (const, 0x447a0000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c2eb8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x46, 2), (const, 0x447a0000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c2ec4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x47, 2), (const, 0x447a0000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4c2ed0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x48, 2), (const, 0x447a0000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4c2edc | 4 |
| expr_9 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x49, 2), (const, 0x447a0000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4c2ee8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x4a, 2), (const, 0x447a0000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4c2ef4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x4b, 2), (const, 0x447a0000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4c2f00 | 7 |
| expr_15 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x4c, 2), (const, 0x447a0000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4c2f0c | 8 |
| expr_17 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x4d, 2), (const, 0x447a0000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c2f18 | 9 |
| expr_19 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x4e, 2), (const, 0x447a0000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4c2f2c | 10 |
| expr_21 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x4f, 2), (const, 0x447a0000, 4) | — | — |
| stmt_22 | StmtNode | return | 0x4c2f2c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2eac | (ram, 0x3257a0, 8)((const, 0x45, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x45, 2), (const, 0x447a0000, 4) | inferred |
| 1 | 0x4c2eb8 | (ram, 0x3257a0, 8)((const, 0x46, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x46, 2), (const, 0x447a0000, 4) | inferred |
| 2 | 0x4c2ec4 | (ram, 0x3257a0, 8)((const, 0x47, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x47, 2), (const, 0x447a0000, 4) | inferred |
| 3 | 0x4c2ed0 | (ram, 0x3257a0, 8)((const, 0x48, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x48, 2), (const, 0x447a0000, 4) | inferred |
| 4 | 0x4c2edc | (ram, 0x3257a0, 8)((const, 0x49, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x49, 2), (const, 0x447a0000, 4) | inferred |
| 5 | 0x4c2ee8 | (ram, 0x3257a0, 8)((const, 0x4a, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x4a, 2), (const, 0x447a0000, 4) | inferred |
| 6 | 0x4c2ef4 | (ram, 0x3257a0, 8)((const, 0x4b, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x4b, 2), (const, 0x447a0000, 4) | inferred |
| 7 | 0x4c2f00 | (ram, 0x3257a0, 8)((const, 0x4c, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x4c, 2), (const, 0x447a0000, 4) | inferred |
| 8 | 0x4c2f0c | (ram, 0x3257a0, 8)((const, 0x4d, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x4d, 2), (const, 0x447a0000, 4) | inferred |
| 9 | 0x4c2f18 | (ram, 0x3257a0, 8)((const, 0x4e, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x4e, 2), (const, 0x447a0000, 4) | inferred |
| 10 | 0x4c2f2c | (ram, 0x3257a0, 8)((const, 0x4f, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x4f, 2), (const, 0x447a0000, 4) | inferred |
| 11 | 0x4c2f2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2e90\n0x4c2f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2e90 | 0x4c2f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2e90\n0x4c2f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2e90 | 0x4c2f2f | 40 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaponSkillsCheat["WeaponSkillsCheat"]
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    WeaponSkillsCheat -->|"call"| SetStatValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2eac` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2eb8` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2ec4` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2ed0` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2edc` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2ee8` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2ef4` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2f00` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2f0c` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2f18` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2f2c` | No | Yes | SetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f248` | — | — | DATA | No | Yes |
| `0x8718a8` | — | — | INDIRECTION | No | Yes |
| `0x8b4098` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::WeaponSkillsCheat | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

