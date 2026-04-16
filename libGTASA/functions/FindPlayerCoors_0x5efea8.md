# Function: `FindPlayerCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5efea8` |
| **Signature** | `CVector FindPlayerCoors(Int32 Player)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x5efea8` .. `0x5eff17` |

## Function Metadata

**Comment:**

player.cpp:1465
DWARF DIE: a4d11b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5efea8
 * Signature: CVector FindPlayerCoors(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1465
   DWARF DIE: a4d11b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector FindPlayerCoors(Int32 Player)

{
  uint uVar1;
  RwV3d *pRVar2;
  CPlayerPed *pCVar3;
  CPlayerPed *pCVar4;
  CMatrix *pCVar5;
  
  uVar1 = (uint)CWorld::PlayerInFocus;
  if (-1 < Player) {
    uVar1 = Player;
  }
  pCVar3 = CWorld::Players[(int)uVar1].pPed;
  if (pCVar3 == (CPlayerPed *)0x0) {
    return (RwV3d)ZEXT812(0);
  }
  if ((((pCVar3->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
     (pCVar4 = (CPlayerPed *)(pCVar3->super_CPed).m_pMyVehicle, pCVar4 != (CPlayerPed *)0x0)) {
    pCVar3 = pCVar4;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pRVar2 = (RwV3d *)&(pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
  ;
  if (pCVar5 != (CMatrix *)0x0) {
    pRVar2 = (RwV3d *)&pCVar5->tx;
  }
  return (CVector)*pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5efeb0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x5efebc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5efebc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000014b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5efebc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5efebc` | **COPY** | `(unique, 0x10000147, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 5 | `0x5efebc` | **COPY** | `(unique, 0x1000014b, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x5efec0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10000177, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5efec0` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 8 | `0x5efecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 9 | `0x5efecc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5efecc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000056, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5efecc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5efed0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x5efed0` | **CBRANCH** | `` | `(ram, 0x5eff08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5efed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5efed4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5efed4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000006f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5efed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5efed8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000044, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x5efed8` | **CBRANCH** | `` | `(ram, 0x5efee8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5efed8` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x5efed8` | **COPY** | `(unique, 0x1000015f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 22 | `0x5efedc` | **LOAD** | `(unique, 0x1000017b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5efedc` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5efedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5efedc` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 26 | `0x5efee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5efee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5efee4` | **COPY** | `(unique, 0x10000167, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 29 | `0x5efee4` | **COPY** | `(unique, 0x1000016f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 30 | `0x5efee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5efee8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000015f, 8), (unique, 0x10000167, 8), (unique, 0x1000016f...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5efee8` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5efee8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5efee8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5efee8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5efee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5efeec` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5efeec` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5efeec` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5efeec` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5efeec` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5efeec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 43 | `0x5efef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5efef4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x5efef8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5efef8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014f, 8), (unique, 0x10000157, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5efef8` | **COPY** | `(unique, 0x1000014f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x5efef8` | **COPY** | `(unique, 0x10000157, 8)` | `(unique, 0x1000018b, 8)` | Direct copy/assignment of a value |
| 49 | `0x5efef8` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x5eff00` | **LOAD** | `(unique, 0x10000045, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 51 | `0x5eff04` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000193, 12)` | Return from current function |
| 52 | `0x5eff04` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000045, 12)` | Direct copy/assignment of a value |
| 53 | `0x5eff04` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 54 | `0x5eff04` | **CAST** | `(unique, 0x10000193, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 55 | `0x5eff14` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 12)` | Return from current function |
| 56 | `0x5eff14` | **INT_ZEXT** | `(unique, 0x1000019f, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 57 | `0x5eff14` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 58 | `0x5eff14` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x1000019f, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4048, 8) | ? | — | 60 | 196 | 136 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 145 | 222 | 77 |
| uVar1 | (unique, 0x10000147, 4) | ? | — | 145 | 215 | 70 |
| uVar1 | (unique, 0x1000014b, 4) | ? | — | 145 | 216 | 71 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 146 | 176 | 30 |
| pRVar2 | (unique, 0x1000014f, 8) | ? | — | 146 | 217 | 71 |
| pRVar2 | (unique, 0x10000157, 8) | ? | — | 146 | 218 | 72 |
| pCVar3 | (unique, 0x1000015f, 8) | ? | — | 164 | 219 | 55 |
| pCVar3 | (unique, 0x10000167, 8) | ? | — | 164 | 220 | 56 |
| pCVar3 | (unique, 0x1000016f, 8) | ? | — | 164 | 221 | 57 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 164 | 194 | 30 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 32 | 220 | 188 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 50 | 223 | 173 |
| Player | (register, 0x4000, 4) | ? | — | 7 | 216 | 209 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x5efebc | CAST@0x5efec0 |
| pRVar2 | (unique, 0x3b500, 8) | 0x5efef8 | LOAD@0x5eff00 |
| pCVar3 | (register, 0x4040, 8) | 0x5efee8 | PTRSUB@0x5efee8, PTRSUB@0x5efeec |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5efea8 | — |
| block_1 | BlockNode | B1 | 0x5efebc | — |
| block_2 | BlockNode | B2 | 0x5efebc | — |
| block_3 | BlockNode | B3 | 0x5efed4 | — |
| block_4 | BlockNode | B4 | 0x5efedc | — |
| block_5 | BlockNode | B5 | 0x5efee4 | — |
| block_6 | BlockNode | B6 | 0x5efee8 | — |
| block_7 | BlockNode | B7 | 0x5efef8 | — |
| block_8 | BlockNode | B8 | 0x5efef8 | — |
| block_9 | BlockNode | B9 | 0x5eff08 | — |
| stmt_0 | StmtNode | assignment | 0x5efeb0 | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5efebc | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5efebc | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000147, 4), (unique, 0x1000014b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5efebc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5efebc | 4 |
| expr_9 | ExprNode | (unique, 0x10000147, 4) (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5efebc | 5 |
| expr_11 | ExprNode | (unique, 0x1000014b, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5efec0 | 6 |
| expr_13 | ExprNode | (unique, 0x70200, 8) (unique, 0x10000177, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5efec0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000177, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5efecc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5efecc | 9 |
| expr_19 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5efecc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000056, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x5efecc | 11 |
| expr_23 | ExprNode | (unique, 0x10000067, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5efed0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5efed0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5eff08, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5efed4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5efed4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5efed4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000006f, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5efed4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5efed8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000044, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5efed8 | 19 |
| expr_39 | ExprNode | None (ram, 0x5efee8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5efed8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5efed8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5efedc | 22 |
| expr_45 | ExprNode | (unique, 0x1000017b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5efedc | 23 |
| expr_47 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5efedc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x708, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5efedc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5efee0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5efee4 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5efee4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000167, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5efee4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5efee8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5efee8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x1000015f, 8), (unique, 0x10000167, 8), (uniq... | — | — |
| stmt_64 | StmtNode | assignment | 0x5efee8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5efee8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5efee8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5efee8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5efee8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5efeec | 37 |
| expr_75 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5efeec | 38 |
| expr_77 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5efeec | 39 |
| expr_79 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5efeec | 40 |
| expr_81 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5efeec | 41 |
| expr_83 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5efeec | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000183, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5efef0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5efef4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5efef8 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5efef8 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014f, 8), (unique, 0x10000157, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5efef8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5efef8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5efef8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5eff00 | 50 |
| expr_101 | ExprNode | (unique, 0x10000045, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_102 | StmtNode | return | 0x5eff04 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (unique, 0x10000193, 12) | — | — |
| stmt_104 | StmtNode | assignment | 0x5eff04 | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000045, 12) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eff04 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5eff04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000193, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_110 | StmtNode | return | 0x5eff14 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eff14 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019f, 12) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5eff14 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5eff14 | 58 |
| expr_117 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x1000019f, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5efeb0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5efebc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 2 | 0x5efebc | (unique, 0x3b200, 4) = phi((unique, 0x10000147, 4), (unique, 0x1000014b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000147, 4), (unique, 0x1000014b, 4) | inferred |
| 3 | 0x5efebc | (register, 0x4040, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 4) | (ram, 0xcdcae8, 1) | inferred |
| 4 | 0x5efebc | (unique, 0x10000147, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000147, 4) | (register, 0x4040, 4) | inferred |
| 5 | 0x5efebc | (unique, 0x1000014b, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000014b, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x5efec0 | (unique, 0x70200, 8) = int_sext((unique, 0x10000177, 4)) | (unique, 0x70200, 8) | (unique, 0x10000177, 4) | inferred |
| 7 | 0x5efec0 | (unique, 0x10000177, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000177, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x5efecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 9 | 0x5efecc | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x5efecc | (unique, 0xe300, 8) = ptradd((unique, 0x10000056, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000056, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 11 | 0x5efecc | (unique, 0x10000067, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5efed0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5efed0 | if ((unique, 0x31600, 1)) goto (ram, 0x5eff08, 1) |  | (ram, 0x5eff08, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x5efed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5efed4 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5efed4 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x584, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000006f, 8), (const, 0x584, 8) | inferred |
| 17 | 0x5efed4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5efed8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000044, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000044, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5efed8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5efee8, 1) |  | (ram, 0x5efee8, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5efed8 | (unique, 0x10000044, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000044, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x5efed8 | (unique, 0x1000015f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000015f, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x5efedc | (unique, 0x1000017b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5efedc | (unique, 0x1000007f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5efedc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x708, 8) | inferred |
| 25 | 0x5efedc | (register, 0x4048, 8) = cast((unique, 0x1000017b, 8)) | (register, 0x4048, 8) | (unique, 0x1000017b, 8) | inferred |
| 26 | 0x5efee0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5efee4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5efee4 | (unique, 0x10000167, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000167, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x5efee4 | (unique, 0x1000016f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000016f, 8) | (register, 0x4048, 8) | inferred |
| 30 | 0x5efee8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5efee8 | (register, 0x4040, 8) = phi((unique, 0x1000015f, 8), (unique, 0x10000167, 8), (unique, 0x1000016f, 8)) | (register, 0x4040, 8) | (unique, 0x1000015f, 8), (unique, 0x10000167, 8), (unique, 0x100001... | inferred |
| 32 | 0x5efee8 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5efee8 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5efee8 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5efee8 | (unique, 0x10000117, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5efee8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x18, 8) | inferred |
| 37 | 0x5efeec | (unique, 0x1000009f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5efeec | (unique, 0x100000df, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5efeec | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5efeec | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5efeec | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5efeec | (unique, 0x23700, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x23700, 8) | (unique, 0x10000183, 8) | inferred |
| 43 | 0x5efef0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 44 | 0x5efef4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5efef8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x5efef8 | (unique, 0x3b500, 8) = phi((unique, 0x1000014f, 8), (unique, 0x10000157, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014f, 8), (unique, 0x10000157, 8) | inferred |
| 47 | 0x5efef8 | (unique, 0x1000014f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014f, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x5efef8 | (unique, 0x10000157, 8) = copy((unique, 0x1000018b, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000018b, 8) | inferred |
| 49 | 0x5efef8 | (unique, 0x1000018b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018b, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x5eff00 | (unique, 0x10000045, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000045, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 51 | 0x5eff04 | return (unique, 0x10000193, 12) |  | (const, 0x0, 8), (unique, 0x10000193, 12) | inferred |
| 52 | 0x5eff04 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000045, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000045, 12) | inferred |
| 53 | 0x5eff04 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 54 | 0x5eff04 | (unique, 0x10000193, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000193, 12) | (VARIABLE, 0x0, 12) | inferred |
| 55 | 0x5eff14 | return (VARIABLE, 0x0, 12) |  | (const, 0x0, 8), (VARIABLE, 0x0, 12) | inferred |
| 56 | 0x5eff14 | (unique, 0x1000019f, 12) = int_zext((const, 0x0, 8)) | (unique, 0x1000019f, 12) | (const, 0x0, 8) | inferred |
| 57 | 0x5eff14 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 58 | 0x5eff14 | (VARIABLE, 0x0, 12) = cast((unique, 0x1000019f, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x1000019f, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5efea8\n0x5efebc"]
    BB1["Block 1\n0x5efebc\n0x5efebc"]
    BB2["Block 2\n0x5efebc\n0x5efed0"]
    BB3["Block 3\n0x5efed4\n0x5efed8"]
    BB4["Block 4\n0x5efedc\n0x5efee4"]
    BB5["Block 5\n0x5efee4\n0x5efee4"]
    BB6["Block 6\n0x5efee8\n0x5efef8"]
    BB7["Block 7\n0x5efef8\n0x5efef8"]
    BB8["Block 8\n0x5efef8\n0x5eff04"]
    BB9["Block 9\n0x5eff08\n0x5eff14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5efea8 | 0x5efebc | 0 | 2 |
| 1 | 0x5efebc | 0x5efebc | 1 | 1 |
| 2 | 0x5efebc | 0x5efed0 | 2 | 2 |
| 3 | 0x5efed4 | 0x5efed8 | 1 | 2 |
| 4 | 0x5efedc | 0x5efee4 | 1 | 2 |
| 5 | 0x5efee4 | 0x5efee4 | 1 | 1 |
| 6 | 0x5efee8 | 0x5efef8 | 3 | 2 |
| 7 | 0x5efef8 | 0x5efef8 | 1 | 1 |
| 8 | 0x5efef8 | 0x5eff04 | 2 | 0 |
| 9 | 0x5eff08 | 0x5eff14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5efea8\n0x5efed3"]
    BB1["Block 1\n0x5efed4\n0x5efedb"]
    BB2["Block 2\n0x5efedc\n0x5efee7"]
    BB3["Block 3\n0x5efee8\n0x5eff07"]
    BB4["Block 4\n0x5eff08\n0x5eff17"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5efea8 | 0x5efed3 | 11 |
| 1 | 0x5efed4 | 0x5efedb | 2 |
| 2 | 0x5efedc | 0x5efee7 | 3 |
| 3 | 0x5efee8 | 0x5eff07 | 8 |
| 4 | 0x5eff08 | 0x5eff17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000193 |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 12) |

## Call Graph

```mermaid
flowchart LR
    FindPlayerCoors["FindPlayerCoors"]
    FindPlayerCoors_caller["FindPlayerCoors"]
    FindPlayerCoors_caller --> FindPlayerCoors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940678` | — | — | DATA | No | Yes |
| `0x31eb9c` | FindPlayerCoors | — | COMPUTED_CALL | Yes | Yes |
| `0x8790c0` | — | — | INDIRECTION | No | Yes |
| `0x8d2658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FindPlayerCoors | — | DATA | Yes | Yes |
