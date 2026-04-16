# Function: `GetTowBarPos`

> **Qualified Name:** `CTrailer::GetTowBarPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f630` |
| **Signature** | `bool GetTowBarPos(CTrailer * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x79f630` .. `0x79f6bb` |

## Function Metadata

**Comment:**

Trailer.cpp:511
DWARF DIE: 118338f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetTowBarPos(CTrailer * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79f630
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: bool GetTowBarPos(CTrailer * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CTrailer * | CTrailer
 * TYPE: bool | bool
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
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:511
   DWARF DIE: 118338f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetTowBarPos(CTrailer * this, CVector * vecResult, bool
   bGenericPosOk, CVehicle * pVeh) */

bool __thiscall
CTrailer::GetTowBarPos(CTrailer *this,CVector *vecResult,bool bGenericPosOk,CVehicle *pVeh)

{
  bool bVar1;
  CVector CVar2;
  
  if ((bGenericPosOk) ||
     (((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex &
      0xfffeU) == 0x25e)) {
    (vecResult->super_RwV3d).x = 0.0;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    (vecResult->super_RwV3d).y =
         (CModelInfo::ms_modelInfoPtrs
          [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex]->
          m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y + 0.05;
    (vecResult->super_RwV3d).z = 0.5 - (this->super_CAutomobile).m_fHeightAboveRoad;
    CVar2 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                      super_CPlaceable.m_pMat,vecResult);
    bVar1 = true;
    (vecResult->super_RwV3d).x = CVar2.super_RwV3d.x;
    (vecResult->super_RwV3d).y = CVar2.super_RwV3d.y;
    (vecResult->super_RwV3d).z = CVar2.super_RwV3d.z;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79f640` | **CBRANCH** | `` | `(ram, 0x79f654, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x79f644` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x79f644` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79f644` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79f644` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79f644` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79f644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79f648` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 8 | `0x79f64c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x25e, 2)` | Integer equality comparison (==) |
| 9 | `0x79f650` | **CBRANCH** | `` | `(ram, 0x79f6ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x79f654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x79f654` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x79f654` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79f65c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x79f65c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x79f65c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79f65c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79f65c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79f65c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79f65c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79f668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x79f668` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79f668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x79f674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x79f674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79f678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x79f678` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x79f678` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x79f678` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79f678` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79f678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x79f67c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 32 | `0x79f680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x79f680` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79f680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79f684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x79f684` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x79f684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x79f68c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 39 | `0x79f690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x79f690` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79f690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79f694` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x79f694` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79f694` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79f694` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79f694` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79f694` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79f694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79f698` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x79f698` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x79f698` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x79f698` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x79f69c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x79f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x79f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 56 | `0x79f6a0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79f6a0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79f6a0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79f6a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000009f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x79f6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 61 | `0x79f6a4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x79f6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x79f6a8` | **BRANCH** | `` | `(ram, 0x79f6b0, 1)` | Unconditional jump to target address |
| 64 | `0x79f6ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x79f6b0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x79f6b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x79f6b8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 239 | 251 | 12 |
| bGenericPosOk | (register, 0x4010, 1) | ? | — | 21 | 21 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 175 | 237 | 62 |
| bVar1 | (register, 0x4000, 1) | ? | — | 235 | 237 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 236 | 237 | 1 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 97 | 125 | 28 |
| vecResult | (register, 0x4008, 8) | ? | — | 97 | 256 | 159 |
| pVeh | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |
| bGenericPosOk | bool | 1 |
| vecResult | CVector * | 1 |
| pVeh | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x79f6b0 | COPY@0x79f6b8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79f630 | — |
| block_1 | BlockNode | B1 | 0x79f644 | — |
| block_2 | BlockNode | B2 | 0x79f6ac | — |
| block_3 | BlockNode | B3 | 0x79f654 | — |
| block_4 | BlockNode | B4 | 0x79f6b0 | — |
| stmt_0 | StmtNode | branch | 0x79f640 | 0 |
| expr_1 | ExprNode | None (ram, 0x79f654, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | load | 0x79f644 | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79f644 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79f644 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79f644 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79f644 | 5 |
| expr_11 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79f644 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017f, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79f648 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 2) (unique, 0x4bb00, 2), (const, 0xfffe, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x79f64c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x25e, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x79f650 | 9 |
| expr_19 | ExprNode | None (ram, 0x79f6ac, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x79f654 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x79f654 | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79f654 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x79f65c | 13 |
| expr_27 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79f65c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x79f65c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79f65c | 16 |
| expr_33 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79f65c | 17 |
| expr_35 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79f65c | 18 |
| expr_37 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79f65c | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018f, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | load | 0x79f668 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79f668 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79f668 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x79f674 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79f674 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | load | 0x79f678 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79f678 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79f678 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79f678 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79f678 | 29 |
| expr_59 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79f678 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79f67c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_64 | StmtNode | store | 0x79f680 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79f680 | 33 |
| expr_67 | ExprNode | (unique, 0x10000057, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79f680 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x79f684 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79f684 | 36 |
| expr_73 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79f684 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0xab4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79f68c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x79f690 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79f690 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79f690 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x79f694 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79f694 | 43 |
| expr_87 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79f694 | 44 |
| expr_89 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79f694 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79f694 | 46 |
| expr_93 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79f694 | 47 |
| expr_95 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79f694 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x79f698 | 49 |
| expr_99 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_100 | StmtNode | assignment | 0x79f698 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x79f698 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x79f698 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79f69c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | store | 0x79f6a0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x79f6a0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x79f6a0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79f6a0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79f6a0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79f6a0 | 59 |
| expr_119 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000009f, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x79f6a4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x79f6a4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x79f6a4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x79f6a8 | 63 |
| expr_127 | ExprNode | None (ram, 0x79f6b0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x79f6ac | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x79f6b0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | return | 0x79f6b8 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x79f6b8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79f640 | if ((register, 0x4010, 1)) goto (ram, 0x79f654, 1) |  | (ram, 0x79f654, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x79f644 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x79f644 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x79f644 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79f644 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79f644 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79f644 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017f, 8), (const, 0x32, 8) | inferred |
| 7 | 0x79f648 | (unique, 0x24300, 2) = int_and((unique, 0x4bb00, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4bb00, 2), (const, 0xfffe, 2) | inferred |
| 8 | 0x79f64c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x25e, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x25e, 2) | inferred |
| 9 | 0x79f650 | if ((register, 0x108, 1)) goto (ram, 0x79f6ac, 1) |  | (ram, 0x79f6ac, 1), (register, 0x108, 1) | inferred |
| 10 | 0x79f654 | *((unique, 0x100000cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4) | exact |
| 11 | 0x79f654 | (unique, 0x10000037, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x79f654 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79f65c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x79f65c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 15 | 0x79f65c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79f65c | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x79f65c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 18 | 0x79f65c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x79f65c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018f, 8), (const, 0x32, 8) | inferred |
| 20 | 0x79f668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x79f668 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 22 | 0x79f668 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x79f674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x79f674 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x79f678 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x79f678 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x79f678 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 28 | 0x79f678 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79f678 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 30 | 0x79f678 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | inferred |
| 31 | 0x79f67c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 32 | 0x79f680 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x79f680 | (unique, 0x10000057, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x79f680 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 35 | 0x79f684 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x79f684 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x79f684 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0xab4, 8) | inferred |
| 38 | 0x79f68c | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x79f690 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 40 | 0x79f690 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x79f690 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 42 | 0x79f694 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x79f694 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x79f694 | (unique, 0x10000117, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 45 | 0x79f694 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 46 | 0x79f694 | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79f694 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 48 | 0x79f694 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x18, 8) | inferred |
| 49 | 0x79f698 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x79f698 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 51 | 0x79f698 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 52 | 0x79f698 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 53 | 0x79f69c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x79f6a0 | *((unique, 0x10000127, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (register, 0x5000, 4) | exact |
| 55 | 0x79f6a0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 56 | 0x79f6a0 | (unique, 0x10000097, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x79f6a0 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79f6a0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 59 | 0x79f6a0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000009f, 8), (const, 0x4, 8) | inferred |
| 60 | 0x79f6a4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 61 | 0x79f6a4 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x79f6a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 63 | 0x79f6a8 | branch((ram, 0x79f6b0, 1)) |  | (ram, 0x79f6b0, 1) | inferred |
| 64 | 0x79f6ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x79f6b0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 66 | 0x79f6b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x79f6b8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x79f630\n0x79f640"]
    BB1["Block 1\n0x79f644\n0x79f650"]
    BB2["Block 2\n0x79f6ac\n0x79f6ac"]
    BB3["Block 3\n0x79f654\n0x79f6a8"]
    BB4["Block 4\n0x79f6b0\n0x79f6b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f630 | 0x79f640 | 0 | 2 |
| 1 | 0x79f644 | 0x79f650 | 1 | 2 |
| 2 | 0x79f6ac | 0x79f6ac | 1 | 1 |
| 3 | 0x79f654 | 0x79f6a8 | 2 | 1 |
| 4 | 0x79f6b0 | 0x79f6b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x79f630\n0x79f643"]
    BB1["Block 1\n0x79f644\n0x79f653"]
    BB2["Block 2\n0x79f654\n0x79f6ab"]
    BB3["Block 3\n0x79f6ac\n0x79f6af"]
    BB4["Block 4\n0x79f6b0\n0x79f6bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79f630 | 0x79f643 | 5 |
| 1 | 0x79f644 | 0x79f653 | 4 |
| 2 | 0x79f654 | 0x79f6ab | 22 |
| 3 | 0x79f6ac | 0x79f6af | 1 |
| 4 | 0x79f6b0 | 0x79f6bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |
| parameter | bGenericPosOk | bool |
| parameter | vecResult | CVector * |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTowBarPos["GetTowBarPos"]
    operator__callee["operator*"]
    GetTowBarPos -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x79f698` | No | Yes | operator* |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885548` | — | — | INDIRECTION | No | Yes |
| `0x905d70` | — | — | DATA | No | Yes |
| `0x93cff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrailer::GetTowBarPos | CTrailer | WRITE | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
