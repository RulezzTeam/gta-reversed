# Function: `DropJetPack`

> **Qualified Name:** `CTaskSimpleJetPack::DropJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74bc74` |
| **Signature** | `void DropJetPack(CTaskSimpleJetPack * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x74bc74` .. `0x74bd1b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3941
DWARF DIE: 1003a62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DropJetPack(CTaskSimpleJetPack * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74bc74
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void DropJetPack(CTaskSimpleJetPack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatePickupCoorsCloseToCoors @ 0x31f070 | CPickups
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3941
   DWARF DIE: 1003a62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DropJetPack(CTaskSimpleJetPack * this, CPed * pPed) */

void __thiscall CTaskSimpleJetPack::DropJetPack(CTaskSimpleJetPack *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  RwV3d local_30;
  
  if (this->m_bIsFinished == '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecPickUpPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar2->tx;
    }
    CPickups::CreatePickupCoorsCloseToCoors
              ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
               (pCVar1->m_translate).super_RwV3d.z,&local_30.x,(float *)((ulong)&local_30 | 4),
               &local_30.z);
    CPickups::GenerateNewOne((CVector)local_30,0x172,'\x05',0,0,true,(char *)0x0);
  }
  (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
  this->m_nThrustStop = '\0';
  this->m_nThrustFwd = '\0';
  this->m_fThrustStrafe = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74bc74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x74bc74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74bc88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x74bc88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74bc90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x74bc90` | **CBRANCH** | `` | `(ram, 0x74bce8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74bc94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x74bc94` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74bc94` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74bc94` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74bc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74bc98` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74bc98` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74bc98` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74bc98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74bca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74bca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x74bca8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x74bca8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a1, 8), (unique, 0x100001a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x74bca8` | **COPY** | `(unique, 0x100001a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x74bca8` | **COPY** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001b1, 8)` | Direct copy/assignment of a value |
| 21 | `0x74bca8` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x74bcac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 23 | `0x74bcac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x74bcac` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74bcac` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74bcac` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74bcac` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74bcac` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74bcac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74bcb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x74bcb0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74bcb0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74bcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74bcb8` | **INT_OR** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Bitwise OR |
| 35 | `0x74bcb8` | **CAST** | `(unique, 0x100001b9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 36 | `0x74bcb8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 37 | `0x74bcbc` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74bcbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74bcc0` | **CALL** | `` | `(ram, 0x31f070, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 40 | `0x74bcc0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 12)` | `(stack, 0xffffffffffffffd0, 12), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x74bcc0` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x74bce4` | **CALL** | `` | `(ram, 0x32e390, 8), (unique, 0x100001d1, 12), (const, 0x172, 4), (con...` | Direct function call |
| 43 | `0x74bce4` | **CAST** | `(unique, 0x100001d1, 12)` | `(stack, 0xffffffffffffffd0, 12)` | Type cast without changing bit representation |
| 44 | `0x74bce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 45 | `0x74bce8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74bce8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74bce8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74bcf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x74bcf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x74bd00` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 51 | `0x74bd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x74bd04` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74bd04` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74bd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x74bd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x74bd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74bd18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 28 | 362 | 334 |
| pPed | (register, 0x4008, 8) | ? | — | 125 | 360 | 235 |
| this | (register, 0x4000, 8) | ? | — | 125 | 396 | 271 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 176 | 366 | 190 |
| pCVar1 | (unique, 0x100001a1, 8) | ? | — | 176 | 398 | 222 |
| pCVar1 | (unique, 0x100001a9, 8) | ? | — | 176 | 399 | 223 |
| local_30 | (stack, 0xffffffffffffffd0, 12) | ? | — | 331 | 331 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 12) | ? | — | 331 | 404 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleJetPack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x74bca8 | PTRSUB@0x74bcac, PTRSUB@0x74bcac, PTRSUB@0x74bcb0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74bc74 | — |
| block_1 | BlockNode | B1 | 0x74bc94 | — |
| block_2 | BlockNode | B2 | 0x74bca8 | — |
| block_3 | BlockNode | B3 | 0x74bca8 | — |
| block_4 | BlockNode | B4 | 0x74bce8 | — |
| stmt_0 | StmtNode | assignment | 0x74bc74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74bc74 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74bc88 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74bc88 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74bc90 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x74bc90 | 5 |
| expr_11 | ExprNode | None (ram, 0x74bce8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x74bc94 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74bc94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74bc94 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74bc94 | 9 |
| expr_19 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74bc94 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74bc98 | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74bc98 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74bc98 | 13 |
| expr_27 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74bc98 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74bca0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74bca4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x74bca8 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74bca8 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a1, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74bca8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74bca8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74bca8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x74bcac | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_46 | StmtNode | load | 0x74bcac | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74bcac | 24 |
| expr_49 | ExprNode | (unique, 0x10000091, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74bcac | 25 |
| expr_51 | ExprNode | (unique, 0x10000099, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74bcac | 26 |
| expr_53 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74bcac | 27 |
| expr_55 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74bcac | 28 |
| expr_57 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74bcac | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x74bcb0 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74bcb0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74bcb0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74bcb0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74bcb8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74bcb8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b9, 8) (register, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74bcb8 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74bcbc | 37 |
| expr_75 | ExprNode | (unique, 0x100000b9, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74bcbc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x74bcc0 | 39 |
| expr_79 | ExprNode | None (ram, 0x31f070, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_80 | StmtNode | assignment | 0x74bcc0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 12) (stack, 0xffffffffffffffd0, 12), (const, 0x56... | — | — |
| stmt_82 | StmtNode | assignment | 0x74bcc0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c9, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x74bce4 | 42 |
| expr_85 | ExprNode | None (ram, 0x32e390, 8), (unique, 0x100001d1, 12), (const, 0x172, 4), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x74bce4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d1, 12) (stack, 0xffffffffffffffd0, 12) | — | — |
| stmt_88 | StmtNode | load | 0x74bce8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74bce8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74bce8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74bce8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74bcf8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74bcf8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x74bd00 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_102 | StmtNode | store | 0x74bd04 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x74bd04 | 52 |
| expr_105 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74bd04 | 53 |
| expr_107 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_108 | StmtNode | store | 0x74bd04 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x74bd08 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x74bd08 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | return | 0x74bd18 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74bc74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x74bc74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x74bc88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x74bc88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x74bc90 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x74bc90 | if ((unique, 0x31300, 1)) goto (ram, 0x74bce8, 1) |  | (ram, 0x74bce8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x74bc94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x74bc94 | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74bc94 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74bc94 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74bc94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x18, 8) | inferred |
| 11 | 0x74bc98 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74bc98 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74bc98 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74bc98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 15 | 0x74bca0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x74bca4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74bca8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x74bca8 | (unique, 0x3b500, 8) = phi((unique, 0x100001a1, 8), (unique, 0x100001a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a1, 8), (unique, 0x100001a9, 8) | inferred |
| 19 | 0x74bca8 | (unique, 0x100001a1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a1, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x74bca8 | (unique, 0x100001a9, 8) = copy((unique, 0x100001b1, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001b1, 8) | inferred |
| 21 | 0x74bca8 | (unique, 0x100001b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b1, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x74bcac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 23 | 0x74bcac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x74bcac | (unique, 0x10000091, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74bcac | (unique, 0x10000099, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74bcac | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74bcac | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 28 | 0x74bcac | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 29 | 0x74bcac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 30 | 0x74bcb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x74bcb0 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74bcb0 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74bcb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 34 | 0x74bcb8 | (unique, 0x100001c1, 8) = int_or((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 35 | 0x74bcb8 | (unique, 0x100001b9, 8) = cast((register, 0x8, 8)) | (unique, 0x100001b9, 8) | (register, 0x8, 8) | inferred |
| 36 | 0x74bcb8 | (register, 0x4008, 8) = cast((unique, 0x100001c1, 8)) | (register, 0x4008, 8) | (unique, 0x100001c1, 8) | inferred |
| 37 | 0x74bcbc | (unique, 0x100000b9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x100000b9, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 38 | 0x74bcbc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 39 | 0x74bcc0 | (ram, 0x31f070, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x100001c9, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f070, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 40 | 0x74bcc0 | (stack, 0xffffffffffffffd0, 12) = indirect((stack, 0xffffffffffffffd0, 12), (const, 0x56, 4)) | (stack, 0xffffffffffffffd0, 12) | (stack, 0xffffffffffffffd0, 12), (const, 0x56, 4) | inferred |
| 41 | 0x74bcc0 | (unique, 0x100001c9, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100001c9, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 42 | 0x74bce4 | (ram, 0x32e390, 8)((unique, 0x100001d1, 12), (const, 0x172, 4), (const, 0x5, 1), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x32e390, 8), (unique, 0x100001d1, 12), (const, 0x172, 4), (c... | inferred |
| 43 | 0x74bce4 | (unique, 0x100001d1, 12) = cast((stack, 0xffffffffffffffd0, 12)) | (unique, 0x100001d1, 12) | (stack, 0xffffffffffffffd0, 12) | inferred |
| 44 | 0x74bce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 45 | 0x74bce8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x74bce8 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 47 | 0x74bce8 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 48 | 0x74bcf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x74bcf8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 50 | 0x74bd00 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 51 | 0x74bd04 | *((unique, 0x10000191, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0x0, 1) | exact |
| 52 | 0x74bd04 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 53 | 0x74bd04 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 54 | 0x74bd04 | *((unique, 0x10000199, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1) | exact |
| 55 | 0x74bd08 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x74bd08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x74bd18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74bc74\n0x74bc90"]
    BB1["Block 1\n0x74bc94\n0x74bca8"]
    BB2["Block 2\n0x74bca8\n0x74bca8"]
    BB3["Block 3\n0x74bca8\n0x74bce4"]
    BB4["Block 4\n0x74bce8\n0x74bd18"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74bc74 | 0x74bc90 | 0 | 2 |
| 1 | 0x74bc94 | 0x74bca8 | 1 | 2 |
| 2 | 0x74bca8 | 0x74bca8 | 1 | 1 |
| 3 | 0x74bca8 | 0x74bce4 | 2 | 1 |
| 4 | 0x74bce8 | 0x74bd18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74bc74\n0x74bc93"]
    BB1["Block 1\n0x74bc94\n0x74bce7"]
    BB2["Block 2\n0x74bce8\n0x74bd1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74bc74 | 0x74bc93 | 8 |
| 1 | 0x74bc94 | 0x74bce7 | 21 |
| 2 | 0x74bce8 | 0x74bd1b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f070, 8) |
| call_arg | callee: (ram, 0x32e390, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DropJetPack["DropJetPack"]
    DropJetPack_caller["DropJetPack"]
    DropJetPack_caller --> DropJetPack
    CreatePickupCoorsCloseToCoors_callee["CreatePickupCoorsCloseToCoors"]
    DropJetPack -->|"call"| CreatePickupCoorsCloseToCoors_callee
    GenerateNewOne_callee["GenerateNewOne"]
    DropJetPack -->|"call"| GenerateNewOne_callee
    None_callee[""]
    DropJetPack --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DropJetPack` | `CTaskSimpleJetPack` | `0x330d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x31f070` | `0x74bcc0` | No | Yes | CreatePickupCoorsCloseToCoors |
| `GenerateNewOne` | `CPickups` | `0x32e390` | `0x74bce4` | No | Yes | GenerateNewOne |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74bd00` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949738` | — | — | DATA | No | Yes |
| `0x330d1c` | CTaskSimpleJetPack::DropJetPack | CTaskSimpleJetPack | COMPUTED_CALL | Yes | Yes |
| `0x883710` | — | — | INDIRECTION | No | Yes |
| `0x8fdc08` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
