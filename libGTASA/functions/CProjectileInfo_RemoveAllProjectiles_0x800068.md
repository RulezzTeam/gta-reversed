# Function: `RemoveAllProjectiles`

> **Qualified Name:** `CProjectileInfo::RemoveAllProjectiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800068` |
| **Signature** | `void RemoveAllProjectiles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x800068` .. `0x80013b` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:1247
DWARF DIE: 130a6c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800068
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void RemoveAllProjectiles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: bool * | bool
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* ProjectileInfo.cpp:1247
   DWARF DIE: 130a6c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CProjectileInfo::RemoveAllProjectiles(void)

{
  int iVar1;
  CEntity *pEntity;
  long lVar2;
  bool *pbVar3;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar2 = 0;
  pbVar3 = &gaProjectileInfo[0].m_bProjectileActive;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CProjectile * pProj@[???]
                       Unresolved local var: CProjectileInfo * pProjInfo@[???] */
    if (*pbVar3 != false) {
                    /* Begin: inline void RemoveFXSystem(CProjectileInfo * this, bool8 instantly) */
      pEntity = *(CEntity **)((long)ms_apProjectile + lVar2);
      *pbVar3 = false;
      if (*(FxSystem_c **)(pbVar3 + 0x14) != (FxSystem_c *)0x0) {
        FxManager_c::DestroyFxSystem(&g_fxMan,*(FxSystem_c **)(pbVar3 + 0x14));
        *(FxSystem_c **)(pbVar3 + 0x14) = (FxSystem_c *)0x0;
      }
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
      iVar1 = (int)((long)pEntity - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
      CRadar::ClearBlipForEntity
                (BLIPTYPE_OBJECT,
                 (uint)CPools::ms_pObjectPool->m_aFlags[iVar1 * -0xf0f0f0f] | iVar1 * -0xf0f0f00);
      CWorld::Remove(pEntity);
      if (pEntity != (CEntity *)0x0) {
        (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pEntity);
      }
    }
    lVar2 = lVar2 + 8;
    pbVar3 = pbVar3 + 0x38;
  } while (lVar2 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8000a4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x8000ac` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x8000ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x8000b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 4 | `0x8000b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x8000b0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x8000b0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x8000b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x8000b4` | **CBRANCH** | `` | `(ram, 0x800114, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x8000b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x8000b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 11 | `0x8000b8` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x8000bc` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (register, 0x40a8, 8)` | Integer addition |
| 13 | `0x8000bc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x8000bc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xe29c08, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x8000bc` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 16 | `0x8000bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 17 | `0x8000c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x8000c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x8000c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x8000c4` | **CBRANCH** | `` | `(ram, 0x8000d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x8000cc` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000063, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x8000cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x8000cc` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x8000d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x8000d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x8000d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x8000d0` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x8000d4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x8000dc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 30 | `0x8000dc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 31 | `0x8000dc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x8000dc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x8000e0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000cb, 8), (unique, 0x100000d3, 8)` | Integer subtraction |
| 34 | `0x8000e0` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 35 | `0x8000e0` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 36 | `0x8000e4` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 37 | `0x8000e8` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000002c, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 38 | `0x8000ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x8000ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x8000ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x8000ec` | **SUBPIECE** | `(unique, 0x1000002c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x8000f0` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000004c, 4)` | Bitwise OR |
| 43 | `0x8000f0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x8000f0` | **INT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x1000002c, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 45 | `0x8000f4` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4)` | Direct function call |
| 46 | `0x8000f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x8000fc` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 48 | `0x8000fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x800100` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x800100` | **CBRANCH** | `` | `(ram, 0x800114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x800104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 52 | `0x800104` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x800104` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x80010c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x80010c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x800110` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x800110` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x800114` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 59 | `0x800114` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x800118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 61 | `0x80011c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x800120` | **CBRANCH** | `` | `(ram, 0x8000b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x800138` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x800138` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x40a0, 8) | ? | — | 69 | 495 | 426 |
| iVar1 | (unique, 0x1000002c, 4) | ? | — | 96 | 401 | 305 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 387 | 485 | 98 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 155 | 387 | 232 |
| pbVar3 | (register, 0x40c8, 8) | ? | — | 59 | 387 | 328 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 138 | 386 | 248 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 68 | 386 | 318 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 48 | 386 | 338 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar3 | (register, 0x40c8, 8) | 0x8000b0 | LOAD@0x8000b0, PTRADD@0x8000b8, STORE@0x8000c0, PTRADD@0x8000d0, PTRADD@0x80011c |
| lVar2 | (register, 0x40a8, 8) | 0x8000b0 | INT_ADD@0x8000bc, INT_ADD@0x800114 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800068 | — |
| block_1 | BlockNode | B1 | 0x8000b0 | — |
| block_2 | BlockNode | B2 | 0x8000b8 | — |
| block_3 | BlockNode | B3 | 0x8000c8 | — |
| block_4 | BlockNode | B4 | 0x8000d4 | — |
| block_5 | BlockNode | B5 | 0x800104 | — |
| block_6 | BlockNode | B6 | 0x800114 | — |
| block_7 | BlockNode | B7 | 0x800124 | — |
| stmt_0 | StmtNode | assignment | 0x8000a4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x8000ac | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x8000ac | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006b, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x8000b0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x8000b0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x8000b0 | 5 |
| expr_11 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x8000b0 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x8000b4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x8000b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x800114, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x8000b8 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x8000b8 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x8000b8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x8000bc | 12 |
| expr_25 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x8000bc | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x8000bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xe29c08, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x8000bc | 15 |
| expr_31 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x8000bc | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_34 | StmtNode | store | 0x8000c0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x8000c0 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x8000c4 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x8000c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x8000d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x8000cc | 21 |
| expr_43 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000063, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x8000cc | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x8000cc | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x8000d0 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x8000d0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x8000d0 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x8000d0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x8000d4 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x8000dc | 29 |
| expr_59 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_60 | StmtNode | load | 0x8000dc | 30 |
| expr_61 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x8000dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000083, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x8000dc | 32 |
| expr_65 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x8000e0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x8000e0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cb, 8) (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x8000e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x48400, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x8000e4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x8000e8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (unique, 0x1000002c, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x8000ec | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x8000ec | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x8000ec | 40 |
| expr_81 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x8000ec | 41 |
| expr_83 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x8000f0 | 42 |
| expr_85 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x1000004c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x8000f0 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x8000f0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x1000002c, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_90 | StmtNode | call | 0x8000f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x8000f4 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x79, 4) | — | — |
| stmt_94 | StmtNode | call | 0x8000fc | 47 |
| expr_95 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x8000fc | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x800100 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x800100 | 50 |
| expr_101 | ExprNode | None (ram, 0x800114, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x800104 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x800104 | 52 |
| expr_105 | ExprNode | (unique, 0x10000093, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x800104 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x80010c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x80010c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x800110 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x800110 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x800114 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x800114 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x800118 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x80011c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x800120 | 62 |
| expr_125 | ExprNode | None (ram, 0x8000b0, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | return | 0x800138 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x800138 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8000a4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x8000ac | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 2 | 0x8000ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006b, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x8000b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 4 | 0x8000b0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x8000b0 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x8000b0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 7 | 0x8000b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x8000b4 | if ((unique, 0x31500, 1)) goto (ram, 0x800114, 1) |  | (ram, 0x800114, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x8000b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 10 | 0x8000b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 11 | 0x8000b8 | (unique, 0x100000ab, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ab, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x8000bc | (unique, 0x100000bb, 8) = (unique, 0x100000b3, 8) + (register, 0x40a8, 8) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (register, 0x40a8, 8) | exact |
| 13 | 0x8000bc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x8000bc | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xe29c08, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xe29c08, 8) | inferred |
| 15 | 0x8000bc | (unique, 0x100000b3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000073, 8) | inferred |
| 16 | 0x8000bc | (unique, 0xe300, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bb, 8) | inferred |
| 17 | 0x8000c0 | *((register, 0x40c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | exact |
| 18 | 0x8000c0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x49, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x49, 4) | inferred |
| 19 | 0x8000c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x8000c4 | if ((unique, 0x31600, 1)) goto (ram, 0x8000d4, 1) |  | (ram, 0x8000d4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x8000cc | (ram, 0x31d8d0, 8)((unique, 0x10000063, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000063, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x8000cc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4e, 4) | inferred |
| 23 | 0x8000cc | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 24 | 0x8000d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 25 | 0x8000d0 | *((unique, 0x100000c3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8) | exact |
| 26 | 0x8000d0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x52, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x52, 4) | inferred |
| 27 | 0x8000d0 | (unique, 0x100000c3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000c3, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x8000d4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 29 | 0x8000dc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 30 | 0x8000dc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 31 | 0x8000dc | (unique, 0x10000083, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x8000dc | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x8000e0 | (register, 0x4048, 8) = (unique, 0x100000cb, 8) - (unique, 0x100000d3, 8) | (register, 0x4048, 8) | (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | exact |
| 34 | 0x8000e0 | (unique, 0x100000cb, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000cb, 8) | (register, 0x40a0, 8) | inferred |
| 35 | 0x8000e0 | (unique, 0x100000d3, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000d3, 8) | (unique, 0x48400, 8) | inferred |
| 36 | 0x8000e4 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 37 | 0x8000e8 | (register, 0x4048, 4) = int_mult((unique, 0x1000002c, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x1000002c, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 38 | 0x8000ec | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 39 | 0x8000ec | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 40 | 0x8000ec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x8000ec | (unique, 0x1000002c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000002c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 42 | 0x8000f0 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000004c, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000004c, 4) | inferred |
| 43 | 0x8000f0 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 44 | 0x8000f0 | (unique, 0x1000004c, 4) = int_mult((unique, 0x1000002c, 4), (const, 0xf0f0f100, 4)) | (unique, 0x1000004c, 4) | (unique, 0x1000002c, 4), (const, 0xf0f0f100, 4) | inferred |
| 45 | 0x8000f4 | (ram, 0x326990, 8)((const, 0x3, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | inferred |
| 46 | 0x8000f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x79, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x79, 4) | inferred |
| 47 | 0x8000fc | (ram, 0x32e6a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | inferred |
| 48 | 0x8000fc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7c, 4) | inferred |
| 49 | 0x800100 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x800100 | if ((unique, 0x31600, 1)) goto (ram, 0x800114, 1) |  | (ram, 0x800114, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x800104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 52 | 0x800104 | (unique, 0x10000093, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x800104 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 54 | 0x80010c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x80010c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x800110 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 57 | 0x800110 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x86, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x86, 4) | inferred |
| 58 | 0x800114 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 59 | 0x800114 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 60 | 0x800118 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 61 | 0x80011c | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 62 | 0x800120 | if ((register, 0x108, 1)) goto (ram, 0x8000b0, 1) |  | (ram, 0x8000b0, 1), (register, 0x108, 1) | inferred |
| 63 | 0x800138 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x800138 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x800068\n0x8000ac"]
    BB1["Block 1\n0x8000b0\n0x8000b4"]
    BB2["Block 2\n0x8000b8\n0x8000c4"]
    BB3["Block 3\n0x8000c8\n0x8000d0"]
    BB4["Block 4\n0x8000d4\n0x800100"]
    BB5["Block 5\n0x800104\n0x800110"]
    BB6["Block 6\n0x800114\n0x800120"]
    BB7["Block 7\n0x800124\n0x800138"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800068 | 0x8000ac | 0 | 1 |
| 1 | 0x8000b0 | 0x8000b4 | 2 | 2 |
| 2 | 0x8000b8 | 0x8000c4 | 1 | 2 |
| 3 | 0x8000c8 | 0x8000d0 | 1 | 1 |
| 4 | 0x8000d4 | 0x800100 | 2 | 2 |
| 5 | 0x800104 | 0x800110 | 1 | 1 |
| 6 | 0x800114 | 0x800120 | 3 | 2 |
| 7 | 0x800124 | 0x800138 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x800068\n0x8000af"]
    BB1["Block 1\n0x8000b0\n0x8000b7"]
    BB2["Block 2\n0x8000b8\n0x8000c7"]
    BB3["Block 3\n0x8000c8\n0x8000d3"]
    BB4["Block 4\n0x8000d4\n0x800103"]
    BB5["Block 5\n0x800104\n0x800113"]
    BB6["Block 6\n0x800114\n0x800123"]
    BB7["Block 7\n0x800124\n0x80013b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800068 | 0x8000af | 18 |
| 1 | 0x8000b0 | 0x8000b7 | 2 |
| 2 | 0x8000b8 | 0x8000c7 | 4 |
| 3 | 0x8000c8 | 0x8000d3 | 3 |
| 4 | 0x8000d4 | 0x800103 | 12 |
| 5 | 0x800104 | 0x800113 | 4 |
| 6 | 0x800114 | 0x800123 | 4 |
| 7 | 0x800124 | 0x80013b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllProjectiles["RemoveAllProjectiles"]
    RemoveAllProjectiles_caller["RemoveAllProjectiles"]
    RemoveAllProjectiles_caller --> RemoveAllProjectiles
    DestroyFxSystem_callee["DestroyFxSystem"]
    RemoveAllProjectiles -->|"call"| DestroyFxSystem_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    RemoveAllProjectiles -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    RemoveAllProjectiles -->|"call"| Remove_callee
    None_callee[""]
    RemoveAllProjectiles --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllProjectiles` | `CProjectileInfo` | `0x3196c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x8000cc` | No | Yes | DestroyFxSystem |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x8000f4` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x8000fc` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x800110` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc10` | — | — | DATA | No | Yes |
| `0x3196cc` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a60` | — | — | INDIRECTION | No | Yes |
| `0x90fd90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | WRITE | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

