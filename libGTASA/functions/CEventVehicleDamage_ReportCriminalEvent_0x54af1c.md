# Function: `ReportCriminalEvent`

> **Qualified Name:** `CEventVehicleDamage::ReportCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54af1c` |
| **Signature** | `void ReportCriminalEvent(CEventVehicleDamage * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x54af1c` .. `0x54afaf` |

## Function Metadata

**Comment:**

Events.cpp:6827
DWARF DIE: 7be68a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportCriminalEvent(CEventVehicleDamage * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54af1c
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: void ReportCriminalEvent(CEventVehicleDamage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PoliceDontCareAboutCrimesAgainstPedType @ 0x31bb20 | CPedType
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RegisterCrime @ 0x320590 | CWanted
 * TYPE: CWanted * | CWanted
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6827
   DWARF DIE: 7be68a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportCriminalEvent(CEventVehicleDamage * this, CPed * pPed) */

void __thiscall CEventVehicleDamage::ReportCriminalEvent(CEventVehicleDamage *this,CPed *pPed)

{
  CSimpleTransform *Pos;
  bool bPoliceDontReallyCare;
  uint uVar1;
  CWanted *this_00;
  CMatrix *pCVar2;
  
  uVar1 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[8])();
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bPoliceDontCare@[???] */
  if ((((uVar1 & 1) != 0) && (this->m_pInflictor != (CEntity *)0x0)) &&
     (bPoliceDontReallyCare = CPedType::PoliceDontCareAboutCrimesAgainstPedType(pPed->m_nPedType),
     pPed->m_nPedType == 6)) {
    this_00 = FindPlayerWanted(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (this->m_pInflictor->super_CPlaceable).m_pMat;
    Pos = &(this->m_pInflictor->super_CPlaceable).m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      Pos = (CSimpleTransform *)&pCVar2->tx;
    }
    CWanted::RegisterCrime
              (this_00,CRIME_RECKLESS_DRIVING,&Pos->m_translate,(u_native)pPed,bPoliceDontReallyCare
              );
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54af30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 1 | `0x54af30` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54af30` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54af30` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54af38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x54af38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x54af3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x54af40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x54af40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x54af40` | **CBRANCH** | `` | `(ram, 0x54afa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54af44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x54af44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54af48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x54af48` | **CBRANCH** | `` | `(ram, 0x54afa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x54af4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x54af4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54af50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bb20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 17 | `0x54af54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x54af54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54af5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 20 | `0x54af60` | **CBRANCH** | `` | `(ram, 0x54afa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x54af68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x54af6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x54af6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54af7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x54af7c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54af7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54af80` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54af80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54af8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x54af90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x54af94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54af94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ac, 8), (unique, 0x100000b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x54af94` | **COPY** | `(unique, 0x100000ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x54af94` | **COPY** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000bc, 8)` | Direct copy/assignment of a value |
| 35 | `0x54af94` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x54af9c` | **CALL** | `` | `(ram, 0x320590, 8), (register, 0x4000, 8), (const, 0x8, 4), (unique, ...` | Direct function call |
| 37 | `0x54af9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x54af9c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x54af9c` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x54afac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 115 | 52 |
| uVar1 | (register, 0x4000, 4) | ? | — | 30 | 32 | 2 |
| bPoliceDontReallyCare | (register, 0x4000, 1) | ? | — | 44 | 115 | 71 |
| Pos | (unique, 0x3b500, 8) | ? | — | 150 | 314 | 164 |
| Pos | (unique, 0x100000ac, 8) | ? | — | 150 | 311 | 161 |
| Pos | (unique, 0x100000b4, 8) | ? | — | 150 | 312 | 162 |
| this | (register, 0x4000, 8) | ? | — | 296 | 300 | 4 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 80 | 305 | 225 |
| pPed | (register, 0x4008, 8) | ? | — | 298 | 315 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDamage * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Pos | (unique, 0x3b500, 8) | 0x54af94 | PTRSUB@0x54af9c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54af1c | — |
| block_1 | BlockNode | B1 | 0x54af44 | — |
| block_2 | BlockNode | B2 | 0x54af4c | — |
| block_3 | BlockNode | B3 | 0x54afa0 | — |
| block_4 | BlockNode | B4 | 0x54af64 | — |
| block_5 | BlockNode | B5 | 0x54af94 | — |
| block_6 | BlockNode | B6 | 0x54af94 | — |
| stmt_0 | StmtNode | load | 0x54af30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54af30 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54af30 | 2 |
| expr_5 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54af30 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x54af38 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54af38 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x54af3c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54af40 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54af40 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x54af40 | 9 |
| expr_19 | ExprNode | None (ram, 0x54afa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x54af44 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54af44 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54af48 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x54af48 | 13 |
| expr_27 | ExprNode | None (ram, 0x54afa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x54af4c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54af4c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_32 | StmtNode | call | 0x54af50 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31bb20, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x54af54 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54af54 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54af5c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x54af60 | 20 |
| expr_41 | ExprNode | None (ram, 0x54afa0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x54af68 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | load | 0x54af6c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54af6c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x54af7c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54af7c | 25 |
| expr_51 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54af7c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54af80 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54af80 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54af8c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54af90 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x54af94 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54af94 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54af94 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54af94 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54af94 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x54af9c | 36 |
| expr_73 | ExprNode | None (ram, 0x320590, 8), (register, 0x4000, 8), (const, 0x8, 4), (unique, 0x1... | — | — |
| stmt_74 | StmtNode | return | 0x54af9c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54af9c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x54af9c | 39 |
| expr_79 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | return | 0x54afac | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54af30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 1 | 0x54af30 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54af30 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54af30 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54af38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x54af38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 6 | 0x54af3c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x54af40 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x54af40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x54af40 | if ((unique, 0x30c00, 1)) goto (ram, 0x54afa0, 1) |  | (ram, 0x54afa0, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x54af44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x54af44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x54af48 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54af48 | if ((unique, 0x31600, 1)) goto (ram, 0x54afa0, 1) |  | (ram, 0x54afa0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x54af4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x54af4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 16 | 0x54af50 | (register, 0x4000, 1) = (ram, 0x31bb20, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31bb20, 8), (unique, 0x48f00, 4) | inferred |
| 17 | 0x54af54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x54af54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 19 | 0x54af5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 20 | 0x54af60 | if ((register, 0x108, 1)) goto (ram, 0x54afa0, 1) |  | (ram, 0x54afa0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x54af68 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x54af6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x54af6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x54af7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x54af7c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x54af7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x18, 8) | inferred |
| 27 | 0x54af80 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54af80 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 29 | 0x54af8c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 30 | 0x54af90 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54af94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x54af94 | (unique, 0x3b500, 8) = phi((unique, 0x100000ac, 8), (unique, 0x100000b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | inferred |
| 33 | 0x54af94 | (unique, 0x100000ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ac, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x54af94 | (unique, 0x100000b4, 8) = copy((unique, 0x100000bc, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000bc, 8) | inferred |
| 35 | 0x54af94 | (unique, 0x100000bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000bc, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x54af9c | (ram, 0x320590, 8)((register, 0x4000, 8), (const, 0x8, 4), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8), (register, 0x4000, 1)) |  | (ram, 0x320590, 8), (register, 0x4000, 8), (const, 0x8, 4), (unique... | inferred |
| 37 | 0x54af9c | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x54af9c | (unique, 0x100000c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 39 | 0x54af9c | (unique, 0x100000cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x54afac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x54af1c\n0x54af40"]
    BB1["Block 1\n0x54af44\n0x54af48"]
    BB2["Block 2\n0x54af4c\n0x54af60"]
    BB3["Block 3\n0x54afa0\n0x54afac"]
    BB4["Block 4\n0x54af64\n0x54af94"]
    BB5["Block 5\n0x54af94\n0x54af94"]
    BB6["Block 6\n0x54af94\n0x54af9c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54af1c | 0x54af40 | 0 | 2 |
| 1 | 0x54af44 | 0x54af48 | 1 | 2 |
| 2 | 0x54af4c | 0x54af60 | 1 | 2 |
| 3 | 0x54afa0 | 0x54afac | 3 | 0 |
| 4 | 0x54af64 | 0x54af94 | 1 | 2 |
| 5 | 0x54af94 | 0x54af94 | 1 | 1 |
| 6 | 0x54af94 | 0x54af9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54af1c\n0x54af43"]
    BB1["Block 1\n0x54af44\n0x54af4b"]
    BB2["Block 2\n0x54af4c\n0x54af63"]
    BB3["Block 3\n0x54af64\n0x54af9f"]
    BB4["Block 4\n0x54afa0\n0x54afaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54af1c | 0x54af43 | 10 |
| 1 | 0x54af44 | 0x54af4b | 2 |
| 2 | 0x54af4c | 0x54af63 | 6 |
| 3 | 0x54af64 | 0x54af9f | 15 |
| 4 | 0x54afa0 | 0x54afaf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamage * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bb20, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x320590, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCriminalEvent["ReportCriminalEvent"]
    None_callee[""]
    ReportCriminalEvent --->|"indirect"| None_callee
    PoliceDontCareAboutCrimesAgainstPedType_callee["PoliceDontCareAboutCrimesAgainstPedType"]
    ReportCriminalEvent -->|"call"| PoliceDontCareAboutCrimesAgainstPedType_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ReportCriminalEvent -->|"call"| FindPlayerWanted_callee
    RegisterCrime_callee["RegisterCrime"]
    ReportCriminalEvent -->|"call"| RegisterCrime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54af3c` | Yes | No |  |
| `PoliceDontCareAboutCrimesAgainstPedType` | `CPedType` | `0x31bb20` | `0x54af50` | No | Yes | PoliceDontCareAboutCrimesAgainstPedType |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x54af68` | No | Yes | FindPlayerWanted |
| `RegisterCrime` | `CWanted` | `0x320590` | `0x54af9c` | No | Yes | RegisterCrime |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874848` | — | — | INDIRECTION | No | Yes |
| `0x8c05d8` | — | — | DATA | No | Yes |
| `0x9343b0` | — | — | DATA | No | Yes |
| `0x93bde8` | — | — | DATA | No | Yes |
| `0x92e308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventVehicleDamage::ReportCriminalEvent | CEventVehicleDamage | WRITE | Yes | Yes |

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
