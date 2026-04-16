# Function: `SetNewTrainPosition`

> **Qualified Name:** `CTrain::SetNewTrainPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a466c` |
| **Signature** | `void SetNewTrainPosition(CTrain * pEngine, CVector NewCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7a466c` .. `0x7a4697` |

## Function Metadata

**Comment:**

train.cpp:3040
DWARF DIE: 119c449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a466c
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void SetNewTrainPosition(CTrain * pEngine, CVector NewCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPositionOnTrackFromCoors @ 0x7a3400 | CTrain
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:3040
   DWARF DIE: 119c449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTrain::SetNewTrainPosition(CTrain *pEngine,CVector NewCoors)

{
  CMatrix *pCVar1;
  
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar1 = (pEngine->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar1 != (CMatrix *)0x0) {
    pCVar1->tx = NewCoors.super_RwV3d.x;
    ((pEngine->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
         NewCoors.super_RwV3d.y;
    ((pEngine->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
         NewCoors.super_RwV3d.z;
    FindPositionOnTrackFromCoors(pEngine);
    return;
  }
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
  (pEngine->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
  super_RwV3d.x = NewCoors.super_RwV3d.x;
  *(RwReal *)
   ((long)&(pEngine->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
           m_translate.super_RwV3d + 4) = NewCoors.super_RwV3d.y;
  *(RwReal *)
   ((long)&(pEngine->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
           m_translate.super_RwV3d + 8) = NewCoors.super_RwV3d.z;
  FindPositionOnTrackFromCoors(pEngine);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a466c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a466c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7a466c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7a466c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7a466c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a466c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a466c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a466c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a466c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a4670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7a4670` | **CBRANCH** | `` | `(ram, 0x7a468c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a4674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x7a4674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a4678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7a4678` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a4678` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a4678` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a4678` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a4678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a467c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 20 | `0x7a467c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a4680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7a4680` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a4680` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a4680` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a4680` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a4680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a4684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 28 | `0x7a4684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a4688` | **CALL** | `` | `(ram, 0x7a3400, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x7a4688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x7a468c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x7a468c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 33 | `0x7a468c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a468c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a468c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a468c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a468c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a468c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a468c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a468c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a468c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a468c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a468c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a468c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a468c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a468c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a468c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a468c` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x4, 8)` | Integer addition |
| 49 | `0x7a468c` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 50 | `0x7a468c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 51 | `0x7a4690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 52 | `0x7a4690` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a4690` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a4690` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a4690` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a4690` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a4690` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7a4690` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a4690` | **INT_ADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Integer addition |
| 60 | `0x7a4690` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 61 | `0x7a4690` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 62 | `0x7a4694` | **CALL** | `` | `(ram, 0x7a3400, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x7a4694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 45 | 44 |
| NewCoors | (VARIABLE, 0x0, 12) | ? | — | 28 | 31 | 3 |
| pEngine | (register, 0x4000, 8) | ? | — | 14 | 57 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pEngine | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a466c | — |
| block_1 | BlockNode | B1 | 0x7a468c | — |
| block_2 | BlockNode | B2 | 0x7a4674 | — |
| stmt_0 | StmtNode | load | 0x7a466c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a466c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a466c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a466c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a466c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a466c | 5 |
| expr_11 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a466c | 6 |
| expr_13 | ExprNode | (unique, 0x10000103, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a466c | 7 |
| expr_15 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a466c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a4670 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7a4670 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a468c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | store | 0x7a4674 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a4674 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7a4678 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a4678 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a4678 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a4678 | 16 |
| expr_33 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a4678 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a4678 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7a467c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a467c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7a4680 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a4680 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a4680 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a4680 | 24 |
| expr_49 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a4680 | 25 |
| expr_51 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a4680 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7a4684 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a4684 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7a4688 | 29 |
| expr_59 | ExprNode | None (ram, 0x7a3400, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x7a4688 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7a468c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x7a468c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a468c | 33 |
| expr_67 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a468c | 34 |
| expr_69 | ExprNode | (unique, 0x10000073, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a468c | 35 |
| expr_71 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a468c | 36 |
| expr_73 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a468c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a468c | 38 |
| expr_77 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a468c | 39 |
| expr_79 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a468c | 40 |
| expr_81 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a468c | 41 |
| expr_83 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a468c | 42 |
| expr_85 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a468c | 43 |
| expr_87 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a468c | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a468c | 45 |
| expr_91 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a468c | 46 |
| expr_93 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a468c | 47 |
| expr_95 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a468c | 48 |
| expr_97 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a468c | 49 |
| expr_99 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a468c | 50 |
| expr_101 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000253, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7a4690 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a4690 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a4690 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a4690 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a4690 | 55 |
| expr_111 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a4690 | 56 |
| expr_113 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a4690 | 57 |
| expr_115 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a4690 | 58 |
| expr_117 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a4690 | 59 |
| expr_119 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a4690 | 60 |
| expr_121 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a4690 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7a4694 | 62 |
| expr_125 | ExprNode | None (ram, 0x7a3400, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | return | 0x7a4694 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a466c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a466c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x7a466c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7a466c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x7a466c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a466c | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a466c | (unique, 0x10000103, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a466c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a466c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7a4670 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a4670 | if ((unique, 0x31600, 1)) goto (ram, 0x7a468c, 1) |  | (ram, 0x7a468c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7a4674 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 12 | 0x7a4674 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7a4678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7a4678 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a4678 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7a4678 | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a4678 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a4678 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x18, 8) | inferred |
| 19 | 0x7a467c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 20 | 0x7a467c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 21 | 0x7a4680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7a4680 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a4680 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7a4680 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7a4680 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7a4680 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7a4684 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 28 | 0x7a4684 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 29 | 0x7a4688 | (ram, 0x7a3400, 8)((register, 0x4000, 8)) |  | (ram, 0x7a3400, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x7a4688 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x7a468c | *((unique, 0x10000133, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x5000, 4) | exact |
| 32 | 0x7a468c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 33 | 0x7a468c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7a468c | (unique, 0x10000073, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a468c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7a468c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7a468c | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7a468c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7a468c | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a468c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a468c | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a468c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7a468c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7a468c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7a468c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 46 | 0x7a468c | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a468c | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a468c | (unique, 0x10000253, 8) = (unique, 0x1000024b, 8) + (const, 0x4, 8) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x4, 8) | exact |
| 49 | 0x7a468c | (unique, 0x1000024b, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000022b, 8) | inferred |
| 50 | 0x7a468c | (unique, 0x282500, 8) = cast((unique, 0x10000253, 8)) | (unique, 0x282500, 8) | (unique, 0x10000253, 8) | inferred |
| 51 | 0x7a4690 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 52 | 0x7a4690 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7a4690 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7a4690 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7a4690 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a4690 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7a4690 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7a4690 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7a4690 | (unique, 0x10000263, 8) = (unique, 0x1000025b, 8) + (const, 0x8, 8) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | exact |
| 60 | 0x7a4690 | (unique, 0x1000025b, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000023b, 8) | inferred |
| 61 | 0x7a4690 | (unique, 0xc000, 8) = cast((unique, 0x10000263, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8) | inferred |
| 62 | 0x7a4694 | (ram, 0x7a3400, 8)((register, 0x4000, 8)) |  | (ram, 0x7a3400, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x7a4694 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7a466c\n0x7a4670"]
    BB1["Block 1\n0x7a468c\n0x7a4694"]
    BB2["Block 2\n0x7a4674\n0x7a4688"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a466c | 0x7a4670 | 0 | 2 |
| 1 | 0x7a468c | 0x7a4694 | 1 | 0 |
| 2 | 0x7a4674 | 0x7a4688 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7a466c\n0x7a4673"]
    BB1["Block 1\n0x7a4674\n0x7a468b"]
    BB2["Block 2\n0x7a468c\n0x7a4697"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a466c | 0x7a4673 | 2 |
| 1 | 0x7a4674 | 0x7a468b | 6 |
| 2 | 0x7a468c | 0x7a4697 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pEngine | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7a3400, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7a3400, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNewTrainPosition["SetNewTrainPosition"]
    SetNewTrainPosition_caller["SetNewTrainPosition"]
    SetNewTrainPosition_caller --> SetNewTrainPosition
    FindPositionOnTrackFromCoors_callee["FindPositionOnTrackFromCoors"]
    SetNewTrainPosition -->|"call"| FindPositionOnTrackFromCoors_callee
    FindPositionOnTrackFromCoors_callee["FindPositionOnTrackFromCoors"]
    SetNewTrainPosition -->|"call"| FindPositionOnTrackFromCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNewTrainPosition` | `CTrain` | `0x330510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPositionOnTrackFromCoors` | `CTrain` | `0x7a3400` | `0x7a4688` | No | No |  |
| `FindPositionOnTrackFromCoors` | `CTrain` | `0x7a3400` | `0x7a4694` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949338` | — | — | DATA | No | Yes |
| `0x33051c` | CTrain::SetNewTrainPosition | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8856d8` | — | — | INDIRECTION | No | Yes |
| `0x906428` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
