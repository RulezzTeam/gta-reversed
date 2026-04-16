# Function: `GetTargetPos`

> **Qualified Name:** `CTaskComplexEnterCar::GetTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd8ec` |
| **Signature** | `CVector GetTargetPos(CTaskComplexEnterCar * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6fd8ec` .. `0x6fd967` |

## Function Metadata

**Comment:**

TaskCar.cpp:1844
DWARF DIE: ef92ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector GetTargetPos(CTaskComplexEnterCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd8ec
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: CVector GetTargetPos(CTaskComplexEnterCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: typedef RwReal float | typedef RwReal float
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:1844
   DWARF DIE: ef92ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector GetTargetPos(CTaskComplexEnterCar * this) */

CVector __thiscall CTaskComplexEnterCar::GetTargetPos(CTaskComplexEnterCar *this)

{
  int iVar1;
  CTask *pCVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  CVector CVar6;
  
  if (this->m_iTargetDoor == 0) {
    pCVar2 = (this->super_CTaskComplex).m_pSubTask;
    RVar5 = 0.0;
    if (pCVar2 == (CTask *)0x0) {
      RVar4 = 0.0;
      RVar3 = 0.0;
    }
    else {
      iVar1 = (*pCVar2->_vptr_CTask[5])();
      RVar4 = 0.0;
      RVar3 = 0.0;
      RVar5 = 0.0;
      if (iVar1 == 800) {
        pCVar2 = (this->super_CTaskComplex).m_pSubTask;
        RVar3 = *(RwReal *)&pCVar2[4].m_pParent;
        RVar4 = *(RwReal *)((long)&pCVar2[4].m_pParent + 4);
        RVar5 = *(RwReal *)&pCVar2[5]._vptr_CTask;
      }
    }
  }
  else {
    RVar3 = (this->m_vTargetDoorPos).super_RwV3d.x;
    RVar4 = (this->m_vTargetDoorPos).super_RwV3d.y;
    RVar5 = (this->m_vTargetDoorPos).super_RwV3d.z;
  }
  CVar6.super_RwV3d.y = RVar4;
  CVar6.super_RwV3d.x = RVar3;
  CVar6.super_RwV3d.z = RVar5;
  return (CVector)CVar6.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6fd900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fd904` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x6fd904` | **CBRANCH** | `` | `(ram, 0x6fd924, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6fd908` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 5 | `0x6fd908` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x6fd908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fd908` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fd908` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fd908` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fd908` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fd908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fd90c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6fd90c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fd90c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fd90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fd90c` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 17 | `0x6fd910` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x300, 4), (register, 0x5000, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6fd910` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x300, 4), (register, 0x5020, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6fd910` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4), (register, 0x5100, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6fd920` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000013a, 12)` | Return from current function |
| 21 | `0x6fd920` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 22 | `0x6fd920` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 23 | `0x6fd920` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 24 | `0x6fd920` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 25 | `0x6fd920` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x6fd920` | **CAST** | `(unique, 0x1000013a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 27 | `0x6fd924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6fd924` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fd924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fd928` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x6fd928` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x6fd92c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x6fd92c` | **CBRANCH** | `` | `(ram, 0x6fd95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6fd930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 35 | `0x6fd930` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fd934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6fd934` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6fd938` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x6fd93c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Integer equality comparison (==) |
| 40 | `0x6fd940` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x6fd944` | **COPY** | `(unique, 0x300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x6fd948` | **CBRANCH** | `` | `(ram, 0x6fd910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6fd948` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 44 | `0x6fd94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6fd94c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6fd94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6fd950` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 48 | `0x6fd950` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x6fd950` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6fd950` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6fd950` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6fd950` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6fd950` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x6fd950` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 55 | `0x6fd950` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 56 | `0x6fd950` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 57 | `0x6fd954` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 58 | `0x6fd954` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6fd954` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6fd954` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 61 | `0x6fd958` | **BRANCH** | `` | `(ram, 0x6fd910, 1)` | Unconditional jump to target address |
| 62 | `0x6fd95c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x6fd960` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x6fd964` | **BRANCH** | `` | `(ram, 0x6fd910, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 76 | 82 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 61 | 267 | 206 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 102 | 275 | 173 |
| this | (register, 0x4000, 8) | ? | — | 258 | 268 | 10 |
| RVar3 | (unique, 0x300, 4) | ? | — | 93 | 187 | 94 |
| RVar3 | (register, 0x5000, 4) | ? | — | 187 | 289 | 102 |
| RVar3 | (register, 0x5000, 4) | ? | — | 24 | 187 | 163 |
| RVar3 | (register, 0x5000, 4) | ? | — | 104 | 187 | 83 |
| RVar3 | (register, 0x5000, 4) | ? | — | 129 | 187 | 58 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 138 | 296 | 158 |
| RVar4 | (unique, 0x300, 4) | ? | — | 87 | 197 | 110 |
| RVar4 | (register, 0x5020, 4) | ? | — | 197 | 288 | 91 |
| RVar4 | (register, 0x5020, 4) | ? | — | 30 | 197 | 167 |
| RVar4 | (register, 0x5020, 4) | ? | — | 110 | 197 | 87 |
| RVar4 | (register, 0x5020, 4) | ? | — | 123 | 197 | 74 |
| RVar5 | (unique, 0x10000112, 4) | ? | — | 239 | 290 | 51 |
| RVar5 | (unique, 0x10000116, 4) | ? | — | 239 | 291 | 52 |
| RVar5 | (register, 0x5100, 4) | ? | — | 239 | 287 | 48 |
| RVar5 | (register, 0x5100, 4) | ? | — | 116 | 239 | 123 |
| RVar5 | (register, 0x5100, 4) | ? | — | 239 | 242 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x5000, 4) | 0x6fd910 | COPY@0x6fd920 |
| RVar4 | (register, 0x5020, 4) | 0x6fd910 | COPY@0x6fd920 |
| RVar5 | (register, 0x5100, 4) | 0x6fd910 | COPY@0x6fd920 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 47

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd8ec | — |
| block_1 | BlockNode | B1 | 0x6fd924 | — |
| block_2 | BlockNode | B2 | 0x6fd95c | — |
| block_3 | BlockNode | B3 | 0x6fd930 | — |
| block_4 | BlockNode | B4 | 0x6fd94c | — |
| block_5 | BlockNode | B5 | 0x6fd908 | — |
| block_6 | BlockNode | B6 | 0x6fd910 | — |
| stmt_0 | StmtNode | load | 0x6fd900 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fd900 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fd904 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6fd904 | 3 |
| expr_7 | ExprNode | None (ram, 0x6fd924, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6fd908 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6fd908 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fd908 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fd908 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fd908 | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fd908 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fd908 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fd908 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6fd90c | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fd90c | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fd90c | 14 |
| expr_29 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd90c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fd90c | 16 |
| expr_33 | ExprNode | (unique, 0x10000112, 4) (register, 0x5100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fd910 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x300, 4), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x6fd910 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x300, 4), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x6fd910 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (unique, 0x10000112, 4), (unique, 0x10000116, 4), (regi... | — | — |
| stmt_40 | StmtNode | return | 0x6fd920 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (unique, 0x1000013a, 12) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fd920 | 21 |
| expr_43 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fd920 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fd920 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fd920 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fd920 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fd920 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013a, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_54 | StmtNode | load | 0x6fd924 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fd924 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fd924 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fd928 | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fd928 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fd92c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6fd92c | 33 |
| expr_67 | ExprNode | None (ram, 0x6fd95c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6fd930 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fd930 | 35 |
| expr_71 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6fd934 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fd934 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6fd938 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fd93c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fd940 | 40 |
| expr_81 | ExprNode | (unique, 0x300, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fd944 | 41 |
| expr_83 | ExprNode | (unique, 0x300, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6fd948 | 42 |
| expr_85 | ExprNode | None (ram, 0x6fd910, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fd948 | 43 |
| expr_87 | ExprNode | (unique, 0x10000116, 4) (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6fd94c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fd94c | 45 |
| expr_91 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fd94c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6fd950 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6fd950 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fd950 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fd950 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fd950 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fd950 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fd950 | 53 |
| expr_107 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fd950 | 54 |
| expr_109 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fd950 | 55 |
| expr_111 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fd950 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6fd954 | 57 |
| expr_115 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fd954 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fd954 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6fd954 | 60 |
| expr_121 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6fd958 | 61 |
| expr_123 | ExprNode | None (ram, 0x6fd910, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fd95c | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fd960 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6fd964 | 64 |
| expr_129 | ExprNode | None (ram, 0x6fd910, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6fd900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x6fd904 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6fd904 | if ((unique, 0x31500, 1)) goto (ram, 0x6fd924, 1) |  | (ram, 0x6fd924, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6fd908 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 5 | 0x6fd908 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x6fd908 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 7 | 0x6fd908 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fd908 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 9 | 0x6fd908 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fd908 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fd908 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6fd90c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6fd90c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 14 | 0x6fd90c | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fd90c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6fd90c | (unique, 0x10000112, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000112, 4) | (register, 0x5100, 4) | inferred |
| 17 | 0x6fd910 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x300, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x300, 4), (register, 0x5000, 4), (... | inferred |
| 18 | 0x6fd910 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (unique, 0x300, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x300, 4), (register, 0x5020, 4), (... | inferred |
| 19 | 0x6fd910 | (register, 0x5100, 4) = phi((unique, 0x10000112, 4), (unique, 0x10000116, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000112, 4), (unique, 0x10000116, 4), (register, 0x5100... | inferred |
| 20 | 0x6fd920 | return (unique, 0x1000013a, 12) |  | (const, 0x0, 8), (unique, 0x1000013a, 12) | inferred |
| 21 | 0x6fd920 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 22 | 0x6fd920 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x6fd920 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 24 | 0x6fd920 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x6fd920 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x6fd920 | (unique, 0x1000013a, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000013a, 12) | (VARIABLE, 0x0, 12) | inferred |
| 27 | 0x6fd924 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6fd924 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fd924 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6fd928 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x6fd928 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x6fd92c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6fd92c | if ((unique, 0x31600, 1)) goto (ram, 0x6fd95c, 1) |  | (ram, 0x6fd95c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6fd930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 35 | 0x6fd930 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6fd934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6fd934 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6fd938 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 39 | 0x6fd93c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x320, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 40 | 0x6fd940 | (unique, 0x300, 4) = copy((const, 0x0, 4)) | (unique, 0x300, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x6fd944 | (unique, 0x300, 4) = copy((const, 0x0, 4)) | (unique, 0x300, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x6fd948 | if ((register, 0x108, 1)) goto (ram, 0x6fd910, 1) |  | (ram, 0x6fd910, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6fd948 | (unique, 0x10000116, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000116, 4) | (register, 0x5100, 4) | inferred |
| 44 | 0x6fd94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6fd94c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6fd94c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6fd950 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 48 | 0x6fd950 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x6fd950 | (unique, 0x1000008a, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6fd950 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6fd950 | (unique, 0x1000009a, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000009a, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6fd950 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6fd950 | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0x4, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | exact |
| 54 | 0x6fd950 | (unique, 0x1000011a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000011a, 8) | (unique, 0xef00, 8) | inferred |
| 55 | 0x6fd950 | (unique, 0x10000122, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000a2, 8) | inferred |
| 56 | 0x6fd950 | (unique, 0x1a2300, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012a, 8) | inferred |
| 57 | 0x6fd954 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 58 | 0x6fd954 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6fd954 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6fd954 | (unique, 0x10000132, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000ba, 8) | inferred |
| 61 | 0x6fd958 | branch((ram, 0x6fd910, 1)) |  | (ram, 0x6fd910, 1) | inferred |
| 62 | 0x6fd95c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x6fd960 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x6fd964 | branch((ram, 0x6fd910, 1)) |  | (ram, 0x6fd910, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd8ec\n0x6fd904"]
    BB1["Block 1\n0x6fd924\n0x6fd92c"]
    BB2["Block 2\n0x6fd95c\n0x6fd964"]
    BB3["Block 3\n0x6fd930\n0x6fd948"]
    BB4["Block 4\n0x6fd94c\n0x6fd958"]
    BB5["Block 5\n0x6fd908\n0x6fd90c"]
    BB6["Block 6\n0x6fd910\n0x6fd920"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd8ec | 0x6fd904 | 0 | 2 |
| 1 | 0x6fd924 | 0x6fd92c | 1 | 2 |
| 2 | 0x6fd95c | 0x6fd964 | 1 | 1 |
| 3 | 0x6fd930 | 0x6fd948 | 1 | 2 |
| 4 | 0x6fd94c | 0x6fd958 | 1 | 1 |
| 5 | 0x6fd908 | 0x6fd90c | 1 | 1 |
| 6 | 0x6fd910 | 0x6fd920 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd8ec\n0x6fd907"]
    BB1["Block 1\n0x6fd908\n0x6fd90f"]
    BB2["Block 2\n0x6fd910\n0x6fd923"]
    BB3["Block 3\n0x6fd924\n0x6fd92f"]
    BB4["Block 4\n0x6fd930\n0x6fd94b"]
    BB5["Block 5\n0x6fd94c\n0x6fd95b"]
    BB6["Block 6\n0x6fd95c\n0x6fd967"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB2
    BB6 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd8ec | 0x6fd907 | 7 |
| 1 | 0x6fd908 | 0x6fd90f | 2 |
| 2 | 0x6fd910 | 0x6fd923 | 5 |
| 3 | 0x6fd924 | 0x6fd92f | 3 |
| 4 | 0x6fd930 | 0x6fd94b | 7 |
| 5 | 0x6fd94c | 0x6fd95b | 4 |
| 6 | 0x6fd95c | 0x6fd967 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x1000013a |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    GetTargetPos["GetTargetPos"]
    GetTargetPos_caller["GetTargetPos"]
    GetTargetPos_caller --> GetTargetPos
    None_callee[""]
    GetTargetPos --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTargetPos` | `CTaskComplexEnterCar` | `0x32e900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fd938` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948530` | — | — | DATA | No | Yes |
| `0x32e90c` | CTaskComplexEnterCar::GetTargetPos | CTaskComplexEnterCar | COMPUTED_CALL | Yes | Yes |
| `0x8805a8` | — | — | INDIRECTION | No | Yes |
| `0x8f1050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCar::GetTargetPos | CTaskComplexEnterCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
