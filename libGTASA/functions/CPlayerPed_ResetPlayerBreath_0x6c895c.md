# Function: `ResetPlayerBreath`

> **Qualified Name:** `CPlayerPed::ResetPlayerBreath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c895c` |
| **Signature** | `void ResetPlayerBreath(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6c895c` .. `0x6c899b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5571
DWARF DIE: e1eeed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetPlayerBreath(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c895c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ResetPlayerBreath(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5571
   DWARF DIE: e1eeed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetPlayerBreath(CPlayerPed * this) */

void __thiscall CPlayerPed::ResetPlayerBreath(CPlayerPed *this)

{
  CPlayerPedData *pCVar1;
  float fVar2;
  
  fVar2 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BREATH_UNDERWATER);
  ((this->super_CPed).m_pPlayerData)->m_fBreath = fVar2;
  pCVar1 = (this->super_CPed).m_pPlayerData;
  *(ushort *)&pCVar1->field_0x48 = *(ushort *)&pCVar1->field_0x48 & 0xff7f;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c8970` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 1 | `0x6c8974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6c8974` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c8974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c897c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x6c897c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c8980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6c8980` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c8980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c8984` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 10 | `0x6c8984` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c8984` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 12 | `0x6c8988` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 13 | `0x6c898c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 14 | `0x6c898c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c898c` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x6c8998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 74 | 77 | 3 |
| fVar2 | (register, 0x5000, 4) | ? | — | 19 | 24 | 5 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 26 | 80 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c895c | — |
| stmt_0 | StmtNode | call | 0x6c8970 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6c8974 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c8974 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c8974 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x540, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6c897c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c897c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6c8980 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c8980 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c8980 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x540, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6c8984 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c8984 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c8984 | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c8988 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xff7f, 2) | — | — |
| stmt_26 | StmtNode | store | 0x6c898c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x24900, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c898c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c898c | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6c8998 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c8970 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x8, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x8, 4) | inferred |
| 1 | 0x6c8974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6c8974 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c8974 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x540, 8) | inferred |
| 4 | 0x6c897c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 5 | 0x6c897c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 6 | 0x6c8980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6c8980 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c8980 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x540, 8) | inferred |
| 9 | 0x6c8984 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 10 | 0x6c8984 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 11 | 0x6c8984 | (unique, 0x10000051, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000051, 8) | (unique, 0xbe00, 8) | inferred |
| 12 | 0x6c8988 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 13 | 0x6c898c | *((unique, 0x10000059, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x24900, 2) | exact |
| 14 | 0x6c898c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 15 | 0x6c898c | (unique, 0x10000059, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000059, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x6c8998 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c895c\n0x6c8998"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c895c | 0x6c8998 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c895c\n0x6c899b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c895c | 0x6c899b | 16 |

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
| global_write | addr: (unique, 0x10000059, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetPlayerBreath["ResetPlayerBreath"]
    ResetPlayerBreath_caller["ResetPlayerBreath"]
    ResetPlayerBreath_caller --> ResetPlayerBreath
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ResetPlayerBreath -->|"call"| GetFatAndMuscleModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetPlayerBreath` | `CPlayerPed` | `0x31a5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6c8970` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3a0` | — | — | DATA | No | Yes |
| `0x31a5ec` | CPlayerPed::ResetPlayerBreath | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e200` | — | — | INDIRECTION | No | Yes |
| `0x8e8018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::ResetPlayerBreath | CPlayerPed | WRITE | Yes | Yes |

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
