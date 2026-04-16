# Function: `DeleteAllTempObjectsInArea`

> **Qualified Name:** `CObject::DeleteAllTempObjectsInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f0b0` |
| **Signature** | `void DeleteAllTempObjectsInArea(CVector Centre, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x63f0b0` .. `0x63f1a3` |

## Function Metadata

**Comment:**

Object.cpp:2546
DWARF DIE: bacb32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f0b0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void DeleteAllTempObjectsInArea(CVector Centre, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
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
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: StorageType * | StorageType
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint8 * | uint8
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 */

/* Object.cpp:2546
   DWARF DIE: bacb32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CObject::DeleteAllTempObjectsInArea(CVector Centre,float Radius)

{
  uint8 *puVar1;
  CEntity *pEntity;
  CSimpleTransform *pCVar2;
  uint uVar3;
  CObjectPool *pCVar4;
  StorageType *pauVar5;
  CMatrix *pCVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pCVar4 = CPools::ms_pObjectPool;
                    /* Unresolved local var: CObjectPool * pObjPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: CObject * pObj@[???] */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  uVar3 = CPools::ms_pObjectPool->m_nSize;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  if (0 < (int)uVar3) {
    lVar7 = 0;
    uVar8 = 0;
    do {
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (char)pCVar4->m_aFlags[uVar8]) {
        pauVar5 = pCVar4->m_aStorage;
        puVar1 = *pauVar5 + lVar7;
        if ((puVar1 != (uint8 *)0x0) && (puVar1[0x1a0] == '\x03')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pEntity = (CEntity *)(*pauVar5 + lVar7);
          pCVar6 = (pEntity->super_CPlaceable).m_pMat;
          pCVar2 = &(pEntity->super_CPlaceable).m_transform;
          if (pCVar6 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar6->tx;
          }
          fVar10 = Centre.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
          fVar9 = Centre.super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
          fVar11 = Centre.super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
          if (fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 < Radius * Radius) {
            CWorld::Remove(pEntity);
            (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(puVar1);
          }
        }
      }
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x220;
    } while (uVar3 != uVar8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f0b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x63f0b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x63f0b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x63f0b0` | **COPY** | `(unique, 0x1000014a, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 4 | `0x63f0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x63f0e4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x63f0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63f0ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000162, 4)` | Signed integer less-than (<) |
| 8 | `0x63f0ec` | **CBRANCH** | `` | `(ram, 0x63f188, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x63f0ec` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 10 | `0x63f0f0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x63f0f4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x63f0f8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 13 | `0x63f0fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x63f0fc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x63f0fc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x63f0fc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x63f0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63f100` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x63f100` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x63f104` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000166, 1)` | Signed integer less-than (<) |
| 21 | `0x63f104` | **CBRANCH** | `` | `(ram, 0x63f178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63f104` | **CAST** | `(unique, 0x10000166, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x63f108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 24 | `0x63f108` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63f10c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63f10c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ca, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x63f110` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x63f110` | **CBRANCH** | `` | `(ram, 0x63f178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x63f114` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x63f114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x63f118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 32 | `0x63f11c` | **CBRANCH** | `` | `(ram, 0x63f178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x63f120` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63f120` | **PTRADD** | `(unique, 0x10000167, 8)` | `(unique, 0x100000da, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x63f120` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 36 | `0x63f124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x63f124` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63f124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63f128` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63f128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63f12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63f130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x63f134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x63f134` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000152, 8), (unique, 0x1000015a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x63f134` | **COPY** | `(unique, 0x10000152, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x63f134` | **COPY** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000016f, 8)` | Direct copy/assignment of a value |
| 47 | `0x63f134` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x63f138` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 49 | `0x63f138` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x63f138` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63f138` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63f138` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63f138` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63f138` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x63f138` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63f13c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x63f13c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63f13c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63f13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63f140` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 61 | `0x63f144` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 62 | `0x63f148` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x63f14c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x63f14c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x63f150` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 66 | `0x63f154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 67 | `0x63f154` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x63f158` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 69 | `0x63f15c` | **CBRANCH** | `` | `(ram, 0x63f178, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x63f164` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 71 | `0x63f164` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x63f168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 73 | `0x63f168` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x63f168` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x63f170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x63f170` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x63f174` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x63f174` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x63f178` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x63f178` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x63f17c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 82 | `0x63f180` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x220, 8)` | Integer addition |
| 83 | `0x63f184` | **CBRANCH** | `` | `(ram, 0x63f0fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x63f188` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x63f1a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x63f1a0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5060, 4) | ? | — | 70 | 70 | 0 |
| Centre | (VARIABLE, 0x0, 12) | ? | — | 295 | 298 | 3 |
| pCVar4 | (unique, 0x1000014a, 8) | ? | — | 729 | 758 | 29 |
| pauVar5 | (register, 0x4040, 8) | ? | — | 89 | 744 | 655 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 122 | 735 | 613 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 237 | 479 | 242 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 237 | 745 | 508 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 68 | 479 | 411 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 221 | 481 | 260 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 80 | 481 | 401 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 69 | 481 | 412 |
| fVar9 | (register, 0x5000, 4) | ? | — | 174 | 184 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 169 | 179 | 10 |
| fVar11 | (register, 0x5020, 4) | ? | — | 186 | 191 | 5 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 97 | 743 | 646 |
| pEntity | (unique, 0x24100, 8) | ? | — | 209 | 763 | 554 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 376 | 739 | 363 |
| pCVar2 | (unique, 0x10000152, 8) | ? | — | 376 | 759 | 383 |
| pCVar2 | (unique, 0x1000015a, 8) | ? | — | 376 | 760 | 384 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 54 | 761 | 707 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40b8, 8) | 0x63f0fc | PTRADD@0x63f10c, PTRADD@0x63f120, INT_ADD@0x63f180 |
| uVar8 | (register, 0x40c0, 8) | 0x63f0fc | PTRADD@0x63f100, INT_ADD@0x63f178 |
| pCVar2 | (unique, 0x3b500, 8) | 0x63f134 | PTRSUB@0x63f138, PTRSUB@0x63f138, PTRSUB@0x63f13c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 59

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f0b0 | — |
| block_1 | BlockNode | B1 | 0x63f0f0 | — |
| block_2 | BlockNode | B2 | 0x63f0fc | — |
| block_3 | BlockNode | B3 | 0x63f108 | — |
| block_4 | BlockNode | B4 | 0x63f114 | — |
| block_5 | BlockNode | B5 | 0x63f120 | — |
| block_6 | BlockNode | B6 | 0x63f134 | — |
| block_7 | BlockNode | B7 | 0x63f134 | — |
| block_8 | BlockNode | B8 | 0x63f160 | — |
| block_9 | BlockNode | B9 | 0x63f178 | — |
| block_10 | BlockNode | B10 | 0x63f188 | — |
| stmt_0 | StmtNode | assignment | 0x63f0b0 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f0b0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f0b0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f0b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014a, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x63f0e4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f0e4 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63f0e4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63f0ec | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000162, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x63f0ec | 8 |
| expr_17 | ExprNode | None (ram, 0x63f188, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x63f0ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000162, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63f0f0 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63f0f4 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63f0f8 | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | load | 0x63f0fc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63f0fc | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63f0fc | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f0fc | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63f0fc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63f100 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x63f100 | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63f104 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000166, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x63f104 | 21 |
| expr_43 | ExprNode | None (ram, 0x63f178, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x63f104 | 22 |
| expr_45 | ExprNode | (unique, 0x10000166, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | load | 0x63f108 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63f108 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63f10c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63f10c | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ca, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x63f110 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x63f110 | 28 |
| expr_57 | ExprNode | None (ram, 0x63f178, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x63f114 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x63f114 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63f118 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x63f11c | 32 |
| expr_65 | ExprNode | None (ram, 0x63f178, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x63f120 | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63f120 | 34 |
| expr_69 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000da, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x63f120 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000167, 8) | — | — |
| stmt_72 | StmtNode | load | 0x63f124 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63f124 | 37 |
| expr_75 | ExprNode | (unique, 0x10000072, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63f124 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63f128 | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63f128 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63f12c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63f130 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x63f134 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x63f134 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63f134 | 45 |
| expr_91 | ExprNode | (unique, 0x10000152, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63f134 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63f134 | 47 |
| expr_95 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x63f138 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_98 | StmtNode | load | 0x63f138 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63f138 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63f138 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63f138 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63f138 | 53 |
| expr_107 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63f138 | 54 |
| expr_109 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63f138 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000102, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x63f13c | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63f13c | 57 |
| expr_115 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63f13c | 58 |
| expr_117 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63f13c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63f140 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63f144 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63f148 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63f14c | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63f14c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63f150 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63f154 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63f154 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63f158 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x63f15c | 69 |
| expr_139 | ExprNode | None (ram, 0x63f178, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | call | 0x63f164 | 70 |
| expr_141 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63f164 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd1, 4) | — | — |
| stmt_144 | StmtNode | load | 0x63f168 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63f168 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63f168 | 74 |
| expr_149 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x63f170 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63f170 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x63f174 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63f174 | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63f178 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63f178 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x63f17c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63f180 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x220, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x63f184 | 83 |
| expr_167 | ExprNode | None (ram, 0x63f0fc, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x63f188 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_170 | StmtNode | return | 0x63f1a0 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63f1a0 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f0b0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x63f0b0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x63f0b0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x63f0b0 | (unique, 0x1000014a, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x1000014a, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 4 | 0x63f0e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x63f0e4 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x63f0e4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 7 | 0x63f0ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000162, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000162, 4) | inferred |
| 8 | 0x63f0ec | if ((unique, 0x2400, 1)) goto (ram, 0x63f188, 1) |  | (ram, 0x63f188, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x63f0ec | (unique, 0x10000162, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000162, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x63f0f0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x63f0f4 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x63f0f8 | (register, 0x5160, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x63f0fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x63f0fc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x63f0fc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x63f0fc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 17 | 0x63f0fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 18 | 0x63f100 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x63f100 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x63f104 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000166, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000166, 1) | inferred |
| 21 | 0x63f104 | if ((unique, 0x30c00, 1)) goto (ram, 0x63f178, 1) |  | (ram, 0x63f178, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x63f104 | (unique, 0x10000166, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000166, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x63f108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 24 | 0x63f108 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63f10c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63f10c | (unique, 0x24100, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ca, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x63f110 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63f110 | if ((unique, 0x31600, 1)) goto (ram, 0x63f178, 1) |  | (ram, 0x63f178, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x63f114 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8) | inferred |
| 30 | 0x63f114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x63f118 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 32 | 0x63f11c | if ((register, 0x108, 1)) goto (ram, 0x63f178, 1) |  | (ram, 0x63f178, 1), (register, 0x108, 1) | inferred |
| 33 | 0x63f120 | (unique, 0x100000da, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63f120 | (unique, 0x10000167, 8) = ptradd((unique, 0x100000da, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000da, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 35 | 0x63f120 | (unique, 0x24100, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x24100, 8) | (unique, 0x10000167, 8) | inferred |
| 36 | 0x63f124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x63f124 | (unique, 0x10000072, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63f124 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x18, 8) | inferred |
| 39 | 0x63f128 | (unique, 0x10000082, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63f128 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 41 | 0x63f12c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 42 | 0x63f130 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x63f134 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x63f134 | (unique, 0x3b500, 8) = phi((unique, 0x10000152, 8), (unique, 0x1000015a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | inferred |
| 45 | 0x63f134 | (unique, 0x10000152, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000152, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x63f134 | (unique, 0x1000015a, 8) = copy((unique, 0x1000016f, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000016f, 8) | inferred |
| 47 | 0x63f134 | (unique, 0x1000016f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016f, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x63f138 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 49 | 0x63f138 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x63f138 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x63f138 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x63f138 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 53 | 0x63f138 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63f138 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 55 | 0x63f138 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000102, 8), (const, 0x4, 8) | inferred |
| 56 | 0x63f13c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x63f13c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x63f13c | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 59 | 0x63f13c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 60 | 0x63f140 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x63f144 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x63f148 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x63f14c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x63f14c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x63f150 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x63f154 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x63f154 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x63f158 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 69 | 0x63f15c | if ((register, 0x100, 1)) goto (ram, 0x63f178, 1) |  | (ram, 0x63f178, 1), (register, 0x100, 1) | inferred |
| 70 | 0x63f164 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 71 | 0x63f164 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd1, 4) | inferred |
| 72 | 0x63f168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 73 | 0x63f168 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 74 | 0x63f168 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 75 | 0x63f170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x63f170 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x63f174 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 78 | 0x63f174 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd9, 4) | inferred |
| 79 | 0x63f178 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 80 | 0x63f178 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 81 | 0x63f17c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x63f180 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x220, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x220, 8) | exact |
| 83 | 0x63f184 | if ((register, 0x108, 1)) goto (ram, 0x63f0fc, 1) |  | (ram, 0x63f0fc, 1), (register, 0x108, 1) | inferred |
| 84 | 0x63f188 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 85 | 0x63f1a0 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x63f1a0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x63f0b0\n0x63f0ec"]
    BB1["Block 1\n0x63f0f0\n0x63f0f8"]
    BB2["Block 2\n0x63f0fc\n0x63f104"]
    BB3["Block 3\n0x63f108\n0x63f110"]
    BB4["Block 4\n0x63f114\n0x63f11c"]
    BB5["Block 5\n0x63f120\n0x63f134"]
    BB6["Block 6\n0x63f134\n0x63f134"]
    BB7["Block 7\n0x63f134\n0x63f15c"]
    BB8["Block 8\n0x63f160\n0x63f174"]
    BB9["Block 9\n0x63f178\n0x63f184"]
    BB10["Block 10\n0x63f188\n0x63f1a0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f0b0 | 0x63f0ec | 0 | 2 |
| 1 | 0x63f0f0 | 0x63f0f8 | 1 | 1 |
| 2 | 0x63f0fc | 0x63f104 | 2 | 2 |
| 3 | 0x63f108 | 0x63f110 | 1 | 2 |
| 4 | 0x63f114 | 0x63f11c | 1 | 2 |
| 5 | 0x63f120 | 0x63f134 | 1 | 2 |
| 6 | 0x63f134 | 0x63f134 | 1 | 1 |
| 7 | 0x63f134 | 0x63f15c | 2 | 2 |
| 8 | 0x63f160 | 0x63f174 | 1 | 1 |
| 9 | 0x63f178 | 0x63f184 | 5 | 2 |
| 10 | 0x63f188 | 0x63f1a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x63f0b0\n0x63f0ef"]
    BB1["Block 1\n0x63f0f0\n0x63f0fb"]
    BB2["Block 2\n0x63f0fc\n0x63f107"]
    BB3["Block 3\n0x63f108\n0x63f113"]
    BB4["Block 4\n0x63f114\n0x63f11f"]
    BB5["Block 5\n0x63f120\n0x63f15f"]
    BB6["Block 6\n0x63f160\n0x63f177"]
    BB7["Block 7\n0x63f178\n0x63f187"]
    BB8["Block 8\n0x63f188\n0x63f1a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f0b0 | 0x63f0ef | 16 |
| 1 | 0x63f0f0 | 0x63f0fb | 3 |
| 2 | 0x63f0fc | 0x63f107 | 3 |
| 3 | 0x63f108 | 0x63f113 | 3 |
| 4 | 0x63f114 | 0x63f11f | 3 |
| 5 | 0x63f120 | 0x63f15f | 16 |
| 6 | 0x63f160 | 0x63f177 | 6 |
| 7 | 0x63f178 | 0x63f187 | 4 |
| 8 | 0x63f188 | 0x63f1a3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteAllTempObjectsInArea["DeleteAllTempObjectsInArea"]
    DeleteAllTempObjectsInArea_caller["DeleteAllTempObjectsInArea"]
    DeleteAllTempObjectsInArea_caller --> DeleteAllTempObjectsInArea
    Remove_callee["Remove"]
    DeleteAllTempObjectsInArea -->|"call"| Remove_callee
    None_callee[""]
    DeleteAllTempObjectsInArea --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteAllTempObjectsInArea` | `CObject` | `0x32c230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x63f164` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63f174` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471c8` | — | — | DATA | No | Yes |
| `0x32c23c` | CObject::DeleteAllTempObjectsInArea | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae50` | — | — | INDIRECTION | No | Yes |
| `0x8da420` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CObject::DeleteAllTempObjectsInArea | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
