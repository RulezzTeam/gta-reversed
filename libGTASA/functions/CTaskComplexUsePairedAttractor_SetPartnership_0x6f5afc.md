# Function: `SetPartnership`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::SetPartnership`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5afc` |
| **Signature** | `void SetPartnership(CTaskComplexUsePairedAttractor * this, CPed * pPartnerPed, bool bIsLeader, CScriptedEffectPair * pCurrentEffectPair)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6f5afc` .. `0x6f5b3f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4215
DWARF DIE: edff10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPartnership(CTaskComplexUsePairedAttractor * this, CPed * pPartnerPed, bool bIsLeader, CScriptedEffectPair * pCurrentEffectPair)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5afc
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: void SetPartnership(CTaskComplexUsePairedAttractor * this, CPed * pPartnerPed, bool bIsLeader, CScriptedEffectPair * pCurrentEffectPair)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: CPed * | CPed
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4215
   DWARF DIE: edff10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPartnership(CTaskComplexUsePairedAttractor * this, CPed *
   pPartnerPed, bool bIsLeader, CScriptedEffectPair * pCurrentEffectPair) */

void __thiscall
CTaskComplexUsePairedAttractor::SetPartnership
          (CTaskComplexUsePairedAttractor *this,CPed *pPartnerPed,bool bIsLeader,
          CScriptedEffectPair *pCurrentEffectPair)

{
  this->m_pPartnerPed = pPartnerPed;
  CEntity::RegisterReference((CEntity *)pPartnerPed,(CEntity **)&this->m_pPartnerPed);
  this->m_bIsLeader = bIsLeader;
  this->m_pCurrentEffectPair = pCurrentEffectPair;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x6f5b10` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5b24` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000021, 8), (unique, 0x10000029, 8)` | Direct function call |
| 3 | `0x6f5b24` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x6f5b24` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 5 | `0x6f5b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 6 | `0x6f5b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f5b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 8 | `0x6f5b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f5b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 83 | 85 | 2 |
| pPartnerPed | (register, 0x4008, 8) | ? | — | 25 | 86 | 61 |
| pCurrentEffectPair | (register, 0x4018, 8) | ? | — | 37 | 37 | 0 |
| bIsLeader | (register, 0x4010, 1) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | 1 |
| pPartnerPed | CPed * | 1 |
| pCurrentEffectPair | CScriptedEffectPair * | 1 |
| bIsLeader | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5afc | — |
| stmt_0 | StmtNode | store | 0x6f5b10 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5b10 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6f5b24 | 2 |
| expr_5 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000021, 8), (unique, 0x10000029, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f5b24 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5b24 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f5b28 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5b28 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f5b2c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5b2c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6f5b3c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5b10 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 1 | 0x6f5b10 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f5b24 | (ram, 0x325aa0, 8)((unique, 0x10000021, 8), (unique, 0x10000029, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000021, 8), (unique, 0x10000029, 8) | inferred |
| 3 | 0x6f5b24 | (unique, 0x10000021, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x6f5b24 | (unique, 0x10000029, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000029, 8) | (register, 0x40a0, 8) | inferred |
| 5 | 0x6f5b28 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 6 | 0x6f5b28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x6f5b2c | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 8 | 0x6f5b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x6f5b3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5afc\n0x6f5b3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5afc | 0x6f5b3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5afc\n0x6f5b3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5afc | 0x6f5b3f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUsePairedAttractor * |
| parameter | pPartnerPed | CPed * |
| parameter | pCurrentEffectPair | CScriptedEffectPair * |
| parameter | bIsLeader | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPartnership["SetPartnership"]
    RegisterReference_callee["RegisterReference"]
    SetPartnership -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f5b24` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb98` | — | — | INDIRECTION | No | Yes |
| `0x8ee978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUsePairedAttractor::SetPartnership | CTaskComplexUsePairedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUsePairedAttractor`

```mermaid
classDiagram
    class CTaskComplexUsePairedAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pPedAttractor
        CPed * m_pPartnerPed
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentEffectPair
        CTaskComplexUsePairedAttractor()
        CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        SeekPartnership()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9351f8`
