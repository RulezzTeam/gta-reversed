# Function: `FixDoor`

> **Qualified Name:** `CAutomobile::FixDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e058` |
| **Signature** | `void FixDoor(CAutomobile * this, int32 index, eDoors iDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x77e058` .. `0x77e10b` |

## Function Metadata

**Comment:**

Automobile.cpp:9296
DWARF DIE: 10da8e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FixDoor(CAutomobile * this, int32 index, eDoors iDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e058
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void FixDoor(CAutomobile * this, int32 index, eDoors iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Open @ 0x32e460 | CDoor
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: eDoors | eDoors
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
/* Automobile.cpp:9296
   DWARF DIE: 10da8e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FixDoor(CAutomobile * this, int32 index, eDoors iDoor) */

void __thiscall CAutomobile::FixDoor(CAutomobile *this,int32 index,eDoors iDoor)

{
  CMatrix CStack_80;
  
  if ((((this->super_CVehicle).pHandling)->mFlags & 0x100) == 0) {
    CDoor::Open(this->Door + iDoor,0.0);
    CDamageManager::SetDoorStatus(&this->Damage,iDoor,0);
    if (this->m_aCarNodes[index] != (RwFrame *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CMatrix matrix@[???] */
      CVehicle::SetComponentVisibility(&this->super_CVehicle,this->m_aCarNodes[index],1);
      CMatrix::CMatrix(&CStack_80,&this->m_aCarNodes[index]->modelling,false);
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
      CMatrix::SetTranslate(&CStack_80,CStack_80.tx,CStack_80.ty,CStack_80.tz);
      CMatrix::UpdateRW(&CStack_80);
      CMatrix::~CMatrix(&CStack_80);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e058` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77e058` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77e058` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77e058` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77e070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x77e070` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77e070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77e074` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x77e07c` | **LOAD** | `(unique, 0x10000142, 4)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 9 | `0x77e07c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77e080` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x77e080` | **CBRANCH** | `` | `(ram, 0x77e0f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x77e080` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x10000142, 4), (const, 0x100, 4)` | Bitwise AND |
| 13 | `0x77e08c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77e08c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x77e094` | **CALL** | `` | `(ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 16 | `0x77e094` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x77e094` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x77e094` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x77e098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77e0a4` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (con...` | Direct function call |
| 21 | `0x77e0a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x77e0a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x77e0a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x77e0a8` | **INT_SEXT** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x77e0a8` | **INT_SEXT** | `(unique, 0x100000e2, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x77e0ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x77e0ac` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x77e0ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x77e0b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x77e0b0` | **CBRANCH** | `` | `(ram, 0x77e0f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x77e0bc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x77e0bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000010a, 8), (unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x77e0c0` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x10000146, 8), (register, 0x4008, 8), (...` | Direct function call |
| 34 | `0x77e0c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x77e0c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x77e0c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x77e0c0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x77e0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 39 | `0x77e0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x77e0d4` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 41 | `0x77e0d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x77e0d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x77e0d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x77e0e4` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffb0, 4...` | Direct function call |
| 45 | `0x77e0ec` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x8, 8)` | Direct function call |
| 46 | `0x77e0f4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 47 | `0x77e108` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 494 | 495 | 1 |
| this | (register, 0x4000, 8) | ? | — | 481 | 507 | 26 |
| iDoor | (register, 0x4010, 4) | ? | — | 25 | 68 | 43 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 407 | 407 | 0 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 407 | 408 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 408 | 409 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 409 | 410 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 128 | 410 | 282 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| this | CAutomobile * | 1 |
| iDoor | eDoors | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e058 | — |
| block_1 | BlockNode | B1 | 0x77e084 | — |
| block_2 | BlockNode | B2 | 0x77e0b4 | — |
| block_3 | BlockNode | B3 | 0x77e0f8 | — |
| stmt_0 | StmtNode | assignment | 0x77e058 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77e058 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77e058 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77e058 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | load | 0x77e070 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77e070 | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77e070 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x4a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77e074 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | load | 0x77e07c | 8 |
| expr_17 | ExprNode | (unique, 0x10000142, 4) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77e07c | 9 |
| expr_19 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77e080 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004f, 1), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x77e080 | 11 |
| expr_23 | ExprNode | None (ram, 0x77e0f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x77e080 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x10000142, 4), (const, 0x100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x77e08c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77e08c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_30 | StmtNode | call | 0x77e094 | 15 |
| expr_31 | ExprNode | None (ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x77e094 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x77e094 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x77e094 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x77e098 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_40 | StmtNode | call | 0x77e0a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x77e0a4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77e0a4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77e0a4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x77e0a8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77e0a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | load | 0x77e0ac | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77e0ac | 27 |
| expr_55 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77e0ac | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (unique, 0x100000da, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x77e0b0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x77e0b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x77e0f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x77e0bc | 31 |
| expr_63 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77e0bc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010a, 8), (unique, 0x100000e2, 8), (const... | — | — |
| stmt_66 | StmtNode | call | 0x77e0c0 | 33 |
| expr_67 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x10000146, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_68 | StmtNode | assignment | 0x77e0c0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x77e0c0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x77e0c0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x77e0c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x77e0c4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77e0d0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | call | 0x77e0d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x77e0d4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77e0d4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x77e0d4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4) | — | — |
| stmt_88 | StmtNode | call | 0x77e0e4 | 44 |
| expr_89 | ExprNode | None (ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffb0, 4), ... | — | — |
| stmt_90 | StmtNode | call | 0x77e0ec | 45 |
| expr_91 | ExprNode | None (ram, 0x326b30, 8), (register, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x77e0f4 | 46 |
| expr_93 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_94 | StmtNode | return | 0x77e108 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e058 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x77e058 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x77e058 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x77e058 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x77e070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x77e070 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x77e070 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x4a8, 8) | inferred |
| 7 | 0x77e074 | (register, 0x40a0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a0, 8) | (register, 0x4010, 4) | inferred |
| 8 | 0x77e07c | (unique, 0x10000142, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000142, 4) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 9 | 0x77e07c | (unique, 0x10000082, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 10 | 0x77e080 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004f, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000004f, 1), (const, 0x0, 4) | inferred |
| 11 | 0x77e080 | if ((unique, 0x30c00, 1)) goto (ram, 0x77e0f8, 1) |  | (ram, 0x77e0f8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x77e080 | (unique, 0x1000004f, 1) = int_and((unique, 0x10000142, 4), (const, 0x100, 4)) | (unique, 0x1000004f, 1) | (unique, 0x10000142, 4), (const, 0x100, 4) | inferred |
| 13 | 0x77e08c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 14 | 0x77e08c | (unique, 0x23700, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 15 | 0x77e094 | (ram, 0x32e460, 8)((unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 16 | 0x77e094 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | inferred |
| 17 | 0x77e094 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x38, 4) | inferred |
| 18 | 0x77e094 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | inferred |
| 19 | 0x77e098 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 20 | 0x77e0a4 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x4010, 4), (const, 0x0, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (c... | inferred |
| 21 | 0x77e0a4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x44, 4) | inferred |
| 22 | 0x77e0a4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x44, 4) | inferred |
| 23 | 0x77e0a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x44, 4) | inferred |
| 24 | 0x77e0a8 | (unique, 0x100000da, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000da, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x77e0a8 | (unique, 0x100000e2, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000e2, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x77e0ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x77e0ac | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 28 | 0x77e0ac | (unique, 0xc200, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 29 | 0x77e0b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x77e0b0 | if ((unique, 0x31600, 1)) goto (ram, 0x77e0f8, 1) |  | (ram, 0x77e0f8, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x77e0bc | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 32 | 0x77e0bc | (unique, 0x23700, 8) = ptradd((unique, 0x1000010a, 8), (unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010a, 8), (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x77e0c0 | (ram, 0x31aae0, 8)((unique, 0x10000146, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x10000146, 8), (register, 0x4008, 8),... | inferred |
| 34 | 0x77e0c0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x77e0c0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x77e0c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x77e0c0 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x77e0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 39 | 0x77e0d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 40 | 0x77e0d4 | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 41 | 0x77e0d4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6b, 4) | inferred |
| 42 | 0x77e0d4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4) | inferred |
| 43 | 0x77e0d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4) | inferred |
| 44 | 0x77e0e4 | (ram, 0x31e220, 8)((register, 0x8, 8), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb8, 4)) |  | (ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffb0,... | inferred |
| 45 | 0x77e0ec | (ram, 0x326b30, 8)((register, 0x8, 8)) |  | (ram, 0x326b30, 8), (register, 0x8, 8) | inferred |
| 46 | 0x77e0f4 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 47 | 0x77e108 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x77e058\n0x77e080"]
    BB1["Block 1\n0x77e084\n0x77e0b0"]
    BB2["Block 2\n0x77e0b4\n0x77e0f4"]
    BB3["Block 3\n0x77e0f8\n0x77e108"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e058 | 0x77e080 | 0 | 2 |
| 1 | 0x77e084 | 0x77e0b0 | 1 | 2 |
| 2 | 0x77e0b4 | 0x77e0f4 | 1 | 1 |
| 3 | 0x77e0f8 | 0x77e108 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x77e058\n0x77e083"]
    BB1["Block 1\n0x77e084\n0x77e0b3"]
    BB2["Block 2\n0x77e0b4\n0x77e0f7"]
    BB3["Block 3\n0x77e0f8\n0x77e10b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e058 | 0x77e083 | 11 |
| 1 | 0x77e084 | 0x77e0b3 | 12 |
| 2 | 0x77e0b4 | 0x77e0f7 | 17 |
| 3 | 0x77e0f8 | 0x77e10b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | this | CAutomobile * |
| parameter | iDoor | eDoors |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e460, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FixDoor["FixDoor"]
    FixDoor_caller["FixDoor"]
    FixDoor_caller --> FixDoor
    Open_callee["Open"]
    FixDoor -->|"call"| Open_callee
    SetDoorStatus_callee["SetDoorStatus"]
    FixDoor -->|"call"| SetDoorStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    FixDoor -->|"call"| SetComponentVisibility_callee
    CMatrix_callee["CMatrix"]
    FixDoor -->|"call"| CMatrix_callee
    SetTranslate_callee["SetTranslate"]
    FixDoor -->|"call"| SetTranslate_callee
    UpdateRW_callee["UpdateRW"]
    FixDoor -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    FixDoor -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FixDoor` | `CAutomobile` | `0x31c810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Open` | `CDoor` | `0x32e460` | `0x77e094` | No | Yes | Open |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x77e0a4` | No | Yes | SetDoorStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x77e0c0` | No | Yes | SetComponentVisibility |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x77e0d4` | No | Yes | CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x77e0e4` | No | Yes | SetTranslate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x77e0ec` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x77e0f4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4b8` | — | — | DATA | No | Yes |
| `0x31c81c` | CAutomobile::FixDoor | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884ac8` | — | — | INDIRECTION | No | Yes |
| `0x903168` | — | — | DATA | No | Yes |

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
