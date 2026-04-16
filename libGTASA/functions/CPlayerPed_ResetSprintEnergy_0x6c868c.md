# Function: `ResetSprintEnergy`

> **Qualified Name:** `CPlayerPed::ResetSprintEnergy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c868c` |
| **Signature** | `void ResetSprintEnergy(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6c868c` .. `0x6c86b7` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5431
DWARF DIE: e1eca6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetSprintEnergy(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c868c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ResetSprintEnergy(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5431
   DWARF DIE: e1eca6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetSprintEnergy(CPlayerPed * this) */

void __thiscall CPlayerPed::ResetSprintEnergy(CPlayerPed *this)

{
  float fVar1;
  
  fVar1 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_SPRINT_ENERGY);
  ((this->super_CPed).m_pPlayerData)->m_fSprintEnergy = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c86a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 1 | `0x6c86a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6c86a4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c86a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c86a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x6c86a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c86b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 21 | 25 | 4 |
| this | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c868c | — |
| stmt_0 | StmtNode | call | 0x6c86a0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6c86a4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c86a4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c86a4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x540, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6c86a8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c86a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6c86b4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c86a0 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x7, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x7, 4) | inferred |
| 1 | 0x6c86a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6c86a4 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c86a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x540, 8) | inferred |
| 4 | 0x6c86a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 5 | 0x6c86a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 6 | 0x6c86b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c868c\n0x6c86b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c868c | 0x6c86b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c868c\n0x6c86b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c868c | 0x6c86b7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSprintEnergy["ResetSprintEnergy"]
    ResetSprintEnergy_caller["ResetSprintEnergy"]
    ResetSprintEnergy_caller --> ResetSprintEnergy
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ResetSprintEnergy -->|"call"| GetFatAndMuscleModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetSprintEnergy` | `CPlayerPed` | `0x326750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6c86a0` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944458` | — | — | DATA | No | Yes |
| `0x32675c` | CPlayerPed::ResetSprintEnergy | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e1f0` | — | — | INDIRECTION | No | Yes |
| `0x8e7fc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::ResetSprintEnergy | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
