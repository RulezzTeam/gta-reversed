# Function: `GetTowHitchPos`

> **Qualified Name:** `CVehicle::GetTowHitchPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1544` |
| **Signature** | `bool GetTowHitchPos(CVehicle * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7b1544` .. `0x7b15af` |

## Function Metadata

**Comment:**

Vehicle.cpp:8621
DWARF DIE: 11cd8b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetTowHitchPos(CVehicle * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b1544
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool GetTowHitchPos(CVehicle * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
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

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8621
   DWARF DIE: 11cd8b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetTowHitchPos(CVehicle * this, CVector * vecResult, bool
   bGenericPosOk, CVehicle * pVeh) */

bool __thiscall
CVehicle::GetTowHitchPos(CVehicle *this,CVector *vecResult,bool bGenericPosOk,CVehicle *pVeh)

{
  float fVar1;
  CVector CVar2;
  
  if (bGenericPosOk) {
    (vecResult->super_RwV3d).x = 0.0;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar1 = (CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
             m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    (vecResult->super_RwV3d).z = 0.0;
    (vecResult->super_RwV3d).y = fVar1 + 1.0;
    CVar2 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,vecResult);
    (vecResult->super_RwV3d).x = CVar2.super_RwV3d.x;
    (vecResult->super_RwV3d).y = CVar2.super_RwV3d.y;
    (vecResult->super_RwV3d).z = CVar2.super_RwV3d.z;
  }
  return bGenericPosOk;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1554` | **CBRANCH** | `` | `(ram, 0x7b15a0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7b1558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x7b1558` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b1558` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b1560` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7b1560` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7b1560` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b1560` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b1560` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b1570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x7b1570` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b1570` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b1574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7b1574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b1578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7b1578` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b1578` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b1578` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000010c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b1578` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b1578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7b157c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x7b157c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b157c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b1580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 24 | `0x7b1584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x7b1584` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b1584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b1588` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7b1588` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b1588` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b1588` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b1588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b158c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x7b158c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x7b158c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x7b158c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7b1594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x7b1594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x7b1594` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b1594` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b1594` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b1594` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b1598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 43 | `0x7b1598` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b1598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b159c` | **BRANCH** | `` | `(ram, 0x7b15a4, 1)` | Unconditional jump to target address |
| 46 | `0x7b15ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x7b15ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bGenericPosOk | (register, 0x4010, 1) | ? | — | 21 | 114 | 93 |
| vecResult | (register, 0x4008, 8) | ? | — | 63 | 178 | 115 |
| pVeh | (register, 0x4018, 8) | ? | — | — | — | — |
| fVar1 | (register, 0x5000, 4) | ? | — | 45 | 53 | 8 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 63 | 91 | 28 |
| this | (register, 0x4000, 8) | ? | — | 166 | 173 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bGenericPosOk | bool | 1 |
| vecResult | CVector * | 1 |
| pVeh | CVehicle * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b1544 | — |
| block_1 | BlockNode | B1 | 0x7b1558 | — |
| block_2 | BlockNode | B2 | 0x7b15a4 | — |
| stmt_0 | StmtNode | branch | 0x7b1554 | 0 |
| expr_1 | ExprNode | None (ram, 0x7b15a0, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | store | 0x7b1558 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b1558 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b1558 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7b1560 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b1560 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1560 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b1560 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b1560 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a4, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7b1570 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1570 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b1570 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x7b1574 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b1574 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7b1578 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b1578 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b1578 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b1578 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000010c, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b1578 | 18 |
| expr_37 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b1578 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7b157c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b157c | 21 |
| expr_43 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b157c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b1580 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7b1584 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b1584 | 25 |
| expr_51 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b1584 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7b1588 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b1588 | 28 |
| expr_57 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b1588 | 29 |
| expr_59 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b1588 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b1588 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7b158c | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x7b158c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b158c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b158c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x7b1594 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x7b1594 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b1594 | 38 |
| expr_77 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b1594 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b1594 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b1594 | 41 |
| expr_83 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7b1598 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b1598 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b1598 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7b159c | 45 |
| expr_91 | ExprNode | None (ram, 0x7b15a4, 1) | — | — |
| stmt_92 | StmtNode | return | 0x7b15ac | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b15ac | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (register, 0x4010, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b1554 | if ((register, 0x4010, 1)) goto (ram, 0x7b15a0, 1) |  | (ram, 0x7b15a0, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x7b1558 | *((unique, 0x1000009c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | exact |
| 2 | 0x7b1558 | (unique, 0x10000023, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b1558 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b1560 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7b1560 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x7b1560 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b1560 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7b1560 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a4, 8), (const, 0x32, 8) | inferred |
| 9 | 0x7b1570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x7b1570 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x7b1570 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7b1574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7b1574 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x7b1578 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7b1578 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b1578 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7b1578 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0xc, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000010c, 8), (const, 0xc, 8) | inferred |
| 18 | 0x7b1578 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7b1578 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7b157c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x7b157c | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b157c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7b1580 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 24 | 0x7b1584 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 25 | 0x7b1584 | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7b1584 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7b1588 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7b1588 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7b1588 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7b1588 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7b1588 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7b158c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x7b158c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 34 | 0x7b158c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 35 | 0x7b158c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 36 | 0x7b1594 | *((unique, 0x100000ec, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x5000, 4) | exact |
| 37 | 0x7b1594 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 38 | 0x7b1594 | (unique, 0x10000073, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7b1594 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7b1594 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b1594 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7b1598 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 43 | 0x7b1598 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b1598 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7b159c | branch((ram, 0x7b15a4, 1)) |  | (ram, 0x7b15a4, 1) | inferred |
| 46 | 0x7b15ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x7b15ac | (register, 0x4000, 1) = copy((register, 0x4010, 1)) | (register, 0x4000, 1) | (register, 0x4010, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1544\n0x7b1554"]
    BB1["Block 1\n0x7b1558\n0x7b159c"]
    BB2["Block 2\n0x7b15a4\n0x7b15ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1544 | 0x7b1554 | 0 | 2 |
| 1 | 0x7b1558 | 0x7b159c | 1 | 1 |
| 2 | 0x7b15a4 | 0x7b15ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1544\n0x7b1557"]
    BB1["Block 1\n0x7b1558\n0x7b159f"]
    BB2["Block 2\n0x7b15a0\n0x7b15a3"]
    BB3["Block 3\n0x7b15a4\n0x7b15af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b1544 | 0x7b1557 | 5 |
| 1 | 0x7b1558 | 0x7b159f | 18 |
| 2 | 0x7b15a0 | 0x7b15a3 | 1 |
| 3 | 0x7b15a4 | 0x7b15af | 3 |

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
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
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
| `operator*` | `—` | `0x3272a0` | `0x7b158c` | No | Yes | operator* |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885b88` | — | — | INDIRECTION | No | Yes |
| `0x9077d8` | — | — | DATA | No | Yes |
| `0x93c020` | — | — | DATA | No | Yes |
| `0x93c250` | — | — | DATA | No | Yes |
| `0x93c480` | — | — | DATA | No | Yes |
| `0x93d238` | — | — | DATA | No | Yes |
| `0x93d460` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::GetTowHitchPos | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
