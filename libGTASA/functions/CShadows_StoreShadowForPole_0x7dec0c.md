# Function: `StoreShadowForPole`

> **Qualified Name:** `CShadows::StoreShadowForPole`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dec0c` |
| **Signature** | `void StoreShadowForPole(CEntity * pPole, float OffsetX, float OffsetY, float ShiftUp, float Length, float Width, UInt32 Number)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x7dec0c` .. `0x7dee7b` |

## Function Metadata

**Comment:**

Shadows.cpp:1448
DWARF DIE: 127db4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dec0c
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowForPole(CEntity * pPole, float OffsetX, float OffsetY, float ShiftUp, float Length, float Width, UInt32 Number)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: StoreStaticShadow @ 0x7dd6a4 | CShadows
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* Shadows.cpp:1448
   DWARF DIE: 127db4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::StoreShadowForPole
               (CEntity *pPole,float OffsetX,float OffsetY,float ShiftUp,float Length,float Width,
               UInt32 Number)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  Int16 IVar3;
  CMatrix *pCVar4;
  ulong uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  RwV3d local_80;
  
  IVar3 = CTimeCycle::m_CurrentColours.m_nPoleShadowStrength;
                    /* Begin: inline Int16 GetPoleShadowStrength(void) */
  if (CTimeCycle::m_CurrentColours.m_nPoleShadowStrength != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 ShadowStrength@[???]
                       Unresolved local var: CVector ShadowPos@[???]
                       Unresolved local var: float DisplacementX@[???]
                       Unresolved local var: float DisplacementY@[???] */
    pCVar4 = (pPole->super_CPlaceable).m_pMat;
    if (pCVar4 == (CMatrix *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      CPlaceable::AllocateMatrix(&pPole->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pPole->super_CPlaceable).m_transform,(pPole->super_CPlaceable).m_pMat);
      pCVar4 = (pPole->super_CPlaceable).m_pMat;
      fVar7 = pCVar4->zz;
    }
    else {
      fVar7 = pCVar4->zz;
      if (fVar7 < 0.5) {
        return;
      }
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &(pPole->super_CPlaceable).m_transform;
    pCVar2 = pCVar1;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar4->tx;
    }
    local_80.z = (pCVar2->m_translate).super_RwV3d.z;
    local_80.x = (pCVar2->m_translate).super_RwV3d.x;
    local_80.y = (pCVar2->m_translate).super_RwV3d.y;
    fVar7 = (fVar7 + -0.5) * (float)(int)IVar3;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pPole->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar1,(pPole->super_CPlaceable).m_pMat);
      pCVar4 = (pPole->super_CPlaceable).m_pMat;
      fVar11 = pCVar4->xy * OffsetY;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pPole->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar1,(pPole->super_CPlaceable).m_pMat);
        pCVar4 = (pPole->super_CPlaceable).m_pMat;
      }
    }
    else {
      fVar11 = pCVar4->xy * OffsetY;
    }
    fVar11 = local_80.x + fVar11 + OffsetX * pCVar4->xx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar4 == (CMatrix *)0x0) {
      local_80.x = fVar11;
      CPlaceable::AllocateMatrix(&pPole->super_CPlaceable);
      pCVar1 = &(pPole->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar1,(pPole->super_CPlaceable).m_pMat);
      pCVar4 = (pPole->super_CPlaceable).m_pMat;
      fVar10 = pCVar4->yy * OffsetY;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pPole->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar1,(pPole->super_CPlaceable).m_pMat);
        pCVar4 = (pPole->super_CPlaceable).m_pMat;
      }
    }
    else {
      fVar10 = pCVar4->yy * OffsetY;
    }
    uVar5 = (ulong)CTimeCycle::m_CurrentStoredValue;
    lVar6 = (long)((int)(fVar7 + fVar7) << 1) * 0x55555556;
    fVar8 = CTimeCycle::m_VectorToSun[uVar5].super_RwV3d.x;
    fVar9 = CTimeCycle::m_VectorToSun[uVar5].super_RwV3d.y;
    local_80.z = local_80.z + ShiftUp;
    fVar7 = Length * 0.5;
    local_80.y = (local_80.y + fVar10 + OffsetX * pCVar4->yx) - fVar9 * fVar7;
    local_80.x = fVar11 - fVar8 * fVar7;
    StoreStaticShadow((long)&pPole->m_nModelIndex + (ulong)Number + 1,'\x01',gpPostShadowTex,
                      (CVector *)&local_80,-(fVar7 * fVar8),-(fVar7 * fVar9),
                      CTimeCycle::m_fShadowSideX[uVar5] * Width,
                      CTimeCycle::m_fShadowSideY[uVar5] * Width,
                      (short)((ulong)lVar6 >> 0x20) - (short)(lVar6 >> 0x3f),'\0','\0','\0',9.0,1.0,
                      40.0,false,0.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dec0c` | **COPY** | `(unique, 0x1000036a, 2)` | `(ram, 0xcd7614, 2)` | Direct copy/assignment of a value |
