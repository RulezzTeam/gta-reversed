# Function: `ClearPartnership`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::ClearPartnership`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5b40` |
| **Signature** | `void ClearPartnership(CTaskComplexUsePairedAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6f5b40` .. `0x6f5b7b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4225
DWARF DIE: edff4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearPartnership(CTaskComplexUsePairedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5b40
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: void ClearPartnership(CTaskComplexUsePairedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: CPed * * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4225
   DWARF DIE: edff4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearPartnership(CTaskComplexUsePairedAttractor * this) */

void __thiscall
CTaskComplexUsePairedAttractor::ClearPartnership(CTaskComplexUsePairedAttractor *this)

{
  CPed **ppAddress;
  
  ppAddress = &this->m_pPartnerPed;
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    *ppAddress = (CPed *)0x0;
  }
  this->m_bIsLeader = false;
  this->m_pCurrentEffectPair = (CScriptedEffectPair *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5b54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x6f5b54` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5b58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f5b58` | **CBRANCH** | `` | `(ram, 0x6f5b68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f5b60` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 5 | `0x6f5b60` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6f5b60` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 7 | `0x6f5b64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6f5b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x6f5b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f5b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x6f5b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f5b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 82 | 84 | 2 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 22 | 86 | 64 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5b40 | — |
| block_1 | BlockNode | B1 | 0x6f5b5c | — |
| block_2 | BlockNode | B2 | 0x6f5b68 | — |
| stmt_0 | StmtNode | load | 0x6f5b54 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5b54 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5b58 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f5b58 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f5b68, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f5b60 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5b60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5b60 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f5b64 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f5b68 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f5b68 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6f5b6c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f5b6c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6f5b78 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5b54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x6f5b54 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f5b58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f5b58 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5b68, 1) |  | (ram, 0x6f5b68, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f5b60 | (ram, 0x32e120, 8)((unique, 0x10000022, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | inferred |
| 5 | 0x6f5b60 | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6f5b60 | (unique, 0x1000002a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000002a, 8) | (register, 0x40a0, 8) | inferred |
| 7 | 0x6f5b64 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 8 | 0x6f5b68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x6f5b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6f5b6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x6f5b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6f5b78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5b40\n0x6f5b58"]
    BB1["Block 1\n0x6f5b5c\n0x6f5b64"]
    BB2["Block 2\n0x6f5b68\n0x6f5b78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5b40 | 0x6f5b58 | 0 | 2 |
| 1 | 0x6f5b5c | 0x6f5b64 | 1 | 1 |
| 2 | 0x6f5b68 | 0x6f5b78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5b40\n0x6f5b5b"]
    BB1["Block 1\n0x6f5b5c\n0x6f5b67"]
    BB2["Block 2\n0x6f5b68\n0x6f5b7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5b40 | 0x6f5b5b | 7 |
| 1 | 0x6f5b5c | 0x6f5b67 | 3 |
| 2 | 0x6f5b68 | 0x6f5b7b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUsePairedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPartnership["ClearPartnership"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearPartnership -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f5b60` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fba0` | — | — | INDIRECTION | No | Yes |
| `0x8ee998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUsePairedAttractor::ClearPartnership | CTaskComplexUsePairedAttractor | WRITE | Yes | Yes |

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
