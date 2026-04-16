# Function: `_rpMeshRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bff1c` |
| **Signature** | `RpMeshHeader * _rpMeshRead(RwStream * stream, void * object, RpMaterialList * matList)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 207 |
| **Body Range** | `0x3bff1c` .. `0x3c0257` |

## Function Metadata

**Comment:**

bamesh.cpp:678
DWARF DIE: 1bf02a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bff1c
 * Signature: RpMeshHeader * _rpMeshRead(RwStream * stream, void * object, RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _rpMaterialListGetMaterial @ 0x3211e0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: emu_ArraysReset @ 0x320e20 | (global)
 * CALLEE: emu_ArraysIndices @ 0x32b040 | (global)
 * CALLEE: emu_ArraysStore @ 0x32a2a0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: RwInt32 * | RwInt32
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: RwStream * | RwStream
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: void * | void
 * TYPE: RpMaterialList * | RpMaterialList
 */

/* bamesh.cpp:678
   DWARF DIE: 1bf02a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader * _rpMeshRead(RwStream *stream,void *object,RpMaterialList *matList)

{
  undefined8 *puVar1;
  RpMeshHeader *__base;
  RwUInt32 RVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  bool bVar6;
  RwStream *pRVar7;
  RpMeshHeader *pRVar8;
  RpMaterial *pRVar9;
  u_native uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  RwInt32 *pRVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  RpMeshHeader *pRVar18;
  uint uVar19;
  undefined8 *buffer;
  uint uVar20;
  RwUInt32 RVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_4a0;
  RwInt32 local_478;
  undefined8 uStack_474;
  undefined8[126] auStack_468 [126];
  RwUInt32 local_78;
  RwInt32 RStack_74;
  RwUInt32 local_70;
  uint local_6c;
  uint local_68;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: binMeshHeader bmh@[???]
                       Unresolved local var: RpMeshHeader * meshHeader@[???]
                       Unresolved local var: bool isNative@[???] */
  pRVar7 = RwStreamReadInt32(stream,(RwInt32 *)&local_70,0xc);
  if (pRVar7 == (RwStream *)0x0) {
LAB_003c0228:
    pRVar8 = (RpMeshHeader *)0x0;
  }
  else {
    iVar4 = local_6c * 0x28 + 0x18;
    if ((*(char *)object == '\b') && ((*(byte *)((long)object + 0x13) & 1) != 0)) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
      iVar4 = iVar4 + local_68 * 2;
    }
                    /* Begin: inline RpMeshHeader * _rpMeshHeaderCreate(RwUInt32 size) */
    pRVar8 = (RpMeshHeader *)(**(code **)((long)RwEngineInstance + 0x248))(iVar4);
    pRVar8->indexBuffer = 0;
    if (pRVar8 != (RpMeshHeader *)0x0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt32 curMeshOffset@[???]
                       Unresolved local var: RxVertexIndex * meshIndices@[???]
                       Unresolved local var: RxVertexIndex * meshBufferStart@[???]
                       Unresolved local var: RpMesh * mesh@[???]
                       Unresolved local var: RwUInt32 numMeshes@[???] */
      __base = pRVar8 + 1;
      if (bVar6) {
        local_4a0 = malloc((ulong)local_68 << 1);
      }
      else {
        local_4a0 = (undefined8 *)((long)__base + (ulong)local_6c * 0x20);
      }
      pRVar8->flags = local_70;
      pRVar8->numMeshes = (RwUInt16)local_6c;
      lVar12 = (long)meshModule.globalsOffset;
      pRVar8->serialNum = *(RwUInt16 *)((long)RwEngineInstance + lVar12);
      pRVar8->totalIndicesInMesh = local_68;
      pRVar8->firstMeshOffset = 0;
      *(short *)((long)RwEngineInstance + lVar12) = *(short *)((long)RwEngineInstance + lVar12) + 1;
      uVar20 = (uint)pRVar8->numMeshes;
      if (pRVar8->numMeshes != 0) {
        RVar21 = 0;
        pRVar18 = __base;
        buffer = local_4a0;
        do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: binMesh bm@[???] */
          pRVar7 = RwStreamReadInt32(stream,(RwInt32 *)&local_78,8);
          if (pRVar7 == (RwStream *)0x0) goto LAB_003c0228;
          pRVar18->totalIndicesInMesh = local_78;
          pRVar9 = _rpMaterialListGetMaterial(matList,RStack_74);
          pRVar18->indexBuffer = (u_native)pRVar9;
          if (bVar6) {
            RVar2 = pRVar18->totalIndicesInMesh;
            pRVar18->flags = 0;
            pRVar18->numMeshes = 0;
            pRVar18->serialNum = 0;
            pRVar18[1].flags = RVar21;
            RwStreamRead(stream,buffer,RVar2 << 1);
            buffer = (undefined8 *)((long)buffer + (ulong)pRVar18->totalIndicesInMesh * 2);
            RVar21 = pRVar18->totalIndicesInMesh + RVar21;
          }
          else {
            *(undefined8 **)pRVar18 = buffer;
            pRVar18[1].flags = 0;
            if ((*(char *)object == '\b') ||
               ((*(char *)object == '\a' && ((*(byte *)((long)object + 0x13) & 1) == 0)))) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwUInt32 remainingIndices@[???] */
              uVar3 = pRVar18->totalIndicesInMesh;
              while (uVar3 != 0) {
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: RpIndexBuffer IndexBuffer@[DW_OP_breg31(sp): +72]
                       Unresolved local var: RwUInt32 readIndices@[???]
                       Unresolved local var: RwInt32 * source@[???] */
                uVar19 = uVar3;
                if (0xff < uVar3) {
                  uVar19 = 0x100;
                }
                pRVar7 = RwStreamReadInt32(stream,&local_478,uVar19 << 2);
                if (pRVar7 == (RwStream *)0x0) goto LAB_003c0228;
                uVar11 = 0xfffffeff;
                if (0xfffffeff < ~uVar3) {
                  uVar11 = ~uVar3;
                }
                uVar13 = (ulong)(-uVar11 - 2);
                uVar3 = uVar3 - uVar19;
                puVar15 = buffer;
                if (uVar13 + 1 < 8) {
LAB_003c019c:
                  pRVar14 = &local_478;
                }
                else {
                  uVar11 = -uVar11 - 1 & 7;
                  lVar12 = (uVar13 + 1) - (ulong)uVar11;
                  pRVar14 = &local_478;
                  if (lVar12 == 0) goto LAB_003c019c;
                  if (((undefined8 *)((long)&uStack_474 + uVar13 * 4) <= buffer) ||
                     ((RwInt32 *)((long)buffer + uVar13 * 2 + 2) <= pRVar14)) {
                    uVar19 = uVar19 - (int)lVar12;
                    pRVar14 = pRVar14 + lVar12;
                    puVar16 = (undefined8 *)((long)buffer + lVar12 * 2);
                    puVar15 = buffer + 1;
                    puVar17 = auStack_468;
                    do {
                      puVar1 = puVar17 + -2;
                      puVar5 = puVar17 + -1;
                      uVar23 = puVar17[1];
                      uVar22 = *puVar17;
                      lVar12 = lVar12 + -8;
                      puVar17 = puVar17 + 4;
                      puVar15[-1] = CONCAT26((short)((ulong)*puVar5 >> 0x20),
                                             CONCAT24((short)*puVar5,
                                                      CONCAT22((short)((ulong)*puVar1 >> 0x20),
                                                               (short)*puVar1)));
                      *puVar15 = CONCAT26((short)((ulong)uVar23 >> 0x20),
                                          CONCAT24((short)uVar23,
                                                   CONCAT22((short)((ulong)uVar22 >> 0x20),
                                                            (short)uVar22)));
                      puVar15 = puVar15 + 2;
                      if (lVar12 == 0) goto joined_r0x003c0194;
                    } while( true );
                  }
                }
                do {
                  uVar19 = uVar19 - 1;
                  puVar16 = (undefined8 *)((long)puVar15 + 2);
                  *(short *)puVar15 = (short)*pRVar14;
                  pRVar14 = pRVar14 + 1;
                  uVar11 = uVar19;
joined_r0x003c0194:
                  puVar15 = puVar16;
                } while (uVar11 != 0);
                buffer = (undefined8 *)((long)buffer + uVar13 * 2 + 2);
              }
            }
          }
          uVar20 = uVar20 - 1;
          pRVar18 = (RpMeshHeader *)&pRVar18[1].totalIndicesInMesh;
        } while (uVar20 != 0);
      }
      if (bVar6) {
        qsort(__base,(ulong)pRVar8->numMeshes,0x20,MeshSorter);
        emu_ArraysReset();
        emu_ArraysIndices(local_4a0,0x1403,local_68);
        uVar10 = emu_ArraysStore('\0','\0');
        pRVar8->indexBuffer = uVar10;
        free(local_4a0);
      }
      else {
        pRVar8->indexBuffer = 0;
      }
    }
  }
  return pRVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bff44` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bff50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100003d6, 8), (...` | Direct function call |
| 2 | `0x3bff50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3bff50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3bff50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3bff50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bff50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bff50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bff50` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bff50` | **CAST** | `(unique, 0x100003d6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x3bff54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3bff54` | **CBRANCH** | `` | `(ram, 0x3c0228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3bff58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 13 | `0x3bff58` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x3bff68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 15 | `0x3bff6c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28, 4)` | Integer multiplication |
| 16 | `0x3bff6c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x3bff70` | **CBRANCH** | `` | `(ram, 0x3bff7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3bff74` | **INT_ADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x13, 8)` | Integer addition |
| 19 | `0x3bff74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x3bff74` | **CAST** | `(unique, 0x100003e6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x3bff74` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ee, 8)` | Type cast without changing bit representation |
| 22 | `0x3bff78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000172, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x3bff78` | **CBRANCH** | `` | `(ram, 0x3bff8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3bff78` | **INT_AND** | `(unique, 0x10000172, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x3bff80` | **COPY** | `(unique, 0x100001a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x3bff84` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2, 4)` | Integer multiplication |
| 27 | `0x3bff84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (unique, 0x7d00, 4)` | Integer addition |
| 28 | `0x3bff88` | **BRANCH** | `` | `(ram, 0x3bff94, 1)` | Unconditional jump to target address |
| 29 | `0x3bff90` | **COPY** | `(unique, 0x100001a7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x3bff94` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x23d00, 4), (unique, 0x51400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3bff94` | **MULTIEQUAL** | `(unique, 0x100001a1, 1)` | `(unique, 0x100001a8, 1), (unique, 0x100001a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3bffa4` | **INT_ADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x248, 8)` | Integer addition |
| 33 | `0x3bffa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3bffa4` | **CAST** | `(unique, 0x100003f6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 35 | `0x3bffa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003fe, 8)` | Type cast without changing bit representation |
| 36 | `0x3bffa8` | **CALLIND** | `(unique, 0x10000406, 8)` | `(register, 0x4048, 8), (unique, 0x100000a8, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x3bffa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3bffa8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bffa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bffa8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3bffa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3bffa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3bffa8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3bffa8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000406, 8)` | Type cast without changing bit representation |
| 45 | `0x3bffb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x3bffb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3bffb0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3bffb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3bffb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x3bffb4` | **CBRANCH** | `` | `(ram, 0x3c022c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3bffbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3bffc4` | **CBRANCH** | `` | `(ram, 0x3bffdc, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3bffc8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff98, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3bffcc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Left bit shift |
| 55 | `0x3bffd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x3bffd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3bffd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bffd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3bffd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bffd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bffd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3bffd0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3bffd8` | **BRANCH** | `` | `(ram, 0x3bffe8, 1)` | Unconditional jump to target address |
| 64 | `0x3bffdc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff94, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x3bffe0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 66 | `0x3bffe0` | **INT_ADD** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (unique, 0x8800, 8)` | Integer addition |
| 67 | `0x3bffe0` | **CAST** | `(unique, 0x1000040e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x3bffe0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 69 | `0x3bffe8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb60, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3bffe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3bffe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3bffe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3bffe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3bffe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3bffe8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3bffe8` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3bfff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 78 | `0x3bfff0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3bfff0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bfff0` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3bfffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 82 | `0x3bfffc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x3bfffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bfffc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3bfffc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3c0004` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x3c0008` | **INT_ADD** | `(unique, 0x10000426, 8)` | `(unique, 0x1000041e, 8), (register, 0x4048, 8)` | Integer addition |
| 88 | `0x3c0008` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x3c0008` | **CAST** | `(unique, 0x1000041e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 90 | `0x3c0008` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 91 | `0x3c000c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 92 | `0x3c000c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3c000c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3c000c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3c0014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 96 | `0x3c0014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x3c0014` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c0014` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3c0014` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3c0014` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3c0014` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3c0014` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3c001c` | **INT_ADD** | `(unique, 0x10000436, 8)` | `(unique, 0x1000042e, 8), (register, 0x4048, 8)` | Integer addition |
| 104 | `0x3c001c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x3c001c` | **CAST** | `(unique, 0x1000042e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 106 | `0x3c001c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 107 | `0x3c0020` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 108 | `0x3c0024` | **INT_ADD** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (register, 0x4048, 8)` | Integer addition |
| 109 | `0x3c0024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 110 | `0x3c0024` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3c0024` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3c0024` | **CAST** | `(unique, 0x1000043e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 113 | `0x3c0024` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000446, 8)` | Type cast without changing bit representation |
| 114 | `0x3c0028` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x3c0028` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x3c0028` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3c002c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 118 | `0x3c002c` | **CBRANCH** | `` | `(ram, 0x3c01d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3c0038` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x3c0044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3c0050` | **COPY** | `(unique, 0x100003b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 122 | `0x3c0050` | **COPY** | `(unique, 0x100003ba, 8)` | `(stack, 0xfffffffffffffb60, 8)` | Direct copy/assignment of a value |
| 123 | `0x3c0054` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003b2, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3c0054` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100003ba, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3c0054` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3c0054` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3c0054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3c0054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3c0054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3c0054` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3c0054` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3c0054` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3c0060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1000044e, 8), (...` | Direct function call |
| 134 | `0x3c0060` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3c0060` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3c0060` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3c0060` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3c0060` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3c0060` | **CAST** | `(unique, 0x1000044e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 140 | `0x3c0064` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 141 | `0x3c0064` | **CBRANCH** | `` | `(ram, 0x3c0228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3c0070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 143 | `0x3c0070` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3c0070` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3c0070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3c0074` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3211e0, 8), (register, 0x4010, 8), (stack, 0xffffffffffffff8c...` | Direct function call |
| 147 | `0x3c0074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3c0074` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3c0074` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3c0074` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3c0074` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3c0078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000456, 8)` | Store value to memory address |
| 153 | `0x3c0078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3c0078` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3c0078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3c0078` | **CAST** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x3c0080` | **CBRANCH** | `` | `(ram, 0x3c00b0, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3c0084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x3c0084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3c0090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x3c0090` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c0090` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3c0090` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3c0090` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3c0090` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3c0090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x0, 2)` | Store value to memory address |
| 167 | `0x3c0090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x0, 2)` | Store value to memory address |
| 168 | `0x3c0094` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 169 | `0x3c0098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 170 | `0x3c0098` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3c0098` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3c0098` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3c0098` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3c009c` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (un...` | Direct function call |
| 175 | `0x3c009c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3c009c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3c009c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3c009c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3c009c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3c00a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x3c00a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x3c00a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3c00a4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 184 | `0x3c00a4` | **INT_ADD** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (unique, 0x8800, 8)` | Integer addition |
| 185 | `0x3c00a4` | **CAST** | `(unique, 0x100004f6, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 186 | `0x3c00a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004fe, 8)` | Type cast without changing bit representation |
| 187 | `0x3c00a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40e0, 4)` | Integer addition |
| 188 | `0x3c00ac` | **BRANCH** | `` | `(ram, 0x3c01c8, 1)` | Unconditional jump to target address |
| 189 | `0x3c00b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 190 | `0x3c00b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3c00b0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3c00b0` | **CAST** | `(unique, 0x1000045e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 193 | `0x3c00b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x3c00b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3c00b4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3c00b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3c00b4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3c00b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000466, 8)` | Load value from memory address |
| 199 | `0x3c00b8` | **CAST** | `(unique, 0x10000466, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 200 | `0x3c00bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 201 | `0x3c00c0` | **CBRANCH** | `` | `(ram, 0x3c00d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3c00c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 203 | `0x3c00c8` | **CBRANCH** | `` | `(ram, 0x3c01c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3c00cc` | **INT_ADD** | `(unique, 0x10000476, 8)` | `(unique, 0x1000046e, 8), (const, 0x13, 8)` | Integer addition |
| 205 | `0x3c00cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x3c00cc` | **CAST** | `(unique, 0x1000046e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 207 | `0x3c00cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 208 | `0x3c00d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000173, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 209 | `0x3c00d0` | **CBRANCH** | `` | `(ram, 0x3c01c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3c00d0` | **INT_AND** | `(unique, 0x10000173, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 211 | `0x3c00d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x3c00d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3c00d8` | **INT_NOTEQUAL** | `(unique, 0x1000030d, 1)` | `(unique, 0x10000309, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x3c00d8` | **CBRANCH** | `` | `(ram, 0x3c01c4, 1), (unique, 0x1000030d, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3c00d8` | **MULTIEQUAL** | `(unique, 0x10000309, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3c00d8` | **MULTIEQUAL** | `(unique, 0x1000030e, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3c00d8` | **MULTIEQUAL** | `(unique, 0x10000316, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3c00d8` | **MULTIEQUAL** | `(unique, 0x1000031a, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3c00d8` | **MULTIEQUAL** | `(unique, 0x1000031e, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3c00d8` | **MULTIEQUAL** | `(unique, 0x10000322, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000343, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3c00d8` | **MULTIEQUAL** | `(unique, 0x1000032a, 4)` | `(ram, 0x99b1a8, 4), (unique, 0x1000034b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3c00dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x10000309, 4)` | Unsigned integer less-than (<) |
| 223 | `0x3c00e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3c00e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000038e, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3c00e0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 226 | `0x3c00e0` | **COPY** | `(unique, 0x1000038e, 4)` | `(unique, 0x10000309, 4)` | Direct copy/assignment of a value |
| 227 | `0x3c00e4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Left bit shift |
| 228 | `0x3c00e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3c00f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 230 | `0x3c00f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000316, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3c00f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000031a, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3c00f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000031e, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3c00f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000322, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3c00f0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(unique, 0x1000032a, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3c00f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 236 | `0x3c00f4` | **CBRANCH** | `` | `(ram, 0x3c0228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x3c00f8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000309, 4)` | Bitwise NOT (one's complement) |
| 238 | `0x3c0100` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffeff, 4)` | Direct copy/assignment of a value |
| 239 | `0x3c0104` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfffffeff, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 240 | `0x3c0104` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3c0104` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x10000309, 4)` | Bitwise NOT (one's complement) |
| 242 | `0x3c0104` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3c0108` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000104, 4), (const, 0x2, 4)` | Integer subtraction |
| 244 | `0x3c0108` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 245 | `0x3c0108` | **INT_2COMP** | `(unique, 0x10000104, 4)` | `(unique, 0x3cc00, 4)` | Two's complement negation (unary minus) |
| 246 | `0x3c010c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 247 | `0x3c0114` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000309, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 248 | `0x3c0118` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 249 | `0x3c0118` | **CBRANCH** | `` | `(ram, 0x3c0124, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3c0118` | **COPY** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000030e, 8)` | Direct copy/assignment of a value |
| 251 | `0x3c0124` | **INT_SUB** | `(unique, 0x22f00, 4)` | `(unique, 0x10000104, 4), (const, 0x1, 4)` | Integer subtraction |
| 252 | `0x3c0128` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 253 | `0x3c0128` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x3c012c` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 255 | `0x3c0130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3c0134` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x3c0134` | **CBRANCH** | `` | `(ram, 0x3c019c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3c013c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 259 | `0x3c0140` | **INT_ADD** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (unique, 0x10000269, 8)` | Integer addition |
| 260 | `0x3c0140` | **INT_ADD** | `(unique, 0x10000269, 8)` | `(unique, 0x8800, 8), (const, 0x2, 8)` | Integer addition |
| 261 | `0x3c0140` | **CAST** | `(unique, 0x1000047e, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 262 | `0x3c0140` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 263 | `0x3c0144` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 264 | `0x3c0148` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 265 | `0x3c0148` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb8c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3c0148` | **INT_ADD** | `(unique, 0x10000496, 8)` | `(unique, 0x1000048e, 8), (unique, 0x8800, 8)` | Integer addition |
| 267 | `0x3c0148` | **CAST** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 268 | `0x3c0148` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000496, 8)` | Type cast without changing bit representation |
| 269 | `0x3c0150` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x1000030e, 8)` | Unsigned integer less-than-or-equal (<=) |
| 270 | `0x3c0154` | **CBRANCH** | `` | `(ram, 0x3c0160, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3c015c` | **CBRANCH** | `` | `(ram, 0x3c01a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3c0164` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Integer subtraction |
| 273 | `0x3c0164` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x3c0168` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3c016c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 276 | `0x3c016c` | **INT_ADD** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (unique, 0x8800, 8)` | Integer addition |
| 277 | `0x3c016c` | **CAST** | `(unique, 0x1000049e, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 278 | `0x3c016c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 279 | `0x3c0170` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000030e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x3c0170` | **COPY** | `(unique, 0x100003aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 281 | `0x3c0174` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 282 | `0x3c0174` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 283 | `0x3c0174` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 284 | `0x3c0174` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 285 | `0x3c0174` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3c0174` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3c0174` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100003aa, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3c0174` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3c0174` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3c0174` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3c0174` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3c0174` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3c0178` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 294 | `0x3c017c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3c0180` | **SUBPIECE** | `(register, 0x5004, 2)` | `(unique, 0x1000036e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x3c0180` | **SUBPIECE** | `(register, 0x5008, 2)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x3c0180` | **SUBPIECE** | `(register, 0x500c, 2)` | `(unique, 0x10000376, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x3c0180` | **SUBPIECE** | `(unique, 0x1000013a, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x3c0180` | **PIECE** | `(unique, 0x10000174, 4)` | `(register, 0x5004, 2), (unique, 0x1000013a, 2)` | Concatenate two values into a larger one |
| 300 | `0x3c0180` | **PIECE** | `(unique, 0x10000178, 6)` | `(register, 0x5008, 2), (unique, 0x10000174, 4)` | Concatenate two values into a larger one |
| 301 | `0x3c0180` | **PIECE** | `(unique, 0x1000017e, 8)` | `(register, 0x500c, 2), (unique, 0x10000178, 6)` | Concatenate two values into a larger one |
| 302 | `0x3c0180` | **INT_RIGHT** | `(unique, 0x1000036e, 8)` | `(unique, 0x100004ae, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 303 | `0x3c0180` | **INT_RIGHT** | `(unique, 0x10000376, 8)` | `(unique, 0x100004b6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x3c0180` | **CAST** | `(unique, 0x100004ae, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 305 | `0x3c0180` | **CAST** | `(unique, 0x100004b6, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 306 | `0x3c0184` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x1000037e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x3c0184` | **SUBPIECE** | `(register, 0x5028, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x3c0184` | **SUBPIECE** | `(register, 0x502c, 2)` | `(unique, 0x10000386, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x3c0184` | **SUBPIECE** | `(unique, 0x1000013e, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x3c0184` | **PIECE** | `(unique, 0x10000186, 4)` | `(register, 0x5024, 2), (unique, 0x1000013e, 2)` | Concatenate two values into a larger one |
| 311 | `0x3c0184` | **PIECE** | `(unique, 0x1000018a, 6)` | `(register, 0x5028, 2), (unique, 0x10000186, 4)` | Concatenate two values into a larger one |
| 312 | `0x3c0184` | **PIECE** | `(unique, 0x10000190, 8)` | `(register, 0x502c, 2), (unique, 0x1000018a, 6)` | Concatenate two values into a larger one |
| 313 | `0x3c0184` | **INT_RIGHT** | `(unique, 0x1000037e, 8)` | `(unique, 0x100004be, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x3c0184` | **INT_RIGHT** | `(unique, 0x10000386, 8)` | `(unique, 0x100004c6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 315 | `0x3c0184` | **CAST** | `(unique, 0x100004be, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 316 | `0x3c0184` | **CAST** | `(unique, 0x100004c6, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 317 | `0x3c0188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000017e, 8)` | Store value to memory address |
| 318 | `0x3c0188` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x10000190, 8)` | Store value to memory address |
| 319 | `0x3c0188` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3c0188` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3c0188` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3c0188` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3c0188` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3c018c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3c0190` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 326 | `0x3c0190` | **CBRANCH** | `` | `(ram, 0x3c0174, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3c0194` | **INT_NOTEQUAL** | `(unique, 0x10000342, 1)` | `(unique, 0x1000034f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x3c0194` | **CBRANCH** | `` | `(ram, 0x3c01a0, 1), (unique, 0x10000342, 1)` | Conditional branch based on boolean condition |
| 329 | `0x3c0194` | **MULTIEQUAL** | `(unique, 0x1000032e, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3c0194` | **MULTIEQUAL** | `(unique, 0x10000332, 8)` | `(unique, 0x100003c2, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3c0194` | **MULTIEQUAL** | `(unique, 0x1000033a, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3c0194` | **MULTIEQUAL** | `(unique, 0x10000343, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3c0194` | **MULTIEQUAL** | `(unique, 0x1000034b, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3c0194` | **MULTIEQUAL** | `(unique, 0x1000034f, 4)` | `(unique, 0x100003ca, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3c0194` | **COPY** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000033a, 8)` | Direct copy/assignment of a value |
| 336 | `0x3c019c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3c01a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 338 | `0x3c01a0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10000332, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3c01a0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003ce, 8), (unique, 0x1000039a, 8), (unique, 0x100003ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3c01a0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x3b200, 4), (unique, 0x1000032e, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3c01a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000343, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3c01a0` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (unique, 0x1000034b, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3c01a0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x3c01a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 345 | `0x3c01a8` | **INT_ADD** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004ce, 8), (const, 0x2, 8)` | Integer addition |
| 346 | `0x3c01a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004de, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 347 | `0x3c01a8` | **SUBPIECE** | `(unique, 0x74b00, 2)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x3c01a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3c01a8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3c01a8` | **CAST** | `(unique, 0x100004ce, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 351 | `0x3c01a8` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100004d6, 8)` | Type cast without changing bit representation |
| 352 | `0x3c01a8` | **CAST** | `(unique, 0x100004de, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 353 | `0x3c01ac` | **COPY** | `(unique, 0x100003c2, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 354 | `0x3c01ac` | **COPY** | `(unique, 0x100003ca, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 355 | `0x3c01b0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 356 | `0x3c01b4` | **INT_ADD** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004e6, 8), (unique, 0x100002d9, 8)` | Integer addition |
| 357 | `0x3c01b4` | **INT_ADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x8800, 8), (const, 0x2, 8)` | Integer addition |
| 358 | `0x3c01b4` | **CAST** | `(unique, 0x100004e6, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 359 | `0x3c01b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004ee, 8)` | Type cast without changing bit representation |
| 360 | `0x3c01c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer subtraction |
| 361 | `0x3c01c8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3c01c8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x23d00, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3c01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3c01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3c01c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3c01c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3c01c8` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3c01cc` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3c01cc` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3c01cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000506, 8)` | Type cast without changing bit representation |
| 371 | `0x3c01d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x3c01d0` | **CBRANCH** | `` | `(ram, 0x3c0054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 373 | `0x3c01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3c01d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3c01d4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3c01d8` | **CBRANCH** | `` | `(ram, 0x3c0250, 1), (unique, 0x100001a1, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3c01e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 378 | `0x3c01e0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 379 | `0x3c01e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3c01f0` | **CALL** | `` | `(ram, 0x327280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 381 | `0x3c01f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3c01f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3c01f0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3c01f0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x3bfe40, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3c01f4` | **CALL** | `` | `(ram, 0x320e20, 8)` | Direct function call |
| 386 | `0x3c01f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3c01f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3c01f4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3c0208` | **CALL** | `` | `(ram, 0x32b040, 8), (stack, 0xfffffffffffffb60, 8), (const, 0x1403, 4...` | Direct function call |
| 390 | `0x3c0208` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3c0208` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3c0214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a2a0, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 393 | `0x3c0214` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3c0214` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3c0218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 396 | `0x3c0218` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3c0218` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3c0218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3c0220` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xfffffffffffffb60, 8)` | Direct function call |
| 400 | `0x3c0220` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3c0220` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3c0224` | **BRANCH** | `` | `(ram, 0x3c022c, 1)` | Unconditional jump to target address |
| 403 | `0x3c0228` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 404 | `0x3c0228` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x3c0228` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3c022c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 407 | `0x3c022c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3c022c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3c022c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3c024c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 411 | `0x3c024c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 412 | `0x3c024c` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 413 | `0x3c0250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 414 | `0x3c0250` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3c0250` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3c0250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3c0254` | **BRANCH** | `` | `(ram, 0x3c022c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar12 | (register, 0x4048, 8) | ? | — | 163 | 202 | 39 |
| lVar12 | (register, 0x4068, 8) | ? | — | 682 | 1804 | 1122 |
| lVar12 | (register, 0x4068, 8) | ? | — | 585 | 2984 | 2399 |
| lVar12 | (register, 0x4068, 8) | ? | — | 682 | 1804 | 1122 |
| uVar11 | (unique, 0x24300, 4) | ? | — | 583 | 3014 | 2431 |
| uVar11 | (unique, 0x3cc00, 4) | ? | — | 1147 | 2304 | 1157 |
| uVar11 | (unique, 0x3cc00, 4) | ? | — | 507 | 1147 | 640 |
| uVar11 | (unique, 0x1000034f, 4) | ? | — | 725 | 3014 | 2289 |
| uVar11 | (unique, 0x100003ca, 4) | ? | — | 3014 | 3035 | 21 |
| uVar11 | (register, 0x4040, 4) | ? | — | 1147 | 2302 | 1155 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 612 | 2984 | 2372 |
| pRVar14 | (unique, 0x24100, 8) | ? | — | 2984 | 3009 | 25 |
| pRVar14 | (unique, 0x10000332, 8) | ? | — | 1727 | 3009 | 1282 |
| pRVar14 | (unique, 0x100003c2, 8) | ? | — | 3009 | 3034 | 25 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 544 | 2993 | 2449 |
| pRVar14 | (register, 0x4050, 8) | ? | — | 1727 | 2992 | 1265 |
| uVar13 | (register, 0x4048, 8) | ? | — | 510 | 621 | 111 |
| puVar16 | (unique, 0x24100, 8) | ? | — | 3010 | 3063 | 53 |
| puVar16 | (unique, 0x1000033a, 8) | ? | — | 3010 | 3029 | 19 |
| puVar16 | (register, 0x4058, 8) | ? | — | 3010 | 3069 | 59 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 1829 | 2985 | 1156 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 1829 | 2991 | 1162 |
| puVar15 | (unique, 0x1000039a, 8) | ? | — | 1754 | 3029 | 1275 |
| puVar15 | (unique, 0x100003ce, 8) | ? | — | 1754 | 3036 | 1282 |
| puVar15 | (register, 0x4058, 8) | ? | — | 1754 | 3070 | 1316 |
| puVar15 | (register, 0x4070, 8) | ? | — | 715 | 2991 | 2276 |
| pRVar18 | (unique, 0x23700, 8) | ? | — | 1870 | 3075 | 1205 |
| pRVar18 | (unique, 0x100003b2, 8) | ? | — | 1870 | 3032 | 1162 |
| pRVar18 | (register, 0x40a8, 8) | ? | — | 1870 | 3054 | 1184 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 1852 | 2989 | 1137 |
| puVar17 | (unique, 0x100003aa, 8) | ? | — | 1852 | 3031 | 1179 |
| puVar17 | (register, 0x4078, 8) | ? | — | 774 | 2989 | 2215 |
| buffer | (unique, 0x23700, 8) | ? | — | 3002 | 3072 | 70 |
| buffer | (unique, 0x24100, 8) | ? | — | 1894 | 3074 | 1180 |
| buffer | (unique, 0x1000030e, 8) | ? | — | 631 | 3071 | 2440 |
| buffer | (unique, 0x100003ba, 8) | ? | — | 1897 | 3033 | 1136 |
| buffer | (register, 0x40c8, 8) | ? | — | 1894 | 1897 | 3 |
| buffer | (register, 0x40c8, 8) | ? | — | 294 | 3073 | 2779 |
| uVar19 | (unique, 0x3b200, 4) | ? | — | 474 | 2297 | 1823 |
| uVar19 | (unique, 0x78c00, 4) | ? | — | 546 | 3035 | 2489 |
| uVar19 | (unique, 0x79a00, 4) | ? | — | 649 | 3008 | 2359 |
| uVar19 | (unique, 0x1000032e, 4) | ? | — | 2297 | 3008 | 711 |
| uVar19 | (unique, 0x1000038e, 4) | ? | — | 1139 | 3027 | 1888 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 1139 | 1873 | 734 |
| uVar19 | (register, 0x40d0, 4) | ? | — | 546 | 2297 | 1751 |
| RVar21 | (unique, 0x23d00, 4) | ? | — | 309 | 2276 | 1967 |
| RVar21 | (register, 0x40e0, 4) | ? | — | 292 | 2276 | 1984 |
| RVar21 | (register, 0x40e0, 4) | ? | — | 2274 | 2275 | 1 |
| RVar21 | (register, 0x40e0, 4) | ? | — | 2275 | 2276 | 1 |
| uVar20 | (unique, 0x78c00, 4) | ? | — | 314 | 2332 | 2018 |
| uVar20 | (register, 0x40d8, 4) | ? | — | 314 | 2332 | 2018 |
| uVar20 | (register, 0x40d8, 4) | ? | — | 206 | 2332 | 2126 |
| uVar23 | (register, 0x5028, 8) | ? | — | 773 | 3067 | 2294 |
| uVar22 | (register, 0x5020, 8) | ? | — | 774 | 3066 | 2292 |
| RStack_74 | (unique, 0x1000031a, 4) | ? | — | 2522 | 3004 | 482 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2517 | 2517 | 0 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2517 | 2518 | 1 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2518 | 2537 | 19 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2519 | 2537 | 18 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2535 | 2537 | 2 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2520 | 2535 | 15 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 273 | 2521 | 2248 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2521 | 3004 | 483 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2523 | 2533 | 10 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2522 | 3004 | 482 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2533 | 2535 | 2 |
| puVar1 | (unique, 0xef00, 8) | ? | — | 771 | 2986 | 2215 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 282 | 289 | 7 |
| __base | (unique, 0x23700, 8) | ? | — | 340 | 3044 | 2704 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 100 | 2253 | 2153 |
| iVar4 | (unique, 0x51400, 4) | ? | — | 78 | 2253 | 2175 |
| iVar4 | (unique, 0x100000a8, 4) | ? | — | 115 | 2253 | 2138 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 455 | 3000 | 2545 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 528 | 3000 | 2472 |
| uVar3 | (unique, 0x10000309, 4) | ? | — | 457 | 3027 | 2570 |
| bVar6 | (unique, 0x100001a1, 1) | ? | — | 135 | 2864 | 2729 |
| bVar6 | (unique, 0x100001a7, 1) | ? | — | 2864 | 2870 | 6 |
| bVar6 | (unique, 0x100001a8, 1) | ? | — | 2864 | 2871 | 7 |
| puVar5 | (unique, 0x1000006c, 8) | ? | — | 770 | 2987 | 2217 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 120 | 3043 | 2923 |
| pRVar8 | (register, 0x4098, 8) | ? | — | 364 | 1863 | 1499 |
| pRVar8 | (register, 0x4098, 8) | ? | — | 728 | 1863 | 1135 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 52 | 53 | 1 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 258 | 259 | 1 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 485 | 486 | 1 |
| uVar10 | (register, 0x4000, 8) | ? | — | 357 | 359 | 2 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 273 | 3053 | 2780 |
| local_4a0 | (unique, 0x24100, 8) | ? | — | 2410 | 3045 | 635 |
| local_4a0 | (register, 0x4000, 8) | ? | — | 141 | 2410 | 2269 |
| local_4a0 | (stack, 0xfffffffffffffb60, 8) | ? | — | 351 | 3033 | 2682 |
| local_78 | (unique, 0x10000316, 4) | ? | — | 2501 | 3003 | 502 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2496 | 2496 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2496 | 2497 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2497 | 2516 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2498 | 2516 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2514 | 2516 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2499 | 2514 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 271 | 2500 | 2229 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2500 | 3003 | 503 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2502 | 2512 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2501 | 3003 | 502 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2512 | 2514 | 2 |
| local_68 | (unique, 0x1000031e, 4) | ? | — | 2585 | 3005 | 420 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2580 | 2580 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 96 | 2581 | 2485 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 138 | 2600 | 2462 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2582 | 2600 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 180 | 2600 | 2420 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2583 | 2598 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2583 | 2584 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2584 | 3005 | 421 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2586 | 2596 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2585 | 3005 | 420 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2596 | 2598 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2587 | 2597 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2587 | 2588 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 351 | 2588 | 2237 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2538 | 2538 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2538 | 2539 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2539 | 2558 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2540 | 2558 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 150 | 2558 | 2408 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2559 | 2559 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 75 | 2560 | 2485 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 731 | 2579 | 1848 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2561 | 2579 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1256 | 2579 | 1323 |
| stream | (register, 0x4000, 8) | ? | — | 52 | 485 | 433 |
| object | (register, 0x4008, 8) | ? | — | 3038 | 3056 | 18 |
| matList | (register, 0x4010, 8) | ? | — | 273 | 273 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| object | void * | 1 |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar8 | RpMeshHeader * | (register, 0x4000, 8) |
| pRVar7 | RwStream * | (register, 0x4000, 8) |
| pRVar7 | RwStream * | (register, 0x4000, 8) |
| pRVar7 | RwStream * | (register, 0x4000, 8) |
| uVar10 | typedef u_native ulong | (register, 0x4000, 8) |
| pRVar9 | RpMaterial * | (register, 0x4000, 8) |
| local_4a0 | undefined8 * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar12 | (register, 0x4068, 8) | 0x3c0174 | INT_ADD@0x3c0178 |
| uVar11 | (unique, 0x3cc00, 4) | 0x3c0104 | INT_2COMP@0x3c0108 |
| uVar11 | (unique, 0x1000034f, 4) | 0x3c0194 | INT_NOTEQUAL@0x3c0194 |
| pRVar14 | (unique, 0x10000332, 8) | 0x3c0194 | MULTIEQUAL@0x3c01a0 |
| pRVar14 | (register, 0x4050, 8) | 0x3c01a0 | PTRADD@0x3c01a0, LOAD@0x3c01a0 |
| puVar16 | (unique, 0x1000033a, 8) | 0x3c0194 | COPY@0x3c0194 |
| puVar15 | (register, 0x4058, 8) | 0x3c01a0 | CAST@0x3c01a8, CAST@0x3c01a8 |
| puVar15 | (register, 0x4070, 8) | 0x3c0174 | PTRADD@0x3c0188, STORE@0x3c0188, PTRADD@0x3c018c |
| pRVar18 | (register, 0x40a8, 8) | 0x3c0054 | PTRSUB@0x3c0070, PTRSUB@0x3c0078, CAST@0x3c00b0, PTRADD@0x3c00b4, PTRSUB@0x3c00d4, PTRS... |
| puVar17 | (register, 0x4078, 8) | 0x3c0174 | PTRADD@0x3c0174, PTRADD@0x3c0174, PTRADD@0x3c0174, LOAD@0x3c0174, PTRADD@0x3c017c |
| buffer | (unique, 0x1000030e, 8) | 0x3c00d8 | COPY@0x3c0118, CAST@0x3c0140, INT_LESSEQUAL@0x3c0150, CAST@0x3c016c, PTRADD@0x3c0170, C... |
| buffer | (register, 0x40c8, 8) | 0x3c01c8 | MULTIEQUAL@0x3c0054 |
| buffer | (register, 0x40c8, 8) | 0x3c0054 | STORE@0x3c00b0, MULTIEQUAL@0x3c00d8, CALL@0x3c009c, CAST@0x3c00a4, MULTIEQUAL@0x3c01c8,... |
| uVar19 | (unique, 0x3b200, 4) | 0x3c00e0 | INT_LEFT@0x3c00e4, INT_SUB@0x3c0114, INT_SUB@0x3c0164, MULTIEQUAL@0x3c01a0, MULTIEQUAL@... |
| uVar19 | (unique, 0x1000032e, 4) | 0x3c0194 | MULTIEQUAL@0x3c01a0 |
| uVar19 | (register, 0x40d0, 4) | 0x3c01a0 | INT_SUB@0x3c01a4 |
| RVar21 | (register, 0x40e0, 4) | 0x3c0054 | STORE@0x3c0098, INT_ADD@0x3c00a8, MULTIEQUAL@0x3c01c8, MULTIEQUAL@0x3c01c8, MULTIEQUAL@... |
| RVar21 | (register, 0x40e0, 4) | 0x3c01c8 | MULTIEQUAL@0x3c0054 |
| uVar20 | (register, 0x40d8, 4) | 0x3c0054 | INT_SUB@0x3c01c8 |
| RStack_74 | (unique, 0x1000031a, 4) | 0x3c00d8 | INDIRECT@0x3c00f0, MULTIEQUAL@0x3c01c8 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x3bffe8 | MULTIEQUAL@0x3c0054 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x3c0054 | INDIRECT@0x3c0060 |
| RStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x3c01c8 | MULTIEQUAL@0x3c0054 |
| iVar4 | (unique, 0x100000a8, 4) | 0x3bff94 | CALLIND@0x3bffa8 |
| uVar3 | (unique, 0x10000309, 4) | 0x3c00d8 | INT_NOTEQUAL@0x3c00d8, INT_LESS@0x3c00dc, COPY@0x3c00e0, INT_NEGATE@0x3c00f8, INT_NEGAT... |
| bVar6 | (unique, 0x100001a1, 1) | 0x3bff94 | CBRANCH@0x3bffc4, CBRANCH@0x3c0080, CBRANCH@0x3c01d8 |
| pRVar8 | (register, 0x4098, 8) | 0x3c022c | COPY@0x3c022c |
| local_4a0 | (stack, 0xfffffffffffffb60, 8) | 0x3bffe8 | COPY@0x3c0050, CALL@0x3c0208, CALL@0x3c0220 |
| local_78 | (unique, 0x10000316, 4) | 0x3c00d8 | INDIRECT@0x3c00f0, MULTIEQUAL@0x3c01c8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bffe8 | MULTIEQUAL@0x3c0054 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3c0054 | INDIRECT@0x3c0060 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3c01c8 | MULTIEQUAL@0x3c0054 |
| local_68 | (unique, 0x1000031e, 4) | 0x3c00d8 | INDIRECT@0x3c00f0, MULTIEQUAL@0x3c01c8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bffe8 | STORE@0x3c0014, MULTIEQUAL@0x3c0054, MULTIEQUAL@0x3c01d4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3c0054 | INDIRECT@0x3c0060 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3c01c8 | MULTIEQUAL@0x3c0054, MULTIEQUAL@0x3c01d4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3c01d4 | INDIRECT@0x3c01f0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bffe8 | STORE@0x3bfff0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bffe8 | SUBPIECE@0x3bfffc |

### SSA Def-Use Graph

Nodes: 130 | Edges: 366

## Decompiler AST

Nodes: 877 | Edges: 876

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bff1c | — |
| block_1 | BlockNode | B1 | 0x3bff58 | — |
| block_2 | BlockNode | B2 | 0x3bff74 | — |
| block_3 | BlockNode | B3 | 0x3bff7c | — |
| block_4 | BlockNode | B4 | 0x3bff8c | — |
| block_5 | BlockNode | B5 | 0x3bff94 | — |
| block_6 | BlockNode | B6 | 0x3bffb8 | — |
| block_7 | BlockNode | B7 | 0x3bffdc | — |
| block_8 | BlockNode | B8 | 0x3bffc8 | — |
| block_9 | BlockNode | B9 | 0x3bffe8 | — |
| block_10 | BlockNode | B10 | 0x3c0030 | — |
| block_11 | BlockNode | B11 | 0x3c0054 | — |
| block_12 | BlockNode | B12 | 0x3c0068 | — |
| block_13 | BlockNode | B13 | 0x3c00b0 | — |
| block_14 | BlockNode | B14 | 0x3c00c4 | — |
| block_15 | BlockNode | B15 | 0x3c00cc | — |
| block_16 | BlockNode | B16 | 0x3c00d4 | — |
| block_17 | BlockNode | B17 | 0x3c00d8 | — |
| block_18 | BlockNode | B18 | 0x3c00dc | — |
| block_19 | BlockNode | B19 | 0x3c00e0 | — |
| block_20 | BlockNode | B20 | 0x3c00e0 | — |
| block_21 | BlockNode | B21 | 0x3c0228 | — |
| block_22 | BlockNode | B22 | 0x3c00f8 | — |
| block_23 | BlockNode | B23 | 0x3c0104 | — |
| block_24 | BlockNode | B24 | 0x3c0104 | — |
| block_25 | BlockNode | B25 | 0x3c0124 | — |
| block_26 | BlockNode | B26 | 0x3c0138 | — |
| block_27 | BlockNode | B27 | 0x3c0158 | — |
| block_28 | BlockNode | B28 | 0x3c0160 | — |
| block_29 | BlockNode | B29 | 0x3c0174 | — |
| block_30 | BlockNode | B30 | 0x3c019c | — |
| block_31 | BlockNode | B31 | 0x3c01a0 | — |
| block_32 | BlockNode | B32 | 0x3c0194 | — |
| block_33 | BlockNode | B33 | 0x3c01b0 | — |
| block_34 | BlockNode | B34 | 0x3c0084 | — |
| block_35 | BlockNode | B35 | 0x3c01c8 | — |
| block_36 | BlockNode | B36 | 0x3c01d4 | — |
| block_37 | BlockNode | B37 | 0x3c0250 | — |
| block_38 | BlockNode | B38 | 0x3c01dc | — |
| block_39 | BlockNode | B39 | 0x3c022c | — |
| stmt_0 | StmtNode | assignment | 0x3bff44 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3bff50 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_4 | StmtNode | assignment | 0x3bff50 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x34, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bff50 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bff50 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bff50 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bff50 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bff50 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bff50 | 8 |
| expr_17 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bff50 | 9 |
| expr_19 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bff54 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3bff54 | 11 |
| expr_23 | ExprNode | None (ram, 0x3c0228, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3bff58 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bff58 | 13 |
| expr_27 | ExprNode | (unique, 0x100003de, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bff68 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bff6c | 15 |
| expr_31 | ExprNode | (unique, 0x51200, 4) (stack, 0xffffffffffffff94, 4), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bff6c | 16 |
| expr_33 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3bff70 | 17 |
| expr_35 | ExprNode | None (ram, 0x3bff7c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bff74 | 18 |
| expr_37 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x13, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3bff74 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bff74 | 20 |
| expr_41 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bff74 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ee, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bff78 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000172, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x3bff78 | 23 |
| expr_47 | ExprNode | None (ram, 0x3bff8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bff78 | 24 |
| expr_49 | ExprNode | (unique, 0x10000172, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bff80 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a8, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bff84 | 26 |
| expr_53 | ExprNode | (unique, 0x7d00, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bff84 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x51400, 4), (unique, 0x7d00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3bff88 | 28 |
| expr_57 | ExprNode | None (ram, 0x3bff94, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bff90 | 29 |
| expr_59 | ExprNode | (unique, 0x100001a7, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bff94 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x23d00, 4), (unique, 0x51400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bff94 | 31 |
| expr_63 | ExprNode | (unique, 0x100001a1, 1) (unique, 0x100001a8, 1), (unique, 0x100001a7, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bffa4 | 32 |
| expr_65 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x248, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3bffa4 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bffa4 | 34 |
| expr_69 | ExprNode | (unique, 0x100003f6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bffa4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fe, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3bffa8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000406, 8) (register, 0x4048, 8), (unique, 0x100000a8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bffa8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x73, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bffa8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x73, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bffa8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bffa8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bffa8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bffa8 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bffa8 | 43 |
| expr_87 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bffa8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x10000406, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3bffb0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bffb0 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bffb0 | 47 |
| expr_95 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bffb0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bffb4 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3bffb4 | 50 |
| expr_101 | ExprNode | None (ram, 0x3c022c, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bffbc | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3bffc4 | 52 |
| expr_105 | ExprNode | None (ram, 0x3bffdc, 1), (unique, 0x100001a1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bffc8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bffcc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | call | 0x3bffd0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bffd0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bffd0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bffd0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bffd0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bffd0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bffd0 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bffd0 | 62 |
| expr_125 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x8d, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3bffd8 | 63 |
| expr_127 | ExprNode | None (ram, 0x3bffe8, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bffdc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bffe0 | 65 |
| expr_131 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bffe0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (unique, 0x8800, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bffe0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bffe0 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000416, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bffe8 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffb60, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bffe8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3bffe8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x3bffe8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x3bffe8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x3bffe8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3bffe8 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bffe8 | 76 |
| expr_153 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_154 | StmtNode | store | 0x3bfff0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bfff0 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bfff0 | 79 |
| expr_159 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bfff0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3bfffc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bfffc | 82 |
| expr_165 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bfffc | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bfffc | 84 |
| expr_169 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x9e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bfffc | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c0004 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c0008 | 87 |
| expr_175 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000041e, 8), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3c0008 | 88 |
| expr_177 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c0008 | 89 |
| expr_179 | ExprNode | (unique, 0x1000041e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c0008 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000426, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3c000c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c000c | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c000c | 93 |
| expr_187 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c000c | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3c0014 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_192 | StmtNode | store | 0x3c0014 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c0014 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c0014 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c0014 | 99 |
| expr_199 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xb4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c0014 | 100 |
| expr_201 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xb6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c0014 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c0014 | 102 |
| expr_205 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c001c | 103 |
| expr_207 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000042e, 8), (register, 0x4048, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3c001c | 104 |
| expr_209 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c001c | 105 |
| expr_211 | ExprNode | (unique, 0x1000042e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c001c | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000436, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c0020 | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a900, 2), (const, 0x1, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c0024 | 108 |
| expr_217 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000043e, 8), (register, 0x4048, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3c0024 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c0024 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c0024 | 111 |
| expr_223 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xcb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c0024 | 112 |
| expr_225 | ExprNode | (unique, 0x1000043e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c0024 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000446, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3c0028 | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c0028 | 115 |
| expr_231 | ExprNode | (register, 0x40d8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c0028 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c002c | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | branch | 0x3c002c | 118 |
| expr_237 | ExprNode | None (ram, 0x3c01d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c0038 | 119 |
| expr_239 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c0044 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c0050 | 121 |
| expr_243 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c0050 | 122 |
| expr_245 | ExprNode | (unique, 0x100003ba, 8) (stack, 0xfffffffffffffb60, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c0054 | 123 |
| expr_247 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003b2, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c0054 | 124 |
| expr_249 | ExprNode | (register, 0x40c8, 8) (unique, 0x100003ba, 8), (register, 0x40c8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c0054 | 125 |
| expr_251 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c0054 | 126 |
| expr_253 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c0054 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x3c0054 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x3c0054 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x3c0054 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c0054 | 131 |
| expr_263 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c0054 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_266 | StmtNode | call | 0x3c0060 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x3c0060 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x102, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c0060 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x102, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c0060 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x102, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c0060 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c0060 | 138 |
| expr_277 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x102, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c0060 | 139 |
| expr_279 | ExprNode | (unique, 0x1000044e, 8) (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c0064 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x3c0064 | 141 |
| expr_283 | ExprNode | None (ram, 0x3c0228, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | store | 0x3c0070 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c0070 | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c0070 | 144 |
| expr_289 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x10f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c0070 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x3c0074 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x3211e0, 8), (register, 0x4010, 8), (stack, 0xff... | — | — |
| stmt_294 | StmtNode | assignment | 0x3c0074 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x111, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c0074 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x111, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c0074 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x111, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c0074 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x111, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c0074 | 151 |
| expr_303 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x111, 4) | — | — |
| stmt_304 | StmtNode | store | 0x3c0078 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000456, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c0078 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x113, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c0078 | 154 |
| expr_309 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x113, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c0078 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c0078 | 156 |
| expr_313 | ExprNode | (unique, 0x10000456, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3c0080 | 157 |
| expr_315 | ExprNode | None (ram, 0x3c00b0, 1), (unique, 0x100001a1, 1) | — | — |
| stmt_316 | StmtNode | load | 0x3c0084 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c0084 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3c0090 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c0090 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c0090 | 162 |
| expr_325 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x120, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c0090 | 163 |
| expr_327 | ExprNode | (unique, 0x10000356, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c0090 | 164 |
| expr_329 | ExprNode | (unique, 0x1000035e, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c0090 | 165 |
| expr_331 | ExprNode | (unique, 0x10000366, 8) (register, 0x40a8, 8), (const, 0x6, 8) | — | — |
| stmt_332 | StmtNode | store | 0x3c0090 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x0, 2) | — | — |
| stmt_334 | StmtNode | store | 0x3c0090 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x0, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c0094 | 168 |
| expr_337 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | store | 0x3c0098 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (register, 0x40e0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c0098 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x124, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c0098 | 171 |
| expr_343 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x124, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c0098 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c0098 | 173 |
| expr_347 | ExprNode | (unique, 0x10000231, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | call | 0x3c009c | 174 |
| expr_349 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (uniqu... | — | — |
| stmt_350 | StmtNode | assignment | 0x3c009c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c009c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x126, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c009c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x126, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c009c | 178 |
| expr_357 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x126, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c009c | 179 |
| expr_359 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x126, 4) | — | — |
| stmt_360 | StmtNode | load | 0x3c00a0 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c00a0 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c00a0 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c00a4 | 183 |
| expr_367 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c00a4 | 184 |
| expr_369 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004f6, 8), (unique, 0x8800, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c00a4 | 185 |
| expr_371 | ExprNode | (unique, 0x100004f6, 8) (register, 0x40c8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c00a4 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c00a8 | 187 |
| expr_375 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40e0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3c00ac | 188 |
| expr_377 | ExprNode | None (ram, 0x3c01c8, 1) | — | — |
| stmt_378 | StmtNode | store | 0x3c00b0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045e, 8), (register, 0x40c8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c00b0 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c00b0 | 191 |
| expr_383 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x1a0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c00b0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000045e, 8) (register, 0x40a8, 8) | — | — |
| stmt_386 | StmtNode | store | 0x3c00b4 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c00b4 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c00b4 | 195 |
| expr_391 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x1a3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c00b4 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c00b4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000249, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | load | 0x3c00b8 | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000466, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c00b8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000466, 8) (register, 0x4008, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3c00bc | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x3c00c0 | 201 |
| expr_403 | ExprNode | None (ram, 0x3c00d4, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c00c4 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x3c00c8 | 203 |
| expr_407 | ExprNode | None (ram, 0x3c01c8, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c00cc | 204 |
| expr_409 | ExprNode | (unique, 0x10000476, 8) (unique, 0x1000046e, 8), (const, 0x13, 8) | — | — |
| stmt_410 | StmtNode | load | 0x3c00cc | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c00cc | 206 |
| expr_413 | ExprNode | (unique, 0x1000046e, 8) (register, 0x4008, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c00cc | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000476, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c00d0 | 208 |
| expr_417 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000173, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x3c00d0 | 209 |
| expr_419 | ExprNode | None (ram, 0x3c01c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c00d0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000173, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | load | 0x3c00d4 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c00d4 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c00d8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000030d, 1) (unique, 0x10000309, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x3c00d8 | 214 |
| expr_429 | ExprNode | None (ram, 0x3c01c4, 1), (unique, 0x1000030d, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c00d8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000309, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c00d8 | 216 |
| expr_433 | ExprNode | (unique, 0x1000030e, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c00d8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000316, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x3c00d8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000031a, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x3c00d8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000031e, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x3c00d8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000322, 8) (ram, 0x99a358, 8), (unique, 0x10000343, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3c00d8 | 221 |
| expr_443 | ExprNode | (unique, 0x1000032a, 4) (ram, 0x99b1a8, 4), (unique, 0x1000034b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c00dc | 222 |
| expr_445 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (unique, 0x10000309, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x3c00e0 | 223 |
| expr_447 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x3c00e0 | 224 |
| expr_449 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000038e, 4), (register, 0x40b8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c00e0 | 225 |
| expr_451 | ExprNode | (register, 0x40b8, 4) (const, 0x100, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c00e0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000038e, 4) (unique, 0x10000309, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c00e4 | 227 |
| expr_455 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c00e8 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | — | — |
| stmt_458 | StmtNode | call | 0x3c00f0 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bff44 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3bff50 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100003d6, 8), (const, 0xc, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100003d6, 8),... | inferred |
| 2 | 0x3bff50 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x34, 4) | inferred |
| 3 | 0x3bff50 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x34, 4) | inferred |
| 4 | 0x3bff50 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x34, 4) | inferred |
| 5 | 0x3bff50 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x34, 4) | inferred |
| 6 | 0x3bff50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x34, 4) | inferred |
| 7 | 0x3bff50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 8 | 0x3bff50 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x34, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x34, 4) | inferred |
| 9 | 0x3bff50 | (unique, 0x100003d6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003d6, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x3bff54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3bff54 | if ((unique, 0x31600, 1)) goto (ram, 0x3c0228, 1) |  | (ram, 0x3c0228, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3bff58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 13 | 0x3bff58 | (unique, 0x100003de, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003de, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x3bff68 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 15 | 0x3bff6c | (unique, 0x51200, 4) = int_mult((stack, 0xffffffffffffff94, 4), (const, 0x28, 4)) | (unique, 0x51200, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x28, 4) | inferred |
| 16 | 0x3bff6c | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x18, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x18, 4) | exact |
| 17 | 0x3bff70 | if ((register, 0x108, 1)) goto (ram, 0x3bff7c, 1) |  | (ram, 0x3bff7c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3bff74 | (unique, 0x100003ee, 8) = (unique, 0x100003e6, 8) + (const, 0x13, 8) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x13, 8) | exact |
| 19 | 0x3bff74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x3bff74 | (unique, 0x100003e6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003e6, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x3bff74 | (unique, 0xbc00, 8) = cast((unique, 0x100003ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ee, 8) | inferred |
| 22 | 0x3bff78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000172, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000172, 1), (const, 0x0, 1) | inferred |
| 23 | 0x3bff78 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bff8c, 1) |  | (ram, 0x3bff8c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x3bff78 | (unique, 0x10000172, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000172, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 25 | 0x3bff80 | (unique, 0x100001a8, 1) = copy((const, 0x0, 1)) | (unique, 0x100001a8, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x3bff84 | (unique, 0x7d00, 4) = int_mult((stack, 0xffffffffffffff98, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2, 4) | inferred |
| 27 | 0x3bff84 | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (unique, 0x7d00, 4) | exact |
| 28 | 0x3bff88 | branch((ram, 0x3bff94, 1)) |  | (ram, 0x3bff94, 1) | inferred |
| 29 | 0x3bff90 | (unique, 0x100001a7, 1) = copy((const, 0x1, 1)) | (unique, 0x100001a7, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x3bff94 | (unique, 0x100000a8, 4) = phi((unique, 0x23d00, 4), (unique, 0x51400, 4)) | (unique, 0x100000a8, 4) | (unique, 0x23d00, 4), (unique, 0x51400, 4) | inferred |
| 31 | 0x3bff94 | (unique, 0x100001a1, 1) = phi((unique, 0x100001a8, 1), (unique, 0x100001a7, 1)) | (unique, 0x100001a1, 1) | (unique, 0x100001a8, 1), (unique, 0x100001a7, 1) | inferred |
| 32 | 0x3bffa4 | (unique, 0x100003fe, 8) = (unique, 0x100003f6, 8) + (const, 0x248, 8) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x248, 8) | exact |
| 33 | 0x3bffa4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3bffa4 | (unique, 0x100003f6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003f6, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x3bffa4 | (unique, 0xc200, 8) = cast((unique, 0x100003fe, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fe, 8) | inferred |
| 36 | 0x3bffa8 | (unique, 0x10000406, 8) = (register, 0x4048, 8)((unique, 0x100000a8, 4)) | (unique, 0x10000406, 8) | (register, 0x4048, 8), (unique, 0x100000a8, 4) | inferred |
| 37 | 0x3bffa8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x73, 4) | inferred |
| 38 | 0x3bffa8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x73, 4) | inferred |
| 39 | 0x3bffa8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | inferred |
| 40 | 0x3bffa8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | inferred |
| 41 | 0x3bffa8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | inferred |
| 42 | 0x3bffa8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 43 | 0x3bffa8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x73, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x73, 4) | inferred |
| 44 | 0x3bffa8 | (register, 0x4000, 8) = cast((unique, 0x10000406, 8)) | (register, 0x4000, 8) | (unique, 0x10000406, 8) | inferred |
| 45 | 0x3bffb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x3bffb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 47 | 0x3bffb0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x77, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x77, 4) | inferred |
| 48 | 0x3bffb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x3bffb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3bffb4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c022c, 1) |  | (ram, 0x3c022c, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x3bffbc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x3bffc4 | if ((unique, 0x100001a1, 1)) goto (ram, 0x3bffdc, 1) |  | (ram, 0x3bffdc, 1), (unique, 0x100001a1, 1) | inferred |
| 53 | 0x3bffc8 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff98, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff98, 4) | inferred |
| 54 | 0x3bffcc | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3bffd0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x3bffd0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8d, 4) | inferred |
| 57 | 0x3bffd0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8d, 4) | inferred |
| 58 | 0x3bffd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8d, 4) | inferred |
| 59 | 0x3bffd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | inferred |
| 60 | 0x3bffd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8d, 4) | inferred |
| 61 | 0x3bffd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 62 | 0x3bffd0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x8d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x8d, 4) | inferred |
| 63 | 0x3bffd8 | branch((ram, 0x3bffe8, 1)) |  | (ram, 0x3bffe8, 1) | inferred |
| 64 | 0x3bffdc | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff94, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 65 | 0x3bffe0 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 66 | 0x3bffe0 | (unique, 0x10000416, 8) = (unique, 0x1000040e, 8) + (unique, 0x8800, 8) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (unique, 0x8800, 8) | exact |
| 67 | 0x3bffe0 | (unique, 0x1000040e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000040e, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x3bffe0 | (unique, 0x24100, 8) = cast((unique, 0x10000416, 8)) | (unique, 0x24100, 8) | (unique, 0x10000416, 8) | inferred |
| 69 | 0x3bffe8 | (stack, 0xfffffffffffffb60, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (stack, 0xfffffffffffffb60, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 70 | 0x3bffe8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 71 | 0x3bffe8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 72 | 0x3bffe8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 73 | 0x3bffe8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 74 | 0x3bffe8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 75 | 0x3bffe8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 76 | 0x3bffe8 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 77 | 0x3bfff0 | *((unique, 0x100001c9, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (stack, 0xfffffffffffff... | exact |
| 78 | 0x3bfff0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 79 | 0x3bfff0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x96, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x96, 4) | inferred |
| 80 | 0x3bfff0 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3bfffc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 82 | 0x3bfffc | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3bfffc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 84 | 0x3bfffc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x9e, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x9e, 4) | inferred |
| 85 | 0x3bfffc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 86 | 0x3c0004 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 87 | 0x3c0008 | (unique, 0x10000426, 8) = (unique, 0x1000041e, 8) + (register, 0x4048, 8) | (unique, 0x10000426, 8) | (unique, 0x1000041e, 8), (register, 0x4048, 8) | exact |
| 88 | 0x3c0008 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x3c0008 | (unique, 0x1000041e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000041e, 8) | (ram, 0x99a358, 8) | inferred |
| 90 | 0x3c0008 | (unique, 0xe300, 8) = cast((unique, 0x10000426, 8)) | (unique, 0xe300, 8) | (unique, 0x10000426, 8) | inferred |
| 91 | 0x3c000c | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 92 | 0x3c000c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 93 | 0x3c000c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xac, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xac, 4) | inferred |
| 94 | 0x3c000c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 95 | 0x3c0014 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 96 | 0x3c0014 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 97 | 0x3c0014 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 98 | 0x3c0014 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 99 | 0x3c0014 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xb4, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xb4, 4) | inferred |
| 100 | 0x3c0014 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xb6, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xb6, 4) | inferred |
| 101 | 0x3c0014 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3c0014 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 103 | 0x3c001c | (unique, 0x10000436, 8) = (unique, 0x1000042e, 8) + (register, 0x4048, 8) | (unique, 0x10000436, 8) | (unique, 0x1000042e, 8), (register, 0x4048, 8) | exact |
| 104 | 0x3c001c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x3c001c | (unique, 0x1000042e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000042e, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x3c001c | (unique, 0xe300, 8) = cast((unique, 0x10000436, 8)) | (unique, 0xe300, 8) | (unique, 0x10000436, 8) | inferred |
| 107 | 0x3c0020 | (unique, 0x22f00, 2) = (unique, 0x4a900, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a900, 2), (const, 0x1, 2) | exact |
| 108 | 0x3c0024 | (unique, 0x10000446, 8) = (unique, 0x1000043e, 8) + (register, 0x4048, 8) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (register, 0x4048, 8) | exact |
| 109 | 0x3c0024 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | exact |
| 110 | 0x3c0024 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 111 | 0x3c0024 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xcb, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xcb, 4) | inferred |
| 112 | 0x3c0024 | (unique, 0x1000043e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000043e, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x3c0024 | (unique, 0xe300, 8) = cast((unique, 0x10000446, 8)) | (unique, 0xe300, 8) | (unique, 0x10000446, 8) | inferred |
| 114 | 0x3c0028 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x3c0028 | (register, 0x40d8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40d8, 4) | (unique, 0x4a500, 2) | inferred |
| 116 | 0x3c0028 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 117 | 0x3c002c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 118 | 0x3c002c | if ((unique, 0x31500, 1)) goto (ram, 0x3c01d4, 1) |  | (ram, 0x3c01d4, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x3c0038 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x3c0044 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 121 | 0x3c0050 | (unique, 0x100003b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b2, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x3c0050 | (unique, 0x100003ba, 8) = copy((stack, 0xfffffffffffffb60, 8)) | (unique, 0x100003ba, 8) | (stack, 0xfffffffffffffb60, 8) | inferred |
| 123 | 0x3c0054 | (register, 0x40a8, 8) = phi((unique, 0x100003b2, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x100003b2, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x3c0054 | (register, 0x40c8, 8) = phi((unique, 0x100003ba, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x100003ba, 8), (register, 0x40c8, 8) | inferred |
| 125 | 0x3c0054 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 126 | 0x3c0054 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x78c00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x78c00, 4) | inferred |
| 127 | 0x3c0054 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 128 | 0x3c0054 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 129 | 0x3c0054 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 130 | 0x3c0054 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 131 | 0x3c0054 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 132 | 0x3c0054 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 133 | 0x3c0060 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x1000044e, 8), (const, 0x8, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1000044e, 8),... | inferred |
| 134 | 0x3c0060 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x102, 4) | inferred |
| 135 | 0x3c0060 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x102, 4) | inferred |
| 136 | 0x3c0060 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x102, 4) | inferred |
| 137 | 0x3c0060 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 138 | 0x3c0060 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x102, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x102, 4) | inferred |
| 139 | 0x3c0060 | (unique, 0x1000044e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000044e, 8) | (register, 0x4008, 8) | inferred |
| 140 | 0x3c0064 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3c0064 | if ((unique, 0x31600, 1)) goto (ram, 0x3c0228, 1) |  | (ram, 0x3c0228, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x3c0070 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 143 | 0x3c0070 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10f, 4) | inferred |
| 144 | 0x3c0070 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x10f, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x10f, 4) | inferred |
| 145 | 0x3c0070 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3c0074 | (register, 0x4000, 8) = (ram, 0x3211e0, 8)((register, 0x4010, 8), (stack, 0xffffffffffffff8c, 4)) | (register, 0x4000, 8) | (ram, 0x3211e0, 8), (register, 0x4010, 8), (stack, 0xffffffffffffff... | inferred |
| 147 | 0x3c0074 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x111, 4) | inferred |
| 148 | 0x3c0074 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x111, 4) | inferred |
| 149 | 0x3c0074 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x111, 4) | inferred |
| 150 | 0x3c0074 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 151 | 0x3c0074 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x111, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x111, 4) | inferred |
| 152 | 0x3c0078 | *((unique, 0xc200, 8)) = (unique, 0x10000456, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000456, 8) | exact |
| 153 | 0x3c0078 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 154 | 0x3c0078 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x113, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x113, 4) | inferred |
| 155 | 0x3c0078 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 156 | 0x3c0078 | (unique, 0x10000456, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000456, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x3c0080 | if ((unique, 0x100001a1, 1)) goto (ram, 0x3c00b0, 1) |  | (ram, 0x3c00b0, 1), (unique, 0x100001a1, 1) | inferred |
| 158 | 0x3c0084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x3c0084 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 160 | 0x3c0090 | *((unique, 0x10000356, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 4) | exact |
| 161 | 0x3c0090 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 162 | 0x3c0090 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x120, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x120, 4) | inferred |
| 163 | 0x3c0090 | (unique, 0x10000356, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 164 | 0x3c0090 | (unique, 0x1000035e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1000035e, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 165 | 0x3c0090 | (unique, 0x10000366, 8) = ptrsub((register, 0x40a8, 8), (const, 0x6, 8)) | (unique, 0x10000366, 8) | (register, 0x40a8, 8), (const, 0x6, 8) | inferred |
| 166 | 0x3c0090 | *((unique, 0x1000035e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x0, 2) | exact |
| 167 | 0x3c0090 | *((unique, 0x10000366, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x0, 2) | exact |
| 168 | 0x3c0094 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 169 | 0x3c0098 | *((unique, 0x10000231, 8)) = (register, 0x40e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (register, 0x40e0, 4) | exact |
| 170 | 0x3c0098 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x124, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x124, 4) | inferred |
| 171 | 0x3c0098 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x124, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x124, 4) | inferred |
| 172 | 0x3c0098 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 173 | 0x3c0098 | (unique, 0x10000231, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3c009c | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x40c8, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (... | inferred |
| 175 | 0x3c009c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | inferred |
| 176 | 0x3c009c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x126, 4) | inferred |
| 177 | 0x3c009c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x126, 4) | inferred |
| 178 | 0x3c009c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x126, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x126, 4) | inferred |
| 179 | 0x3c009c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x126, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x126, 4) | inferred |
| 180 | 0x3c00a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x3c00a0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 182 | 0x3c00a0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3c00a4 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 184 | 0x3c00a4 | (unique, 0x100004fe, 8) = (unique, 0x100004f6, 8) + (unique, 0x8800, 8) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (unique, 0x8800, 8) | exact |
| 185 | 0x3c00a4 | (unique, 0x100004f6, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100004f6, 8) | (register, 0x40c8, 8) | inferred |
| 186 | 0x3c00a4 | (unique, 0x24100, 8) = cast((unique, 0x100004fe, 8)) | (unique, 0x24100, 8) | (unique, 0x100004fe, 8) | inferred |
| 187 | 0x3c00a8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40e0, 4) | exact |
| 188 | 0x3c00ac | branch((ram, 0x3c01c8, 1)) |  | (ram, 0x3c01c8, 1) | inferred |
| 189 | 0x3c00b0 | *((unique, 0x1000045e, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000045e, 8), (register, 0x40c8, 8) | exact |
| 190 | 0x3c00b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a0, 4) | inferred |
| 191 | 0x3c00b0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1a0, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1a0, 4) | inferred |
| 192 | 0x3c00b0 | (unique, 0x1000045e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000045e, 8) | (register, 0x40a8, 8) | inferred |
| 193 | 0x3c00b4 | *((unique, 0x10000249, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 4) | exact |
| 194 | 0x3c00b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a3, 4) | inferred |
| 195 | 0x3c00b4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1a3, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1a3, 4) | inferred |
| 196 | 0x3c00b4 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 197 | 0x3c00b4 | (unique, 0x10000249, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3c00b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000466, 8) | exact |
| 199 | 0x3c00b8 | (unique, 0x10000466, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000466, 8) | (register, 0x4008, 8) | inferred |
| 200 | 0x3c00bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 201 | 0x3c00c0 | if ((register, 0x108, 1)) goto (ram, 0x3c00d4, 1) |  | (ram, 0x3c00d4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x3c00c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 203 | 0x3c00c8 | if ((register, 0x108, 1)) goto (ram, 0x3c01c8, 1) |  | (ram, 0x3c01c8, 1), (register, 0x108, 1) | inferred |
| 204 | 0x3c00cc | (unique, 0x10000476, 8) = (unique, 0x1000046e, 8) + (const, 0x13, 8) | (unique, 0x10000476, 8) | (unique, 0x1000046e, 8), (const, 0x13, 8) | exact |
| 205 | 0x3c00cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x3c00cc | (unique, 0x1000046e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000046e, 8) | (register, 0x4008, 8) | inferred |
| 207 | 0x3c00cc | (unique, 0xbc00, 8) = cast((unique, 0x10000476, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000476, 8) | inferred |
| 208 | 0x3c00d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000173, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000173, 1), (const, 0x0, 1) | inferred |
| 209 | 0x3c00d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c01c8, 1) |  | (ram, 0x3c01c8, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x3c00d0 | (unique, 0x10000173, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000173, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 211 | 0x3c00d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x3c00d4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 213 | 0x3c00d8 | (unique, 0x1000030d, 1) = int_notequal((unique, 0x10000309, 4), (const, 0x0, 4)) | (unique, 0x1000030d, 1) | (unique, 0x10000309, 4), (const, 0x0, 4) | inferred |
| 214 | 0x3c00d8 | if ((unique, 0x1000030d, 1)) goto (ram, 0x3c01c4, 1) |  | (ram, 0x3c01c4, 1), (unique, 0x1000030d, 1) | inferred |
| 215 | 0x3c00d8 | (unique, 0x10000309, 4) = phi((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x10000309, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 216 | 0x3c00d8 | (unique, 0x1000030e, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (unique, 0x1000030e, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 217 | 0x3c00d8 | (unique, 0x10000316, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000316, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 218 | 0x3c00d8 | (unique, 0x1000031a, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000031a, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 219 | 0x3c00d8 | (unique, 0x1000031e, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x1000031e, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 220 | 0x3c00d8 | (unique, 0x10000322, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000343, 8)) | (unique, 0x10000322, 8) | (ram, 0x99a358, 8), (unique, 0x10000343, 8) | inferred |
| 221 | 0x3c00d8 | (unique, 0x1000032a, 4) = phi((ram, 0x99b1a8, 4), (unique, 0x1000034b, 4)) | (unique, 0x1000032a, 4) | (ram, 0x99b1a8, 4), (unique, 0x1000034b, 4) | inferred |
| 222 | 0x3c00dc | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x10000309, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x10000309, 4) | inferred |
| 223 | 0x3c00e0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 224 | 0x3c00e0 | (unique, 0x3b200, 4) = phi((unique, 0x1000038e, 4), (register, 0x40b8, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000038e, 4), (register, 0x40b8, 4) | inferred |
| 225 | 0x3c00e0 | (register, 0x40b8, 4) = copy((const, 0x100, 4)) | (register, 0x40b8, 4) | (const, 0x100, 4) | inferred |
| 226 | 0x3c00e0 | (unique, 0x1000038e, 4) = copy((unique, 0x10000309, 4)) | (unique, 0x1000038e, 4) | (unique, 0x10000309, 4) | inferred |
| 227 | 0x3c00e4 | (unique, 0x4fd00, 4) = int_left((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 228 | 0x3c00e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | inferred |
| 229 | 0x3c00f0 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 230 | 0x3c00f0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000316, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000316, 4), (const, 0x1e5, 4) | inferred |
| 231 | 0x3c00f0 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000031a, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000031a, 4), (const, 0x1e5, 4) | inferred |
| 232 | 0x3c00f0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000031e, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000031e, 4), (const, 0x1e5, 4) | inferred |
| 233 | 0x3c00f0 | (ram, 0x99a358, 8) = indirect((unique, 0x10000322, 8), (const, 0x1e5, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000322, 8), (const, 0x1e5, 4) | inferred |
| 234 | 0x3c00f0 | (ram, 0x99b1a8, 4) = indirect((unique, 0x1000032a, 4), (const, 0x1e5, 4)) | (ram, 0x99b1a8, 4) | (unique, 0x1000032a, 4), (const, 0x1e5, 4) | inferred |
| 235 | 0x3c00f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x3c00f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c0228, 1) |  | (ram, 0x3c0228, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x3c00f8 | (unique, 0x56300, 4) = int_negate((unique, 0x10000309, 4)) | (unique, 0x56300, 4) | (unique, 0x10000309, 4) | inferred |
| 238 | 0x3c0100 | (register, 0x4040, 4) = copy((const, 0xfffffeff, 4)) | (register, 0x4040, 4) | (const, 0xfffffeff, 4) | inferred |
| 239 | 0x3c0104 | (unique, 0x3900, 1) = int_less((const, 0xfffffeff, 4), (unique, 0x56300, 4)) | (unique, 0x3900, 1) | (const, 0xfffffeff, 4), (unique, 0x56300, 4) | inferred |
| 240 | 0x3c0104 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 241 | 0x3c0104 | (unique, 0x3cc00, 4) = int_negate((unique, 0x10000309, 4)) | (unique, 0x3cc00, 4) | (unique, 0x10000309, 4) | inferred |
| 242 | 0x3c0104 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 243 | 0x3c0108 | (unique, 0x79a00, 4) = (unique, 0x10000104, 4) - (const, 0x2, 4) | (unique, 0x79a00, 4) | (unique, 0x10000104, 4), (const, 0x2, 4) | exact |
| 244 | 0x3c0108 | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 245 | 0x3c0108 | (unique, 0x10000104, 4) = int_2comp((unique, 0x3cc00, 4)) | (unique, 0x10000104, 4) | (unique, 0x3cc00, 4) | inferred |
| 246 | 0x3c010c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 247 | 0x3c0114 | (unique, 0x79a00, 4) = (unique, 0x10000309, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x10000309, 4), (unique, 0x3b200, 4) | exact |
| 248 | 0x3c0118 | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3c0118 | if ((unique, 0x1d00, 1)) goto (ram, 0x3c0124, 1) |  | (ram, 0x3c0124, 1), (unique, 0x1d00, 1) | inferred |
| 250 | 0x3c0118 | (unique, 0x100003ce, 8) = copy((unique, 0x1000030e, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000030e, 8) | inferred |
| 251 | 0x3c0124 | (unique, 0x22f00, 4) = (unique, 0x10000104, 4) - (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000104, 4), (const, 0x1, 4) | exact |
| 252 | 0x3c0128 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 253 | 0x3c0128 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 254 | 0x3c012c | (register, 0x4068, 8) = (unique, 0x23700, 8) - (register, 0x4060, 8) | (register, 0x4068, 8) | (unique, 0x23700, 8), (register, 0x4060, 8) | exact |
| 255 | 0x3c0130 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | inferred |
| 256 | 0x3c0134 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3c0134 | if ((unique, 0x31600, 1)) goto (ram, 0x3c019c, 1) |  | (ram, 0x3c019c, 1), (unique, 0x31600, 1) | inferred |
| 258 | 0x3c013c | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 259 | 0x3c0140 | (unique, 0x10000486, 8) = (unique, 0x1000047e, 8) + (unique, 0x10000269, 8) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (unique, 0x10000269, 8) | exact |
| 260 | 0x3c0140 | (unique, 0x10000269, 8) = (unique, 0x8800, 8) + (const, 0x2, 8) | (unique, 0x10000269, 8) | (unique, 0x8800, 8), (const, 0x2, 8) | exact |
| 261 | 0x3c0140 | (unique, 0x1000047e, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x1000047e, 8) | (unique, 0x1000030e, 8) | inferred |
| 262 | 0x3c0140 | (unique, 0x23700, 8) = cast((unique, 0x10000486, 8)) | (unique, 0x23700, 8) | (unique, 0x10000486, 8) | inferred |
| 263 | 0x3c0144 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 264 | 0x3c0148 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 265 | 0x3c0148 | (unique, 0x10000279, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb8c, 8)) | (unique, 0x10000279, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb8c, 8) | inferred |
| 266 | 0x3c0148 | (unique, 0x10000496, 8) = (unique, 0x1000048e, 8) + (unique, 0x8800, 8) | (unique, 0x10000496, 8) | (unique, 0x1000048e, 8), (unique, 0x8800, 8) | exact |
| 267 | 0x3c0148 | (unique, 0x1000048e, 8) = cast((unique, 0x10000279, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000279, 8) | inferred |
| 268 | 0x3c0148 | (unique, 0x24100, 8) = cast((unique, 0x10000496, 8)) | (unique, 0x24100, 8) | (unique, 0x10000496, 8) | inferred |
| 269 | 0x3c0150 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x1000030e, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x1000030e, 8) | inferred |
| 270 | 0x3c0154 | if ((register, 0x105, 1)) goto (ram, 0x3c0160, 1) |  | (ram, 0x3c0160, 1), (register, 0x105, 1) | inferred |
| 271 | 0x3c015c | if ((register, 0x105, 1)) goto (ram, 0x3c01a0, 1) |  | (ram, 0x3c01a0, 1), (register, 0x105, 1) | inferred |
| 272 | 0x3c0164 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (register, 0x4068, 4) | exact |
| 273 | 0x3c0164 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 274 | 0x3c0168 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 275 | 0x3c016c | (unique, 0x8800, 8) = int_mult((register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 276 | 0x3c016c | (unique, 0x100004a6, 8) = (unique, 0x1000049e, 8) + (unique, 0x8800, 8) | (unique, 0x100004a6, 8) | (unique, 0x1000049e, 8), (unique, 0x8800, 8) | exact |
| 277 | 0x3c016c | (unique, 0x1000049e, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x1000049e, 8) | (unique, 0x1000030e, 8) | inferred |
| 278 | 0x3c016c | (unique, 0x24100, 8) = cast((unique, 0x100004a6, 8)) | (unique, 0x24100, 8) | (unique, 0x100004a6, 8) | inferred |
| 279 | 0x3c0170 | (unique, 0x23700, 8) = ptradd((unique, 0x1000030e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 280 | 0x3c0170 | (unique, 0x100003aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003aa, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x3c0174 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 282 | 0x3c0174 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 283 | 0x3c0174 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 284 | 0x3c0174 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 285 | 0x3c0174 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 286 | 0x3c0174 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 287 | 0x3c0174 | (register, 0x4078, 8) = phi((unique, 0x100003aa, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x100003aa, 8), (unique, 0x23700, 8) | inferred |
| 288 | 0x3c0174 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 289 | 0x3c0174 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 290 | 0x3c0174 | (unique, 0xef00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3c0174 | (unique, 0x1000006c, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 292 | 0x3c0174 | (unique, 0x10000074, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 293 | 0x3c0178 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 294 | 0x3c017c | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 295 | 0x3c0180 | (register, 0x5004, 2) = subpiece((unique, 0x1000036e, 8), (const, 0x0, 4)) | (register, 0x5004, 2) | (unique, 0x1000036e, 8), (const, 0x0, 4) | inferred |
| 296 | 0x3c0180 | (register, 0x5008, 2) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 2) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 297 | 0x3c0180 | (register, 0x500c, 2) = subpiece((unique, 0x10000376, 8), (const, 0x0, 4)) | (register, 0x500c, 2) | (unique, 0x10000376, 8), (const, 0x0, 4) | inferred |
| 298 | 0x3c0180 | (unique, 0x1000013a, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x1000013a, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 299 | 0x3c0180 | (unique, 0x10000174, 4) = piece((register, 0x5004, 2), (unique, 0x1000013a, 2)) | (unique, 0x10000174, 4) | (register, 0x5004, 2), (unique, 0x1000013a, 2) | inferred |
| 300 | 0x3c0180 | (unique, 0x10000178, 6) = piece((register, 0x5008, 2), (unique, 0x10000174, 4)) | (unique, 0x10000178, 6) | (register, 0x5008, 2), (unique, 0x10000174, 4) | inferred |
| 301 | 0x3c0180 | (unique, 0x1000017e, 8) = piece((register, 0x500c, 2), (unique, 0x10000178, 6)) | (unique, 0x1000017e, 8) | (register, 0x500c, 2), (unique, 0x10000178, 6) | inferred |
| 302 | 0x3c0180 | (unique, 0x1000036e, 8) = int_right((unique, 0x100004ae, 8), (const, 0x20, 4)) | (unique, 0x1000036e, 8) | (unique, 0x100004ae, 8), (const, 0x20, 4) | inferred |
| 303 | 0x3c0180 | (unique, 0x10000376, 8) = int_right((unique, 0x100004b6, 8), (const, 0x20, 4)) | (unique, 0x10000376, 8) | (unique, 0x100004b6, 8), (const, 0x20, 4) | inferred |
| 304 | 0x3c0180 | (unique, 0x100004ae, 8) = cast((register, 0x5000, 8)) | (unique, 0x100004ae, 8) | (register, 0x5000, 8) | inferred |
| 305 | 0x3c0180 | (unique, 0x100004b6, 8) = cast((register, 0x5008, 8)) | (unique, 0x100004b6, 8) | (register, 0x5008, 8) | inferred |
| 306 | 0x3c0184 | (register, 0x5024, 2) = subpiece((unique, 0x1000037e, 8), (const, 0x0, 4)) | (register, 0x5024, 2) | (unique, 0x1000037e, 8), (const, 0x0, 4) | inferred |
| 307 | 0x3c0184 | (register, 0x5028, 2) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 2) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 308 | 0x3c0184 | (register, 0x502c, 2) = subpiece((unique, 0x10000386, 8), (const, 0x0, 4)) | (register, 0x502c, 2) | (unique, 0x10000386, 8), (const, 0x0, 4) | inferred |
| 309 | 0x3c0184 | (unique, 0x1000013e, 2) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x1000013e, 2) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 310 | 0x3c0184 | (unique, 0x10000186, 4) = piece((register, 0x5024, 2), (unique, 0x1000013e, 2)) | (unique, 0x10000186, 4) | (register, 0x5024, 2), (unique, 0x1000013e, 2) | inferred |
| 311 | 0x3c0184 | (unique, 0x1000018a, 6) = piece((register, 0x5028, 2), (unique, 0x10000186, 4)) | (unique, 0x1000018a, 6) | (register, 0x5028, 2), (unique, 0x10000186, 4) | inferred |
| 312 | 0x3c0184 | (unique, 0x10000190, 8) = piece((register, 0x502c, 2), (unique, 0x1000018a, 6)) | (unique, 0x10000190, 8) | (register, 0x502c, 2), (unique, 0x1000018a, 6) | inferred |
| 313 | 0x3c0184 | (unique, 0x1000037e, 8) = int_right((unique, 0x100004be, 8), (const, 0x20, 4)) | (unique, 0x1000037e, 8) | (unique, 0x100004be, 8), (const, 0x20, 4) | inferred |
| 314 | 0x3c0184 | (unique, 0x10000386, 8) = int_right((unique, 0x100004c6, 8), (const, 0x20, 4)) | (unique, 0x10000386, 8) | (unique, 0x100004c6, 8), (const, 0x20, 4) | inferred |
| 315 | 0x3c0184 | (unique, 0x100004be, 8) = cast((register, 0x5020, 8)) | (unique, 0x100004be, 8) | (register, 0x5020, 8) | inferred |
| 316 | 0x3c0184 | (unique, 0x100004c6, 8) = cast((register, 0x5028, 8)) | (unique, 0x100004c6, 8) | (register, 0x5028, 8) | inferred |
| 317 | 0x3c0188 | *((unique, 0xef00, 8)) = (unique, 0x1000017e, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000017e, 8) | exact |
| 318 | 0x3c0188 | *((register, 0x4070, 8)) = (unique, 0x10000190, 8) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x10000190, 8) | exact |
| 319 | 0x3c0188 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c9, 4) | inferred |
| 320 | 0x3c0188 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2cb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2cb, 4) | inferred |
| 321 | 0x3c0188 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x2c9, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x2c9, 4) | inferred |
| 322 | 0x3c0188 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x2cb, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x2cb, 4) | inferred |
| 323 | 0x3c0188 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 324 | 0x3c018c | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 325 | 0x3c0190 | (unique, 0x31400, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 326 | 0x3c0190 | if ((unique, 0x31400, 1)) goto (ram, 0x3c0174, 1) |  | (ram, 0x3c0174, 1), (unique, 0x31400, 1) | inferred |
| 327 | 0x3c0194 | (unique, 0x10000342, 1) = int_notequal((unique, 0x1000034f, 4), (const, 0x0, 4)) | (unique, 0x10000342, 1) | (unique, 0x1000034f, 4), (const, 0x0, 4) | inferred |
| 328 | 0x3c0194 | if ((unique, 0x10000342, 1)) goto (ram, 0x3c01a0, 1) |  | (ram, 0x3c01a0, 1), (unique, 0x10000342, 1) | inferred |
| 329 | 0x3c0194 | (unique, 0x1000032e, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x1000032e, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 330 | 0x3c0194 | (unique, 0x10000332, 8) = phi((unique, 0x100003c2, 8), (unique, 0x24100, 8)) | (unique, 0x10000332, 8) | (unique, 0x100003c2, 8), (unique, 0x24100, 8) | inferred |
| 331 | 0x3c0194 | (unique, 0x1000033a, 8) = phi((register, 0x4058, 8), (unique, 0x24100, 8)) | (unique, 0x1000033a, 8) | (register, 0x4058, 8), (unique, 0x24100, 8) | inferred |
| 332 | 0x3c0194 | (unique, 0x10000343, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000343, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 333 | 0x3c0194 | (unique, 0x1000034b, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (unique, 0x1000034b, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 334 | 0x3c0194 | (unique, 0x1000034f, 4) = phi((unique, 0x100003ca, 4), (unique, 0x24300, 4)) | (unique, 0x1000034f, 4) | (unique, 0x100003ca, 4), (unique, 0x24300, 4) | inferred |
| 335 | 0x3c0194 | (unique, 0x1000039a, 8) = copy((unique, 0x1000033a, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000033a, 8) | inferred |
| 336 | 0x3c019c | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb88, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | inferred |
| 337 | 0x3c01a0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 338 | 0x3c01a0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x10000332, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x10000332, 8), (unique, 0x23700, 8) | inferred |
| 339 | 0x3c01a0 | (register, 0x4058, 8) = phi((unique, 0x100003ce, 8), (unique, 0x1000039a, 8), (unique, 0x100003ce, 8)) | (register, 0x4058, 8) | (unique, 0x100003ce, 8), (unique, 0x1000039a, 8), (unique, 0x100003... | inferred |
| 340 | 0x3c01a0 | (register, 0x40d0, 4) = phi((unique, 0x3b200, 4), (unique, 0x1000032e, 4), (unique, 0x3b200, 4)) | (register, 0x40d0, 4) | (unique, 0x3b200, 4), (unique, 0x1000032e, 4), (unique, 0x3b200, 4) | inferred |
| 341 | 0x3c01a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000343, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000343, 8), (ram, 0x99a358, 8) | inferred |
| 342 | 0x3c01a0 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (unique, 0x1000034b, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (unique, 0x1000034b, 4), (ram, 0x99b1a8, 4) | inferred |
| 343 | 0x3c01a0 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 344 | 0x3c01a4 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 345 | 0x3c01a8 | (unique, 0x100004d6, 8) = (unique, 0x100004ce, 8) + (const, 0x2, 8) | (unique, 0x100004d6, 8) | (unique, 0x100004ce, 8), (const, 0x2, 8) | exact |
| 346 | 0x3c01a8 | *((unique, 0x100004de, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004de, 8), (unique, 0x74b00, 2) | exact |
| 347 | 0x3c01a8 | (unique, 0x74b00, 2) = subpiece((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x74b00, 2) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 348 | 0x3c01a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x227, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x227, 4) | inferred |
| 349 | 0x3c01a8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x227, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x227, 4) | inferred |
| 350 | 0x3c01a8 | (unique, 0x100004ce, 8) = cast((register, 0x4058, 8)) | (unique, 0x100004ce, 8) | (register, 0x4058, 8) | inferred |
| 351 | 0x3c01a8 | (register, 0x4058, 8) = cast((unique, 0x100004d6, 8)) | (register, 0x4058, 8) | (unique, 0x100004d6, 8) | inferred |
| 352 | 0x3c01a8 | (unique, 0x100004de, 8) = cast((register, 0x4058, 8)) | (unique, 0x100004de, 8) | (register, 0x4058, 8) | inferred |
| 353 | 0x3c01ac | (unique, 0x100003c2, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003c2, 8) | (register, 0x4050, 8) | inferred |
| 354 | 0x3c01ac | (unique, 0x100003ca, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100003ca, 4) | (unique, 0x78c00, 4) | inferred |
| 355 | 0x3c01b0 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 356 | 0x3c01b4 | (unique, 0x100004ee, 8) = (unique, 0x100004e6, 8) + (unique, 0x100002d9, 8) | (unique, 0x100004ee, 8) | (unique, 0x100004e6, 8), (unique, 0x100002d9, 8) | exact |
| 357 | 0x3c01b4 | (unique, 0x100002d9, 8) = (unique, 0x8800, 8) + (const, 0x2, 8) | (unique, 0x100002d9, 8) | (unique, 0x8800, 8), (const, 0x2, 8) | exact |
| 358 | 0x3c01b4 | (unique, 0x100004e6, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x100004e6, 8) | (unique, 0x1000030e, 8) | inferred |
| 359 | 0x3c01b4 | (unique, 0x23700, 8) = cast((unique, 0x100004ee, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ee, 8) | inferred |
| 360 | 0x3c01c8 | (unique, 0x78c00, 4) = (register, 0x40d8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 361 | 0x3c01c8 | (register, 0x40c8, 8) = phi((unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x1000030e, 8)) | (register, 0x40c8, 8) | (unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8),... | inferred |
| 362 | 0x3c01c8 | (register, 0x40e0, 4) = phi((unique, 0x23d00, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x23d00, 4), (register, 0x40e0, 4), (register, 0x40e0, 4),... | inferred |
| 363 | 0x3c01c8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x10000316, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 364 | 0x3c01c8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x1000031a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 365 | 0x3c01c8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1000031e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 366 | 0x3c01c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x10000322, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique... | inferred |
| 367 | 0x3c01c8 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (unique, 0x1000032a, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (unique... | inferred |
| 368 | 0x3c01cc | (unique, 0x100002e1, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002e1, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 369 | 0x3c01cc | (unique, 0x10000506, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0x10000506, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 370 | 0x3c01cc | (unique, 0x23700, 8) = cast((unique, 0x10000506, 8)) | (unique, 0x23700, 8) | (unique, 0x10000506, 8) | inferred |
| 371 | 0x3c01d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 372 | 0x3c01d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3c0054, 1) |  | (ram, 0x3c0054, 1), (unique, 0x31300, 1) | inferred |
| 373 | 0x3c01d4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 374 | 0x3c01d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 375 | 0x3c01d4 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 376 | 0x3c01d8 | if ((unique, 0x100001a1, 1)) goto (ram, 0x3c0250, 1) |  | (ram, 0x3c0250, 1), (unique, 0x100001a1, 1) | inferred |
| 377 | 0x3c01e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 378 | 0x3c01e0 | (register, 0x4008, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 8) | (unique, 0x4a500, 2) | inferred |
| 379 | 0x3c01e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 380 | 0x3c01f0 | (ram, 0x327280, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x20, 8), (unique, 0x100001a9, 8)) |  | (ram, 0x327280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 381 | 0x3c01f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x154, 4) | inferred |
| 382 | 0x3c01f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x154, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x154, 4) | inferred |
| 383 | 0x3c01f0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x154, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x154, 4) | inferred |
| 384 | 0x3c01f0 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0x3bfe40, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0x3bfe40, 8) | inferred |
| 385 | 0x3c01f4 | (ram, 0x320e20, 8)() |  | (ram, 0x320e20, 8) | inferred |
| 386 | 0x3c01f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x156, 4) | inferred |
| 387 | 0x3c01f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x156, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x156, 4) | inferred |
| 388 | 0x3c01f4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x156, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x156, 4) | inferred |
| 389 | 0x3c0208 | (ram, 0x32b040, 8)((stack, 0xfffffffffffffb60, 8), (const, 0x1403, 4), (stack, 0xffffffffffffff98, 4)) |  | (ram, 0x32b040, 8), (stack, 0xfffffffffffffb60, 8), (const, 0x1403,... | inferred |
| 390 | 0x3c0208 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15f, 4) | inferred |
| 391 | 0x3c0208 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x15f, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x15f, 4) | inferred |
| 392 | 0x3c0214 | (register, 0x4000, 8) = (ram, 0x32a2a0, 8)((const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32a2a0, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 393 | 0x3c0214 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x165, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x165, 4) | inferred |
| 394 | 0x3c0214 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x165, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x165, 4) | inferred |
| 395 | 0x3c0218 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 396 | 0x3c0218 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x167, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x167, 4) | inferred |
| 397 | 0x3c0218 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x167, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x167, 4) | inferred |
| 398 | 0x3c0218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 399 | 0x3c0220 | (ram, 0x32dd10, 8)((stack, 0xfffffffffffffb60, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xfffffffffffffb60, 8) | inferred |
| 400 | 0x3c0220 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16a, 4) | inferred |
| 401 | 0x3c0220 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x16a, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x16a, 4) | inferred |
| 402 | 0x3c0224 | branch((ram, 0x3c022c, 1)) |  | (ram, 0x3c022c, 1) | inferred |
| 403 | 0x3c0228 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 404 | 0x3c0228 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 405 | 0x3c0228 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 406 | 0x3c022c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 407 | 0x3c022c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 408 | 0x3c022c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 409 | 0x3c022c | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0... | inferred |
| 410 | 0x3c024c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x3c024c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 412 | 0x3c024c | (ram, 0x99b1a8, 4) = copy((ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4) | inferred |
| 413 | 0x3c0250 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 414 | 0x3c0250 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19d, 4) | inferred |
| 415 | 0x3c0250 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x19d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x19d, 4) | inferred |
| 416 | 0x3c0250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 417 | 0x3c0254 | branch((ram, 0x3c022c, 1)) |  | (ram, 0x3c022c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1200 | local_4b0 | undefined8 | local | 0 | 0 | 0 |
| -1192 | local_4a8 | undefined8 | local | 0 | 0 | 0 |
| -1184 | local_4a0 | undefined8 | local | 0 | 0 | 0 |
| -1176 | local_498 | undefined8 | local | 0 | 0 | 0 |
| -1168 | local_490 | undefined8 | local | 0 | 0 | 0 |
| -1160 | local_488 | undefined8 | local | 0 | 0 | 0 |
| -1148 | local_47c | undefined4 | local | 0 | 0 | 0 |
| -1144 | local_478 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x3bff1c\n0x3bff54"]
    BB1["Block 1\n0x3bff58\n0x3bff70"]
    BB2["Block 2\n0x3bff74\n0x3bff78"]
    BB3["Block 3\n0x3bff7c\n0x3bff88"]
    BB4["Block 4\n0x3bff8c\n0x3bff90"]
    BB5["Block 5\n0x3bff94\n0x3bffb4"]
    BB6["Block 6\n0x3bffb8\n0x3bffc4"]
    BB7["Block 7\n0x3bffdc\n0x3bffe4"]
    BB8["Block 8\n0x3bffc8\n0x3bffd8"]
    BB9["Block 9\n0x3bffe8\n0x3c002c"]
    BB10["Block 10\n0x3c0030\n0x3c0050"]
    BB11["Block 11\n0x3c0054\n0x3c0064"]
    BB12["Block 12\n0x3c0068\n0x3c0080"]
    BB13["Block 13\n0x3c00b0\n0x3c00c0"]
    BB14["Block 14\n0x3c00c4\n0x3c00c8"]
    BB15["Block 15\n0x3c00cc\n0x3c00d0"]
    BB16["Block 16\n0x3c00d4\n0x3c00d8"]
    BB17["Block 17\n0x3c00d8\n0x3c00d8"]
    BB18["Block 18\n0x3c00dc\n0x3c00e0"]
    BB19["Block 19\n0x3c00e0\n0x3c00e0"]
    BB20["Block 20\n0x3c00e0\n0x3c00f4"]
    BB21["Block 21\n0x3c0228\n0x3c0228"]
    BB22["Block 22\n0x3c00f8\n0x3c0104"]
    BB23["Block 23\n0x3c0104\n0x3c0104"]
    BB24["Block 24\n0x3c0104\n0x3c0118"]
    BB25["Block 25\n0x3c0124\n0x3c0134"]
    BB26["Block 26\n0x3c0138\n0x3c0154"]
    BB27["Block 27\n0x3c0158\n0x3c015c"]
    BB28["Block 28\n0x3c0160\n0x3c0170"]
    BB29["Block 29\n0x3c0174\n0x3c0190"]
    BB30["Block 30\n0x3c019c\n0x3c019c"]
    BB31["Block 31\n0x3c01a0\n0x3c01ac"]
    BB32["Block 32\n0x3c0194\n0x3c0194"]
    BB33["Block 33\n0x3c01b0\n0x3c01bc"]
    BB34["Block 34\n0x3c0084\n0x3c00ac"]
    BB35["Block 35\n0x3c01c8\n0x3c01d0"]
    BB36["Block 36\n0x3c01d4\n0x3c01d8"]
    BB37["Block 37\n0x3c0250\n0x3c0254"]
    BB38["Block 38\n0x3c01dc\n0x3c0224"]
    BB39["Block 39\n0x3c022c\n0x3c024c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB39
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB34
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB35
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB29
    BB29 -->|"branch true"| BB32
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB31
    BB33 -->|"fallthrough"| BB17
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB11
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bff1c | 0x3bff54 | 0 | 2 |
| 1 | 0x3bff58 | 0x3bff70 | 1 | 2 |
| 2 | 0x3bff74 | 0x3bff78 | 1 | 2 |
| 3 | 0x3bff7c | 0x3bff88 | 2 | 1 |
| 4 | 0x3bff8c | 0x3bff90 | 1 | 1 |
| 5 | 0x3bff94 | 0x3bffb4 | 2 | 2 |
| 6 | 0x3bffb8 | 0x3bffc4 | 1 | 2 |
| 7 | 0x3bffdc | 0x3bffe4 | 1 | 1 |
| 8 | 0x3bffc8 | 0x3bffd8 | 1 | 1 |
| 9 | 0x3bffe8 | 0x3c002c | 2 | 2 |
| 10 | 0x3c0030 | 0x3c0050 | 1 | 1 |
| 11 | 0x3c0054 | 0x3c0064 | 2 | 2 |
| 12 | 0x3c0068 | 0x3c0080 | 1 | 2 |
| 13 | 0x3c00b0 | 0x3c00c0 | 1 | 2 |
| 14 | 0x3c00c4 | 0x3c00c8 | 1 | 2 |
| 15 | 0x3c00cc | 0x3c00d0 | 1 | 2 |
| 16 | 0x3c00d4 | 0x3c00d8 | 2 | 1 |
| 17 | 0x3c00d8 | 0x3c00d8 | 2 | 2 |
| 18 | 0x3c00dc | 0x3c00e0 | 1 | 2 |
| 19 | 0x3c00e0 | 0x3c00e0 | 1 | 1 |
| 20 | 0x3c00e0 | 0x3c00f4 | 2 | 2 |
| 21 | 0x3c0228 | 0x3c0228 | 3 | 1 |
| 22 | 0x3c00f8 | 0x3c0104 | 1 | 2 |
| 23 | 0x3c0104 | 0x3c0104 | 1 | 1 |
| 24 | 0x3c0104 | 0x3c0118 | 2 | 2 |
| 25 | 0x3c0124 | 0x3c0134 | 1 | 2 |
| 26 | 0x3c0138 | 0x3c0154 | 1 | 2 |
| 27 | 0x3c0158 | 0x3c015c | 1 | 2 |
| 28 | 0x3c0160 | 0x3c0170 | 2 | 1 |
| 29 | 0x3c0174 | 0x3c0190 | 2 | 2 |
| 30 | 0x3c019c | 0x3c019c | 2 | 1 |
| 31 | 0x3c01a0 | 0x3c01ac | 3 | 1 |
| 32 | 0x3c0194 | 0x3c0194 | 2 | 2 |
| 33 | 0x3c01b0 | 0x3c01bc | 1 | 1 |
| 34 | 0x3c0084 | 0x3c00ac | 1 | 1 |
| 35 | 0x3c01c8 | 0x3c01d0 | 4 | 2 |
| 36 | 0x3c01d4 | 0x3c01d8 | 2 | 2 |
| 37 | 0x3c0250 | 0x3c0254 | 1 | 1 |
| 38 | 0x3c01dc | 0x3c0224 | 1 | 1 |
| 39 | 0x3c022c | 0x3c024c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x3bff1c\n0x3bff57"]
    BB1["Block 1\n0x3bff58\n0x3bff73"]
    BB2["Block 2\n0x3bff74\n0x3bff7b"]
    BB3["Block 3\n0x3bff7c\n0x3bff8b"]
    BB4["Block 4\n0x3bff8c\n0x3bff93"]
    BB5["Block 5\n0x3bff94\n0x3bffb7"]
    BB6["Block 6\n0x3bffb8\n0x3bffc7"]
    BB7["Block 7\n0x3bffc8\n0x3bffdb"]
    BB8["Block 8\n0x3bffdc\n0x3bffe7"]
    BB9["Block 9\n0x3bffe8\n0x3c002f"]
    BB10["Block 10\n0x3c0030\n0x3c0053"]
    BB11["Block 11\n0x3c0054\n0x3c0067"]
    BB12["Block 12\n0x3c0068\n0x3c0083"]
    BB13["Block 13\n0x3c0084\n0x3c00af"]
    BB14["Block 14\n0x3c00b0\n0x3c00c3"]
    BB15["Block 15\n0x3c00c4\n0x3c00cb"]
    BB16["Block 16\n0x3c00cc\n0x3c00d3"]
    BB17["Block 17\n0x3c00d4\n0x3c00db"]
    BB18["Block 18\n0x3c00dc\n0x3c00f7"]
    BB19["Block 19\n0x3c00f8\n0x3c011b"]
    BB20["Block 20\n0x3c011c\n0x3c0123"]
    BB21["Block 21\n0x3c0124\n0x3c0137"]
    BB22["Block 22\n0x3c0138\n0x3c0157"]
    BB23["Block 23\n0x3c0158\n0x3c015f"]
    BB24["Block 24\n0x3c0160\n0x3c0173"]
    BB25["Block 25\n0x3c0174\n0x3c0193"]
    BB26["Block 26\n0x3c0194\n0x3c0197"]
    BB27["Block 27\n0x3c0198\n0x3c019b"]
    BB28["Block 28\n0x3c019c\n0x3c019f"]
    BB29["Block 29\n0x3c01a0\n0x3c01af"]
    BB30["Block 30\n0x3c01b0\n0x3c01bf"]
    BB31["Block 31\n0x3c01c0\n0x3c01c3"]
    BB32["Block 32\n0x3c01c4\n0x3c01c7"]
    BB33["Block 33\n0x3c01c8\n0x3c01d3"]
    BB34["Block 34\n0x3c01d4\n0x3c01db"]
    BB35["Block 35\n0x3c01dc\n0x3c0227"]
    BB36["Block 36\n0x3c0228\n0x3c022b"]
    BB37["Block 37\n0x3c022c\n0x3c024f"]
    BB38["Block 38\n0x3c0250\n0x3c0257"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB37
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB34
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB36
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB33
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB33
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB36
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB18
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB11
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"UNCONDITIONAL JUMP"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bff1c | 0x3bff57 | 15 |
| 1 | 0x3bff58 | 0x3bff73 | 7 |
| 2 | 0x3bff74 | 0x3bff7b | 2 |
| 3 | 0x3bff7c | 0x3bff8b | 4 |
| 4 | 0x3bff8c | 0x3bff93 | 2 |
| 5 | 0x3bff94 | 0x3bffb7 | 9 |
| 6 | 0x3bffb8 | 0x3bffc7 | 4 |
| 7 | 0x3bffc8 | 0x3bffdb | 5 |
| 8 | 0x3bffdc | 0x3bffe7 | 3 |
| 9 | 0x3bffe8 | 0x3c002f | 18 |
| 10 | 0x3c0030 | 0x3c0053 | 9 |
| 11 | 0x3c0054 | 0x3c0067 | 5 |
| 12 | 0x3c0068 | 0x3c0083 | 7 |
| 13 | 0x3c0084 | 0x3c00af | 11 |
| 14 | 0x3c00b0 | 0x3c00c3 | 5 |
| 15 | 0x3c00c4 | 0x3c00cb | 2 |
| 16 | 0x3c00cc | 0x3c00d3 | 2 |
| 17 | 0x3c00d4 | 0x3c00db | 2 |
| 18 | 0x3c00dc | 0x3c00f7 | 7 |
| 19 | 0x3c00f8 | 0x3c011b | 9 |
| 20 | 0x3c011c | 0x3c0123 | 2 |
| 21 | 0x3c0124 | 0x3c0137 | 5 |
| 22 | 0x3c0138 | 0x3c0157 | 8 |
| 23 | 0x3c0158 | 0x3c015f | 2 |
| 24 | 0x3c0160 | 0x3c0173 | 5 |
| 25 | 0x3c0174 | 0x3c0193 | 8 |
| 26 | 0x3c0194 | 0x3c0197 | 1 |
| 27 | 0x3c0198 | 0x3c019b | 1 |
| 28 | 0x3c019c | 0x3c019f | 1 |
| 29 | 0x3c01a0 | 0x3c01af | 4 |
| 30 | 0x3c01b0 | 0x3c01bf | 4 |
| 31 | 0x3c01c0 | 0x3c01c3 | 1 |
| 32 | 0x3c01c4 | 0x3c01c7 | 1 |
| 33 | 0x3c01c8 | 0x3c01d3 | 3 |
| 34 | 0x3c01d4 | 0x3c01db | 2 |
| 35 | 0x3c01dc | 0x3c0227 | 19 |
| 36 | 0x3c0228 | 0x3c022b | 1 |
| 37 | 0x3c022c | 0x3c024f | 9 |
| 38 | 0x3c0250 | 0x3c0257 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 17 | 18 |
| 20 | 22 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 24 | 30 |
| 24 | 31 |
| 24 | 32 |
| 32 | 33 |
| 12 | 34 |
| 36 | 37 |
| 36 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | object | void * |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3211e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000356, 8) |
| global_write | addr: (unique, 0x1000035e, 8) |
| global_write | addr: (unique, 0x10000366, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x1000045e, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0x100004de, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| call_arg | callee: (ram, 0x320e20, 8) |
| call_arg | callee: (ram, 0x32b040, 8) |
| call_arg | callee: (ram, 0x32a2a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpMeshRead["_rpMeshRead"]
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> _rpMeshRead
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpMeshRead -->|"call"| RwStreamReadInt32_callee
    None_callee[""]
    _rpMeshRead --->|"indirect"| None_callee
    malloc_callee["malloc"]
    _rpMeshRead -->|"call"| malloc_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpMeshRead -->|"call"| RwStreamReadInt32_callee
    _rpMaterialListGetMaterial_callee["_rpMaterialListGetMaterial"]
    _rpMeshRead -->|"call"| _rpMaterialListGetMaterial_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpMeshRead -->|"call"| RwStreamRead_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpMeshRead -->|"call"| RwStreamReadInt32_callee
    qsort_callee["qsort"]
    _rpMeshRead -->|"call"| qsort_callee
    emu_ArraysReset_callee["emu_ArraysReset"]
    _rpMeshRead -->|"call"| emu_ArraysReset_callee
    emu_ArraysIndices_callee["emu_ArraysIndices"]
    _rpMeshRead -->|"call"| emu_ArraysIndices_callee
    emu_ArraysStore_callee["emu_ArraysStore"]
    _rpMeshRead -->|"call"| emu_ArraysStore_callee
    free_callee["free"]
    _rpMeshRead -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshRead` | `—` | `0x330100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3bff50` | No | Yes | RwStreamReadInt32 |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3bffa8` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3bffd0` | No | Yes | malloc |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3c0060` | No | Yes | RwStreamReadInt32 |
| `_rpMaterialListGetMaterial` | `—` | `0x3211e0` | `0x3c0074` | No | Yes | _rpMaterialListGetMaterial |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3c009c` | No | Yes | RwStreamRead |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3c00f0` | No | Yes | RwStreamReadInt32 |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x3c01f0` | No | Yes | qsort |
| `emu_ArraysReset` | `—` | `0x320e20` | `0x3c01f4` | No | Yes | emu_ArraysReset |
| `emu_ArraysIndices` | `—` | `0x32b040` | `0x3c0208` | No | Yes | emu_ArraysIndices |
| `emu_ArraysStore` | `—` | `0x32a2a0` | `0x3c0214` | No | Yes | emu_ArraysStore |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3c0220` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949130` | — | — | DATA | No | Yes |
| `0x33010c` | _rpMeshRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86b1b0` | — | — | INDIRECTION | No | Yes |
| `0x899118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | _rpMeshRead | — | WRITE | Yes | Yes |
