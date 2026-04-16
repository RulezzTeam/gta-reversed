# Function: `SwitchAmbientPlanes`

> **Qualified Name:** `CPlane::SwitchAmbientPlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79d4dc` |
| **Signature** | `void SwitchAmbientPlanes(bool bActive)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x79d4dc` .. `0x79d5af` |

## Function Metadata

**Comment:**

Planes.cpp:2265
DWARF DIE: 116eed7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79d4dc
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void SwitchAmbientPlanes(bool bActive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CEntity * | CEntity
 * TYPE: uint8 * | uint8
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 */

/* Planes.cpp:2265
   DWARF DIE: 116eed7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlane::SwitchAmbientPlanes(bool bActive)

{
  uint8 *puVar1;
  CEntity *pEntity;
  long lVar2;
  CVehiclePool *pCVar3;
  long lVar4;
  StorageType *pauVar5;
  int iVar6;
  
  pCVar3 = CPools::ms_pVehiclePool;
  if ((GenPlane_Active) && (!bActive)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
    iVar6 = CPools::ms_pVehiclePool->m_nSize;
    if (iVar6 != 0) {
      lVar4 = (long)iVar6;
      lVar2 = lVar4 * 0xc68;
      do {
        lVar4 = lVar4 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (-1 < (char)pCVar3->m_aFlags[lVar4]) {
          pauVar5 = pCVar3->m_aStorage;
          puVar1 = pauVar5[-1] + lVar2;
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
          if (((puVar1 != (uint8 *)0x0) && (*(int *)(puVar1 + 0x738) - 3U < 2)) &&
             (pEntity = (CEntity *)(pauVar5[-1] + lVar2),
             *(char *)&pEntity[0x10].super_CPlaceable.m_transform.m_translate.super_RwV3d.z ==
             '\x01')) {
            CWorld::Remove(pEntity);
            (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(puVar1);
          }
        }
        iVar6 = iVar6 + -1;
        lVar2 = lVar2 + -0xc68;
      } while (iVar6 != 0);
    }
  }
  GenPlane_Active = bActive;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79d4dc` | **COPY** | `(unique, 0x10000110, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x79d504` | **CBRANCH** | `` | `(ram, 0x79d594, 1), (ram, 0x98dc1c, 1)` | Conditional branch based on boolean condition |
| 2 | `0x79d508` | **CBRANCH** | `` | `(ram, 0x79d594, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 3 | `0x79d508` | **BOOL_NEGATE** | `(unique, 0x1000005a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x79d518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x79d518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79d51c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x79d51c` | **CBRANCH** | `` | `(ram, 0x79d594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x79d520` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x79d528` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 10 | `0x79d52c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 11 | `0x79d530` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x1000004f, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 12 | `0x79d530` | **COPY** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 13 | `0x79d534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x79d534` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x79d534` | **MULTIEQUAL** | `(unique, 0x10000047, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x79d534` | **MULTIEQUAL** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x79d534` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x79d534` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x79d534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79d538` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x79d538` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x79d53c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000128, 1)` | Signed integer less-than (<) |
| 23 | `0x79d53c` | **CBRANCH** | `` | `(ram, 0x79d584, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x79d53c` | **CAST** | `(unique, 0x10000128, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 25 | `0x79d540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 26 | `0x79d540` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x79d544` | **PTRADD** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x79d544` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79d544` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a0, 8), (unique, 0x1000004f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x79d548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x79d548` | **CBRANCH** | `` | `(ram, 0x79d584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x79d54c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x79d54c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 34 | `0x79d54c` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x79d550` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 36 | `0x79d558` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 37 | `0x79d558` | **CBRANCH** | `` | `(ram, 0x79d584, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x79d55c` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x79d55c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x79d55c` | **PTRADD** | `(unique, 0x10000131, 8)` | `(unique, 0x100000b8, 8), (unique, 0x1000004f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x79d55c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 42 | `0x79d560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 43 | `0x79d560` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x79d560` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79d560` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79d560` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79d560` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79d560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79d560` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 50 | `0x79d564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 51 | `0x79d568` | **CBRANCH** | `` | `(ram, 0x79d584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x79d570` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 53 | `0x79d570` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x79d570` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x79d574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 56 | `0x79d574` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79d574` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79d57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x79d57c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x79d580` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x79d580` | **INDIRECT** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x79d580` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x79d584` | **MULTIEQUAL** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x79d584` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x79d588` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 66 | `0x79d590` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x79d590` | **CBRANCH** | `` | `(ram, 0x79d534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x79d590` | **COPY** | `(unique, 0x10000120, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 69 | `0x79d594` | **COPY** | `(ram, 0x98dc1c, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 70 | `0x79d594` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x79d5ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x79d5ac` | **COPY** | `(ram, 0x98dc1c, 1)` | `(ram, 0x98dc1c, 1)` | Direct copy/assignment of a value |
| 73 | `0x79d5ac` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x10000047, 8) | ? | — | 64 | 367 | 303 |
| lVar4 | (register, 0x4040, 8) | ? | — | 62 | 367 | 305 |
| lVar4 | (register, 0x40c8, 8) | ? | — | 64 | 367 | 303 |
| pCVar3 | (unique, 0x10000110, 8) | ? | — | 443 | 464 | 21 |
| lVar2 | (unique, 0x1000004f, 8) | ? | — | 66 | 454 | 388 |
| lVar2 | (unique, 0x10000118, 8) | ? | — | 368 | 465 | 97 |
| lVar2 | (unique, 0x10000120, 8) | ? | — | 368 | 466 | 98 |
| pEntity | (unique, 0x24100, 8) | ? | — | 133 | 469 | 336 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 89 | 451 | 362 |
| bActive | (register, 0x4000, 1) | ? | — | 150 | 424 | 274 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 58 | 354 | 296 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 143 | 354 | 211 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 143 | 354 | 211 |
| pauVar5 | (register, 0x4040, 8) | ? | — | 81 | 452 | 371 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bActive | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (unique, 0x10000047, 8) | 0x79d534 | INT_ADD@0x79d528 |
| lVar2 | (unique, 0x1000004f, 8) | 0x79d534 | INT_ADD@0x79d530, PTRADD@0x79d544, PTRADD@0x79d55c |
| iVar6 | (register, 0x40c0, 4) | 0x79d534 | INT_ADD@0x79d588 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79d4dc | — |
| block_1 | BlockNode | B1 | 0x79d508 | — |
| block_2 | BlockNode | B2 | 0x79d50c | — |
| block_3 | BlockNode | B3 | 0x79d520 | — |
| block_4 | BlockNode | B4 | 0x79d534 | — |
| block_5 | BlockNode | B5 | 0x79d540 | — |
| block_6 | BlockNode | B6 | 0x79d54c | — |
| block_7 | BlockNode | B7 | 0x79d55c | — |
| block_8 | BlockNode | B8 | 0x79d56c | — |
| block_9 | BlockNode | B9 | 0x79d584 | — |
| block_10 | BlockNode | B10 | 0x79d594 | — |
| stmt_0 | StmtNode | assignment | 0x79d4dc | 0 |
| expr_1 | ExprNode | (unique, 0x10000110, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x79d504 | 1 |
| expr_3 | ExprNode | None (ram, 0x79d594, 1), (ram, 0x98dc1c, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x79d508 | 2 |
| expr_5 | ExprNode | None (ram, 0x79d594, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x79d508 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005a, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x79d518 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79d518 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79d51c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x79d51c | 7 |
| expr_15 | ExprNode | None (ram, 0x79d594, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x79d520 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79d528 | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79d52c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79d530 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000004f, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79d530 | 12 |
| expr_25 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x79d534 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79d534 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79d534 | 15 |
| expr_31 | ExprNode | (unique, 0x10000047, 8) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79d534 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000118, 8), (unique, 0x10000120, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79d534 | 17 |
| expr_35 | ExprNode | (ram, 0x98dc1c, 1) (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x79d534 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79d534 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79d538 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x79d538 | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79d53c | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000128, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x79d53c | 23 |
| expr_47 | ExprNode | None (ram, 0x79d584, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x79d53c | 24 |
| expr_49 | ExprNode | (unique, 0x10000128, 1) (unique, 0x4b700, 1) | — | — |
| stmt_50 | StmtNode | load | 0x79d540 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79d540 | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79d544 | 27 |
| expr_55 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x79d544 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79d544 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a0, 8), (unique, 0x1000004f, 8), (const... | — | — |
| stmt_60 | StmtNode | assignment | 0x79d548 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x79d548 | 31 |
| expr_63 | ExprNode | None (ram, 0x79d584, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x79d54c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x79d54c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79d54c | 34 |
| expr_69 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79d550 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x79d558 | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x79d558 | 37 |
| expr_75 | ExprNode | None (ram, 0x79d584, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x79d55c | 38 |
| expr_77 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x79d55c | 39 |
| expr_79 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79d55c | 40 |
| expr_81 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000b8, 8), (unique, 0x1000004f, 8), (co... | — | — |
| stmt_82 | StmtNode | assignment | 0x79d55c | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000131, 8) | — | — |
| stmt_84 | StmtNode | load | 0x79d560 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79d560 | 43 |
| expr_87 | ExprNode | (unique, 0x10000078, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79d560 | 44 |
| expr_89 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79d560 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79d560 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79d560 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79d560 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79d560 | 49 |
| expr_99 | ExprNode | (unique, 0x10000139, 8) (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79d564 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x79d568 | 51 |
| expr_103 | ExprNode | None (ram, 0x79d584, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | call | 0x79d570 | 52 |
| expr_105 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x79d570 | 53 |
| expr_107 | ExprNode | (ram, 0x98dc1c, 1) (ram, 0x98dc1c, 1), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79d570 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | load | 0x79d574 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79d574 | 56 |
| expr_113 | ExprNode | (unique, 0x10000090, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79d574 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x79d57c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79d57c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x79d580 | 60 |
| expr_121 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x79d580 | 61 |
| expr_123 | ExprNode | (ram, 0x98dc1c, 1) (ram, 0x98dc1c, 1), (const, 0x8d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x79d580 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79d584 | 63 |
| expr_127 | ExprNode | (ram, 0x98dc1c, 1) (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)... | — | — |
| stmt_128 | StmtNode | assignment | 0x79d584 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_130 | StmtNode | assignment | 0x79d588 | 65 |
| expr_131 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x79d590 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x79d590 | 67 |
| expr_135 | ExprNode | None (ram, 0x79d534, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x79d590 | 68 |
| expr_137 | ExprNode | (unique, 0x10000120, 8) (register, 0x40d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79d594 | 69 |
| expr_139 | ExprNode | (ram, 0x98dc1c, 1) (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x79d594 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_142 | StmtNode | return | 0x79d5ac | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79d5ac | 72 |
| expr_145 | ExprNode | (ram, 0x98dc1c, 1) (ram, 0x98dc1c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x79d5ac | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79d4dc | (unique, 0x10000110, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000110, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x79d504 | if ((ram, 0x98dc1c, 1)) goto (ram, 0x79d594, 1) |  | (ram, 0x79d594, 1), (ram, 0x98dc1c, 1) | inferred |
| 2 | 0x79d508 | if ((unique, 0x1000005a, 1)) goto (ram, 0x79d594, 1) |  | (ram, 0x79d594, 1), (unique, 0x1000005a, 1) | inferred |
| 3 | 0x79d508 | (unique, 0x1000005a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005a, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x79d518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x79d518 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 6 | 0x79d51c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x79d51c | if ((unique, 0x31500, 1)) goto (ram, 0x79d594, 1) |  | (ram, 0x79d594, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x79d520 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x79d528 | (register, 0x40c8, 8) = (unique, 0x10000047, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8) | exact |
| 10 | 0x79d52c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 11 | 0x79d530 | (register, 0x40d0, 8) = (unique, 0x1000004f, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40d0, 8) | (unique, 0x1000004f, 8), (const, 0xfffffffffffff398, 8) | exact |
| 12 | 0x79d530 | (unique, 0x10000118, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x79d534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x79d534 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 15 | 0x79d534 | (unique, 0x10000047, 8) = phi((register, 0x4040, 8), (register, 0x40c8, 8)) | (unique, 0x10000047, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 16 | 0x79d534 | (unique, 0x1000004f, 8) = phi((unique, 0x10000118, 8), (unique, 0x10000120, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000118, 8), (unique, 0x10000120, 8) | inferred |
| 17 | 0x79d534 | (ram, 0x98dc1c, 1) = phi((ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1) | inferred |
| 18 | 0x79d534 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 19 | 0x79d534 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 20 | 0x79d538 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 21 | 0x79d538 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x79d53c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000128, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000128, 1) | inferred |
| 23 | 0x79d53c | if ((unique, 0x30c00, 1)) goto (ram, 0x79d584, 1) |  | (ram, 0x79d584, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x79d53c | (unique, 0x10000128, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000128, 1) | (unique, 0x4b700, 1) | inferred |
| 25 | 0x79d540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 26 | 0x79d540 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 27 | 0x79d544 | (unique, 0x10000098, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 28 | 0x79d544 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79d544 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a0, 8), (unique, 0x1000004f, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a0, 8), (unique, 0x1000004f, 8), (const, 0x1, 8) | inferred |
| 30 | 0x79d548 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 31 | 0x79d548 | if ((unique, 0x31600, 1)) goto (ram, 0x79d584, 1) |  | (ram, 0x79d584, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x79d54c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8) | inferred |
| 33 | 0x79d54c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 34 | 0x79d54c | (unique, 0x10000129, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000129, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x79d550 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 36 | 0x79d558 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 37 | 0x79d558 | if ((unique, 0x1d00, 1)) goto (ram, 0x79d584, 1) |  | (ram, 0x79d584, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x79d55c | (unique, 0x100000b0, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 39 | 0x79d55c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x79d55c | (unique, 0x10000131, 8) = ptradd((unique, 0x100000b8, 8), (unique, 0x1000004f, 8), (const, 0x1, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000b8, 8), (unique, 0x1000004f, 8), (const, 0x1, 8) | inferred |
| 41 | 0x79d55c | (unique, 0x24100, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x24100, 8) | (unique, 0x10000131, 8) | inferred |
| 42 | 0x79d560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 43 | 0x79d560 | (unique, 0x10000078, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x10000078, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 44 | 0x79d560 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 45 | 0x79d560 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 46 | 0x79d560 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79d560 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x79d560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 49 | 0x79d560 | (unique, 0x10000139, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000139, 8) | (unique, 0xbc00, 8) | inferred |
| 50 | 0x79d564 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 51 | 0x79d568 | if ((register, 0x108, 1)) goto (ram, 0x79d584, 1) |  | (ram, 0x79d584, 1), (register, 0x108, 1) | inferred |
| 52 | 0x79d570 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 53 | 0x79d570 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x85, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x85, 4) | inferred |
| 54 | 0x79d570 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x85, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x85, 4) | inferred |
| 55 | 0x79d574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 56 | 0x79d574 | (unique, 0x10000090, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 57 | 0x79d574 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79d57c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x79d57c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x79d580 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 61 | 0x79d580 | (ram, 0x98dc1c, 1) = indirect((ram, 0x98dc1c, 1), (const, 0x8d, 4)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (const, 0x8d, 4) | inferred |
| 62 | 0x79d580 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8d, 4) | inferred |
| 63 | 0x79d584 | (ram, 0x98dc1c, 1) = phi((ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0x98dc1c, 1), (ram, 0... | inferred |
| 64 | 0x79d584 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 65 | 0x79d588 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 66 | 0x79d590 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x79d590 | if ((unique, 0x31300, 1)) goto (ram, 0x79d534, 1) |  | (ram, 0x79d534, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x79d590 | (unique, 0x10000120, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000120, 8) | (register, 0x40d0, 8) | inferred |
| 69 | 0x79d594 | (ram, 0x98dc1c, 1) = copy((register, 0x4000, 1)) | (ram, 0x98dc1c, 1) | (register, 0x4000, 1) | inferred |
| 70 | 0x79d594 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 71 | 0x79d5ac | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x79d5ac | (ram, 0x98dc1c, 1) = copy((ram, 0x98dc1c, 1)) | (ram, 0x98dc1c, 1) | (ram, 0x98dc1c, 1) | inferred |
| 73 | 0x79d5ac | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x79d4dc\n0x79d504"]
    BB1["Block 1\n0x79d508\n0x79d508"]
    BB2["Block 2\n0x79d50c\n0x79d51c"]
    BB3["Block 3\n0x79d520\n0x79d530"]
    BB4["Block 4\n0x79d534\n0x79d53c"]
    BB5["Block 5\n0x79d540\n0x79d548"]
    BB6["Block 6\n0x79d54c\n0x79d558"]
    BB7["Block 7\n0x79d55c\n0x79d568"]
    BB8["Block 8\n0x79d56c\n0x79d580"]
    BB9["Block 9\n0x79d584\n0x79d590"]
    BB10["Block 10\n0x79d594\n0x79d5ac"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79d4dc | 0x79d504 | 0 | 2 |
| 1 | 0x79d508 | 0x79d508 | 1 | 2 |
| 2 | 0x79d50c | 0x79d51c | 1 | 2 |
| 3 | 0x79d520 | 0x79d530 | 1 | 1 |
| 4 | 0x79d534 | 0x79d53c | 2 | 2 |
| 5 | 0x79d540 | 0x79d548 | 1 | 2 |
| 6 | 0x79d54c | 0x79d558 | 1 | 2 |
| 7 | 0x79d55c | 0x79d568 | 1 | 2 |
| 8 | 0x79d56c | 0x79d580 | 1 | 1 |
| 9 | 0x79d584 | 0x79d590 | 5 | 2 |
| 10 | 0x79d594 | 0x79d5ac | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x79d4dc\n0x79d507"]
    BB1["Block 1\n0x79d508\n0x79d50b"]
    BB2["Block 2\n0x79d50c\n0x79d51f"]
    BB3["Block 3\n0x79d520\n0x79d533"]
    BB4["Block 4\n0x79d534\n0x79d53f"]
    BB5["Block 5\n0x79d540\n0x79d54b"]
    BB6["Block 6\n0x79d54c\n0x79d55b"]
    BB7["Block 7\n0x79d55c\n0x79d56b"]
    BB8["Block 8\n0x79d56c\n0x79d583"]
    BB9["Block 9\n0x79d584\n0x79d593"]
    BB10["Block 10\n0x79d594\n0x79d5af"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79d4dc | 0x79d507 | 11 |
| 1 | 0x79d508 | 0x79d50b | 1 |
| 2 | 0x79d50c | 0x79d51f | 5 |
| 3 | 0x79d520 | 0x79d533 | 5 |
| 4 | 0x79d534 | 0x79d53f | 3 |
| 5 | 0x79d540 | 0x79d54b | 3 |
| 6 | 0x79d54c | 0x79d55b | 4 |
| 7 | 0x79d55c | 0x79d56b | 4 |
| 8 | 0x79d56c | 0x79d583 | 6 |
| 9 | 0x79d584 | 0x79d593 | 4 |
| 10 | 0x79d594 | 0x79d5af | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bActive | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchAmbientPlanes["SwitchAmbientPlanes"]
    SwitchAmbientPlanes_caller["SwitchAmbientPlanes"]
    SwitchAmbientPlanes_caller --> SwitchAmbientPlanes
    Remove_callee["Remove"]
    SwitchAmbientPlanes -->|"call"| Remove_callee
    None_callee[""]
    SwitchAmbientPlanes --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchAmbientPlanes` | `CPlane` | `0x32fc40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x79d570` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79d580` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ed0` | — | — | DATA | No | Yes |
| `0x32fc4c` | CPlane::SwitchAmbientPlanes | CPlane | COMPUTED_CALL | Yes | Yes |
| `0x885460` | — | — | INDIRECTION | No | Yes |
| `0x905998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPlane::SwitchAmbientPlanes | CPlane | WRITE | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
