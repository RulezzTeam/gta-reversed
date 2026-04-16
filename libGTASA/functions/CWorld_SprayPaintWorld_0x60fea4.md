# Function: `SprayPaintWorld`

> **Qualified Name:** `CWorld::SprayPaintWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60fea4` |
| **Signature** | `int SprayPaintWorld(CVector * vecPos, CVector * vecHitNormal, float fRadius, bool bFadeUp)` |
| **Return Type** | `int` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x60fea4` .. `0x60ffe3` |

## Function Metadata

**Comment:**

World.cpp:3871
DWARF DIE: adb3db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60fea4
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: int SprayPaintWorld(CVector * vecPos, CVector * vecHitNormal, float fRadius, bool bFadeUp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x60d01c | CWorld
 * CALLEE: IsTag @ 0x326d90 | CTagManager
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetAlpha @ 0x31c3a0 | CTagManager
 * CALLEE: SetAlpha @ 0x322570 | CTagManager
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: short[2] | short[2
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 */

/* World.cpp:3871
   DWARF DIE: adb3db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CWorld::SprayPaintWorld(CVector *vecPos,CVector *vecHitNormal,float fRadius,bool bFadeUp)

{
  bool bVar1;
  float fVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  CMatrix *pCVar6;
  ushort unaff_w21;
  int iVar7;
  CEntity *pEntity;
  long lVar8;
  CEntity *local_e0 [16];
  short local_54 [2];
  
                    /* Unresolved local var: CEntity *[16] ppResults@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int16 nNum@[???]
                       Unresolved local var: bool bFinishedTaggingThisFrame@[???]
                       Unresolved local var: bool bHitSomething@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: CEntity * pFoundEntity@[???]
                       Unresolved local var: int16 nOldAlpha@[???]
                       Unresolved local var: int16 nAlpha@[???] */
  FindObjectsInRange(vecPos,fRadius,false,local_54,0xf,local_e0,true,false,false,false,false);
  if ((long)local_54[0] < 1) {
    iVar5 = 0;
  }
  else {
    lVar8 = 0;
    bVar1 = false;
    iVar7 = 0;
    do {
      bVar3 = CTagManager::IsTag(local_e0[lVar8]);
      if (bVar3) {
        pEntity = local_e0[lVar8];
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar6 = (pEntity->super_CPlaceable).m_pMat;
        if (pCVar6 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
          pCVar6 = (pEntity->super_CPlaceable).m_pMat;
          pEntity = local_e0[lVar8];
        }
        (vecHitNormal->super_RwV3d).z = pCVar6->zy;
        fVar2 = pCVar6->yy;
        (vecHitNormal->super_RwV3d).x = pCVar6->xy;
        (vecHitNormal->super_RwV3d).y = fVar2;
        bVar4 = CTagManager::GetAlpha(pEntity);
        if ((bFadeUp) && (unaff_w21 = bVar4 + 8, 0xfe < unaff_w21)) {
          unaff_w21 = 0xff;
        }
        bVar1 = (bool)(bVar1 | (bVar4 != 0xff && unaff_w21 == 0xff));
        CTagManager::SetAlpha(local_e0[lVar8],(uint8)unaff_w21);
        iVar7 = 1;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < local_54[0]);
    iVar5 = 2;
    if (!bVar1) {
      iVar5 = iVar7;
    }
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60fecc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x60fed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60fef4` | **CALL** | `` | `(ram, 0x60d01c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 3 | `0x60fef4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x60fef8` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(stack, 0xffffffffffffffac, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x60ff00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 6 | `0x60ff00` | **CBRANCH** | `` | `(ram, 0x60ffc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x60ff04` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x60ff08` | **COPY** | `(unique, 0x1000007f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x60ff0c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x60ff14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x60ff14` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60ff14` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60ff14` | **MULTIEQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x1000007f, 1), (unique, 0x1000007b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60ff14` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60ff14` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60ff14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bd, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x60ff18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326d90, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x60ff1c` | **CBRANCH** | `` | `(ram, 0x60ffa0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x60ff20` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x60ff20` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x60ff20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x60ff24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x60ff24` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x60ff24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60ff28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x60ff28` | **CBRANCH** | `` | `(ram, 0x60ff48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x60ff30` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000209, 8)` | Direct function call |
| 28 | `0x60ff30` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x60ff34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x60ff34` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60ff34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60ff38` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x60ff38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x60ff3c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x60ff40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x60ff40` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60ff40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x60ff44` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x60ff44` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x60ff44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012d, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x60ff48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x60ff48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x60ff48` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x60ff48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x60ff50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x60ff50` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60ff50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60ff54` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x60ff54` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x60ff54` | **LOAD** | `(unique, 0x100001d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 51 | `0x60ff54` | **LOAD** | `(unique, 0x100001d9, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 52 | `0x60ff58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x100001d5, 4)` | Store value to memory address |
| 53 | `0x60ff58` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60ff58` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60ff58` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60ff58` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60ff58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001d9, 4)` | Store value to memory address |
| 58 | `0x60ff5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c3a0, 8), (register, 0x40b0, 8)` | Direct function call |
| 59 | `0x60ff60` | **CBRANCH** | `` | `(ram, 0x60ff74, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 60 | `0x60ff68` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x60ff68` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x8, 2)` | Integer addition |
| 62 | `0x60ff6c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 2), (unique, 0x22f00, 2)` | Unsigned integer less-than (<) |
| 63 | `0x60ff70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x60ff70` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 65 | `0x60ff74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 66 | `0x60ff74` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x60ff7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x60ff7c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60ff7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016d, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x60ff84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 2), (const, 0xff, 2)` | Integer equality comparison (==) |
| 71 | `0x60ff8c` | **BOOL_AND** | `(unique, 0x1000006e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 72 | `0x60ff94` | **INT_OR** | `(unique, 0x10000211, 1)` | `(unique, 0x1000007e, 1), (unique, 0x1000006e, 1)` | Bitwise OR |
| 73 | `0x60ff94` | **CAST** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000211, 1)` | Type cast without changing bit representation |
| 74 | `0x60ff98` | **CALL** | `` | `(ram, 0x322570, 8), (register, 0x4000, 8), (unique, 0x10000063, 1)` | Direct function call |
| 75 | `0x60ff98` | **SUBPIECE** | `(unique, 0x10000063, 1)` | `(register, 0x40a8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x60ff9c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 77 | `0x60ffa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x60ffa0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x60ffa0` | **MULTIEQUAL** | `(unique, 0x1000007b, 1)` | `(unique, 0x1000007e, 1), (unique, 0x1000007c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x60ffa0` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x60ffa8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 82 | `0x60ffa8` | **CBRANCH** | `` | `(ram, 0x60ff14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x60ffb8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 84 | `0x60ffb8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 85 | `0x60ffb8` | **BOOL_NEGATE** | `(unique, 0x10000080, 1)` | `(unique, 0x1000007b, 1)` | Boolean NOT (logical negation) |
| 86 | `0x60ffb8` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 87 | `0x60ffb8` | **COPY** | `(unique, 0x10000205, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 88 | `0x60ffc0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x60ffc0` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 90 | `0x60ffc4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000201, 4), (unique, 0x10000205...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x60ffe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 92 | `0x60ffe0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000007b, 1) | ? | — | 931 | 936 | 5 |
| bVar1 | (unique, 0x1000007c, 1) | ? | — | 931 | 998 | 67 |
| bVar1 | (unique, 0x1000007e, 1) | ? | — | 931 | 934 | 3 |
| bVar1 | (unique, 0x1000007f, 1) | ? | — | 934 | 935 | 1 |
| vecHitNormal | (register, 0x4008, 8) | ? | — | 969 | 991 | 22 |
| vecPos | (register, 0x4000, 8) | ? | — | 76 | 76 | 0 |
| bFadeUp | (register, 0x4010, 1) | ? | — | 158 | 158 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 766 | 766 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 79 | 766 | 687 |
| fRadius | (register, 0x5000, 4) | ? | — | 76 | 76 | 0 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 226 | 674 | 448 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 226 | 984 | 758 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 92 | 674 | 582 |
| pEntity | (register, 0x40b0, 8) | ? | — | 153 | 666 | 513 |
| pEntity | (register, 0x40b0, 8) | ? | — | 116 | 997 | 881 |
| pEntity | (register, 0x40b0, 8) | ? | — | 141 | 666 | 525 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 705 | 706 | 1 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 704 | 705 | 1 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 705 | 996 | 291 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 706 | 707 | 1 |
| unaff_w21 | (unique, 0x22f00, 2) | ? | — | 169 | 943 | 774 |
| unaff_w21 | (unique, 0x3b200, 2) | ? | — | 938 | 942 | 4 |
| unaff_w21 | (register, 0x40a8, 2) | ? | — | 939 | 944 | 5 |
| unaff_w21 | (register, 0x40a8, 2) | ? | — | 209 | 939 | 730 |
| unaff_w21 | (register, 0x40a8, 2) | ? | — | 938 | 944 | 6 |
| unaff_w21 | (register, 0x40a8, 2) | ? | — | 944 | 944 | 0 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 642 | 986 | 344 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 118 | 642 | 524 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 136 | 642 | 506 |
| iVar5 | (unique, 0x100001fd, 4) | ? | — | 720 | 994 | 274 |
| iVar5 | (unique, 0x10000201, 4) | ? | — | 720 | 995 | 275 |
| iVar5 | (unique, 0x10000205, 4) | ? | — | 720 | 996 | 276 |
| iVar5 | (register, 0x4000, 4) | ? | — | 527 | 720 | 193 |
| bVar4 | (register, 0x4000, 1) | ? | — | 153 | 622 | 469 |
| bVar3 | (register, 0x4000, 1) | ? | — | 106 | 111 | 5 |
| fVar2 | (unique, 0x100001d9, 4) | ? | — | 988 | 993 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecHitNormal | CVector * | 1 |
| vecPos | CVector * | 1 |
| bFadeUp | bool | 1 |
| fRadius | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000007b, 1) | 0x60ffa0 | MULTIEQUAL@0x60ff14, BOOL_NEGATE@0x60ffb8 |
| bVar1 | (unique, 0x1000007e, 1) | 0x60ff14 | INT_OR@0x60ff94, MULTIEQUAL@0x60ffa0 |
| lVar8 | (register, 0x40d0, 8) | 0x60ff14 | PTRADD@0x60ff14, PTRADD@0x60ff20, PTRADD@0x60ff44, PTRADD@0x60ff7c, INT_ADD@0x60ffa0 |
| pEntity | (register, 0x40b0, 8) | 0x60ff48 | CALL@0x60ff5c |
| iVar7 | (register, 0x40b0, 4) | 0x60ff14 | MULTIEQUAL@0x60ffa0 |
| iVar7 | (register, 0x40b0, 4) | 0x60ffa0 | MULTIEQUAL@0x60ff14, COPY@0x60ffb8 |
| unaff_w21 | (register, 0x40a8, 2) | 0x60ffa0 | MULTIEQUAL@0x60ff14 |
| unaff_w21 | (register, 0x40a8, 2) | 0x60ff74 | INT_EQUAL@0x60ff84, SUBPIECE@0x60ff98, MULTIEQUAL@0x60ffa0 |
| unaff_w21 | (register, 0x40a8, 2) | 0x60ff14 | MULTIEQUAL@0x60ff74, MULTIEQUAL@0x60ffa0 |
| pCVar6 | (register, 0x4040, 8) | 0x60ff48 | PTRSUB@0x60ff48, PTRSUB@0x60ff54, PTRSUB@0x60ff54 |
| iVar5 | (register, 0x4000, 4) | 0x60ffc4 | COPY@0x60ffe0 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 89

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60fea4 | — |
| block_1 | BlockNode | B1 | 0x60ffc0 | — |
| block_2 | BlockNode | B2 | 0x60ff04 | — |
| block_3 | BlockNode | B3 | 0x60ff14 | — |
| block_4 | BlockNode | B4 | 0x60ff20 | — |
| block_5 | BlockNode | B5 | 0x60ff2c | — |
| block_6 | BlockNode | B6 | 0x60ff48 | — |
| block_7 | BlockNode | B7 | 0x60ff64 | — |
| block_8 | BlockNode | B8 | 0x60ff70 | — |
| block_9 | BlockNode | B9 | 0x60ff74 | — |
| block_10 | BlockNode | B10 | 0x60ffa0 | — |
| block_11 | BlockNode | B11 | 0x60ffac | — |
| block_12 | BlockNode | B12 | 0x60ffb8 | — |
| block_13 | BlockNode | B13 | 0x60ffc4 | — |
| stmt_0 | StmtNode | assignment | 0x60fecc | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60fed4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x60fef4 | 2 |
| expr_5 | ExprNode | None (ram, 0x60d01c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_6 | StmtNode | assignment | 0x60fef4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x4c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x60fef8 | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (stack, 0xffffffffffffffac, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x60ff00 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x60ff00 | 6 |
| expr_13 | ExprNode | None (ram, 0x60ffc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x60ff04 | 7 |
| expr_15 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60ff08 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007f, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x60ff0c | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x60ff14 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60ff14 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ff14 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60ff14 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x1000007f, 1), (unique, 0x1000007b, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x60ff14 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (register, 0x40a8, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x60ff14 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bd, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60ff14 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bd, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | call | 0x60ff18 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x326d90, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x60ff1c | 18 |
| expr_37 | ExprNode | None (ram, 0x60ffa0, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x60ff20 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60ff20 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d5, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ff20 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x60ff24 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60ff24 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60ff24 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60ff28 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x60ff28 | 26 |
| expr_53 | ExprNode | None (ram, 0x60ff48, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | call | 0x60ff30 | 27 |
| expr_55 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000209, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60ff30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000209, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x60ff34 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60ff34 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f5, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60ff34 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60ff38 | 32 |
| expr_65 | ExprNode | (unique, 0x10000105, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60ff38 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x60ff3c | 34 |
| expr_69 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | load | 0x60ff40 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60ff40 | 36 |
| expr_73 | ExprNode | (unique, 0x10000115, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60ff40 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | load | 0x60ff44 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60ff44 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012d, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60ff44 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012d, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | load | 0x60ff48 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60ff48 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60ff48 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60ff48 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | store | 0x60ff50 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60ff50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60ff50 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60ff54 | 48 |
| expr_97 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60ff54 | 49 |
| expr_99 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | load | 0x60ff54 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d5, 4) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_102 | StmtNode | load | 0x60ff54 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d9, 4) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_104 | StmtNode | store | 0x60ff58 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x100001d5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60ff58 | 53 |
| expr_107 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60ff58 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60ff58 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60ff58 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x60ff58 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001d9, 4) | — | — |
| stmt_116 | StmtNode | call | 0x60ff5c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x31c3a0, 8), (register, 0x40b0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x60ff60 | 59 |
| expr_119 | ExprNode | None (ram, 0x60ff74, 1), (register, 0x4010, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x60ff68 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 2) (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x60ff68 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x8, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x60ff6c | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (const, 0xfe, 2), (unique, 0x22f00, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x60ff70 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x60ff70 | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 2) (const, 0xff, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x60ff74 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0xff, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x60ff74 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (unique, 0x22f00, 2), (unique, 0... | — | — |
| stmt_134 | StmtNode | load | 0x60ff7c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60ff7c | 68 |
| expr_137 | ExprNode | (unique, 0x1000016d, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60ff7c | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016d, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x60ff84 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 2), (const, 0xff, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x60ff8c | 71 |
| expr_143 | ExprNode | (unique, 0x1000006e, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x60ff94 | 72 |
| expr_145 | ExprNode | (unique, 0x10000211, 1) (unique, 0x1000007e, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x60ff94 | 73 |
| expr_147 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x10000211, 1) | — | — |
| stmt_148 | StmtNode | call | 0x60ff98 | 74 |
| expr_149 | ExprNode | None (ram, 0x322570, 8), (register, 0x4000, 8), (unique, 0x10000063, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x60ff98 | 75 |
| expr_151 | ExprNode | (unique, 0x10000063, 1) (register, 0x40a8, 2), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60ff9c | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60ffa0 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60ffa0 | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x60ffa0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x1000007e, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x60ffa0 | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (register, 0x40a8, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x60ffa8 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x60ffa8 | 82 |
| expr_165 | ExprNode | None (ram, 0x60ff14, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x60ffb8 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (unique, 0x10000080, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x60ffb8 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x60ffb8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000080, 1) (unique, 0x1000007b, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x60ffb8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000201, 4) (register, 0x4048, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60ffb8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000205, 4) (register, 0x40b0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x60ffc0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x60ffc0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001fd, 4) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x60ffc4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (unique, 0x100001fd, 4), (unique, 0x10000201, 4), (uniq... | — | — |
| stmt_182 | StmtNode | return | 0x60ffe0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x60ffe0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60fecc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 1 | 0x60fed4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 2 | 0x60fef4 | (ram, 0x60d01c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0xf, 2), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x60d01c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 3 | 0x60fef4 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x4c, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x4c, 4) | inferred |
| 4 | 0x60fef8 | (register, 0x40c0, 8) = int_sext((stack, 0xffffffffffffffac, 2)) | (register, 0x40c0, 8) | (stack, 0xffffffffffffffac, 2) | inferred |
| 5 | 0x60ff00 | (unique, 0x2400, 1) = int_sless((register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 6 | 0x60ff00 | if ((unique, 0x2400, 1)) goto (ram, 0x60ffc0, 1) |  | (ram, 0x60ffc0, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x60ff04 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x60ff08 | (unique, 0x1000007f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000007f, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x60ff0c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x60ff14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x60ff14 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x60ff14 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 13 | 0x60ff14 | (unique, 0x1000007e, 1) = phi((unique, 0x1000007f, 1), (unique, 0x1000007b, 1)) | (unique, 0x1000007e, 1) | (unique, 0x1000007f, 1), (unique, 0x1000007b, 1) | inferred |
| 14 | 0x60ff14 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 15 | 0x60ff14 | (unique, 0x100000bd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x100000bd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 16 | 0x60ff14 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bd, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x60ff18 | (register, 0x4000, 1) = (ram, 0x326d90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326d90, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x60ff1c | if ((register, 0x4000, 1)) goto (ram, 0x60ffa0, 1) |  | (ram, 0x60ffa0, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x60ff20 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x60ff20 | (unique, 0x100000d5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x100000d5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 21 | 0x60ff20 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 22 | 0x60ff24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x60ff24 | (unique, 0x100000e5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x60ff24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x18, 8) | inferred |
| 25 | 0x60ff28 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60ff28 | if ((unique, 0x31400, 1)) goto (ram, 0x60ff48, 1) |  | (ram, 0x60ff48, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x60ff30 | (ram, 0x325610, 8)((unique, 0x10000209, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000209, 8) | inferred |
| 28 | 0x60ff30 | (unique, 0x10000209, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000209, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 29 | 0x60ff34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x60ff34 | (unique, 0x100000f5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x60ff34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x18, 8) | inferred |
| 32 | 0x60ff38 | (unique, 0x10000105, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x60ff38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 34 | 0x60ff3c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x60ff40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x60ff40 | (unique, 0x10000115, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x60ff40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x18, 8) | inferred |
| 38 | 0x60ff44 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x60ff44 | (unique, 0x1000012d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x1000012d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 40 | 0x60ff44 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012d, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012d, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 41 | 0x60ff48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x60ff48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x60ff48 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 44 | 0x60ff48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 45 | 0x60ff50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x60ff50 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x60ff50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 48 | 0x60ff54 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001c5, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 49 | 0x60ff54 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100001cd, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 50 | 0x60ff54 | (unique, 0x100001d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d5, 4) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 51 | 0x60ff54 | (unique, 0x100001d9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d9, 4) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 52 | 0x60ff58 | *((unique, 0x100001e5, 8)) = (unique, 0x100001d5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (unique, 0x100001d5, 4) | exact |
| 53 | 0x60ff58 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x60ff58 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 55 | 0x60ff58 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60ff58 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x4, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | inferred |
| 57 | 0x60ff58 | *((unique, 0x100001f5, 8)) = (unique, 0x100001d9, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001d9, 4) | exact |
| 58 | 0x60ff5c | (register, 0x4000, 1) = (ram, 0x31c3a0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x31c3a0, 8), (register, 0x40b0, 8) | inferred |
| 59 | 0x60ff60 | if ((register, 0x4010, 1)) goto (ram, 0x60ff74, 1) |  | (ram, 0x60ff74, 1), (register, 0x4010, 1) | inferred |
| 60 | 0x60ff68 | (register, 0x4040, 2) = int_zext((register, 0x4000, 1)) | (register, 0x4040, 2) | (register, 0x4000, 1) | inferred |
| 61 | 0x60ff68 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x8, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x8, 2) | exact |
| 62 | 0x60ff6c | (register, 0x105, 1) = int_less((const, 0xfe, 2), (unique, 0x22f00, 2)) | (register, 0x105, 1) | (const, 0xfe, 2), (unique, 0x22f00, 2) | inferred |
| 63 | 0x60ff70 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 64 | 0x60ff70 | (unique, 0x3b200, 2) = copy((const, 0xff, 2)) | (unique, 0x3b200, 2) | (const, 0xff, 2) | inferred |
| 65 | 0x60ff74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0xff, 1) | inferred |
| 66 | 0x60ff74 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x22f00, 2), (unique, 0x3b200, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x22f00, 2), (unique, 0x3b200, 2) | inferred |
| 67 | 0x60ff7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x60ff7c | (unique, 0x1000016d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x1000016d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 69 | 0x60ff7c | (unique, 0xe300, 8) = ptradd((unique, 0x1000016d, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016d, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 70 | 0x60ff84 | (register, 0x108, 1) = int_equal((register, 0x40a8, 2), (const, 0xff, 2)) | (register, 0x108, 1) | (register, 0x40a8, 2), (const, 0xff, 2) | inferred |
| 71 | 0x60ff8c | (unique, 0x1000006e, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000006e, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 72 | 0x60ff94 | (unique, 0x10000211, 1) = int_or((unique, 0x1000007e, 1), (unique, 0x1000006e, 1)) | (unique, 0x10000211, 1) | (unique, 0x1000007e, 1), (unique, 0x1000006e, 1) | inferred |
| 73 | 0x60ff94 | (unique, 0x1000007c, 1) = cast((unique, 0x10000211, 1)) | (unique, 0x1000007c, 1) | (unique, 0x10000211, 1) | inferred |
| 74 | 0x60ff98 | (ram, 0x322570, 8)((register, 0x4000, 8), (unique, 0x10000063, 1)) |  | (ram, 0x322570, 8), (register, 0x4000, 8), (unique, 0x10000063, 1) | inferred |
| 75 | 0x60ff98 | (unique, 0x10000063, 1) = subpiece((register, 0x40a8, 2), (const, 0x0, 4)) | (unique, 0x10000063, 1) | (register, 0x40a8, 2), (const, 0x0, 4) | inferred |
| 76 | 0x60ff9c | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 77 | 0x60ffa0 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 78 | 0x60ffa0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 79 | 0x60ffa0 | (unique, 0x1000007b, 1) = phi((unique, 0x1000007e, 1), (unique, 0x1000007c, 1)) | (unique, 0x1000007b, 1) | (unique, 0x1000007e, 1), (unique, 0x1000007c, 1) | inferred |
| 80 | 0x60ffa0 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 81 | 0x60ffa8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 82 | 0x60ffa8 | if ((unique, 0x2400, 1)) goto (ram, 0x60ff14, 1) |  | (ram, 0x60ff14, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x60ffb8 | if ((unique, 0x10000080, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000080, 1) | inferred |
| 84 | 0x60ffb8 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 85 | 0x60ffb8 | (unique, 0x10000080, 1) = bool_negate((unique, 0x1000007b, 1)) | (unique, 0x10000080, 1) | (unique, 0x1000007b, 1) | inferred |
| 86 | 0x60ffb8 | (unique, 0x10000201, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000201, 4) | (register, 0x4048, 4) | inferred |
| 87 | 0x60ffb8 | (unique, 0x10000205, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000205, 4) | (register, 0x40b0, 4) | inferred |
| 88 | 0x60ffc0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x60ffc0 | (unique, 0x100001fd, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001fd, 4) | (register, 0x4000, 4) | inferred |
| 90 | 0x60ffc4 | (register, 0x4000, 4) = phi((unique, 0x100001fd, 4), (unique, 0x10000201, 4), (unique, 0x10000205, 4)) | (register, 0x4000, 4) | (unique, 0x100001fd, 4), (unique, 0x10000201, 4), (unique, 0x100002... | inferred |
| 91 | 0x60ffe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x60ffe0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x60fea4\n0x60ff00"]
    BB1["Block 1\n0x60ffc0\n0x60ffc0"]
    BB2["Block 2\n0x60ff04\n0x60ff10"]
    BB3["Block 3\n0x60ff14\n0x60ff1c"]
    BB4["Block 4\n0x60ff20\n0x60ff28"]
    BB5["Block 5\n0x60ff2c\n0x60ff44"]
    BB6["Block 6\n0x60ff48\n0x60ff60"]
    BB7["Block 7\n0x60ff64\n0x60ff70"]
    BB8["Block 8\n0x60ff70\n0x60ff70"]
    BB9["Block 9\n0x60ff74\n0x60ff9c"]
    BB10["Block 10\n0x60ffa0\n0x60ffa8"]
    BB11["Block 11\n0x60ffac\n0x60ffb8"]
    BB12["Block 12\n0x60ffb8\n0x60ffb8"]
    BB13["Block 13\n0x60ffc4\n0x60ffe0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60fea4 | 0x60ff00 | 0 | 2 |
| 1 | 0x60ffc0 | 0x60ffc0 | 1 | 1 |
| 2 | 0x60ff04 | 0x60ff10 | 1 | 1 |
| 3 | 0x60ff14 | 0x60ff1c | 2 | 2 |
| 4 | 0x60ff20 | 0x60ff28 | 1 | 2 |
| 5 | 0x60ff2c | 0x60ff44 | 1 | 1 |
| 6 | 0x60ff48 | 0x60ff60 | 2 | 2 |
| 7 | 0x60ff64 | 0x60ff70 | 1 | 2 |
| 8 | 0x60ff70 | 0x60ff70 | 1 | 1 |
| 9 | 0x60ff74 | 0x60ff9c | 3 | 1 |
| 10 | 0x60ffa0 | 0x60ffa8 | 2 | 2 |
| 11 | 0x60ffac | 0x60ffb8 | 1 | 2 |
| 12 | 0x60ffb8 | 0x60ffb8 | 1 | 1 |
| 13 | 0x60ffc4 | 0x60ffe0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x60fea4\n0x60ff03"]
    BB1["Block 1\n0x60ff04\n0x60ff13"]
    BB2["Block 2\n0x60ff14\n0x60ff1f"]
    BB3["Block 3\n0x60ff20\n0x60ff2b"]
    BB4["Block 4\n0x60ff2c\n0x60ff47"]
    BB5["Block 5\n0x60ff48\n0x60ff63"]
    BB6["Block 6\n0x60ff64\n0x60ff73"]
    BB7["Block 7\n0x60ff74\n0x60ff9f"]
    BB8["Block 8\n0x60ffa0\n0x60ffab"]
    BB9["Block 9\n0x60ffac\n0x60ffbf"]
    BB10["Block 10\n0x60ffc0\n0x60ffc3"]
    BB11["Block 11\n0x60ffc4\n0x60ffe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60fea4 | 0x60ff03 | 24 |
| 1 | 0x60ff04 | 0x60ff13 | 4 |
| 2 | 0x60ff14 | 0x60ff1f | 3 |
| 3 | 0x60ff20 | 0x60ff2b | 3 |
| 4 | 0x60ff2c | 0x60ff47 | 7 |
| 5 | 0x60ff48 | 0x60ff63 | 7 |
| 6 | 0x60ff64 | 0x60ff73 | 4 |
| 7 | 0x60ff74 | 0x60ff9f | 11 |
| 8 | 0x60ffa0 | 0x60ffab | 3 |
| 9 | 0x60ffac | 0x60ffbf | 5 |
| 10 | 0x60ffc0 | 0x60ffc3 | 1 |
| 11 | 0x60ffc4 | 0x60ffe3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecHitNormal | CVector * |
| parameter | vecPos | CVector * |
| parameter | bFadeUp | bool |
| parameter | fRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60d01c, 8) |
| call_arg | callee: (ram, 0x326d90, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| call_arg | callee: (ram, 0x31c3a0, 8) |
| call_arg | callee: (ram, 0x322570, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SprayPaintWorld["SprayPaintWorld"]
    SprayPaintWorld_caller["SprayPaintWorld"]
    SprayPaintWorld_caller --> SprayPaintWorld
    FindObjectsInRange_callee["FindObjectsInRange"]
    SprayPaintWorld -->|"call"| FindObjectsInRange_callee
    IsTag_callee["IsTag"]
    SprayPaintWorld -->|"call"| IsTag_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SprayPaintWorld -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SprayPaintWorld -->|"call"| UpdateMatrix_callee
    GetAlpha_callee["GetAlpha"]
    SprayPaintWorld -->|"call"| GetAlpha_callee
    SetAlpha_callee["SetAlpha"]
    SprayPaintWorld -->|"call"| SetAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SprayPaintWorld` | `CWorld` | `0x327e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x60d01c` | `0x60fef4` | No | No |  |
| `IsTag` | `CTagManager` | `0x326d90` | `0x60ff18` | No | Yes | IsTag |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x60ff30` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x60ff3c` | No | Yes | UpdateMatrix |
| `GetAlpha` | `CTagManager` | `0x31c3a0` | `0x60ff5c` | No | Yes | GetAlpha |
| `SetAlpha` | `CTagManager` | `0x322570` | `0x60ff98` | No | Yes | SetAlpha |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ff8` | — | — | DATA | No | Yes |
| `0x327e9c` | CWorld::SprayPaintWorld | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d60` | — | — | INDIRECTION | No | Yes |
| `0x8d59e8` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

