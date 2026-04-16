# Function: `AffectsPed`

> **Qualified Name:** `CEventVehicleDamage::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ae0c` |
| **Signature** | `bool AffectsPed(CEventVehicleDamage * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x54ae0c` .. `0x54ae83` |

## Function Metadata

**Comment:**

Events.cpp:6774
DWARF DIE: 7be5ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventVehicleDamage * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ae0c
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: bool AffectsPed(CEventVehicleDamage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6774
   DWARF DIE: 7be5ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventVehicleDamage * this, CPed * pPed) */

bool __thiscall CEventVehicleDamage::AffectsPed(CEventVehicleDamage *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = CPed::IsAlive(pPed);
  if ((((!bVar1) || (this->m_pInflictor == (CEntity *)0x0)) ||
      ((((pPed->m_nPedFlags).field_0x1 & 1) != 0 &&
       (((pPed->m_pMyVehicle != (CVehicle *)0x0 &&
         (bVar1 = CVehicle::IsPassenger(pPed->m_pMyVehicle,pPed), bVar1)) &&
        (pPed->m_pMyVehicle->pDriver != (CPed *)0x0)))))) || (this->m_pVehicle == (CVehicle *)0x0))
  {
    bVar1 = false;
  }
  else {
    bVar1 = pPed->m_pMyVehicle == this->m_pVehicle;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ae24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54ae28` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2 | `0x54ae28` | **CBRANCH** | `` | `(ram, 0x54ae74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x54ae2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x54ae2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54ae30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x54ae30` | **CBRANCH** | `` | `(ram, 0x54ae74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54ae34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x54ae34` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54ae34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54ae38` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x54ae38` | **CBRANCH** | `` | `(ram, 0x54ae5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x54ae38` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x54ae3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x54ae3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54ae40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x54ae40` | **CBRANCH** | `` | `(ram, 0x54ae5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x54ae48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x54ae4c` | **CBRANCH** | `` | `(ram, 0x54ae5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54ae50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x54ae50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54ae54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54ae54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54ae58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x54ae58` | **CBRANCH** | `` | `(ram, 0x54ae74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x54ae5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x54ae5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54ae60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x54ae60` | **CBRANCH** | `` | `(ram, 0x54ae74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x54ae64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x54ae64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54ae68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 32 | `0x54ae70` | **BRANCH** | `` | `(ram, 0x54ae78, 1)` | Unconditional jump to target address |
| 33 | `0x54ae74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x54ae78` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x54ae80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x54ae80` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 69 | 207 | 138 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 26 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 171 | 207 | 36 |
| bVar1 | (register, 0x4000, 1) | ? | — | 207 | 208 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 241 | 218 |
| this | (register, 0x4000, 8) | ? | — | 234 | 240 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventVehicleDamage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54ae78 | COPY@0x54ae80 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ae0c | — |
| block_1 | BlockNode | B1 | 0x54ae2c | — |
| block_2 | BlockNode | B2 | 0x54ae34 | — |
| block_3 | BlockNode | B3 | 0x54ae3c | — |
| block_4 | BlockNode | B4 | 0x54ae44 | — |
| block_5 | BlockNode | B5 | 0x54ae50 | — |
| block_6 | BlockNode | B6 | 0x54ae5c | — |
| block_7 | BlockNode | B7 | 0x54ae74 | — |
| block_8 | BlockNode | B8 | 0x54ae64 | — |
| block_9 | BlockNode | B9 | 0x54ae78 | — |
| stmt_0 | StmtNode | call | 0x54ae24 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ae28 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x54ae28 | 2 |
| expr_5 | ExprNode | None (ram, 0x54ae74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x54ae2c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ae2c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54ae30 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x54ae30 | 6 |
| expr_13 | ExprNode | None (ram, 0x54ae74, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x54ae34 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ae34 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54ae34 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002e, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54ae38 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x54ae38 | 11 |
| expr_23 | ExprNode | None (ram, 0x54ae5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x54ae38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x54ae3c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54ae3c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54ae40 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x54ae40 | 16 |
| expr_33 | ExprNode | None (ram, 0x54ae5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x54ae48 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | branch | 0x54ae4c | 18 |
| expr_37 | ExprNode | None (ram, 0x54ae5c, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x54ae50 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54ae50 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_42 | StmtNode | load | 0x54ae54 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54ae54 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54ae58 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x54ae58 | 24 |
| expr_49 | ExprNode | None (ram, 0x54ae74, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x54ae5c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54ae5c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54ae60 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x54ae60 | 28 |
| expr_57 | ExprNode | None (ram, 0x54ae74, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x54ae64 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54ae64 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54ae68 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x54ae70 | 32 |
| expr_65 | ExprNode | None (ram, 0x54ae78, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54ae74 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54ae78 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | return | 0x54ae80 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54ae80 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ae24 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54ae28 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 2 | 0x54ae28 | if ((unique, 0x30c00, 1)) goto (ram, 0x54ae74, 1) |  | (ram, 0x54ae74, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x54ae2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x54ae2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x54ae30 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54ae30 | if ((unique, 0x31600, 1)) goto (ram, 0x54ae74, 1) |  | (ram, 0x54ae74, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x54ae34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x54ae34 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 9 | 0x54ae34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002e, 8), (const, 0x1, 8) | inferred |
| 10 | 0x54ae38 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000022, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 11 | 0x54ae38 | if ((unique, 0x30c00, 1)) goto (ram, 0x54ae5c, 1) |  | (ram, 0x54ae5c, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x54ae38 | (unique, 0x10000022, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x54ae3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x54ae3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 15 | 0x54ae40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54ae40 | if ((unique, 0x31600, 1)) goto (ram, 0x54ae5c, 1) |  | (ram, 0x54ae5c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x54ae48 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x54ae4c | if ((register, 0x4000, 1)) goto (ram, 0x54ae5c, 1) |  | (ram, 0x54ae5c, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x54ae50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x54ae50 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 21 | 0x54ae54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54ae54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 23 | 0x54ae58 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x54ae58 | if ((unique, 0x31400, 1)) goto (ram, 0x54ae74, 1) |  | (ram, 0x54ae74, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x54ae5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x54ae5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x54ae60 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54ae60 | if ((unique, 0x31600, 1)) goto (ram, 0x54ae74, 1) |  | (ram, 0x54ae74, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x54ae64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x54ae64 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 31 | 0x54ae68 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x54ae70 | branch((ram, 0x54ae78, 1)) |  | (ram, 0x54ae78, 1) | inferred |
| 33 | 0x54ae74 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x54ae78 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x54ae80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x54ae80 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54ae0c\n0x54ae28"]
    BB1["Block 1\n0x54ae2c\n0x54ae30"]
    BB2["Block 2\n0x54ae34\n0x54ae38"]
    BB3["Block 3\n0x54ae3c\n0x54ae40"]
    BB4["Block 4\n0x54ae44\n0x54ae4c"]
    BB5["Block 5\n0x54ae50\n0x54ae58"]
    BB6["Block 6\n0x54ae5c\n0x54ae60"]
    BB7["Block 7\n0x54ae74\n0x54ae74"]
    BB8["Block 8\n0x54ae64\n0x54ae70"]
    BB9["Block 9\n0x54ae78\n0x54ae80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ae0c | 0x54ae28 | 0 | 2 |
| 1 | 0x54ae2c | 0x54ae30 | 1 | 2 |
| 2 | 0x54ae34 | 0x54ae38 | 1 | 2 |
| 3 | 0x54ae3c | 0x54ae40 | 1 | 2 |
| 4 | 0x54ae44 | 0x54ae4c | 1 | 2 |
| 5 | 0x54ae50 | 0x54ae58 | 1 | 2 |
| 6 | 0x54ae5c | 0x54ae60 | 4 | 2 |
| 7 | 0x54ae74 | 0x54ae74 | 4 | 1 |
| 8 | 0x54ae64 | 0x54ae70 | 1 | 1 |
| 9 | 0x54ae78 | 0x54ae80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54ae0c\n0x54ae2b"]
    BB1["Block 1\n0x54ae2c\n0x54ae33"]
    BB2["Block 2\n0x54ae34\n0x54ae3b"]
    BB3["Block 3\n0x54ae3c\n0x54ae43"]
    BB4["Block 4\n0x54ae44\n0x54ae4f"]
    BB5["Block 5\n0x54ae50\n0x54ae5b"]
    BB6["Block 6\n0x54ae5c\n0x54ae63"]
    BB7["Block 7\n0x54ae64\n0x54ae73"]
    BB8["Block 8\n0x54ae74\n0x54ae77"]
    BB9["Block 9\n0x54ae78\n0x54ae83"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ae0c | 0x54ae2b | 8 |
| 1 | 0x54ae2c | 0x54ae33 | 2 |
| 2 | 0x54ae34 | 0x54ae3b | 2 |
| 3 | 0x54ae3c | 0x54ae43 | 2 |
| 4 | 0x54ae44 | 0x54ae4f | 3 |
| 5 | 0x54ae50 | 0x54ae5b | 3 |
| 6 | 0x54ae5c | 0x54ae63 | 2 |
| 7 | 0x54ae64 | 0x54ae73 | 4 |
| 8 | 0x54ae74 | 0x54ae77 | 1 |
| 9 | 0x54ae78 | 0x54ae83 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventVehicleDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x330a20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsPassenger_callee["IsPassenger"]
    AffectsPed -->|"call"| IsPassenger_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x54ae24` | No | Yes | IsAlive |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x54ae48` | No | Yes | IsPassenger |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874830` | — | — | INDIRECTION | No | Yes |
| `0x8c0580` | — | — | DATA | No | Yes |
| `0x934398` | — | — | DATA | No | Yes |
| `0x93bdd0` | — | — | DATA | No | Yes |
| `0x92e2f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleDamage::AffectsPed | CEventVehicleDamage | WRITE | Yes | Yes |

## Class Context: `CEventVehicleDamage`

```mermaid
classDiagram
    class CEventVehicleDamage {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEntity * m_pInflictor
        eWeaponType m_eWeaponUsed
        CEventVehicleDamage()
        ~CEventVehicleDamage()
        CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e2b0`
