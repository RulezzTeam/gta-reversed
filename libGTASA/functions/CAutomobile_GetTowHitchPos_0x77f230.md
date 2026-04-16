# Function: `GetTowHitchPos`

> **Qualified Name:** `CAutomobile::GetTowHitchPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f230` |
| **Signature** | `bool GetTowHitchPos(CAutomobile * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x77f230` .. `0x77f2a7` |

## Function Metadata

**Comment:**

Automobile.cpp:10670
DWARF DIE: 10db648
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetTowHitchPos(CAutomobile * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77f230
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool GetTowHitchPos(CAutomobile * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10670
   DWARF DIE: 10db648
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetTowHitchPos(CAutomobile * this, CVector * vecResult, bool
   bGenericPosOk, CVehicle * pVeh) */

bool __thiscall
CAutomobile::GetTowHitchPos(CAutomobile *this,CVector *vecResult,bool bGenericPosOk,CVehicle *pVeh)

{
  CVector CVar1;
  
  if (bGenericPosOk) {
    (vecResult->super_RwV3d).x = 0.0;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    (vecResult->super_RwV3d).y =
         (CModelInfo::ms_modelInfoPtrs
          [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
         super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + -0.5;
    (vecResult->super_RwV3d).z = 0.5 - this->m_fHeightAboveRoad;
    CVar1 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                      vecResult);
    (vecResult->super_RwV3d).x = CVar1.super_RwV3d.x;
    (vecResult->super_RwV3d).y = CVar1.super_RwV3d.y;
    (vecResult->super_RwV3d).z = CVar1.super_RwV3d.z;
  }
  return bGenericPosOk;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f240` | **CBRANCH** | `` | `(ram, 0x77f298, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x77f244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x77f244` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77f244` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77f24c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x77f24c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x77f24c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77f24c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77f24c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77f24c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77f25c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x77f25c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77f25c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x77f260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x77f260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77f264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x77f264` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77f264` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77f264` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000011c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x77f264` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77f264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x77f268` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 22 | `0x77f26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x77f26c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x77f26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x77f270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x77f270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77f278` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x77f27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x77f27c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x77f27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77f280` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x77f280` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x77f280` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x77f280` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77f280` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77f280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x77f284` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x77f284` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x77f284` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x77f284` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x77f28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x77f28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 43 | `0x77f28c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77f28c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77f28c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77f28c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000083, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77f290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 48 | `0x77f290` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x77f290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x77f294` | **BRANCH** | `` | `(ram, 0x77f29c, 1)` | Unconditional jump to target address |
| 51 | `0x77f2a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x77f2a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bGenericPosOk | (register, 0x4010, 1) | ? | — | 21 | 129 | 108 |
| vecResult | (register, 0x4008, 8) | ? | — | 78 | 194 | 116 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 78 | 106 | 28 |
| pVeh | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 181 | 189 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bGenericPosOk | bool | 1 |
| vecResult | CVector * | 1 |
| pVeh | CVehicle * | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77f230 | — |
| block_1 | BlockNode | B1 | 0x77f244 | — |
| block_2 | BlockNode | B2 | 0x77f29c | — |
| stmt_0 | StmtNode | branch | 0x77f240 | 0 |
| expr_1 | ExprNode | None (ram, 0x77f298, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | store | 0x77f244 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x77f244 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77f244 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x77f24c | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77f24c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x77f24c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77f24c | 7 |
| expr_15 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77f24c | 8 |
| expr_17 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77f24c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010c, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | load | 0x77f25c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77f25c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77f25c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x77f260 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77f260 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | load | 0x77f264 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77f264 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77f264 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77f264 | 18 |
| expr_37 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000011c, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77f264 | 19 |
| expr_39 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77f264 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77f268 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x77f26c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77f26c | 23 |
| expr_47 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77f26c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x77f270 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77f270 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xab4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77f278 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x77f27c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x77f27c | 29 |
| expr_59 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77f27c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x77f280 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77f280 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77f280 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77f280 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77f280 | 35 |
| expr_71 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77f280 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | call | 0x77f284 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x77f284 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x77f284 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77f284 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x77f28c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | store | 0x77f28c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x77f28c | 43 |
| expr_87 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77f28c | 44 |
| expr_89 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77f28c | 45 |
| expr_91 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77f28c | 46 |
| expr_93 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000083, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x77f290 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x77f290 | 48 |
| expr_97 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77f290 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x77f294 | 50 |
| expr_101 | ExprNode | None (ram, 0x77f29c, 1) | — | — |
| stmt_102 | StmtNode | return | 0x77f2a4 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x77f2a4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (register, 0x4010, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77f240 | if ((register, 0x4010, 1)) goto (ram, 0x77f298, 1) |  | (ram, 0x77f298, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x77f244 | *((unique, 0x100000a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 4) | exact |
| 2 | 0x77f244 | (unique, 0x10000023, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77f244 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77f24c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x77f24c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x77f24c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x77f24c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x77f24c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 9 | 0x77f24c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010c, 8), (const, 0x32, 8) | inferred |
| 10 | 0x77f25c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x77f25c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x77f25c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x77f260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x77f260 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x77f264 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x77f264 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x77f264 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 18 | 0x77f264 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0xc, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000011c, 8), (const, 0xc, 8) | inferred |
| 19 | 0x77f264 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 20 | 0x77f264 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 21 | 0x77f268 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 22 | 0x77f26c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x77f26c | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x77f26c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x4, 8) | inferred |
| 25 | 0x77f270 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x77f270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xab4, 8) | inferred |
| 27 | 0x77f278 | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x77f27c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x77f27c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x77f27c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 31 | 0x77f280 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x77f280 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x77f280 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x77f280 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 35 | 0x77f280 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x77f280 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x18, 8) | inferred |
| 37 | 0x77f284 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x77f284 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 39 | 0x77f284 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 40 | 0x77f284 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 41 | 0x77f28c | *((unique, 0x100000f4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x5000, 4) | exact |
| 42 | 0x77f28c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 43 | 0x77f28c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x77f28c | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x77f28c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x77f28c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000083, 8), (const, 0x4, 8) | inferred |
| 47 | 0x77f290 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 48 | 0x77f290 | (unique, 0x10000093, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x77f290 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 50 | 0x77f294 | branch((ram, 0x77f29c, 1)) |  | (ram, 0x77f29c, 1) | inferred |
| 51 | 0x77f2a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x77f2a4 | (register, 0x4000, 1) = copy((register, 0x4010, 1)) | (register, 0x4000, 1) | (register, 0x4010, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x77f230\n0x77f240"]
    BB1["Block 1\n0x77f244\n0x77f294"]
    BB2["Block 2\n0x77f29c\n0x77f2a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f230 | 0x77f240 | 0 | 2 |
| 1 | 0x77f244 | 0x77f294 | 1 | 1 |
| 2 | 0x77f29c | 0x77f2a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x77f230\n0x77f243"]
    BB1["Block 1\n0x77f244\n0x77f297"]
    BB2["Block 2\n0x77f298\n0x77f29b"]
    BB3["Block 3\n0x77f29c\n0x77f2a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77f230 | 0x77f243 | 5 |
| 1 | 0x77f244 | 0x77f297 | 21 |
| 2 | 0x77f298 | 0x77f29b | 1 |
| 3 | 0x77f29c | 0x77f2a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bGenericPosOk | bool |
| parameter | vecResult | CVector * |
| parameter | pVeh | CVehicle * |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTowHitchPos["GetTowHitchPos"]
    operator__callee["operator*"]
    GetTowHitchPos -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x77f284` | No | Yes | operator* |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b38` | — | — | INDIRECTION | No | Yes |
| `0x903390` | — | — | DATA | No | Yes |
| `0x93bd30` | — | — | DATA | No | Yes |
| `0x93c6a8` | — | — | DATA | No | Yes |
| `0x93c8f8` | — | — | DATA | No | Yes |
| `0x93cb48` | — | — | DATA | No | Yes |
| `0x93cd98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::GetTowHitchPos | CAutomobile | WRITE | Yes | Yes |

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
