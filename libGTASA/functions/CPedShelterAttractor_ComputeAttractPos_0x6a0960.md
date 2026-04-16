# Function: `ComputeAttractPos`

> **Qualified Name:** `CPedShelterAttractor::ComputeAttractPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0960` |
| **Signature** | `void ComputeAttractPos(CPedShelterAttractor * this, int iSlot, CVector * vAttractPos)` |
| **Return Type** | `void` |
| **Namespace** | `CPedShelterAttractor` |
| **Class** | `CPedShelterAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6a0960` .. `0x6a09b3` |

## Function Metadata

**Comment:**

PedAttractor.cpp:542
DWARF DIE: d6866d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAttractPos(CPedShelterAttractor * this, int iSlot, CVector * vAttractPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0960
 * Qualified namespace: CPedShelterAttractor
 * Class / struct (namespace): CPedShelterAttractor
 * Signature: void ComputeAttractPos(CPedShelterAttractor * this, int iSlot, CVector * vAttractPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDisplacement @ 0x6a09b4 | CPedShelterAttractor
 * TYPE: CPedShelterAttractor * | CPedShelterAttractor
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:542
   DWARF DIE: d6866d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAttractPos(CPedShelterAttractor * this, int iSlot, CVector
   * vAttractPos) */

void __thiscall
CPedShelterAttractor::ComputeAttractPos(CPedShelterAttractor *this,int iSlot,CVector *vAttractPos)

{
  CVector *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((this->super_CPedAttractor).m_pEffect != (C2dEffect *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector * vDelta@[???]
                       Unresolved local var: CVector * vPos@[???] */
    pCVar1 = GetDisplacement(iSlot);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar2 = (this->super_CPedAttractor).m_vPos.super_RwV3d.y;
    fVar3 = (pCVar1->super_RwV3d).y;
    fVar4 = (this->super_CPedAttractor).m_vPos.super_RwV3d.z;
    fVar5 = (pCVar1->super_RwV3d).z;
    (vAttractPos->super_RwV3d).x =
         (this->super_CPedAttractor).m_vPos.super_RwV3d.x + (pCVar1->super_RwV3d).x;
    (vAttractPos->super_RwV3d).y = fVar2 + fVar3;
    (vAttractPos->super_RwV3d).z = fVar4 + fVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a0970` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a0970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a0978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6a0978` | **CBRANCH** | `` | `(ram, 0x6a09a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6a0980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6a09b4, 8), (register, 0x4008, 4)` | Direct function call |
| 6 | `0x6a0984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 7 | `0x6a0984` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x6a0984` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a0984` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a0984` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a0984` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a0984` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000001a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a0984` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000032, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a0984` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a0984` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a0988` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 17 | `0x6a0988` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x6a0988` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a0988` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a0988` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a0988` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a098c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6a098c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a098c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000005a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a098c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a098c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a0990` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6a0990` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a0990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a0994` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 31 | `0x6a0998` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 32 | `0x6a099c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 33 | `0x6a09a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x6a09a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 35 | `0x6a09a0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a09a0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a09a0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a09a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a09a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 40 | `0x6a09a4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a09a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a09b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 199 | 209 | 10 |
| vAttractPos | (register, 0x4010, 8) | ? | — | 213 | 216 | 3 |
| iSlot | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 27 | 211 | 184 |
| fVar2 | (register, 0x5020, 4) | ? | — | 35 | 69 | 34 |
| fVar3 | (register, 0x5060, 4) | ? | — | 47 | 69 | 22 |
| fVar4 | (register, 0x5080, 4) | ? | — | 53 | 74 | 21 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 59 | 74 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedShelterAttractor * | 1 |
| vAttractPos | CVector * | 1 |
| iSlot | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0960 | — |
| block_1 | BlockNode | B1 | 0x6a097c | — |
| block_2 | BlockNode | B2 | 0x6a09a8 | — |
| stmt_0 | StmtNode | load | 0x6a0970 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0970 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a0970 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0978 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6a0978 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a09a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6a0980 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x6a09b4, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6a0984 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6a0984 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a0984 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a0984 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a0984 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a0984 | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a0984 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000001a, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a0984 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000032, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a0984 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a0984 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6a0988 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a0988 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a0988 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a0988 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a0988 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a0988 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6a098c | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a098c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a098c | 24 |
| expr_49 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000005a, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a098c | 25 |
| expr_51 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a098c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6a0990 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a0990 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a0990 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a0994 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a0998 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a099c | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x6a09a0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x6a09a0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a09a0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a09a0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000082, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a09a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a09a0 | 38 |
| expr_77 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6a09a4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a09a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a09a4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6a09b0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a0970 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a0970 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6a0978 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a0978 | if ((unique, 0x31600, 1)) goto (ram, 0x6a09a8, 1) |  | (ram, 0x6a09a8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6a0980 | (register, 0x4000, 8) = (ram, 0x6a09b4, 8)((register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x6a09b4, 8), (register, 0x4008, 4) | inferred |
| 6 | 0x6a0984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 7 | 0x6a0984 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x6a0984 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a0984 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a0984 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a0984 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a0984 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000001a, 8), (const, 0x68, 8) | inferred |
| 13 | 0x6a0984 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x68, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000032, 8), (const, 0x68, 8) | inferred |
| 14 | 0x6a0984 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6a0984 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6a0988 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 17 | 0x6a0988 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x6a0988 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a0988 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a0988 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a0988 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6a098c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6a098c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6a098c | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x68, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000005a, 8), (const, 0x68, 8) | inferred |
| 25 | 0x6a098c | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6a098c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6a0990 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6a0990 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6a0990 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6a0994 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x6a0998 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x6a099c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 33 | 0x6a09a0 | *((unique, 0x100000f2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5000, 4) | exact |
| 34 | 0x6a09a0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 35 | 0x6a09a0 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6a09a0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6a09a0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6a09a0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6a09a4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 40 | 0x6a09a4 | (unique, 0x10000092, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a09a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6a09b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0960\n0x6a0978"]
    BB1["Block 1\n0x6a097c\n0x6a09a4"]
    BB2["Block 2\n0x6a09a8\n0x6a09b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0960 | 0x6a0978 | 0 | 2 |
| 1 | 0x6a097c | 0x6a09a4 | 1 | 1 |
| 2 | 0x6a09a8 | 0x6a09b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0960\n0x6a097b"]
    BB1["Block 1\n0x6a097c\n0x6a09a7"]
    BB2["Block 2\n0x6a09a8\n0x6a09b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0960 | 0x6a097b | 7 |
| 1 | 0x6a097c | 0x6a09a7 | 11 |
| 2 | 0x6a09a8 | 0x6a09b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedShelterAttractor * |
| parameter | vAttractPos | CVector * |
| parameter | iSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a09b4, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAttractPos["ComputeAttractPos"]
    GetDisplacement_callee["GetDisplacement"]
    ComputeAttractPos -->|"call"| GetDisplacement_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDisplacement` | `CPedShelterAttractor` | `0x6a09b4` | `0x6a0980` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cfc0` | — | — | INDIRECTION | No | Yes |
| `0x8e3468` | — | — | DATA | No | Yes |
| `0x932348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedShelterAttractor::ComputeAttractPos | CPedShelterAttractor | WRITE | Yes | Yes |

## Class Context: `CPedShelterAttractor`

```mermaid
classDiagram
    class CPedShelterAttractor {
        CPedAttractor super_CPedAttractor
        virtual IsAtHeadOfQueue()
        virtual ComputeAttractPos()
        GetDisplacement()
        virtual ComputeAttractHeading()
        virtual BroadcastDeparture()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932318`
