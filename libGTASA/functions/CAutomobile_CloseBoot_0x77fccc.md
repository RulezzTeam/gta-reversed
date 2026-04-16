# Function: `CloseBoot`

> **Qualified Name:** `CAutomobile::CloseBoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77fccc` |
| **Signature** | `void CloseBoot(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x77fccc` .. `0x77fd7f` |

## Function Metadata

**Comment:**

Automobile.cpp:11112
DWARF DIE: 10dc208
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CloseBoot(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77fccc
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void CloseBoot(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float[4] | float[4
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11112
   DWARF DIE: 10dc208
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CloseBoot(CAutomobile * this) */

void __thiscall CAutomobile::CloseBoot(CAutomobile *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  RwFrame *pRVar4;
  float local_90 [4];
  CMatrix CStack_80;
  
                    /* Unresolved local var: float[3] orien@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???] */
  pRVar4 = this->m_aCarNodes[0x11];
  this->Door[1].m_fAngle = this->Door[1].m_fClosedAngle;
  CMatrix::CMatrix(&CStack_80,&pRVar4->modelling,false);
  fVar3 = CStack_80.tz;
  fVar2 = CStack_80.ty;
  fVar1 = CStack_80.tx;
  local_90[2] = 0.0;
  local_90[0] = 0.0;
  local_90[1] = 0.0;
  local_90[this->Door[1].m_nAxis] = this->Door[1].m_fAngle;
  CMatrix::SetRotate(&CStack_80,local_90[0],local_90[1],local_90[2]);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
  CStack_80.tx = fVar1 + CStack_80.tx;
  CStack_80.ty = fVar2 + CStack_80.ty;
  CStack_80.tz = fVar3 + CStack_80.tz;
  CMatrix::UpdateRW(&CStack_80);
  CMatrix::~CMatrix(&CStack_80);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77fce8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77fce8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77fce8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x77fcec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x77fcec` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77fcec` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x77fcec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77fcf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77fcf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77fcfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x77fcfc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77fcfc` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x77fcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77fd00` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 14 | `0x77fd00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x77fd00` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x77fd00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x77fd00` | **COPY** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 18 | `0x77fd00` | **COPY** | `(unique, 0x10000118, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 19 | `0x77fd00` | **COPY** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 20 | `0x77fd04` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x77fd08` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 22 | `0x77fd08` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x77fd08` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x77fd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x77fd0c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x77fd0c` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x77fd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x77fd10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x77fd10` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x77fd10` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77fd10` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x77fd10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x77fd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x77fd20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x77fd20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x77fd20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x77fd20` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x77fd20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x77fd20` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x77fd20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x77fd24` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x77fd24` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x77fd2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77fd30` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff70,...` | Direct function call |
| 45 | `0x77fd30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x77fd30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x77fd30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x77fd30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x77fd30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77fd38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x77fd3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000114, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 52 | `0x77fd48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000118, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 53 | `0x77fd54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000011c, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 54 | `0x77fd5c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 55 | `0x77fd5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x77fd5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x77fd5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x77fd5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x77fd5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x77fd60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x77fd64` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x77fd64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x77fd64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x77fd64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x77fd64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x77fd64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77fd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4048, 8) | ? | — | 24 | 440 | 416 |
| fVar3 | (unique, 0x1000011c, 4) | ? | — | 151 | 468 | 317 |
| this | (register, 0x4000, 8) | ? | — | 435 | 445 | 10 |
| fVar2 | (unique, 0x10000118, 4) | ? | — | 138 | 467 | 329 |
| fVar1 | (unique, 0x10000114, 4) | ? | — | 125 | 466 | 341 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 383 | 463 | 80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 377 | 383 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 380 | 381 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 381 | 382 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 382 | 382 | 0 |
| CStack_80 | (register, 0x5000, 4) | ? | — | 125 | 391 | 266 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 389 | 389 | 0 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 389 | 466 | 77 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 390 | 393 | 3 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 125 | 390 | 265 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 391 | 392 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 392 | 392 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 37

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77fccc | — |
| stmt_0 | StmtNode | load | 0x77fce8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77fce8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77fce8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x77fcec | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77fcec | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77fcec | 5 |
| expr_11 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x77fcec | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77fcf0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77fcf8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | store | 0x77fcfc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x77fcfc | 10 |
| expr_21 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77fcfc | 11 |
| expr_23 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x77fcfc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x77fd00 | 13 |
| expr_27 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x77fd00 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x77fd00 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x77fd00 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x77fd00 | 17 |
| expr_35 | ExprNode | (unique, 0x10000114, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x77fd00 | 18 |
| expr_37 | ExprNode | (unique, 0x10000118, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x77fd00 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011c, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x77fd04 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77fd08 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x77fd08 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77fd08 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x77fd0c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77fd0c | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77fd0c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x77fd0c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | load | 0x77fd10 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x77fd10 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x77fd10 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77fd10 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x77fd10 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0xa, 8) | — | — |
| stmt_66 | StmtNode | store | 0x77fd20 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x77fd20 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x77fd20 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x77fd20 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x77fd20 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x77fd20 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x77fd20 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009c, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77fd20 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x77fd24 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77fd24 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77fd2c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_88 | StmtNode | call | 0x77fd30 | 44 |
| expr_89 | ExprNode | None (ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff70, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x77fd30 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x77fd30 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x77fd30 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x77fd30 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x77fd30 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77fd38 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77fd3c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (unique, 0x10000114, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77fd48 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x10000118, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x77fd54 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (unique, 0x1000011c, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_108 | StmtNode | call | 0x77fd5c | 54 |
| expr_109 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77fd5c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x77fd5c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x77fd5c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x9f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x77fd5c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x9f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x77fd5c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x9f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77fd60 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_122 | StmtNode | call | 0x77fd64 | 61 |
| expr_123 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77fd64 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x77fd64 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x77fd64 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x77fd64 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x77fd64 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | — | — |
| stmt_134 | StmtNode | return | 0x77fd7c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77fce8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77fce8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 2 | 0x77fce8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000034, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 3 | 0x77fcec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x77fcec | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 5 | 0x77fcec | (unique, 0x100000cc, 8) = ptradd((unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x77fcec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 7 | 0x77fcf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 8 | 0x77fcf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 9 | 0x77fcfc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x77fcfc | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 11 | 0x77fcfc | (unique, 0x100000dc, 8) = ptradd((unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x77fcfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0xc, 8) | inferred |
| 13 | 0x77fd00 | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 14 | 0x77fd00 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x77fd00 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x77fd00 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4) | inferred |
| 17 | 0x77fd00 | (unique, 0x10000114, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000114, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 18 | 0x77fd00 | (unique, 0x10000118, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000118, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 19 | 0x77fd00 | (unique, 0x1000011c, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000011c, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 20 | 0x77fd04 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x77fd08 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 22 | 0x77fd08 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x77fd08 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x77fd0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x77fd0c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 26 | 0x77fd0c | (unique, 0x100000ec, 8) = ptradd((unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x77fd0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0xc, 8) | inferred |
| 28 | 0x77fd10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x77fd10 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x77fd10 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 31 | 0x77fd10 | (unique, 0x100000fc, 8) = ptradd((unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x77fd10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0xa, 8) | inferred |
| 33 | 0x77fd20 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x77fd20 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x54, 4) | inferred |
| 35 | 0x77fd20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | inferred |
| 36 | 0x77fd20 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x54, 4) | inferred |
| 37 | 0x77fd20 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x54, 4) | inferred |
| 38 | 0x77fd20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x54, 4) | inferred |
| 39 | 0x77fd20 | (unique, 0x1000009c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000009c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 40 | 0x77fd20 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 41 | 0x77fd24 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 42 | 0x77fd24 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 43 | 0x77fd2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 44 | 0x77fd30 | (ram, 0x319cb0, 8)((unique, 0x23700, 8), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff78, 4)) |  | (ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff7... | inferred |
| 45 | 0x77fd30 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6f, 4) | inferred |
| 46 | 0x77fd30 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6f, 4) | inferred |
| 47 | 0x77fd30 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4) | inferred |
| 48 | 0x77fd30 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4) | inferred |
| 49 | 0x77fd30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4) | inferred |
| 50 | 0x77fd38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 51 | 0x77fd3c | (register, 0x5000, 4) = float_add((unique, 0x10000114, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (unique, 0x10000114, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 52 | 0x77fd48 | (register, 0x5000, 4) = float_add((unique, 0x10000118, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5000, 4) | (unique, 0x10000118, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 53 | 0x77fd54 | (register, 0x5000, 4) = float_add((unique, 0x1000011c, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (unique, 0x1000011c, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 54 | 0x77fd5c | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x77fd5c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9f, 4) | inferred |
| 56 | 0x77fd5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9f, 4) | inferred |
| 57 | 0x77fd5c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x9f, 4) | inferred |
| 58 | 0x77fd5c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x9f, 4) | inferred |
| 59 | 0x77fd5c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x9f, 4) | inferred |
| 60 | 0x77fd60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 61 | 0x77fd64 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x77fd64 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa8, 4) | inferred |
| 63 | 0x77fd64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | inferred |
| 64 | 0x77fd64 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | inferred |
| 65 | 0x77fd64 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | inferred |
| 66 | 0x77fd64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | inferred |
| 67 | 0x77fd7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77fccc\n0x77fd7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77fccc | 0x77fd7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77fccc\n0x77fd7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77fccc | 0x77fd7f | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CloseBoot["CloseBoot"]
    CMatrix_callee["CMatrix"]
    CloseBoot -->|"call"| CMatrix_callee
    SetRotate_callee["SetRotate"]
    CloseBoot -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    CloseBoot -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    CloseBoot -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x77fd00` | No | Yes | CMatrix |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x77fd30` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x77fd5c` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x77fd64` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b78` | — | — | INDIRECTION | No | Yes |
| `0x9034a8` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
