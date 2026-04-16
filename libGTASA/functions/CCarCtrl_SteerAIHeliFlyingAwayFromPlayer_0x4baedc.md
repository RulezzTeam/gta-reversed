# Function: `SteerAIHeliFlyingAwayFromPlayer`

> **Qualified Name:** `CCarCtrl::SteerAIHeliFlyingAwayFromPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4baedc` |
| **Signature** | `void SteerAIHeliFlyingAwayFromPlayer(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4baedc` .. `0x4baf67` |

## Function Metadata

**Comment:**

carctrl.cpp:11511
DWARF DIE: 4ff5a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4baedc
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIHeliFlyingAwayFromPlayer(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIHeliInCertainDirection @ 0x4bde78 | CCarCtrl
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11511
   DWARF DIE: 4ff5a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIHeliFlyingAwayFromPlayer(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  CVector CVar5;
  CVector CVar6;
  
                    /* Unresolved local var: CHeli * pHeli@[???]
                       Unresolved local var: float FlightDirection@[???] */
  CVar5 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar4 = (pCVar1->m_translate).super_RwV3d.x;
  CVar6 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar4 = CGeneral::GetATanOfXY
                    (CVar5.super_RwV3d.x - fVar4,
                     CVar6.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y);
  FlyAIHeliInCertainDirection((CHeli *)pVeh,fVar4 + 3.1415927,1000.0,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4baef4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4baef4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4baef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4baef8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4baef8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4baef8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4baef8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4baef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000126, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4baefc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4baefc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4baefc` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4baefc` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4baefc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4baf04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4baf08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4baf0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4baf0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017e, 8), (unique, 0x10000186, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4baf0c` | **COPY** | `(unique, 0x1000017e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4baf0c` | **COPY** | `(unique, 0x10000186, 8)` | `(unique, 0x1000018e, 8)` | Direct copy/assignment of a value |
| 19 | `0x4baf0c` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4baf10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 21 | `0x4baf10` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4baf10` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4baf10` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4baf14` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x4baf18` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x4baf18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x4baf1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4baf1c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4baf1c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4baf1c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4baf1c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4baf1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4baf20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4baf24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4baf28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4baf28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000016e, 8), (unique, 0x10000176, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4baf28` | **COPY** | `(unique, 0x1000016e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x4baf28` | **COPY** | `(unique, 0x10000176, 8)` | `(unique, 0x10000196, 8)` | Direct copy/assignment of a value |
| 39 | `0x4baf28` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x4baf2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4baf2c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4baf2c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4baf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4baf30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x4baf38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 46 | `0x4baf58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 47 | `0x4baf64` | **CALL** | `` | `(ram, 0x4bde78, 8), (unique, 0x1000019e, 8), (register, 0x5000, 4), (...` | Direct function call |
| 48 | `0x4baf64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x4baf64` | **CAST** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 26 | 350 | 324 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 70 | 354 | 284 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 381 | 385 | 4 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 168 | 355 | 187 |
| pCVar2 | (unique, 0x1000016e, 8) | ? | — | 168 | 383 | 215 |
| pCVar2 | (unique, 0x10000176, 8) | ? | — | 168 | 384 | 216 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 169 | 351 | 182 |
| pCVar1 | (unique, 0x1000017e, 8) | ? | — | 169 | 385 | 216 |
| pCVar1 | (unique, 0x10000186, 8) | ? | — | 169 | 386 | 217 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 68 | 164 | 96 |
| pVeh | (register, 0x4000, 8) | ? | — | 346 | 389 | 43 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 24 | 161 | 137 |
| fVar4 | (register, 0x5000, 4) | ? | — | 107 | 135 | 28 |
| fVar4 | (register, 0x5020, 4) | ? | — | 57 | 62 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4baf28 | PTRSUB@0x4baf2c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4baf0c | PTRSUB@0x4baf10 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 33

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4baedc | — |
| block_1 | BlockNode | B1 | 0x4baf0c | — |
| block_2 | BlockNode | B2 | 0x4baf0c | — |
| block_3 | BlockNode | B3 | 0x4baf28 | — |
| block_4 | BlockNode | B4 | 0x4baf28 | — |
| stmt_0 | StmtNode | call | 0x4baef4 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4baef4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4baef8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4baef8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4baef8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4baef8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4baef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4baef8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000126, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4baefc | 8 |
| expr_17 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4baefc | 9 |
| expr_19 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4baefc | 10 |
| expr_21 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4baefc | 11 |
| expr_23 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4baefc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000136, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4baf04 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4baf08 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4baf0c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4baf0c | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017e, 8), (unique, 0x10000186, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4baf0c | 17 |
| expr_35 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4baf0c | 18 |
| expr_37 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4baf0c | 19 |
| expr_39 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4baf10 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4baf10 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4baf10 | 22 |
| expr_45 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4baf10 | 23 |
| expr_47 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4baf14 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4baf18 | 25 |
| expr_51 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4baf18 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4baf1c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4baf1c | 28 |
| expr_57 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4baf1c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4baf1c | 30 |
| expr_61 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4baf1c | 31 |
| expr_63 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4baf1c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4baf20 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4baf24 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4baf28 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4baf28 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4baf28 | 37 |
| expr_75 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4baf28 | 38 |
| expr_77 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000196, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4baf28 | 39 |
| expr_79 | ExprNode | (unique, 0x10000196, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4baf2c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4baf2c | 41 |
| expr_83 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4baf2c | 42 |
| expr_85 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4baf2c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4baf30 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4baf38 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x4baf58 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4baf64 | 47 |
| expr_95 | ExprNode | None (ram, 0x4bde78, 8), (unique, 0x1000019e, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_96 | StmtNode | return | 0x4baf64 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4baf64 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4baef4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4baef4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4baef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4baef8 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4baef8 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4baef8 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4baef8 | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4baef8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000126, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4baefc | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4baefc | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4baefc | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4baefc | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4baefc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4baf04 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x4baf08 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4baf0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4baf0c | (unique, 0x3b500, 8) = phi((unique, 0x1000017e, 8), (unique, 0x10000186, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017e, 8), (unique, 0x10000186, 8) | inferred |
| 17 | 0x4baf0c | (unique, 0x1000017e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017e, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4baf0c | (unique, 0x10000186, 8) = copy((unique, 0x1000018e, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000018e, 8) | inferred |
| 19 | 0x4baf0c | (unique, 0x1000018e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018e, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4baf10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 21 | 0x4baf10 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4baf10 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4baf10 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4baf14 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x4baf18 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x4baf18 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 27 | 0x4baf1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4baf1c | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4baf1c | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4baf1c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4baf1c | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4baf1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4baf20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4baf24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4baf28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4baf28 | (unique, 0x3b500, 8) = phi((unique, 0x1000016e, 8), (unique, 0x10000176, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | inferred |
| 37 | 0x4baf28 | (unique, 0x1000016e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016e, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4baf28 | (unique, 0x10000176, 8) = copy((unique, 0x10000196, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000196, 8) | inferred |
| 39 | 0x4baf28 | (unique, 0x10000196, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000196, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x4baf2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4baf2c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4baf2c | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4baf2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4baf30 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4baf38 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x4baf58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 47 | 0x4baf64 | (ram, 0x4bde78, 8)((unique, 0x1000019e, 8), (register, 0x5000, 4), (const, 0x447a0000, 4), (const, 0x0, 1)) |  | (ram, 0x4bde78, 8), (unique, 0x1000019e, 8), (register, 0x5000, 4),... | inferred |
| 48 | 0x4baf64 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x4baf64 | (unique, 0x1000019e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4baedc\n0x4baf0c"]
    BB1["Block 1\n0x4baf0c\n0x4baf0c"]
    BB2["Block 2\n0x4baf0c\n0x4baf28"]
    BB3["Block 3\n0x4baf28\n0x4baf28"]
    BB4["Block 4\n0x4baf28\n0x4baf64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4baedc | 0x4baf0c | 0 | 2 |
| 1 | 0x4baf0c | 0x4baf0c | 1 | 1 |
| 2 | 0x4baf0c | 0x4baf28 | 2 | 2 |
| 3 | 0x4baf28 | 0x4baf28 | 1 | 1 |
| 4 | 0x4baf28 | 0x4baf64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4baedc\n0x4baf67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4baedc | 0x4baf67 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x4bde78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIHeliFlyingAwayFromPlayer["SteerAIHeliFlyingAwayFromPlayer"]
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAIHeliFlyingAwayFromPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAIHeliFlyingAwayFromPlayer -->|"call"| FindPlayerCoors_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIHeliFlyingAwayFromPlayer -->|"call"| GetATanOfXY_callee
    FlyAIHeliInCertainDirection_callee["FlyAIHeliInCertainDirection"]
    SteerAIHeliFlyingAwayFromPlayer -->|"call"| FlyAIHeliInCertainDirection_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4baef4` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4baf18` | No | Yes | FindPlayerCoors |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4baf38` | No | Yes | GetATanOfXY |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` | `0x4baf64` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714f0` | — | — | INDIRECTION | No | Yes |
| `0x8b3218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarCtrl::SteerAIHeliFlyingAwayFromPlayer | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

