# Function: `IsPositionClearOfCars`

> **Qualified Name:** `CPedPlacement::IsPositionClearOfCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bfb7c` |
| **Signature** | `CEntity * IsPositionClearOfCars(CPed * pPed)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPedPlacement` |
| **Class** | `CPedPlacement` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6bfb7c` .. `0x6bfc3b` |

## Function Metadata

**Comment:**

pedplacement.cpp:67
DWARF DIE: df040e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bfb7c
 * Qualified namespace: CPedPlacement
 * Class / struct (namespace): CPedPlacement
 * Signature: CEntity * IsPositionClearOfCars(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pedplacement.cpp:67
   DWARF DIE: df040e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CPedPlacement::IsPositionClearOfCars(CPed *pPed)

{
  RwV3d *pRVar1;
  int32 iVar2;
  CEntity *pCVar3;
  CMatrix *pCVar4;
  CEntity *pCVar5;
  
                    /* Unresolved local var: CEntity * p@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar4->tx;
  }
  pCVar3 = CWorld::TestSphereAgainstWorld
                     ((CVector)*pRVar1,0.25,(CEntity *)0x0,false,true,false,false,false,false);
  pCVar5 = pCVar3;
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVehicle@[???] */
  if ((pCVar3 != (CEntity *)0x0) &&
     ((*(int *)&pCVar3[0x13].super_CPlaceable.m_pMat != 0 ||
      (((byte)pCVar3[0xe].m_nFlags.field_0x1 >> 2 & 1) != 0)))) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
    iVar2 = CCollision::ProcessColModels
                      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                       CModelInfo::ms_modelInfoPtrs
                       [(pPed->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel,
                       (pCVar3->super_CPlaceable).m_pMat,
                       CModelInfo::ms_modelInfoPtrs[pCVar3->m_nModelIndex]->m_pColModel,
                       aTempPedColPts,(CColPoint *)0x0,(float *)0x0,false);
    pCVar5 = (CEntity *)0x0;
    if (iVar2 != 0) {
      pCVar5 = pCVar3;
    }
  }
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bfb8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6bfb8c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bfb8c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bfb8c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bfb8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bfb90` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bfb90` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bfb90` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bfb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bfb9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bfba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6bfba4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6bfba4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b8, 8), (unique, 0x100001c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6bfba4` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001e8, 8)` | Direct copy/assignment of a value |
| 14 | `0x6bfba4` | **COPY** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001f0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6bfba4` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x6bfba4` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x6bfbac` | **LOAD** | `(unique, 0x10000036, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 18 | `0x6bfbc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (unique, 0x100001f8, 12), (const, 0x3e800000, 4),...` | Direct function call |
| 19 | `0x6bfbc8` | **CAST** | `(unique, 0x100001f8, 12)` | `(unique, 0x10000036, 12)` | Type cast without changing bit representation |
| 20 | `0x6bfbd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6bfbd0` | **CBRANCH** | `` | `(ram, 0x6bfc2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6bfbd0` | **COPY** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x6bfbd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 24 | `0x6bfbd4` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6bfbd4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bfbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bfbd4` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x6bfbd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x6bfbd8` | **CBRANCH** | `` | `(ram, 0x6bfbe4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6bfbdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6bfbdc` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6bfbdc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bfbdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bfbe0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x6bfbe0` | **CBRANCH** | `` | `(ram, 0x6bfc2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6bfbe0` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(unique, 0x1000020c, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x6bfbe0` | **INT_AND** | `(unique, 0x10000043, 1)` | `(unique, 0x10000042, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x6bfbe0` | **CAST** | `(unique, 0x1000020c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 39 | `0x6bfbe8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x6bfbe8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x6bfbe8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6bfbe8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bfbe8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000130, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bfbec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x6bfbec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6bfbec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6bfbf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6bfbf4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bfbf4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bfbf4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bfbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6bfbf8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6bfbf8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6bfbf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6bfc00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x6bfc00` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bfc00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6bfc04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x6bfc04` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6bfc04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6bfc10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6bfc10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6bfc14` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6bfc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6bfc20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 66 | `0x6bfc20` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xd8c354, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6bfc24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x6bfc28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x6bfc28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6bfc28` | **COPY** | `(unique, 0x100001d8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 71 | `0x6bfc28` | **COPY** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x6bfc2c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100001c8, 8), (unique, 0x100001c8, 8), (unique, 0x100001d8...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6bfc30` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 74 | `0x6bfc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 143 | 149 | 6 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 209 | 365 | 156 |
| pRVar1 | (unique, 0x100001b8, 8) | ? | — | 209 | 430 | 221 |
| pRVar1 | (unique, 0x100001c0, 8) | ? | — | 209 | 431 | 222 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 21 | 391 | 370 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 86 | 435 | 349 |
| pCVar5 | (unique, 0x100001c8, 8) | ? | — | 291 | 432 | 141 |
| pCVar5 | (unique, 0x100001d8, 8) | ? | — | 291 | 434 | 143 |
| pCVar5 | (unique, 0x100001e0, 8) | ? | — | 291 | 435 | 144 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 165 | 291 | 126 |
| pPed | (register, 0x4000, 8) | ? | — | 387 | 401 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CEntity * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x6bfba4 | LOAD@0x6bfbac |
| pCVar5 | (register, 0x4098, 8) | 0x6bfc2c | COPY@0x6bfc30 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bfb7c | — |
| block_1 | BlockNode | B1 | 0x6bfba4 | — |
| block_2 | BlockNode | B2 | 0x6bfba4 | — |
| block_3 | BlockNode | B3 | 0x6bfbd4 | — |
| block_4 | BlockNode | B4 | 0x6bfbdc | — |
| block_5 | BlockNode | B5 | 0x6bfbe4 | — |
| block_6 | BlockNode | B6 | 0x6bfc28 | — |
| block_7 | BlockNode | B7 | 0x6bfc2c | — |
| stmt_0 | StmtNode | load | 0x6bfb8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bfb8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bfb8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bfb8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bfb8c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bfb90 | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bfb90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bfb90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bfb90 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bfb9c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bfba0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6bfba4 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bfba4 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bfba4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bfba4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bfba4 | 15 |
| expr_31 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bfba4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6bfbac | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6bfbc8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (unique, 0x100001f8, 12), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x6bfbc8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f8, 12) (unique, 0x10000036, 12) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bfbd0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6bfbd0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6bfc2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bfbd0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6bfbd4 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bfbd4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_50 | StmtNode | assignment | 0x6bfbd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bfbd4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bfbd4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000204, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bfbd8 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6bfbd8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6bfbe4, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6bfbdc | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bfbdc | 31 |
| expr_63 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bfbdc | 32 |
| expr_65 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bfbdc | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bfbe0 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6bfbe0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6bfc2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bfbe0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000042, 1) (unique, 0x1000020c, 1), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bfbe0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000042, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bfbe0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000020c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6bfbe8 | 39 |
| expr_79 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bfbe8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bfbe8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bfbe8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bfbe8 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000130, 8), (const, 0x32, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6bfbec | 44 |
| expr_89 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bfbec | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bfbec | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6bfbf4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bfbf4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bfbf4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bfbf4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bfbf4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6bfbf8 | 52 |
| expr_105 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bfbf8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bfbf8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6bfc00 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bfc00 | 56 |
| expr_113 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bfc00 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x6bfc04 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bfc04 | 59 |
| expr_119 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bfc04 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x6bfc10 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bfc10 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6bfc14 | 63 |
| expr_127 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bfc14 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6bfc20 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x6bfc20 | 66 |
| expr_133 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xd8c354, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bfc24 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bfc28 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6bfc28 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bfc28 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x3b500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bfc28 | 71 |
| expr_143 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bfc2c | 72 |
| expr_145 | ExprNode | (register, 0x4098, 8) (unique, 0x100001c8, 8), (unique, 0x100001c8, 8), (uniq... | — | — |
| stmt_146 | StmtNode | assignment | 0x6bfc30 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_148 | StmtNode | return | 0x6bfc38 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bfb8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6bfb8c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bfb8c | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bfb8c | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bfb8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6bfb90 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bfb90 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6bfb90 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6bfb90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6bfb9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x6bfba0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6bfba4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6bfba4 | (unique, 0x3b500, 8) = phi((unique, 0x100001b8, 8), (unique, 0x100001c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | inferred |
| 13 | 0x6bfba4 | (unique, 0x100001b8, 8) = copy((unique, 0x100001e8, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001e8, 8) | inferred |
| 14 | 0x6bfba4 | (unique, 0x100001c0, 8) = copy((unique, 0x100001f0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001f0, 8) | inferred |
| 15 | 0x6bfba4 | (unique, 0x100001e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e8, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6bfba4 | (unique, 0x100001f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f0, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x6bfbac | (unique, 0x10000036, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000036, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 18 | 0x6bfbc8 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((unique, 0x100001f8, 12), (const, 0x3e800000, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (unique, 0x100001f8, 12), (const, 0x3e800000, 4... | inferred |
| 19 | 0x6bfbc8 | (unique, 0x100001f8, 12) = cast((unique, 0x10000036, 12)) | (unique, 0x100001f8, 12) | (unique, 0x10000036, 12) | inferred |
| 20 | 0x6bfbd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bfbd0 | if ((unique, 0x31600, 1)) goto (ram, 0x6bfc2c, 1) |  | (ram, 0x6bfc2c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6bfbd0 | (unique, 0x100001c8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6bfbd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 24 | 0x6bfbd4 | (unique, 0x10000088, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 25 | 0x6bfbd4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6bfbd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6bfbd4 | (unique, 0x10000204, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000204, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x6bfbd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x6bfbd8 | if ((unique, 0x31300, 1)) goto (ram, 0x6bfbe4, 1) |  | (ram, 0x6bfbe4, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x6bfbdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6bfbdc | (unique, 0x100000a0, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 32 | 0x6bfbdc | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x28, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x28, 8) | inferred |
| 33 | 0x6bfbdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x6bfbe0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000043, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 35 | 0x6bfbe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bfc2c, 1) |  | (ram, 0x6bfc2c, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x6bfbe0 | (unique, 0x10000042, 1) = int_right((unique, 0x1000020c, 1), (const, 0x2, 4)) | (unique, 0x10000042, 1) | (unique, 0x1000020c, 1), (const, 0x2, 4) | inferred |
| 37 | 0x6bfbe0 | (unique, 0x10000043, 1) = int_and((unique, 0x10000042, 1), (const, 0x1, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000042, 1), (const, 0x1, 1) | inferred |
| 38 | 0x6bfbe0 | (unique, 0x1000020c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000020c, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x6bfbe8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x6bfbe8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 41 | 0x6bfbe8 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6bfbe8 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6bfbe8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000130, 8), (const, 0x32, 8) | inferred |
| 44 | 0x6bfbec | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x6bfbec | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 46 | 0x6bfbec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 47 | 0x6bfbf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6bfbf4 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6bfbf4 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bfbf4 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6bfbf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6bfbf8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6bfbf8 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6bfbf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6bfc00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x6bfc00 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 57 | 0x6bfc00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6bfc04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x6bfc04 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 60 | 0x6bfc04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6bfc10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6bfc10 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x6bfc14 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6bfc14 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 65 | 0x6bfc20 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x10000058, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x6bfc20 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c354, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xd8c354, 8) | inferred |
| 67 | 0x6bfc24 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x6bfc28 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x6bfc28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6bfc28 | (unique, 0x100001d8, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001d8, 8) | (unique, 0x3b500, 8) | inferred |
| 71 | 0x6bfc28 | (unique, 0x100001e0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x6bfc2c | (register, 0x4098, 8) = phi((unique, 0x100001c8, 8), (unique, 0x100001c8, 8), (unique, 0x100001d8, 8), (unique, 0x100001e0, 8)) | (register, 0x4098, 8) | (unique, 0x100001c8, 8), (unique, 0x100001c8, 8), (unique, 0x100001... | inferred |
| 73 | 0x6bfc30 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 74 | 0x6bfc38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfb7c\n0x6bfba4"]
    BB1["Block 1\n0x6bfba4\n0x6bfba4"]
    BB2["Block 2\n0x6bfba4\n0x6bfbd0"]
    BB3["Block 3\n0x6bfbd4\n0x6bfbd8"]
    BB4["Block 4\n0x6bfbdc\n0x6bfbe0"]
    BB5["Block 5\n0x6bfbe4\n0x6bfc28"]
    BB6["Block 6\n0x6bfc28\n0x6bfc28"]
    BB7["Block 7\n0x6bfc2c\n0x6bfc38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bfb7c | 0x6bfba4 | 0 | 2 |
| 1 | 0x6bfba4 | 0x6bfba4 | 1 | 1 |
| 2 | 0x6bfba4 | 0x6bfbd0 | 2 | 2 |
| 3 | 0x6bfbd4 | 0x6bfbd8 | 1 | 2 |
| 4 | 0x6bfbdc | 0x6bfbe0 | 1 | 2 |
| 5 | 0x6bfbe4 | 0x6bfc28 | 2 | 2 |
| 6 | 0x6bfc28 | 0x6bfc28 | 1 | 1 |
| 7 | 0x6bfc2c | 0x6bfc38 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfb7c\n0x6bfbd3"]
    BB1["Block 1\n0x6bfbd4\n0x6bfbdb"]
    BB2["Block 2\n0x6bfbdc\n0x6bfbe3"]
    BB3["Block 3\n0x6bfbe4\n0x6bfc2b"]
    BB4["Block 4\n0x6bfc2c\n0x6bfc3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bfb7c | 0x6bfbd3 | 22 |
| 1 | 0x6bfbd4 | 0x6bfbdb | 2 |
| 2 | 0x6bfbdc | 0x6bfbe3 | 2 |
| 3 | 0x6bfbe4 | 0x6bfc2b | 18 |
| 4 | 0x6bfc2c | 0x6bfc3b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPositionClearOfCars["IsPositionClearOfCars"]
    IsPositionClearOfCars_caller["IsPositionClearOfCars"]
    IsPositionClearOfCars_caller --> IsPositionClearOfCars
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    IsPositionClearOfCars -->|"call"| TestSphereAgainstWorld_callee
    ProcessColModels_callee["ProcessColModels"]
    IsPositionClearOfCars -->|"call"| ProcessColModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPositionClearOfCars` | `CPedPlacement` | `0x326770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x6bfbc8` | No | Yes | TestSphereAgainstWorld |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x6bfc20` | No | Yes | ProcessColModels |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944468` | — | — | DATA | No | Yes |
| `0x32677c` | CPedPlacement::IsPositionClearOfCars | CPedPlacement | COMPUTED_CALL | Yes | Yes |
| `0x87deb0` | — | — | INDIRECTION | No | Yes |
| `0x8e7150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedPlacement::IsPositionClearOfCars | CPedPlacement | WRITE | Yes | Yes |

## Class Context: `CPedPlacement`

```mermaid
classDiagram
    class CPedPlacement {
        undefined ?
        IsPositionClearOfCars()
        FindZCoorForPed()
        IsPositionClearForPed()
        IsPositionClearForPed()
        IsPositionClearOfCars()
    }
    note "No inheritance relations found"
```