| 1 | `0x7dec38` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7dec58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd7614, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x7dec58` | **CBRANCH** | `` | `(ram, 0x7dee58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dec5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7dec5c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7dec5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dec60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x7dec60` | **CBRANCH** | `` | `(ram, 0x7dec78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7dec64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7dec64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7dec6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 12 | `0x7dec70` | **CBRANCH** | `` | `(ram, 0x7dec94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7dec7c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000384, 8)` | Direct function call |
| 14 | `0x7dec7c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7dec7c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7dec7c` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7dec7c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7dec80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7dec80` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7dec80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7dec84` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dec84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7dec88` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x7dec88` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7dec88` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7dec88` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7dec8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7dec8c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7dec8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7dec90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7dec90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7dec94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7dec94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7dec94` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7dec94` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7dec94` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7dec94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7dec98` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7dec98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7dec9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x7deca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7deca0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000036c, 8), (unique, 0x10000374, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7deca0` | **COPY** | `(unique, 0x1000036c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x7deca0` | **COPY** | `(unique, 0x10000374, 8)` | `(unique, 0x1000038c, 8)` | Direct copy/assignment of a value |
| 45 | `0x7deca0` | **CAST** | `(unique, 0x1000038c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x7deca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7deca4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7deca4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7deca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7deca8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000036a, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x7decb0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 52 | `0x7decb8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7decb8` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7decb8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7decb8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7decb8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7decb8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7decb8` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 59 | `0x7decb8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 60 | `0x7decb8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 61 | `0x7decbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 62 | `0x7decc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x7decc4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 64 | `0x7deccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x7deccc` | **CBRANCH** | `` | `(ram, 0x7decdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7decd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x7decd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7decd4` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 69 | `0x7decd8` | **BRANCH** | `` | `(ram, 0x7ded18, 1)` | Unconditional jump to target address |
| 70 | `0x7dece0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000394, 8)` | Direct function call |
| 71 | `0x7dece0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4048, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7dece0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7dece0` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7dece0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7dece0` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7dece0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x7dece4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x7dece4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7dece4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7decec` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x7decec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7decec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7decec` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7decec` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7decec` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7decf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x7decf0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7decf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7decf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x7decf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7decf8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 92 | `0x7decfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x7decfc` | **CBRANCH** | `` | `(ram, 0x7ded18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7ded04` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000039c, 8)` | Direct function call |
| 95 | `0x7ded04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ded04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ded04` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ded04` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ded04` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ded04` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ded08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x7ded08` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ded08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ded10` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x7ded10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ded10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7ded10` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ded10` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7ded10` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7ded14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x7ded14` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ded14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ded18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 114 | `0x7ded18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7ded18` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7ded18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7ded18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7ded18` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7ded18` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7ded18` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7ded18` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ded1c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x7ded20` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x51a0, 4)` | P-code operation |
| 124 | `0x7ded24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x7ded24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x7ded28` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point addition |
| 127 | `0x7ded2c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x7ded30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x7ded30` | **CBRANCH** | `` | `(ram, 0x7ded40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7ded34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x7ded34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ded38` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 133 | `0x7ded3c` | **BRANCH** | `` | `(ram, 0x7ded80, 1)` | Unconditional jump to target address |
| 134 | `0x7ded44` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100003a4, 8)` | Direct function call |
| 135 | `0x7ded44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ded44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000380, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ded44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000037c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ded44` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ded44` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ded44` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ded44` | **COPY** | `(unique, 0x1000037c, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 142 | `0x7ded44` | **COPY** | `(unique, 0x10000380, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 143 | `0x7ded44` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ded48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x7ded48` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ded48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7ded4c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7ded4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7ded54` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 150 | `0x7ded54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ded54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ded54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ded54` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ded54` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ded54` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ded58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x7ded58` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7ded58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7ded5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x7ded5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7ded60` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 162 | `0x7ded64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x7ded64` | **CBRANCH** | `` | `(ram, 0x7ded80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7ded6c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100003ac, 8)` | Direct function call |
| 165 | `0x7ded6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ded6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ded6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ded6c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ded6c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ded6c` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ded6c` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ded70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x7ded70` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7ded70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7ded78` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 176 | `0x7ded78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7ded78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ded78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ded78` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ded78` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ded78` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ded7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x7ded7c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7ded7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7ded80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x7ded80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7ded80` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7ded80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7ded80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7ded80` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7ded80` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7ded80` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7ded80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7ded9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x7deda4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Left bit shift |
| 196 | `0x7dedac` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 197 | `0x7dedac` | **INT_MULT** | `(register, 0x4060, 8)` | `(unique, 0x70200, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 198 | `0x7dedb4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7dedb4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7dedc4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 201 | `0x7dedc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 202 | `0x7dedc4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7dedc4` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7dedc4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7dedc4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7dedc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7dedc4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7dedd4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 209 | `0x7dedd4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcdc414, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7dedd4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7dedd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | Floating-point addition |
| 212 | `0x7deddc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 213 | `0x7deddc` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xcdc454, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7deddc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000da, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7dede4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 216 | `0x7dede4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 217 | `0x7dedf4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 218 | `0x7dee00` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 219 | `0x7dee04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)` | Floating-point addition |
| 220 | `0x7dee08` | **INT_ADD** | `(unique, 0x1000024a, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 221 | `0x7dee08` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7dee08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003b4, 8), (unique, 0x1000024a, 8)` | Integer addition |
| 223 | `0x7dee08` | **CAST** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 224 | `0x7dee14` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 225 | `0x7dee14` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 226 | `0x7dee18` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 227 | `0x7dee18` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 228 | `0x7dee1c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 229 | `0x7dee1c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 230 | `0x7dee20` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 231 | `0x7dee20` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 232 | `0x7dee24` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 233 | `0x7dee28` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 234 | `0x7dee28` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 235 | `0x7dee28` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 236 | `0x7dee2c` | **INT_SUB** | `(register, 0x4020, 2)` | `(unique, 0x100000a6, 2), (unique, 0x100000aa, 2)` | Integer subtraction |
| 237 | `0x7dee3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7dee54` | **CALL** | `` | `(ram, 0x7dd6a4, 8), (unique, 0x23700, 8), (const, 0x1, 1), (ram, 0xde...` | Direct function call |
| 239 | `0x7dee54` | **SUBPIECE** | `(unique, 0x100000a6, 2)` | `(unique, 0x1000035a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x7dee54` | **SUBPIECE** | `(unique, 0x100000aa, 2)` | `(unique, 0x10000362, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x7dee54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7dee54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7dee54` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7dee54` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7dee54` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7dee54` | **INT_RIGHT** | `(unique, 0x1000035a, 8)` | `(unique, 0x100003bc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x7dee54` | **INT_SRIGHT** | `(unique, 0x10000362, 8)` | `(register, 0x4060, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 248 | `0x7dee54` | **CAST** | `(unique, 0x100003bc, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 249 | `0x7dee54` | **CAST** | `(unique, 0x100003c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 250 | `0x7dee58` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7dee58` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7dee58` | **MULTIEQUAL** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (ram, 0xdeb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7dee78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 254 | `0x7dee78` | **COPY** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2)` | Direct copy/assignment of a value |
| 255 | `0x7dee78` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 256 | `0x7dee78` | **COPY** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8)` | Direct copy/assignment of a value |
| 257 | `0x7dee78` | **COPY** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2)` | Direct copy/assignment of a value |
| 258 | `0x7dee78` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 259 | `0x7dee78` | **COPY** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8)` | Direct copy/assignment of a value |
| 260 | `0x7dee78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| TRUNC | P-code operation |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5080, 4) | ? | — | 321 | 409 | 88 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 327 | 417 | 90 |
| lVar6 | (register, 0x4060, 8) | ? | — | 311 | 2494 | 2183 |
| fVar7 | (register, 0x5000, 4) | ? | — | 205 | 1065 | 860 |
| fVar7 | (register, 0x5000, 4) | ? | — | 70 | 2032 | 1962 |
| fVar7 | (register, 0x5000, 4) | ? | — | 565 | 1065 | 500 |
| fVar7 | (register, 0x5000, 4) | ? | — | 210 | 215 | 5 |
| fVar7 | (register, 0x5060, 4) | ? | — | 388 | 417 | 29 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 947 | 2428 | 1481 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 259 | 2416 | 2157 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 491 | 2423 | 1932 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 514 | 947 | 433 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 176 | 2405 | 2229 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 524 | 2410 | 1886 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 547 | 949 | 402 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 66 | 2391 | 2325 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 563 | 2398 | 1835 |
| pPole | (register, 0x4000, 8) | ? | — | 2389 | 2492 | 103 |
| uVar5 | (register, 0x4040, 8) | ? | — | 300 | 2438 | 2138 |
| OffsetY | (register, 0x5020, 4) | ? | — | 230 | 531 | 301 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 646 | 2472 | 1826 |
| pCVar2 | (unique, 0x1000036c, 8) | ? | — | 646 | 2483 | 1837 |
| pCVar2 | (unique, 0x10000374, 8) | ? | — | 646 | 2484 | 1838 |
| IVar3 | (unique, 0x1000036a, 2) | ? | — | 189 | 2482 | 2293 |
| OffsetX | (register, 0x5000, 4) | ? | — | 250 | 356 | 106 |
| Length | (register, 0x5060, 4) | ? | — | 388 | 388 | 0 |
| ShiftUp | (register, 0x5040, 4) | ? | — | 343 | 343 | 0 |
| Number | (register, 0x4008, 4) | ? | — | 43 | 43 | 0 |
| Width | (register, 0x5080, 4) | ? | — | 367 | 423 | 56 |
| fVar10 | (register, 0x5180, 4) | ? | — | 357 | 2053 | 1696 |
| fVar10 | (register, 0x5180, 4) | ? | — | 267 | 2053 | 1786 |
| fVar10 | (register, 0x5180, 4) | ? | — | 498 | 2053 | 1555 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 252 | 2486 | 2234 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 251 | 2044 | 1793 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 230 | 2044 | 1814 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 531 | 2044 | 1513 |
| local_80 | (register, 0x4048, 8) | ? | — | 2094 | 2475 | 381 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2094 | 2095 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2095 | 2104 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2096 | 2097 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2097 | 2104 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2084 | 2104 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2091 | 2102 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2102 | 2102 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 522 | 2483 | 1961 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 489 | 2454 | 1965 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPole | CEntity * | 1 |
| OffsetY | float | 1 |
| OffsetX | float | 1 |
| Length | float | 1 |
| ShiftUp | float | 1 |
| Number | typedef UInt32 dword | 1 |
| Width | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x7dec94 | FLOAT_ADD@0x7decbc |
| pCVar4 | (register, 0x4040, 8) | 0x7ded80 | PTRSUB@0x7ded80 |
| pCVar4 | (register, 0x4040, 8) | 0x7ded18 | PTRSUB@0x7ded18, INT_EQUAL@0x7ded30, PTRSUB@0x7ded34, MULTIEQUAL@0x7ded80 |
| pCVar4 | (register, 0x4040, 8) | 0x7dec94 | PTRSUB@0x7dec94, INT_NOTEQUAL@0x7dec9c, INT_EQUAL@0x7deccc, PTRSUB@0x7decd0, MULTIEQUAL... |
| pCVar2 | (unique, 0x3b500, 8) | 0x7deca0 | PTRSUB@0x7deca4, PTRSUB@0x7decb8, PTRSUB@0x7decb8 |
| fVar10 | (register, 0x5180, 4) | 0x7ded80 | FLOAT_ADD@0x7dede4 |
| fVar11 | (register, 0x51c0, 4) | 0x7ded18 | FLOAT_ADD@0x7ded24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7ded18 | SUBPIECE@0x7ded1c, SUBPIECE@0x7ded2c |

### SSA Def-Use Graph

Nodes: 46 | Edges: 144

## Decompiler AST

Nodes: 540 | Edges: 539

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dec0c | — |
| block_1 | BlockNode | B1 | 0x7dec5c | — |
| block_2 | BlockNode | B2 | 0x7dec78 | — |
| block_3 | BlockNode | B3 | 0x7dec64 | — |
| block_4 | BlockNode | B4 | 0x7dee58 | — |
| block_5 | BlockNode | B5 | 0x7dec94 | — |
| block_6 | BlockNode | B6 | 0x7deca0 | — |
| block_7 | BlockNode | B7 | 0x7deca0 | — |
| block_8 | BlockNode | B8 | 0x7decdc | — |
| block_9 | BlockNode | B9 | 0x7ded00 | — |
| block_10 | BlockNode | B10 | 0x7decd0 | — |
| block_11 | BlockNode | B11 | 0x7ded18 | — |
| block_12 | BlockNode | B12 | 0x7ded40 | — |
| block_13 | BlockNode | B13 | 0x7ded68 | — |
| block_14 | BlockNode | B14 | 0x7ded34 | — |
| block_15 | BlockNode | B15 | 0x7ded80 | — |
| block_16 | BlockNode | B16 | 0x7dee58 | — |
| stmt_0 | StmtNode | assignment | 0x7dec0c | 0 |
| expr_1 | ExprNode | (unique, 0x1000036a, 2) (ram, 0xcd7614, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dec38 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dec58 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd7614, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x7dec58 | 3 |
| expr_7 | ExprNode | None (ram, 0x7dee58, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7dec5c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dec5c | 5 |
| expr_11 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dec5c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dec60 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7dec60 | 8 |
| expr_17 | ExprNode | None (ram, 0x7dec78, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7dec64 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dec64 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dec6c | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7dec70 | 12 |
| expr_25 | ExprNode | None (ram, 0x7dec94, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7dec7c | 13 |
| expr_27 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000384, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dec7c | 14 |
| expr_29 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x226, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dec7c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x226, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dec7c | 16 |
| expr_33 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x226, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dec7c | 17 |
| expr_35 | ExprNode | (unique, 0x10000384, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x7dec80 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dec80 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dec80 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dec84 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dec84 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7dec88 | 23 |
| expr_47 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dec88 | 24 |
| expr_49 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x231, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dec88 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x231, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dec88 | 26 |
| expr_53 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x231, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7dec8c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dec8c | 28 |
| expr_57 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dec8c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7dec90 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dec90 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dec94 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dec94 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dec94 | 34 |
| expr_69 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dec94 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dec94 | 36 |
| expr_73 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dec94 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dec98 | 38 |
| expr_77 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dec98 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dec9c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7deca0 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7deca0 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000036c, 8), (unique, 0x10000374, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7deca0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7deca0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7deca0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7deca4 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7deca4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7deca4 | 48 |
| expr_97 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7deca4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7deca8 | 50 |
| expr_101 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000036a, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7decb0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7decb8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7decb8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7decb8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7decb8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000342, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7decb8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7decb8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7decb8 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7decb8 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7decb8 | 60 |
| expr_121 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7decbc | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7decc0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7decc4 | 63 |
| expr_127 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7deccc | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x7deccc | 65 |
| expr_131 | ExprNode | None (ram, 0x7decdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7decd0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7decd0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7decd4 | 68 |
| expr_137 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7decd8 | 69 |
| expr_139 | ExprNode | None (ram, 0x7ded18, 1) | — | — |
| stmt_140 | StmtNode | call | 0x7dece0 | 70 |
| expr_141 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000394, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dece0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4048, 8), (const, 0x205, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dece0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x205, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dece0 | 73 |
| expr_147 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x205, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dece0 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x205, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dece0 | 75 |
| expr_151 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x205, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dece0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000394, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | load | 0x7dece4 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dece4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dece4 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | call | 0x7decec | 80 |
| expr_161 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7decec | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x20a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7decec | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x20a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7decec | 83 |
| expr_167 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x20a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7decec | 84 |
| expr_169 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x20a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7decec | 85 |
| expr_171 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x20a, 4) | — | — |
| stmt_172 | StmtNode | load | 0x7decf0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7decf0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7decf0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7decf4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7decf4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7decf8 | 91 |
| expr_183 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7decfc | 92 |
| expr_185 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x7decfc | 93 |
| expr_187 | ExprNode | None (ram, 0x7ded18, 1), (unique, 0x31400, 1) | — | — |
| stmt_188 | StmtNode | call | 0x7ded04 | 94 |
| expr_189 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000039c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ded04 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x21c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ded04 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x21c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ded04 | 97 |
| expr_195 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x21c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ded04 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x21c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ded04 | 99 |
| expr_199 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x21c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ded04 | 100 |
| expr_201 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | load | 0x7ded08 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ded08 | 102 |
| expr_205 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ded08 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | call | 0x7ded10 | 104 |
| expr_209 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ded10 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x221, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ded10 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x221, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ded10 | 107 |
| expr_215 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x221, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ded10 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x221, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ded10 | 109 |
| expr_219 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x221, 4) | — | — |
| stmt_220 | StmtNode | load | 0x7ded14 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ded14 | 111 |
| expr_223 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ded14 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7ded18 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ded18 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x7ded18 | 115 |
| expr_231 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x7ded18 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x7ded18 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x7ded18 | 118 |
| expr_237 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ded18 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ded18 | 120 |
| expr_241 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ded18 | 121 |
| expr_243 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ded1c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ded20 | 123 |
| expr_247 | ExprNode | (register, 0x40b0, 4) (register, 0x51a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ded24 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ded24 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ded28 | 126 |
| expr_253 | ExprNode | (register, 0x51a0, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ded2c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ded30 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x7ded30 | 129 |
| expr_259 | ExprNode | None (ram, 0x7ded40, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | load | 0x7ded34 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ded34 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ded38 | 132 |
| expr_265 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x7ded3c | 133 |
| expr_267 | ExprNode | None (ram, 0x7ded80, 1) | — | — |
| stmt_268 | StmtNode | call | 0x7ded44 | 134 |
| expr_269 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100003a4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ded44 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ded44 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000380, 4), (const, 0x1dd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ded44 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000037c, 4), (const, 0x1dd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ded44 | 138 |
| expr_277 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x1dd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ded44 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1dd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ded44 | 140 |
| expr_281 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x1dd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ded44 | 141 |
| expr_283 | ExprNode | (unique, 0x1000037c, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ded44 | 142 |
| expr_285 | ExprNode | (unique, 0x10000380, 4) (register, 0x51a0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ded44 | 143 |
| expr_287 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | load | 0x7ded48 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ded48 | 145 |
| expr_291 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ded48 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ded4c | 147 |
| expr_295 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ded4c | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x7ded54 | 149 |
| expr_299 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ded54 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1e9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ded54 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1e9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ded54 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1e9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ded54 | 153 |
| expr_307 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x1e9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ded54 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1e9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ded54 | 155 |
| expr_311 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x1e9, 4) | — | — |
| stmt_312 | StmtNode | load | 0x7ded58 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ded58 | 157 |
| expr_315 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ded58 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7ded5c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ded5c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ded60 | 161 |
| expr_323 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ded64 | 162 |
| expr_325 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x7ded64 | 163 |
| expr_327 | ExprNode | None (ram, 0x7ded80, 1), (unique, 0x31400, 1) | — | — |
| stmt_328 | StmtNode | call | 0x7ded6c | 164 |
| expr_329 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100003ac, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ded6c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1fb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ded6c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ded6c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1fb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ded6c | 168 |
| expr_337 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x1fb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ded6c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1fb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ded6c | 170 |
| expr_341 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x1fb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ded6c | 171 |
| expr_343 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | load | 0x7ded70 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ded70 | 173 |
| expr_347 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ded70 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fa, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | call | 0x7ded78 | 175 |
| expr_351 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ded78 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x200, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ded78 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x200, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ded78 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x200, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ded78 | 179 |
| expr_359 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x200, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ded78 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x200, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ded78 | 181 |
| expr_363 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x200, 4) | — | — |
| stmt_364 | StmtNode | load | 0x7ded7c | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ded7c | 183 |
| expr_367 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ded7c | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7ded80 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ded80 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_374 | StmtNode | assignment | 0x7ded80 | 187 |
| expr_375 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_376 | StmtNode | assignment | 0x7ded80 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x7ded80 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x7ded80 | 190 |
| expr_381 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ded80 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ded80 | 192 |
| expr_385 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ded80 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ded9c | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7deda4 | 195 |
| expr_391 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7dedac | 196 |
| expr_393 | ExprNode | (unique, 0x70200, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7dedac | 197 |
| expr_395 | ExprNode | (register, 0x4060, 8) (unique, 0x70200, 8), (const, 0x55555556, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7dedb4 | 198 |
| expr_397 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7dedb4 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (unique, 0x100000ba, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_400 | StmtNode | load | 0x7dedc4 | 200 |
| expr_401 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_402 | StmtNode | load | 0x7dedc4 | 201 |
| expr_403 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7dedc4 | 202 |
| expr_405 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7dedc4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100000c2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x7dedc4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7dedc4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7dedc4 | 206 |
| expr_413 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000272, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7dedc4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | load | 0x7dedd4 | 208 |
| expr_417 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7dedd4 | 209 |
| expr_419 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xcdc414, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7dedd4 | 210 |
| expr_421 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_422 | StmtNode | assignment | 0x7dedd8 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | load | 0x7deddc | 212 |
| expr_425 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7deddc | 213 |
| expr_427 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xcdc454, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7deddc | 214 |
| expr_429 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000da, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_430 | StmtNode | assignment | 0x7dede4 | 215 |
| expr_431 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7dede4 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7dedf4 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7dee00 | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7dee04 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7dee08 | 220 |
| expr_441 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7dee08 | 221 |
| expr_443 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7dee08 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b4, 8), (unique, 0x1000024a, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7dee08 | 223 |
| expr_447 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000252, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7dee14 | 224 |
| expr_449 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7dee14 | 225 |
| expr_451 | ExprNode | (register, 0x5200, 4) (register, 0x51a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7dee18 | 226 |
| expr_453 | ExprNode | (unique, 0x19a400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7dee18 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7dee1c | 228 |
| expr_457 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7dee1c | 229 |
| expr_459 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7dee20 | 230 |
| expr_461 | ExprNode | (unique, 0x19a400, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7dee20 | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7dee24 | 232 |
| expr_465 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7dee28 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x7dee28 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5080, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7dee28 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5200, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7dee2c | 236 |
| expr_473 | ExprNode | (register, 0x4020, 2) (unique, 0x100000a6, 2), (unique, 0x100000aa, 2) | — | — |
| stmt_474 | StmtNode | assignment | 0x7dee3c | 237 |
| expr_475 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_476 | StmtNode | call | 0x7dee54 | 238 |
| expr_477 | ExprNode | None (ram, 0x7dd6a4, 8), (unique, 0x23700, 8), (const, 0x1, 1), (ram, 0xdeb21... | — | — |
| stmt_478 | StmtNode | assignment | 0x7dee54 | 239 |
| expr_479 | ExprNode | (unique, 0x100000a6, 2) (unique, 0x1000035a, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7dee54 | 240 |
| expr_481 | ExprNode | (unique, 0x100000aa, 2) (unique, 0x10000362, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dec0c | (unique, 0x1000036a, 2) = copy((ram, 0xcd7614, 2)) | (unique, 0x1000036a, 2) | (ram, 0xcd7614, 2) | inferred |
| 1 | 0x7dec38 | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x7dec58 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd7614, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcd7614, 2), (const, 0x0, 2) | inferred |
| 3 | 0x7dec58 | if ((unique, 0x31500, 1)) goto (ram, 0x7dee58, 1) |  | (ram, 0x7dee58, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7dec5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7dec5c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7dec5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7dec60 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7dec60 | if ((unique, 0x31600, 1)) goto (ram, 0x7dec78, 1) |  | (ram, 0x7dec78, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7dec64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7dec64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 11 | 0x7dec6c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 12 | 0x7dec70 | if ((register, 0x100, 1)) goto (ram, 0x7dec94, 1) |  | (ram, 0x7dec94, 1), (register, 0x100, 1) | inferred |
| 13 | 0x7dec7c | (ram, 0x325610, 8)((unique, 0x10000384, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000384, 8) | inferred |
| 14 | 0x7dec7c | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x226, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x226, 4) | inferred |
| 15 | 0x7dec7c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x226, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x226, 4) | inferred |
| 16 | 0x7dec7c | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x226, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x226, 4) | inferred |
| 17 | 0x7dec7c | (unique, 0x10000384, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x7dec80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7dec80 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7dec80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x18, 8) | inferred |
| 21 | 0x7dec84 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7dec84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7dec88 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x7dec88 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x231, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x231, 4) | inferred |
| 25 | 0x7dec88 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x231, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x231, 4) | inferred |
| 26 | 0x7dec88 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x231, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x231, 4) | inferred |
| 27 | 0x7dec8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7dec8c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7dec8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7dec90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7dec90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 32 | 0x7dec94 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x7dec94 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x7dec94 | (ram, 0xcd7614, 2) = phi((ram, 0xcd7614, 2), (ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | inferred |
| 35 | 0x7dec94 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 36 | 0x7dec94 | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | inferred |
| 37 | 0x7dec94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 38 | 0x7dec98 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7dec98 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7dec9c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7deca0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7deca0 | (unique, 0x3b500, 8) = phi((unique, 0x1000036c, 8), (unique, 0x10000374, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000036c, 8), (unique, 0x10000374, 8) | inferred |
| 43 | 0x7deca0 | (unique, 0x1000036c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036c, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x7deca0 | (unique, 0x10000374, 8) = copy((unique, 0x1000038c, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000038c, 8) | inferred |
| 45 | 0x7deca0 | (unique, 0x1000038c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038c, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x7deca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7deca4 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7deca4 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7deca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7deca8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000036a, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000036a, 2) | inferred |
| 51 | 0x7decb0 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 52 | 0x7decb8 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7decb8 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7decb8 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7decb8 | (unique, 0x10000342, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7decb8 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7decb8 | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x4, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x4, 8) | inferred |
| 58 | 0x7decb8 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 59 | 0x7decb8 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 60 | 0x7decb8 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 61 | 0x7decbc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 62 | 0x7decc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x7decc4 | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x7deccc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7deccc | if ((unique, 0x31600, 1)) goto (ram, 0x7decdc, 1) |  | (ram, 0x7decdc, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x7decd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x7decd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 68 | 0x7decd4 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x7decd8 | branch((ram, 0x7ded18, 1)) |  | (ram, 0x7ded18, 1) | inferred |
| 70 | 0x7dece0 | (ram, 0x325610, 8)((unique, 0x10000394, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000394, 8) | inferred |
| 71 | 0x7dece0 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4048, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4048, 8), (const, 0x205, 4) | inferred |
| 72 | 0x7dece0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x205, 4) | inferred |
| 73 | 0x7dece0 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x205, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x205, 4) | inferred |
| 74 | 0x7dece0 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x205, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x205, 4) | inferred |
| 75 | 0x7dece0 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x205, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x205, 4) | inferred |
| 76 | 0x7dece0 | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 77 | 0x7dece4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x7dece4 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7dece4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x18, 8) | inferred |
| 80 | 0x7decec | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x7decec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x20a, 4) | inferred |
| 82 | 0x7decec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20a, 4) | inferred |
| 83 | 0x7decec | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x20a, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x20a, 4) | inferred |
| 84 | 0x7decec | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x20a, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x20a, 4) | inferred |
| 85 | 0x7decec | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x20a, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x20a, 4) | inferred |
| 86 | 0x7decf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x7decf0 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7decf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x18, 8) | inferred |
| 89 | 0x7decf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x7decf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 91 | 0x7decf8 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x7decfc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7decfc | if ((unique, 0x31400, 1)) goto (ram, 0x7ded18, 1) |  | (ram, 0x7ded18, 1), (unique, 0x31400, 1) | inferred |
| 94 | 0x7ded04 | (ram, 0x325610, 8)((unique, 0x1000039c, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000039c, 8) | inferred |
| 95 | 0x7ded04 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x21c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x21c, 4) | inferred |
| 96 | 0x7ded04 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21c, 4) | inferred |
| 97 | 0x7ded04 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x21c, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x21c, 4) | inferred |
| 98 | 0x7ded04 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x21c, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x21c, 4) | inferred |
| 99 | 0x7ded04 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x21c, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x21c, 4) | inferred |
| 100 | 0x7ded04 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 101 | 0x7ded08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x7ded08 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7ded08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x18, 8) | inferred |
| 104 | 0x7ded10 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x7ded10 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x221, 4) | inferred |
| 106 | 0x7ded10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x221, 4) | inferred |
| 107 | 0x7ded10 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x221, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x221, 4) | inferred |
| 108 | 0x7ded10 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x221, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x221, 4) | inferred |
| 109 | 0x7ded10 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x221, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x221, 4) | inferred |
| 110 | 0x7ded14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x7ded14 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ded14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x18, 8) | inferred |
| 113 | 0x7ded18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 114 | 0x7ded18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 115 | 0x7ded18 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 116 | 0x7ded18 | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff... | inferred |
| 117 | 0x7ded18 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xfff... | inferred |
| 118 | 0x7ded18 | (ram, 0xcd7614, 2) = phi((ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | inferred |
| 119 | 0x7ded18 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 120 | 0x7ded18 | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | inferred |
| 121 | 0x7ded18 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7ded1c | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7ded20 | (register, 0x40b0, 4) = trunc((register, 0x51a0, 4)) | (register, 0x40b0, 4) | (register, 0x51a0, 4) | inferred |
| 124 | 0x7ded24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x7ded24 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x7ded28 | (register, 0x51a0, 4) = float_add((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x7ded2c | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 128 | 0x7ded30 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7ded30 | if ((unique, 0x31600, 1)) goto (ram, 0x7ded40, 1) |  | (ram, 0x7ded40, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x7ded34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x7ded34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 132 | 0x7ded38 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x7ded3c | branch((ram, 0x7ded80, 1)) |  | (ram, 0x7ded80, 1) | inferred |
| 134 | 0x7ded44 | (ram, 0x325610, 8)((unique, 0x100003a4, 8)) |  | (ram, 0x325610, 8), (unique, 0x100003a4, 8) | inferred |
| 135 | 0x7ded44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4) | inferred |
| 136 | 0x7ded44 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000380, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000380, 4), (const, 0x1dd, 4) | inferred |
| 137 | 0x7ded44 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000037c, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000037c, 4), (const, 0x1dd, 4) | inferred |
| 138 | 0x7ded44 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x1dd, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x1dd, 4) | inferred |
| 139 | 0x7ded44 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1dd, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1dd, 4) | inferred |
| 140 | 0x7ded44 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x1dd, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x1dd, 4) | inferred |
| 141 | 0x7ded44 | (unique, 0x1000037c, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000037c, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 142 | 0x7ded44 | (unique, 0x10000380, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000380, 4) | (register, 0x51a0, 4) | inferred |
| 143 | 0x7ded44 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x7ded48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x7ded48 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7ded48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x18, 8) | inferred |
| 147 | 0x7ded4c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7ded4c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 149 | 0x7ded54 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 150 | 0x7ded54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e9, 4) | inferred |
| 151 | 0x7ded54 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e9, 4) | inferred |
| 152 | 0x7ded54 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e9, 4) | inferred |
| 153 | 0x7ded54 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x1e9, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x1e9, 4) | inferred |
| 154 | 0x7ded54 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1e9, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1e9, 4) | inferred |
| 155 | 0x7ded54 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x1e9, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x1e9, 4) | inferred |
| 156 | 0x7ded58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x7ded58 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7ded58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8), (const, 0x18, 8) | inferred |
| 159 | 0x7ded5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x7ded5c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 161 | 0x7ded60 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x7ded64 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7ded64 | if ((unique, 0x31400, 1)) goto (ram, 0x7ded80, 1) |  | (ram, 0x7ded80, 1), (unique, 0x31400, 1) | inferred |
| 164 | 0x7ded6c | (ram, 0x325610, 8)((unique, 0x100003ac, 8)) |  | (ram, 0x325610, 8), (unique, 0x100003ac, 8) | inferred |
| 165 | 0x7ded6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1fb, 4) | inferred |
| 166 | 0x7ded6c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4) | inferred |
| 167 | 0x7ded6c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1fb, 4) | inferred |
| 168 | 0x7ded6c | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x1fb, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x1fb, 4) | inferred |
| 169 | 0x7ded6c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1fb, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1fb, 4) | inferred |
| 170 | 0x7ded6c | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x1fb, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x1fb, 4) | inferred |
| 171 | 0x7ded6c | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x7ded70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x7ded70 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7ded70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fa, 8), (const, 0x18, 8) | inferred |
| 175 | 0x7ded78 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 176 | 0x7ded78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x200, 4) | inferred |
| 177 | 0x7ded78 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x200, 4) | inferred |
| 178 | 0x7ded78 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x200, 4) | inferred |
| 179 | 0x7ded78 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x200, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x200, 4) | inferred |
| 180 | 0x7ded78 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x200, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x200, 4) | inferred |
| 181 | 0x7ded78 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x200, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x200, 4) | inferred |
| 182 | 0x7ded7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x7ded7c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7ded7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x18, 8) | inferred |
| 185 | 0x7ded80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x7ded80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 187 | 0x7ded80 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 188 | 0x7ded80 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 189 | 0x7ded80 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 190 | 0x7ded80 | (ram, 0xcd7614, 2) = phi((ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | inferred |
| 191 | 0x7ded80 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 192 | 0x7ded80 | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | inferred |
| 193 | 0x7ded80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 194 | 0x7ded9c | (register, 0x4040, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4040, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 195 | 0x7deda4 | (unique, 0x4fd00, 4) = int_left((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 196 | 0x7dedac | (unique, 0x70200, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0x70200, 8) | (unique, 0x4fd00, 4) | inferred |
| 197 | 0x7dedac | (register, 0x4060, 8) = int_mult((unique, 0x70200, 8), (const, 0x55555556, 8)) | (register, 0x4060, 8) | (unique, 0x70200, 8), (const, 0x55555556, 8) | inferred |
| 198 | 0x7dedb4 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 199 | 0x7dedb4 | (register, 0x4048, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 200 | 0x7dedc4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 201 | 0x7dedc4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 202 | 0x7dedc4 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 203 | 0x7dedc4 | (unique, 0x1000026a, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 204 | 0x7dedc4 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7dedc4 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7dedc4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000272, 8), (const, 0x4, 8) | inferred |
| 207 | 0x7dedc4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7dedd4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 209 | 0x7dedd4 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc414, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcdc414, 8) | inferred |
| 210 | 0x7dedd4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 211 | 0x7dedd8 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x7deddc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 213 | 0x7deddc | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc454, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xcdc454, 8) | inferred |
| 214 | 0x7deddc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000da, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000da, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 215 | 0x7dede4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x7dede4 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 217 | 0x7dedf4 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 218 | 0x7dee00 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 219 | 0x7dee04 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x7dee08 | (unique, 0x1000024a, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x1000024a, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 221 | 0x7dee08 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 222 | 0x7dee08 | (unique, 0x23700, 8) = (unique, 0x100003b4, 8) + (unique, 0x1000024a, 8) | (unique, 0x23700, 8) | (unique, 0x100003b4, 8), (unique, 0x1000024a, 8) | exact |
| 223 | 0x7dee08 | (unique, 0x100003b4, 8) = cast((unique, 0x10000252, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000252, 8) | inferred |
| 224 | 0x7dee14 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 225 | 0x7dee14 | (register, 0x5200, 4) = float_sub((register, 0x51a0, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x51a0, 4), (unique, 0x190f00, 4) | inferred |
| 226 | 0x7dee18 | (unique, 0x19a400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 227 | 0x7dee18 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 228 | 0x7dee1c | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 229 | 0x7dee1c | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 230 | 0x7dee20 | (unique, 0x19a400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x19a400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 231 | 0x7dee20 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 232 | 0x7dee24 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 233 | 0x7dee28 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 234 | 0x7dee28 | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5080, 4) | inferred |
| 235 | 0x7dee28 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5200, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5200, 4) | inferred |
| 236 | 0x7dee2c | (register, 0x4020, 2) = (unique, 0x100000a6, 2) - (unique, 0x100000aa, 2) | (register, 0x4020, 2) | (unique, 0x100000a6, 2), (unique, 0x100000aa, 2) | exact |
| 237 | 0x7dee3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 238 | 0x7dee54 | (ram, 0x7dd6a4, 8)((unique, 0x23700, 8), (const, 0x1, 1), (ram, 0xdeb218, 8), (unique, 0x100003c4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4020, 2), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41100000, 4), (const, 0x3f800000, 4), (const, 0x42200000, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x7dd6a4, 8), (unique, 0x23700, 8), (const, 0x1, 1), (ram, 0x... | inferred |
| 239 | 0x7dee54 | (unique, 0x100000a6, 2) = subpiece((unique, 0x1000035a, 8), (const, 0x0, 4)) | (unique, 0x100000a6, 2) | (unique, 0x1000035a, 8), (const, 0x0, 4) | inferred |
| 240 | 0x7dee54 | (unique, 0x100000aa, 2) = subpiece((unique, 0x10000362, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 2) | (unique, 0x10000362, 8), (const, 0x0, 4) | inferred |
| 241 | 0x7dee54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1da, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1da, 4) | inferred |
| 242 | 0x7dee54 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x1da, 4) | inferred |
| 243 | 0x7dee54 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x1da, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x1da, 4) | inferred |
| 244 | 0x7dee54 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1da, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1da, 4) | inferred |
| 245 | 0x7dee54 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x1da, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x1da, 4) | inferred |
| 246 | 0x7dee54 | (unique, 0x1000035a, 8) = int_right((unique, 0x100003bc, 8), (const, 0x20, 4)) | (unique, 0x1000035a, 8) | (unique, 0x100003bc, 8), (const, 0x20, 4) | inferred |
| 247 | 0x7dee54 | (unique, 0x10000362, 8) = int_sright((register, 0x4060, 8), (const, 0x3f, 4)) | (unique, 0x10000362, 8) | (register, 0x4060, 8), (const, 0x3f, 4) | inferred |
| 248 | 0x7dee54 | (unique, 0x100003bc, 8) = cast((register, 0x4060, 8)) | (unique, 0x100003bc, 8) | (register, 0x4060, 8) | inferred |
| 249 | 0x7dee54 | (unique, 0x100003c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c4, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x7dee58 | (ram, 0xcd7614, 2) = phi((ram, 0xcd7614, 2), (ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | inferred |
| 251 | 0x7dee58 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 252 | 0x7dee58 | (ram, 0xdeb218, 8) = phi((ram, 0xdeb218, 8), (ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (ram, 0xdeb218, 8) | inferred |
| 253 | 0x7dee78 | return  |  | (const, 0x0, 8) | inferred |
| 254 | 0x7dee78 | (ram, 0xcd7614, 2) = copy((ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2) | inferred |
| 255 | 0x7dee78 | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |
| 256 | 0x7dee78 | (ram, 0xdeb218, 8) = copy((ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8) | inferred |
| 257 | 0x7dee78 | (ram, 0xcd7614, 2) = copy((ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2) | inferred |
| 258 | 0x7dee78 | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |
| 259 | 0x7dee78 | (ram, 0xdeb218, 8) = copy((ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8) | inferred |
| 260 | 0x7dee78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7dec0c\n0x7dec58"]
    BB1["Block 1\n0x7dec5c\n0x7dec60"]
    BB2["Block 2\n0x7dec78\n0x7dec90"]
    BB3["Block 3\n0x7dec64\n0x7dec70"]
    BB4["Block 4\n0x7dee58\n0x7dee78"]
    BB5["Block 5\n0x7dec94\n0x7deca0"]
    BB6["Block 6\n0x7deca0\n0x7deca0"]
    BB7["Block 7\n0x7deca0\n0x7deccc"]
    BB8["Block 8\n0x7decdc\n0x7decfc"]
    BB9["Block 9\n0x7ded00\n0x7ded14"]
    BB10["Block 10\n0x7decd0\n0x7decd8"]
    BB11["Block 11\n0x7ded18\n0x7ded30"]
    BB12["Block 12\n0x7ded40\n0x7ded64"]
    BB13["Block 13\n0x7ded68\n0x7ded7c"]
    BB14["Block 14\n0x7ded34\n0x7ded3c"]
    BB15["Block 15\n0x7ded80\n0x7dee54"]
    BB16["Block 16\n0x7dee58\n0x7dee78"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dec0c | 0x7dec58 | 0 | 2 |
| 1 | 0x7dec5c | 0x7dec60 | 1 | 2 |
| 2 | 0x7dec78 | 0x7dec90 | 1 | 1 |
| 3 | 0x7dec64 | 0x7dec70 | 1 | 2 |
| 4 | 0x7dee58 | 0x7dee78 | 1 | 0 |
| 5 | 0x7dec94 | 0x7deca0 | 2 | 2 |
| 6 | 0x7deca0 | 0x7deca0 | 1 | 1 |
| 7 | 0x7deca0 | 0x7deccc | 2 | 2 |
| 8 | 0x7decdc | 0x7decfc | 1 | 2 |
| 9 | 0x7ded00 | 0x7ded14 | 1 | 1 |
| 10 | 0x7decd0 | 0x7decd8 | 1 | 1 |
| 11 | 0x7ded18 | 0x7ded30 | 3 | 2 |
| 12 | 0x7ded40 | 0x7ded64 | 1 | 2 |
| 13 | 0x7ded68 | 0x7ded7c | 1 | 1 |
| 14 | 0x7ded34 | 0x7ded3c | 1 | 1 |
| 15 | 0x7ded80 | 0x7dee54 | 3 | 1 |
| 16 | 0x7dee58 | 0x7dee78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7dec0c\n0x7dec5b"]
    BB1["Block 1\n0x7dec5c\n0x7dec63"]
    BB2["Block 2\n0x7dec64\n0x7dec73"]
    BB3["Block 3\n0x7dec74\n0x7dec77"]
    BB4["Block 4\n0x7dec78\n0x7dec93"]
    BB5["Block 5\n0x7dec94\n0x7deccf"]
    BB6["Block 6\n0x7decd0\n0x7decdb"]
    BB7["Block 7\n0x7decdc\n0x7decff"]
    BB8["Block 8\n0x7ded00\n0x7ded17"]
    BB9["Block 9\n0x7ded18\n0x7ded33"]
    BB10["Block 10\n0x7ded34\n0x7ded3f"]
    BB11["Block 11\n0x7ded40\n0x7ded67"]
    BB12["Block 12\n0x7ded68\n0x7ded7f"]
    BB13["Block 13\n0x7ded80\n0x7dee57"]
    BB14["Block 14\n0x7dee58\n0x7dee7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dec0c | 0x7dec5b | 20 |
| 1 | 0x7dec5c | 0x7dec63 | 2 |
| 2 | 0x7dec64 | 0x7dec73 | 4 |
| 3 | 0x7dec74 | 0x7dec77 | 1 |
| 4 | 0x7dec78 | 0x7dec93 | 7 |
| 5 | 0x7dec94 | 0x7deccf | 15 |
| 6 | 0x7decd0 | 0x7decdb | 3 |
| 7 | 0x7decdc | 0x7decff | 9 |
| 8 | 0x7ded00 | 0x7ded17 | 6 |
| 9 | 0x7ded18 | 0x7ded33 | 7 |
| 10 | 0x7ded34 | 0x7ded3f | 3 |
| 11 | 0x7ded40 | 0x7ded67 | 10 |
| 12 | 0x7ded68 | 0x7ded7f | 6 |
| 13 | 0x7ded80 | 0x7dee57 | 54 |
| 14 | 0x7dee58 | 0x7dee7b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 5 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPole | CEntity * |
| parameter | OffsetY | float |
| parameter | OffsetX | float |
| parameter | Length | float |
| parameter | ShiftUp | float |
| parameter | Number | typedef UInt32 dword |
| parameter | Width | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x7dd6a4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreShadowForPole["StoreShadowForPole"]
    StoreShadowForPole_caller["StoreShadowForPole"]
    StoreShadowForPole_caller --> StoreShadowForPole
    AllocateMatrix_callee["AllocateMatrix"]
    StoreShadowForPole -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    StoreShadowForPole -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    StoreShadowForPole -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    StoreShadowForPole -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    StoreShadowForPole -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    StoreShadowForPole -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    StoreShadowForPole -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    StoreShadowForPole -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    StoreShadowForPole -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    StoreShadowForPole -->|"call"| UpdateMatrix_callee
    StoreStaticShadow_callee["StoreStaticShadow"]
    StoreShadowForPole -->|"call"| StoreStaticShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreShadowForPole` | `CShadows` | `0x31f1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7dec7c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7dec88` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7dece0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7decec` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7ded04` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7ded10` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7ded44` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7ded54` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7ded6c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7ded78` | No | Yes | UpdateMatrix |
| `StoreStaticShadow` | `CShadows` | `0x7dd6a4` | `0x7dee54` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940988` | — | — | DATA | No | Yes |
| `0x31f1bc` | CShadows::StoreShadowForPole | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a30` | — | — | INDIRECTION | No | Yes |
| `0x90baa0` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

