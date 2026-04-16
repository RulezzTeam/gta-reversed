# Function: `_rpMeshWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bfbcc` |
| **Signature** | `RwStream * _rpMeshWrite(RpMeshHeader * meshHeader, void * object, RwStream * stream, RpMaterialList * matList)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x3bfbcc` .. `0x3bfdd7` |

## Function Metadata

**Comment:**

bamesh.cpp:537
DWARF DIE: 1bee68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bfbcc
 * Signature: RwStream * _rpMeshWrite(RpMeshHeader * meshHeader, void * object, RwStream * stream, RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: _rpMaterialListFindMaterialIndex @ 0x322e60 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: RwStream * | RwStream
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: ulong * | ulong
 */

/* bamesh.cpp:537
   DWARF DIE: 1bee68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
_rpMeshWrite(RpMeshHeader *meshHeader,void *object,RwStream *stream,RpMaterialList *matList)

{
  uint uVar1;
  RwStream *pRVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  ulong *puVar8;
  uint *buffer;
  uint uVar9;
  RpMeshHeader *pRVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_478 [4];
  ulong auStack_468 [126];
  RwUInt32 local_78;
  uint local_74;
  RwUInt32 local_70;
  uint local_6c;
  RwUInt32 local_68;
  
                    /* Unresolved local var: RpMesh * mesh@[???]
                       Unresolved local var: RwUInt32 numMeshes@[???]
                       Unresolved local var: binMeshHeader bmh@[???] */
  local_70 = meshHeader->flags;
  local_6c = (uint)meshHeader->numMeshes;
  local_68 = meshHeader->totalIndicesInMesh;
  pRVar2 = RwStreamWriteInt32(stream,(RwInt32 *)&local_70,0xc);
  if (pRVar2 == (RwStream *)0x0) {
LAB_003bfdb0:
    stream = (RwStream *)0x0;
  }
  else {
    uVar9 = (uint)meshHeader->numMeshes;
    if (meshHeader->numMeshes != 0) {
      pRVar10 = meshHeader + 1;
      do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 numIndices@[???]
                       Unresolved local var: RxVertexIndex * meshIndices@[???]
                       Unresolved local var: binMesh bm@[???] */
        local_78 = pRVar10->totalIndicesInMesh;
        local_74 = _rpMaterialListFindMaterialIndex(matList,(RpMaterial *)pRVar10->indexBuffer);
        local_74 = local_74 & ((int)local_74 >> 0x1f ^ 0xffffffffU);
        pRVar2 = RwStreamWriteInt32(stream,(RwInt32 *)&local_78,8);
        if (pRVar2 == (RwStream *)0x0) goto LAB_003bfdb0;
        if (*(char *)object == '\b') {
          uVar1 = pRVar10->totalIndicesInMesh;
          buffer = *(uint **)pRVar10;
          if ((*(byte *)((long)object + 0x13) & 1) == 0) goto joined_r0x003bfc9c;
          RwStreamWrite(stream,buffer,uVar1 << 1);
        }
        else if ((*(char *)object == '\a') && ((*(byte *)((long)object + 0x13) & 1) == 0)) {
          uVar1 = pRVar10->totalIndicesInMesh;
          buffer = *(uint **)pRVar10;
joined_r0x003bfc9c:
          while (uVar1 != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpIndexBuffer IndexBuffer@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 writeIndices@[???] */
            uVar11 = uVar1;
            if (0xff < uVar1) {
              uVar11 = 0x100;
            }
            if (uVar11 != 0) {
              uVar4 = 0xfffffeff;
              if (0xfffffeff < ~uVar1) {
                uVar4 = ~uVar1;
              }
              uVar3 = (ulong)uVar11;
              puVar6 = buffer;
              if (uVar11 < 8) {
LAB_003bfd08:
                uVar5 = 0;
LAB_003bfd50:
                do {
                  local_478[uVar5] = (uint)(ushort)*puVar6;
                  uVar5 = uVar5 + 1;
                  puVar6 = (uint *)((long)puVar6 + 2);
                } while (uVar5 < uVar3);
              }
              else {
                uVar5 = uVar3 - (uVar11 & 7);
                if (uVar5 == 0) goto LAB_003bfd50;
                if ((local_478 < (uint *)((long)buffer + uVar3 * 2)) && (buffer < local_478 + uVar3)
                   ) goto LAB_003bfd08;
                puVar6 = buffer + 2;
                uVar7 = uVar5;
                puVar8 = auStack_468;
                do {
                  uVar12 = *(undefined8 *)(puVar6 + -2);
                  uVar13 = *(undefined8 *)puVar6;
                  puVar6 = puVar6 + 4;
                  uVar7 = uVar7 - 8;
                  puVar8[-1] = (ulong)CONCAT24((short)((ulong)uVar12 >> 0x30),
                                               (uint)(ushort)((ulong)uVar12 >> 0x20));
                  puVar8[-2] = (ulong)(CONCAT24((short)((ulong)uVar12 >> 0x10),(int)uVar12) &
                                      0xffff0000ffff);
                  puVar8[1] = (ulong)CONCAT24((short)((ulong)uVar13 >> 0x30),
                                              (uint)(ushort)((ulong)uVar13 >> 0x20));
                  *puVar8 = (ulong)(CONCAT24((short)((ulong)uVar13 >> 0x10),(int)uVar13) &
                                   0xffff0000ffff);
                  puVar8 = puVar8 + 4;
                } while (uVar7 != 0);
                puVar6 = (uint *)((long)buffer + uVar5 * 2);
                if ((uVar11 & 7) != 0) goto LAB_003bfd50;
              }
              buffer = (uint *)((long)buffer + ((ulong)(-uVar4 - 2) + 1) * 2);
            }
            pRVar2 = RwStreamWriteInt32(stream,(RwInt32 *)local_478,uVar11 << 2);
            uVar4 = 0;
            if (pRVar2 != (RwStream *)0x0) {
              uVar4 = uVar11;
            }
            uVar1 = uVar1 - uVar4;
            if (pRVar2 == (RwStream *)0x0) goto LAB_003bfdb0;
          }
        }
        uVar9 = uVar9 - 1;
        pRVar10 = (RpMeshHeader *)&pRVar10[1].totalIndicesInMesh;
      } while (uVar9 != 0);
    }
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bfbf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 1 | `0x3bfbf4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bfc00` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bfc08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x3bfc08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bfc14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3bfc18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3bfc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bfc20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x100002e9, 8), (...` | Direct function call |
| 9 | `0x3bfc20` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3bfc20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bfc20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4040, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bfc20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bfc20` | **CAST** | `(unique, 0x100002e9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x3bfc24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x3bfc24` | **CBRANCH** | `` | `(ram, 0x3bfdb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3bfc28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x3bfc28` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3bfc28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3bfc2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x3bfc2c` | **CBRANCH** | `` | `(ram, 0x3bfdb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3bfc30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3bfc34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3bfc3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3bfc48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3bfc48` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3bfc48` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3bfc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3bfc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3bfc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3bfc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3bfc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bfc54` | **LOAD** | `(unique, 0x100002f1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3bfc54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3bfc54` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 35 | `0x3bfc58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322e60, 8), (register, 0x4018, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x3bfc58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3bfc58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3bfc58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bfc58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bfc58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3bfc5c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002f9, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0x3bfc5c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 43 | `0x3bfc5c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 44 | `0x3bfc5c` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 45 | `0x3bfc60` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3bfc70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x100002fd, 8), (...` | Direct function call |
| 47 | `0x3bfc70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3bfc70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x2b900, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3bfc70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bfc70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bfc70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bfc70` | **CAST** | `(unique, 0x100002fd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x3bfc74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x3bfc74` | **CBRANCH** | `` | `(ram, 0x3bfdb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3bfc78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 56 | `0x3bfc78` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 57 | `0x3bfc7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 58 | `0x3bfc80` | **CBRANCH** | `` | `(ram, 0x3bfca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3bfc84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 60 | `0x3bfc88` | **CBRANCH** | `` | `(ram, 0x3bfda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3bfc8c` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x13, 8)` | Integer addition |
| 62 | `0x3bfc8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x3bfc8c` | **CAST** | `(unique, 0x10000325, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x3bfc8c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 65 | `0x3bfc90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x3bfc90` | **CBRANCH** | `` | `(ram, 0x3bfda0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3bfc90` | **INT_AND** | `(unique, 0x100000dd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x3bfc94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x3bfc94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3bfc98` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 71 | `0x3bfc98` | **CAST** | `(unique, 0x10000335, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 72 | `0x3bfc9c` | **INT_NOTEQUAL** | `(unique, 0x1000020c, 1)` | `(unique, 0x10000200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x3bfc9c` | **CBRANCH** | `` | `(ram, 0x3bfcb8, 1), (unique, 0x1000020c, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3bfc9c` | **MULTIEQUAL** | `(unique, 0x10000200, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3bfc9c` | **MULTIEQUAL** | `(unique, 0x10000204, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3bfc9c` | **MULTIEQUAL** | `(unique, 0x1000020d, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3bfc9c` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3bfc9c` | **MULTIEQUAL** | `(unique, 0x10000215, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3bfc9c` | **MULTIEQUAL** | `(unique, 0x10000219, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3bfc9c` | **MULTIEQUAL** | `(unique, 0x1000021d, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3bfca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x3bfca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3bfca8` | **INT_ADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x13, 8)` | Integer addition |
| 84 | `0x3bfca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x3bfca8` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x3bfca8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 87 | `0x3bfcac` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 88 | `0x3bfcac` | **CAST** | `(unique, 0x1000031d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 89 | `0x3bfcb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x3bfcb0` | **CBRANCH** | `` | `(ram, 0x3bfd90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3bfcb0` | **INT_AND** | `(unique, 0x100000de, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x3bfcb8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x10000200, 4)` | Unsigned integer less-than (<) |
| 93 | `0x3bfcbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3bfcbc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002ad, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3bfcbc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 96 | `0x3bfcbc` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000200, 4)` | Direct copy/assignment of a value |
| 97 | `0x3bfcc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x3bfcc0` | **CBRANCH** | `` | `(ram, 0x3bfd6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3bfcc4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000200, 4)` | Bitwise NOT (one's complement) |
| 100 | `0x3bfccc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffeff, 4)` | Direct copy/assignment of a value |
| 101 | `0x3bfcd0` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfffffeff, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 102 | `0x3bfcd0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3bfcd0` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x10000200, 4)` | Bitwise NOT (one's complement) |
| 104 | `0x3bfcd0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3bfcd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x3bfcd8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 107 | `0x3bfcdc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000089, 4), (const, 0x2, 4)` | Integer subtraction |
| 108 | `0x3bfcdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x3bfcdc` | **INT_2COMP** | `(unique, 0x10000089, 4)` | `(unique, 0x3cc00, 4)` | Two's complement negation (unary minus) |
| 110 | `0x3bfce0` | **CBRANCH** | `` | `(ram, 0x3bfd08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3bfce0` | **COPY** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000204, 8)` | Direct copy/assignment of a value |
| 112 | `0x3bfce4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Bitwise AND |
| 113 | `0x3bfce4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x3bfce8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer subtraction |
| 115 | `0x3bfcec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x3bfcec` | **CBRANCH** | `` | `(ram, 0x3bfd14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3bfcf0` | **INT_ADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (unique, 0x10000241, 8)` | Integer addition |
| 118 | `0x3bfcf0` | **INT_MULT** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 119 | `0x3bfcf0` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 120 | `0x3bfcf0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 121 | `0x3bfcf4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 122 | `0x3bfcf8` | **CBRANCH** | `` | `(ram, 0x3bfd1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3bfcfc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3bfd00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000204, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 125 | `0x3bfd04` | **CBRANCH** | `` | `(ram, 0x3bfd1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3bfd08` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x3bfd10` | **BRANCH** | `` | `(ram, 0x3bfd50, 1)` | Unconditional jump to target address |
| 128 | `0x3bfd20` | **INT_ADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (unique, 0x10000249, 8)` | Integer addition |
| 129 | `0x3bfd20` | **INT_MULT** | `(unique, 0x10000249, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 130 | `0x3bfd20` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 131 | `0x3bfd20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 132 | `0x3bfd24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000204, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3bfd28` | **COPY** | `(unique, 0x100002d1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 134 | `0x3bfd28` | **COPY** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x3bfd2c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 136 | `0x3bfd2c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 137 | `0x3bfd2c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3bfd2c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100002d1, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3bfd2c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002d9, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3bfd2c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3bfd2c` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 142 | `0x3bfd2c` | **CAST** | `(unique, 0x10000365, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 143 | `0x3bfd30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3bfd34` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer subtraction |
| 145 | `0x3bfd38` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x3bfd38` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x3bfd38` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000281, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x3bfd38` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x100000ad, 6)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3bfd38` | **INT_ZEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x3bfd38` | **INT_ZEXT** | `(register, 0x5008, 8)` | `(unique, 0x100000b3, 6)` | Zero-extend integer to a larger bit-width |
| 151 | `0x3bfd38` | **SUBPIECE** | `(unique, 0x100000a5, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x3bfd38` | **INT_AND** | `(unique, 0x100000ad, 6)` | `(unique, 0x100000df, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 153 | `0x3bfd38` | **PIECE** | `(unique, 0x100000b3, 6)` | `(register, 0x4806, 2), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 154 | `0x3bfd38` | **PIECE** | `(unique, 0x100000df, 6)` | `(register, 0x4802, 2), (unique, 0x100000a5, 4)` | Concatenate two values into a larger one |
| 155 | `0x3bfd38` | **INT_RIGHT** | `(unique, 0x10000271, 8)` | `(unique, 0x1000036d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x3bfd38` | **INT_RIGHT** | `(unique, 0x10000279, 8)` | `(unique, 0x10000375, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x3bfd38` | **INT_RIGHT** | `(unique, 0x10000281, 8)` | `(unique, 0x1000037d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x3bfd38` | **CAST** | `(unique, 0x1000036d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 159 | `0x3bfd38` | **CAST** | `(unique, 0x10000375, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 160 | `0x3bfd38` | **CAST** | `(unique, 0x1000037d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 161 | `0x3bfd3c` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000289, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x3bfd3c` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000291, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x3bfd3c` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000299, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x3bfd3c` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x100000c1, 6)` | Zero-extend integer to a larger bit-width |
| 165 | `0x3bfd3c` | **INT_ZEXT** | `(register, 0x5028, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3bfd3c` | **INT_ZEXT** | `(register, 0x5028, 8)` | `(unique, 0x100000c7, 6)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3bfd3c` | **SUBPIECE** | `(unique, 0x100000b9, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x3bfd3c` | **INT_AND** | `(unique, 0x100000c1, 6)` | `(unique, 0x100000e5, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 169 | `0x3bfd3c` | **PIECE** | `(unique, 0x100000c7, 6)` | `(register, 0x4806, 2), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 170 | `0x3bfd3c` | **PIECE** | `(unique, 0x100000e5, 6)` | `(register, 0x4802, 2), (unique, 0x100000b9, 4)` | Concatenate two values into a larger one |
| 171 | `0x3bfd3c` | **INT_RIGHT** | `(unique, 0x10000289, 8)` | `(unique, 0x10000385, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x3bfd3c` | **INT_RIGHT** | `(unique, 0x10000291, 8)` | `(unique, 0x1000038d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x3bfd3c` | **INT_RIGHT** | `(unique, 0x10000299, 8)` | `(unique, 0x10000395, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x3bfd3c` | **CAST** | `(unique, 0x10000385, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 175 | `0x3bfd3c` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 176 | `0x3bfd3c` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 177 | `0x3bfd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 178 | `0x3bfd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 179 | `0x3bfd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x5028, 8)` | Store value to memory address |
| 180 | `0x3bfd40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5020, 8)` | Store value to memory address |
| 181 | `0x3bfd40` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3bfd40` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3bfd40` | **PTRADD** | `(unique, 0x10000035, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3bfd44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3bfd48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x3bfd48` | **CBRANCH** | `` | `(ram, 0x3bfd2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3bfd4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x3bfd4c` | **CBRANCH** | `` | `(ram, 0x3bfd64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3bfd4c` | **COPY** | `(unique, 0x100002c1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 190 | `0x3bfd50` | **LOAD** | `(unique, 0x100002a1, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 191 | `0x3bfd50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3bfd50` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002e1, 8), (unique, 0x100002b9, 8), (unique, 0x100002c1...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3bfd50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000020d, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3bfd50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000211, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3bfd50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000215, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3bfd50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000219, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3bfd50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000021d, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3bfd50` | **INT_ADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x2, 8)` | Integer addition |
| 199 | `0x3bfd50` | **SUBPIECE** | `(unique, 0x4a700, 2)` | `(unique, 0x100002a1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x3bfd50` | **CAST** | `(unique, 0x1000039d, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 201 | `0x3bfd50` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 202 | `0x3bfd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4)` | Store value to memory address |
| 203 | `0x3bfd54` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3bfd54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3bfd54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3bfd54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3bfd54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3bfd54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3bfd54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3bfd58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 211 | `0x3bfd5c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 212 | `0x3bfd60` | **CBRANCH** | `` | `(ram, 0x3bfd50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3bfd60` | **COPY** | `(unique, 0x100002b9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 214 | `0x3bfd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3bfd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000211, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3bfd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3bfd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000219, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3bfd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000021d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3bfd68` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 220 | `0x3bfd68` | **INT_ADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (unique, 0x10000251, 8)` | Integer addition |
| 221 | `0x3bfd68` | **INT_MULT** | `(unique, 0x10000251, 8)` | `(unique, 0x100001d8, 8), (const, 0x2, 8)` | Integer multiplication |
| 222 | `0x3bfd68` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 223 | `0x3bfd68` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003b5, 8)` | Type cast without changing bit representation |
| 224 | `0x3bfd6c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Left bit shift |
| 225 | `0x3bfd6c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000204, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3bfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000020d, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3bfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000211, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3bfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000215, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3bfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000219, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3bfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000021d, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3bfd70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3bfd78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x100003bd, 8), (...` | Direct function call |
| 233 | `0x3bfd78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3bfd78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3bfd78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3bfd78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3bfd78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3bfd78` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 239 | `0x3bfd7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x3bfd80` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x3bfd80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3bfd80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3bfd80` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 244 | `0x3bfd80` | **COPY** | `(unique, 0x100002a9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 245 | `0x3bfd84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000200, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 246 | `0x3bfd88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x3bfd88` | **CBRANCH** | `` | `(ram, 0x3bfcb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3bfd90` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 249 | `0x3bfd9c` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4010, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 250 | `0x3bfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3bfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3bfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3bfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3bfd9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3bfda0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 256 | `0x3bfda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3bfda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3bfda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3bfda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3bfda4` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3bfda4` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3bfda4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 263 | `0x3bfda8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x3bfda8` | **CBRANCH** | `` | `(ram, 0x3bfc48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x3bfdb0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 266 | `0x3bfdb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 267 | `0x3bfdb4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3bfdd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar13 | (register, 0x5020, 8) | ? | — | 435 | 1913 | 1478 |
| uVar12 | (register, 0x5000, 8) | ? | — | 430 | 1910 | 1480 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 251 | 1882 | 1631 |
| uVar11 | (unique, 0x100002ad, 4) | ? | — | 819 | 1883 | 1064 |
| uVar11 | (register, 0x40d0, 4) | ? | — | 819 | 1286 | 467 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 1281 | 1829 | 548 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 1281 | 1919 | 638 |
| pRVar10 | (register, 0x40c0, 8) | ? | — | 1281 | 1901 | 620 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 177 | 1519 | 1342 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 177 | 1519 | 1342 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 78 | 1519 | 1441 |
| local_78 | (unique, 0x48f00, 4) | ? | — | 109 | 1555 | 1446 |
| local_78 | (unique, 0x1000020d, 4) | ? | — | 1560 | 1859 | 299 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1555 | 1556 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1556 | 1859 | 303 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1559 | 1560 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1559 | 1561 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1561 | 1562 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1558 | 1562 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1558 | 1859 | 301 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1557 | 1557 | 0 |
| local_6c | (unique, 0x10000219, 4) | ? | — | 1605 | 1862 | 257 |
| local_6c | (register, 0x4040, 4) | ? | — | 1116 | 1599 | 483 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1599 | 1611 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1600 | 1611 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1600 | 1601 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1601 | 1862 | 261 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1604 | 1605 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1604 | 1606 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1606 | 1607 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1603 | 1607 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1603 | 1862 | 259 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1602 | 1610 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1610 | 1611 | 1 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 67 | 1614 | 1547 |
| local_68 | (unique, 0x1000021d, 4) | ? | — | 1620 | 1863 | 243 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1614 | 1626 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1615 | 1626 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1615 | 1616 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1616 | 1863 | 247 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1619 | 1620 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1619 | 1621 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1621 | 1622 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1618 | 1622 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1618 | 1863 | 245 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1617 | 1625 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1625 | 1626 | 1 |
| local_74 | (unique, 0x2b900, 4) | ? | — | 123 | 1571 | 1448 |
| local_74 | (unique, 0x10000211, 4) | ? | — | 1575 | 1860 | 285 |
| local_74 | (register, 0x4000, 4) | ? | — | 119 | 1893 | 1774 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1569 | 1569 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1569 | 1581 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1570 | 1581 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1570 | 1570 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1571 | 1860 | 289 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1574 | 1575 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1574 | 1576 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1576 | 1577 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1573 | 1577 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1573 | 1860 | 287 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1572 | 1580 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1580 | 1581 | 1 |
| local_70 | (unique, 0x48f00, 4) | ? | — | 48 | 1584 | 1536 |
| local_70 | (unique, 0x10000215, 4) | ? | — | 1590 | 1861 | 271 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1584 | 1596 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1585 | 1596 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1585 | 1586 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1586 | 1861 | 275 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1589 | 1590 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1589 | 1591 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1591 | 1592 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1588 | 1592 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1588 | 1861 | 273 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1587 | 1595 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1595 | 1596 | 1 |
| meshHeader | (register, 0x4000, 8) | ? | — | 1823 | 1829 | 6 |
| object | (register, 0x4008, 8) | ? | — | 1895 | 1899 | 4 |
| stream | (register, 0x4010, 8) | ? | — | 73 | 1251 | 1178 |
| stream | (register, 0x4098, 8) | ? | — | 189 | 1251 | 1062 |
| stream | (register, 0x4098, 8) | ? | — | 408 | 1251 | 843 |
| matList | (register, 0x4018, 8) | ? | — | 119 | 119 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 170 | 1856 | 1686 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 479 | 1856 | 1377 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 403 | 1856 | 1453 |
| uVar1 | (unique, 0x10000200, 4) | ? | — | 174 | 1883 | 1709 |
| buffer | (unique, 0x23700, 8) | ? | — | 1268 | 1917 | 649 |
| buffer | (unique, 0x10000204, 8) | ? | — | 320 | 1916 | 1596 |
| buffer | (register, 0x40b0, 8) | ? | — | 1268 | 1857 | 589 |
| buffer | (register, 0x40b0, 8) | ? | — | 173 | 1857 | 1684 |
| buffer | (register, 0x40b0, 8) | ? | — | 485 | 1857 | 1372 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 1241 | 1846 | 605 |
| puVar8 | (unique, 0x100002d9, 8) | ? | — | 1241 | 1889 | 648 |
| puVar8 | (register, 0x4078, 8) | ? | — | 512 | 1846 | 1334 |
| uVar7 | (unique, 0x100002d1, 8) | ? | — | 1226 | 1888 | 662 |
| uVar7 | (register, 0x4070, 8) | ? | — | 446 | 1226 | 780 |
| uVar7 | (register, 0x4070, 8) | ? | — | 446 | 1226 | 780 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 1211 | 1871 | 660 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 1211 | 1873 | 662 |
| puVar6 | (unique, 0x100002b9, 8) | ? | — | 1178 | 1885 | 707 |
| puVar6 | (unique, 0x100002c1, 8) | ? | — | 1178 | 1886 | 708 |
| puVar6 | (unique, 0x100002e1, 8) | ? | — | 1178 | 1890 | 712 |
| puVar6 | (register, 0x4058, 8) | ? | — | 335 | 1914 | 1579 |
| puVar6 | (register, 0x4068, 8) | ? | — | 1211 | 1907 | 696 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 346 | 1163 | 817 |
| uVar5 | (register, 0x4050, 8) | ? | — | 346 | 1867 | 1521 |
| uVar5 | (register, 0x4050, 8) | ? | — | 330 | 1163 | 833 |
| uVar5 | (register, 0x4050, 8) | ? | — | 291 | 1888 | 1597 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 403 | 816 | 413 |
| uVar4 | (unique, 0x3cc00, 4) | ? | — | 824 | 1499 | 675 |
| uVar4 | (unique, 0x3cc00, 4) | ? | — | 272 | 824 | 552 |
| uVar4 | (unique, 0x100002a5, 4) | ? | — | 816 | 1881 | 1065 |
| uVar4 | (unique, 0x100002a9, 4) | ? | — | 816 | 1882 | 1066 |
| uVar4 | (register, 0x4048, 4) | ? | — | 824 | 1497 | 673 |
| uVar3 | (register, 0x4040, 8) | ? | — | 274 | 1868 | 1594 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 73 | 74 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 132 | 133 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 387 | 405 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | 1 |
| object | void * | 1 |
| stream | RwStream * | 3 |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (unique, 0x3b200, 4) | 0x3bfcbc | INT_NOTEQUAL@0x3bfcc0, INT_ZEXT@0x3bfcd4, INT_LESS@0x3bfcd8, INT_AND@0x3bfce4, INT_LEFT... |
| pRVar10 | (register, 0x40c0, 8) | 0x3bfc48 | PTRSUB@0x3bfc48, PTRSUB@0x3bfc54, PTRSUB@0x3bfca4, CAST@0x3bfcac, PTRSUB@0x3bfc94, CAST... |
| uVar9 | (register, 0x40b8, 4) | 0x3bfc48 | INT_SUB@0x3bfda0 |
| local_78 | (unique, 0x1000020d, 4) | 0x3bfc9c | MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd64, MUL... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bfd50 | INDIRECT@0x3bfd54 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bfd64 | MULTIEQUAL@0x3bfd6c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bfd6c | INDIRECT@0x3bfd78 |
| local_6c | (unique, 0x10000219, 4) | 0x3bfc9c | MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd64, MUL... |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bfc48 | INDIRECT@0x3bfc58 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bfd50 | INDIRECT@0x3bfd54 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bfd64 | MULTIEQUAL@0x3bfd6c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bfd6c | INDIRECT@0x3bfd78 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3bfda0 | MULTIEQUAL@0x3bfc48 |
| local_68 | (unique, 0x1000021d, 4) | 0x3bfc9c | MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd64, MUL... |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bfc48 | INDIRECT@0x3bfc58 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bfd50 | INDIRECT@0x3bfd54 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bfd64 | MULTIEQUAL@0x3bfd6c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bfd6c | INDIRECT@0x3bfd78 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bfda0 | MULTIEQUAL@0x3bfc48 |
| local_74 | (unique, 0x10000211, 4) | 0x3bfc9c | MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd64, MUL... |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3bfc48 | INDIRECT@0x3bfc58 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3bfd50 | INDIRECT@0x3bfd54 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3bfd64 | MULTIEQUAL@0x3bfd6c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3bfd6c | INDIRECT@0x3bfd78 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3bfda0 | MULTIEQUAL@0x3bfc48 |
| local_70 | (unique, 0x10000215, 4) | 0x3bfc9c | MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd50, MULTIEQUAL@0x3bfd64, MUL... |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bfc48 | INDIRECT@0x3bfc58 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bfd50 | INDIRECT@0x3bfd54 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bfd64 | MULTIEQUAL@0x3bfd6c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bfd6c | INDIRECT@0x3bfd78 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3bfda0 | MULTIEQUAL@0x3bfc48 |
| stream | (register, 0x4098, 8) | 0x3bfdb4 | COPY@0x3bfdb4 |
| uVar1 | (unique, 0x10000200, 4) | 0x3bfc9c | INT_NOTEQUAL@0x3bfc9c, INT_LESS@0x3bfcb8, COPY@0x3bfcbc, INT_NEGATE@0x3bfcc4, INT_NEGAT... |
| buffer | (unique, 0x10000204, 8) | 0x3bfc9c | COPY@0x3bfce0, CAST@0x3bfcf0, INT_LESS@0x3bfd00, CAST@0x3bfd20, PTRADD@0x3bfd24, CAST@0... |
| buffer | (register, 0x40b0, 8) | 0x3bfd6c | MULTIEQUAL@0x3bfc9c |
| puVar8 | (register, 0x4078, 8) | 0x3bfd2c | PTRADD@0x3bfd40, PTRADD@0x3bfd40, PTRADD@0x3bfd40, STORE@0x3bfd40, PTRADD@0x3bfd44 |
| uVar7 | (register, 0x4070, 8) | 0x3bfd2c | INT_SUB@0x3bfd34 |
| puVar6 | (register, 0x4058, 8) | 0x3bfd50 | CAST@0x3bfd50, LOAD@0x3bfd50 |
| puVar6 | (register, 0x4068, 8) | 0x3bfd2c | PTRADD@0x3bfd2c, CAST@0x3bfd2c, PTRADD@0x3bfd30 |
| uVar5 | (register, 0x4050, 8) | 0x3bfd50 | PTRADD@0x3bfd54, INT_ADD@0x3bfd58 |
| uVar4 | (unique, 0x3b200, 4) | 0x3bfd80 | INT_SUB@0x3bfd84 |
| uVar4 | (unique, 0x3cc00, 4) | 0x3bfcd0 | INT_2COMP@0x3bfcdc |

### SSA Def-Use Graph

Nodes: 117 | Edges: 336

## Decompiler AST

Nodes: 571 | Edges: 570

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bfbcc | — |
| block_1 | BlockNode | B1 | 0x3bfc28 | — |
| block_2 | BlockNode | B2 | 0x3bfc30 | — |
| block_3 | BlockNode | B3 | 0x3bfc48 | — |
| block_4 | BlockNode | B4 | 0x3bfc78 | — |
| block_5 | BlockNode | B5 | 0x3bfca4 | — |
| block_6 | BlockNode | B6 | 0x3bfd90 | — |
| block_7 | BlockNode | B7 | 0x3bfc84 | — |
| block_8 | BlockNode | B8 | 0x3bfc8c | — |
| block_9 | BlockNode | B9 | 0x3bfc94 | — |
| block_10 | BlockNode | B10 | 0x3bfc9c | — |
| block_11 | BlockNode | B11 | 0x3bfcb8 | — |
| block_12 | BlockNode | B12 | 0x3bfcbc | — |
| block_13 | BlockNode | B13 | 0x3bfcbc | — |
| block_14 | BlockNode | B14 | 0x3bfcc4 | — |
| block_15 | BlockNode | B15 | 0x3bfcd0 | — |
| block_16 | BlockNode | B16 | 0x3bfcd0 | — |
| block_17 | BlockNode | B17 | 0x3bfce4 | — |
| block_18 | BlockNode | B18 | 0x3bfcf0 | — |
| block_19 | BlockNode | B19 | 0x3bfcfc | — |
| block_20 | BlockNode | B20 | 0x3bfd08 | — |
| block_21 | BlockNode | B21 | 0x3bfd1c | — |
| block_22 | BlockNode | B22 | 0x3bfd2c | — |
| block_23 | BlockNode | B23 | 0x3bfd4c | — |
| block_24 | BlockNode | B24 | 0x3bfd50 | — |
| block_25 | BlockNode | B25 | 0x3bfd64 | — |
| block_26 | BlockNode | B26 | 0x3bfd6c | — |
| block_27 | BlockNode | B27 | 0x3bfd80 | — |
| block_28 | BlockNode | B28 | 0x3bfd80 | — |
| block_29 | BlockNode | B29 | 0x3bfdb0 | — |
| block_30 | BlockNode | B30 | 0x3bfda0 | — |
| block_31 | BlockNode | B31 | 0x3bfdb4 | — |
| stmt_0 | StmtNode | load | 0x3bfbf4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bfbf4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bfc00 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3bfc08 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bfc08 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bfc14 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | load | 0x3bfc18 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bfc18 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3bfc20 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x3bfc20 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bfc20 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x48f00, 4), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bfc20 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4040, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bfc20 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bfc20 | 13 |
| expr_27 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bfc24 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3bfc24 | 15 |
| expr_31 | ExprNode | None (ram, 0x3bfdb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3bfc28 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bfc28 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bfc28 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bfc2c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x3bfc2c | 20 |
| expr_41 | ExprNode | None (ram, 0x3bfdb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bfc30 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bfc34 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bfc3c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3bfc48 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bfc48 | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bfc48 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bfc48 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x3bfc48 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x3bfc48 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x3bfc48 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x3bfc48 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3bfc54 | 32 |
| expr_65 | ExprNode | (unique, 0x100002f1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bfc54 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bfc54 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3bfc58 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x322e60, 8), (register, 0x4018, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x3bfc58 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x77, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bfc58 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bfc58 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bfc58 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bfc58 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x77, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bfc5c | 41 |
| expr_83 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002f9, 4), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bfc5c | 42 |
| expr_85 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bfc5c | 43 |
| expr_87 | ExprNode | (unique, 0x2b900, 4) (register, 0x4000, 4), (unique, 0x2b700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bfc5c | 44 |
| expr_89 | ExprNode | (unique, 0x100002f9, 4) (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bfc60 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3bfc70 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_94 | StmtNode | assignment | 0x3bfc70 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bfc70 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x2b900, 4), (const, 0x84, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bfc70 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x84, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bfc70 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x84, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bfc70 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x84, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bfc70 | 52 |
| expr_105 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bfc74 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3bfc74 | 54 |
| expr_109 | ExprNode | None (ram, 0x3bfdb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x3bfc78 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000305, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bfc78 | 56 |
| expr_113 | ExprNode | (unique, 0x10000305, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bfc7c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x3bfc80 | 58 |
| expr_117 | ExprNode | None (ram, 0x3bfca4, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bfc84 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3bfc88 | 60 |
| expr_121 | ExprNode | None (ram, 0x3bfda0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bfc8c | 61 |
| expr_123 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (const, 0x13, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3bfc8c | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bfc8c | 63 |
| expr_127 | ExprNode | (unique, 0x10000325, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bfc8c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bfc90 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dd, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x3bfc90 | 66 |
| expr_133 | ExprNode | None (ram, 0x3bfda0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bfc90 | 67 |
| expr_135 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | load | 0x3bfc94 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bfc94 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3bfc98 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bfc98 | 71 |
| expr_143 | ExprNode | (unique, 0x10000335, 8) (register, 0x40c0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bfc9c | 72 |
| expr_145 | ExprNode | (unique, 0x1000020c, 1) (unique, 0x10000200, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3bfc9c | 73 |
| expr_147 | ExprNode | None (ram, 0x3bfcb8, 1), (unique, 0x1000020c, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bfc9c | 74 |
| expr_149 | ExprNode | (unique, 0x10000200, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4), (unique, ... | — | — |
| stmt_150 | StmtNode | assignment | 0x3bfc9c | 75 |
| expr_151 | ExprNode | (unique, 0x10000204, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_152 | StmtNode | assignment | 0x3bfc9c | 76 |
| expr_153 | ExprNode | (unique, 0x1000020d, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x3bfc9c | 77 |
| expr_155 | ExprNode | (unique, 0x10000211, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3bfc9c | 78 |
| expr_157 | ExprNode | (unique, 0x10000215, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3bfc9c | 79 |
| expr_159 | ExprNode | (unique, 0x10000219, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xfffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x3bfc9c | 80 |
| expr_161 | ExprNode | (unique, 0x1000021d, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | load | 0x3bfca4 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bfca4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bfca8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x13, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3bfca8 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bfca8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bfca8 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000315, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3bfcac | 87 |
| expr_175 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bfcac | 88 |
| expr_177 | ExprNode | (unique, 0x1000031d, 8) (register, 0x40c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bfcb0 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000de, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x3bfcb0 | 90 |
| expr_181 | ExprNode | None (ram, 0x3bfd90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bfcb0 | 91 |
| expr_183 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bfcb8 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (unique, 0x10000200, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3bfcbc | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bfcbc | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002ad, 4), (register, 0x40d0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bfcbc | 95 |
| expr_191 | ExprNode | (register, 0x40d0, 4) (const, 0x100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bfcbc | 96 |
| expr_193 | ExprNode | (unique, 0x100002ad, 4) (unique, 0x10000200, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bfcc0 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3bfcc0 | 98 |
| expr_197 | ExprNode | None (ram, 0x3bfd6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bfcc4 | 99 |
| expr_199 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000200, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bfccc | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (const, 0xfffffeff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bfcd0 | 101 |
| expr_203 | ExprNode | (unique, 0x3900, 1) (const, 0xfffffeff, 4), (unique, 0x56300, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3bfcd0 | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bfcd0 | 103 |
| expr_207 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x10000200, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bfcd0 | 104 |
| expr_209 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4048, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bfcd4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bfcd8 | 106 |
| expr_213 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bfcdc | 107 |
| expr_215 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000089, 4), (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bfcdc | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bfcdc | 109 |
| expr_219 | ExprNode | (unique, 0x10000089, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3bfce0 | 110 |
| expr_221 | ExprNode | None (ram, 0x3bfd08, 1), (register, 0x105, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bfce0 | 111 |
| expr_223 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000204, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bfce4 | 112 |
| expr_225 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0x7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bfce4 | 113 |
| expr_227 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bfce8 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (register, 0x4060, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bfcec | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x3bfcec | 116 |
| expr_233 | ExprNode | None (ram, 0x3bfd14, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bfcf0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (unique, 0x10000241, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bfcf0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bfcf0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000204, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bfcf0 | 120 |
| expr_241 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000345, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bfcf4 | 121 |
| expr_243 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x3bfcf8 | 122 |
| expr_245 | ExprNode | None (ram, 0x3bfd1c, 1), (register, 0x105, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bfcfc | 123 |
| expr_247 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_248 | StmtNode | assignment | 0x3bfd00 | 124 |
| expr_249 | ExprNode | (register, 0x105, 1) (unique, 0x10000204, 8), (unique, 0x24100, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3bfd04 | 125 |
| expr_251 | ExprNode | None (ram, 0x3bfd1c, 1), (register, 0x105, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bfd08 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3bfd10 | 127 |
| expr_255 | ExprNode | None (ram, 0x3bfd50, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bfd20 | 128 |
| expr_257 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (unique, 0x10000249, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bfd20 | 129 |
| expr_259 | ExprNode | (unique, 0x10000249, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bfd20 | 130 |
| expr_261 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000204, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bfd20 | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000355, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bfd24 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000204, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bfd28 | 133 |
| expr_267 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4050, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bfd28 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3bfd2c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000035d, 8) | — | — |
| stmt_272 | StmtNode | load | 0x3bfd2c | 136 |
| expr_273 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bfd2c | 137 |
| expr_275 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bfd2c | 138 |
| expr_277 | ExprNode | (register, 0x4070, 8) (unique, 0x100002d1, 8), (register, 0x4070, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bfd2c | 139 |
| expr_279 | ExprNode | (register, 0x4078, 8) (unique, 0x100002d9, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bfd2c | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_282 | StmtNode | assignment | 0x3bfd2c | 141 |
| expr_283 | ExprNode | (unique, 0x1000035d, 8) (unique, 0xef00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bfd2c | 142 |
| expr_285 | ExprNode | (unique, 0x10000365, 8) (register, 0x4068, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bfd30 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bfd34 | 144 |
| expr_289 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bfd38 | 145 |
| expr_291 | ExprNode | (register, 0x4802, 2) (unique, 0x10000271, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bfd38 | 146 |
| expr_293 | ExprNode | (register, 0x4804, 2) (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bfd38 | 147 |
| expr_295 | ExprNode | (register, 0x4806, 2) (unique, 0x10000281, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bfd38 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 8) (unique, 0x100000ad, 6) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bfd38 | 149 |
| expr_299 | ExprNode | (register, 0x5008, 4) (register, 0x4804, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bfd38 | 150 |
| expr_301 | ExprNode | (register, 0x5008, 8) (unique, 0x100000b3, 6) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bfd38 | 151 |
| expr_303 | ExprNode | (unique, 0x100000a5, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bfd38 | 152 |
| expr_305 | ExprNode | (unique, 0x100000ad, 6) (unique, 0x100000df, 6), (const, 0xffff0000ffff, 6) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bfd38 | 153 |
| expr_307 | ExprNode | (unique, 0x100000b3, 6) (register, 0x4806, 2), (register, 0x5008, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bfd38 | 154 |
| expr_309 | ExprNode | (unique, 0x100000df, 6) (register, 0x4802, 2), (unique, 0x100000a5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bfd38 | 155 |
| expr_311 | ExprNode | (unique, 0x10000271, 8) (unique, 0x1000036d, 8), (const, 0x10, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3bfd38 | 156 |
| expr_313 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000375, 8), (const, 0x20, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bfd38 | 157 |
| expr_315 | ExprNode | (unique, 0x10000281, 8) (unique, 0x1000037d, 8), (const, 0x30, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bfd38 | 158 |
| expr_317 | ExprNode | (unique, 0x1000036d, 8) (register, 0x5000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bfd38 | 159 |
| expr_319 | ExprNode | (unique, 0x10000375, 8) (register, 0x5000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bfd38 | 160 |
| expr_321 | ExprNode | (unique, 0x1000037d, 8) (register, 0x5000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bfd3c | 161 |
| expr_323 | ExprNode | (register, 0x4802, 2) (unique, 0x10000289, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bfd3c | 162 |
| expr_325 | ExprNode | (register, 0x4804, 2) (unique, 0x10000291, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bfd3c | 163 |
| expr_327 | ExprNode | (register, 0x4806, 2) (unique, 0x10000299, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bfd3c | 164 |
| expr_329 | ExprNode | (register, 0x5020, 8) (unique, 0x100000c1, 6) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bfd3c | 165 |
| expr_331 | ExprNode | (register, 0x5028, 4) (register, 0x4804, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bfd3c | 166 |
| expr_333 | ExprNode | (register, 0x5028, 8) (unique, 0x100000c7, 6) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bfd3c | 167 |
| expr_335 | ExprNode | (unique, 0x100000b9, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bfd3c | 168 |
| expr_337 | ExprNode | (unique, 0x100000c1, 6) (unique, 0x100000e5, 6), (const, 0xffff0000ffff, 6) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bfd3c | 169 |
| expr_339 | ExprNode | (unique, 0x100000c7, 6) (register, 0x4806, 2), (register, 0x5028, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bfd3c | 170 |
| expr_341 | ExprNode | (unique, 0x100000e5, 6) (register, 0x4802, 2), (unique, 0x100000b9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bfd3c | 171 |
| expr_343 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000385, 8), (const, 0x10, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3bfd3c | 172 |
| expr_345 | ExprNode | (unique, 0x10000291, 8) (unique, 0x1000038d, 8), (const, 0x20, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3bfd3c | 173 |
| expr_347 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000395, 8), (const, 0x30, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bfd3c | 174 |
| expr_349 | ExprNode | (unique, 0x10000385, 8) (register, 0x5020, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bfd3c | 175 |
| expr_351 | ExprNode | (unique, 0x1000038d, 8) (register, 0x5020, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bfd3c | 176 |
| expr_353 | ExprNode | (unique, 0x10000395, 8) (register, 0x5020, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3bfd40 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x5008, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3bfd40 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3bfd40 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x5028, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3bfd40 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5020, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bfd40 | 181 |
| expr_363 | ExprNode | (unique, 0xef00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_364 | StmtNode | assignment | 0x3bfd40 | 182 |
| expr_365 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4078, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x3bfd40 | 183 |
| expr_367 | ExprNode | (unique, 0x10000035, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bfd44 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bfd48 | 185 |
| expr_371 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x3bfd48 | 186 |
| expr_373 | ExprNode | None (ram, 0x3bfd2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bfd4c | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3bfd4c | 188 |
| expr_377 | ExprNode | None (ram, 0x3bfd64, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bfd4c | 189 |
| expr_379 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x24100, 8) | — | — |
| stmt_380 | StmtNode | load | 0x3bfd50 | 190 |
| expr_381 | ExprNode | (unique, 0x100002a1, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3bfd50 | 191 |
| expr_383 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_384 | StmtNode | assignment | 0x3bfd50 | 192 |
| expr_385 | ExprNode | (register, 0x4058, 8) (unique, 0x100002e1, 8), (unique, 0x100002b9, 8), (uniq... | — | — |
| stmt_386 | StmtNode | assignment | 0x3bfd50 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000020d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x3bfd50 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000211, 4), (stack, 0xfffffffffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x3bfd50 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000215, 4), (stack, 0xfffffffffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x3bfd50 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000219, 4), (stack, 0xfffffffffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x3bfd50 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000021d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x3bfd50 | 198 |
| expr_397 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bfd50 | 199 |
| expr_399 | ExprNode | (unique, 0x4a700, 2) (unique, 0x100002a1, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bfd50 | 200 |
| expr_401 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4058, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bfd50 | 201 |
| expr_403 | ExprNode | (register, 0x4058, 8) (unique, 0x100003a5, 8) | — | — |
| stmt_404 | StmtNode | store | 0x3bfd54 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3bfd54 | 203 |
| expr_407 | ExprNode | (register, 0x4060, 4) (unique, 0x4a700, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x3bfd54 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x156, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bfd54 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x156, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bfd54 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x156, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bfd54 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x156, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bfd54 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x156, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bfd54 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bfd58 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bfd5c | 211 |
| expr_423 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x3bfd60 | 212 |
| expr_425 | ExprNode | None (ram, 0x3bfd50, 1), (register, 0x105, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bfd60 | 213 |
| expr_427 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4058, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bfd64 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (unique, 0x100... | — | — |
| stmt_430 | StmtNode | assignment | 0x3bfd64 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (unique, 0x100... | — | — |
| stmt_432 | StmtNode | assignment | 0x3bfd64 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x100... | — | — |
| stmt_434 | StmtNode | assignment | 0x3bfd64 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x100... | — | — |
| stmt_436 | StmtNode | assignment | 0x3bfd64 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x100... | — | — |
| stmt_438 | StmtNode | assignment | 0x3bfd68 | 219 |
| expr_439 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3bfd68 | 220 |
| expr_441 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (unique, 0x10000251, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3bfd68 | 221 |
| expr_443 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001d8, 8), (const, 0x2, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bfd68 | 222 |
| expr_445 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000204, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3bfd68 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b5, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3bfd6c | 224 |
| expr_449 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3bfd6c | 225 |
| expr_451 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000204, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3bfd6c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000020d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x3bfd6c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000211, 4), (stack, 0xfffffffffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x3bfd6c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000215, 4), (stack, 0xfffffffffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x3bfd6c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000219, 4), (stack, 0xfffffffffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x3bfd6c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000021d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x3bfd70 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | — | — |
| stmt_464 | StmtNode | call | 0x3bfd78 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_466 | StmtNode | assignment | 0x3bfd78 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bfbf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 1 | 0x3bfbf4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3bfc00 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x3bfc08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x3bfc08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x3bfc14 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x3bfc18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3bfc18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3bfc20 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4010, 8), (unique, 0x100002e9, 8), (const, 0xc, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x100002e9, 8),... | inferred |
| 9 | 0x3bfc20 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x49, 4) | inferred |
| 10 | 0x3bfc20 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x48f00, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (const, 0x49, 4) | inferred |
| 11 | 0x3bfc20 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x4040, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4040, 4), (const, 0x49, 4) | inferred |
| 12 | 0x3bfc20 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x49, 4) | inferred |
| 13 | 0x3bfc20 | (unique, 0x100002e9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e9, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x3bfc24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3bfc24 | if ((unique, 0x31600, 1)) goto (ram, 0x3bfdb0, 1) |  | (ram, 0x3bfdb0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3bfc28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x3bfc28 | (register, 0x40b8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b8, 4) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x3bfc28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 19 | 0x3bfc2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 20 | 0x3bfc2c | if ((unique, 0x31500, 1)) goto (ram, 0x3bfdb4, 1) |  | (ram, 0x3bfdb4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3bfc30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | inferred |
| 22 | 0x3bfc34 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x3bfc3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 24 | 0x3bfc48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3bfc48 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x3bfc48 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x3bfc48 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 28 | 0x3bfc48 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 29 | 0x3bfc48 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 30 | 0x3bfc48 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 31 | 0x3bfc48 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3bfc54 | (unique, 0x100002f1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002f1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3bfc54 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 34 | 0x3bfc54 | (register, 0x4008, 8) = cast((unique, 0x100002f1, 8)) | (register, 0x4008, 8) | (unique, 0x100002f1, 8) | inferred |
| 35 | 0x3bfc58 | (register, 0x4000, 4) = (ram, 0x322e60, 8)((register, 0x4018, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x322e60, 8), (register, 0x4018, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x3bfc58 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x77, 4) | inferred |
| 37 | 0x3bfc58 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x77, 4) | inferred |
| 38 | 0x3bfc58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x77, 4) | inferred |
| 39 | 0x3bfc58 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x77, 4) | inferred |
| 40 | 0x3bfc58 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x77, 4) | inferred |
| 41 | 0x3bfc5c | (unique, 0x8100, 4) = int_sright((unique, 0x100002f9, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002f9, 4), (const, 0x1f, 4) | inferred |
| 42 | 0x3bfc5c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 43 | 0x3bfc5c | (unique, 0x2b900, 4) = int_and((register, 0x4000, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4000, 4), (unique, 0x2b700, 4) | inferred |
| 44 | 0x3bfc5c | (unique, 0x100002f9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002f9, 4) | (register, 0x4000, 4) | inferred |
| 45 | 0x3bfc60 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 46 | 0x3bfc70 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4010, 8), (unique, 0x100002fd, 8), (const, 0x8, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x100002fd, 8),... | inferred |
| 47 | 0x3bfc70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | inferred |
| 48 | 0x3bfc70 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x2b900, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x2b900, 4), (const, 0x84, 4) | inferred |
| 49 | 0x3bfc70 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x84, 4) | inferred |
| 50 | 0x3bfc70 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x84, 4) | inferred |
| 51 | 0x3bfc70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x84, 4) | inferred |
| 52 | 0x3bfc70 | (unique, 0x100002fd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002fd, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x3bfc74 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3bfc74 | if ((unique, 0x31600, 1)) goto (ram, 0x3bfdb0, 1) |  | (ram, 0x3bfdb0, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x3bfc78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 56 | 0x3bfc78 | (unique, 0x10000305, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000305, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x3bfc7c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 58 | 0x3bfc80 | if ((register, 0x108, 1)) goto (ram, 0x3bfca4, 1) |  | (ram, 0x3bfca4, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3bfc84 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 60 | 0x3bfc88 | if ((register, 0x108, 1)) goto (ram, 0x3bfda0, 1) |  | (ram, 0x3bfda0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x3bfc8c | (unique, 0x1000032d, 8) = (unique, 0x10000325, 8) + (const, 0x13, 8) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x13, 8) | exact |
| 62 | 0x3bfc8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x3bfc8c | (unique, 0x10000325, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000325, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x3bfc8c | (unique, 0xbc00, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032d, 8) | inferred |
| 65 | 0x3bfc90 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000dd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000dd, 1), (const, 0x0, 1) | inferred |
| 66 | 0x3bfc90 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bfda0, 1) |  | (ram, 0x3bfda0, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x3bfc90 | (unique, 0x100000dd, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000dd, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 68 | 0x3bfc94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x3bfc94 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3bfc98 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 71 | 0x3bfc98 | (unique, 0x10000335, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000335, 8) | (register, 0x40c0, 8) | inferred |
| 72 | 0x3bfc9c | (unique, 0x1000020c, 1) = int_notequal((unique, 0x10000200, 4), (const, 0x0, 4)) | (unique, 0x1000020c, 1) | (unique, 0x10000200, 4), (const, 0x0, 4) | inferred |
| 73 | 0x3bfc9c | if ((unique, 0x1000020c, 1)) goto (ram, 0x3bfcb8, 1) |  | (ram, 0x3bfcb8, 1), (unique, 0x1000020c, 1) | inferred |
| 74 | 0x3bfc9c | (unique, 0x10000200, 4) = phi((unique, 0x48f00, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000200, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 75 | 0x3bfc9c | (unique, 0x10000204, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000204, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 76 | 0x3bfc9c | (unique, 0x1000020d, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x1000020d, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 77 | 0x3bfc9c | (unique, 0x10000211, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x10000211, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 78 | 0x3bfc9c | (unique, 0x10000215, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000215, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 79 | 0x3bfc9c | (unique, 0x10000219, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x10000219, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 80 | 0x3bfc9c | (unique, 0x1000021d, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x1000021d, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 81 | 0x3bfca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x3bfca4 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3bfca8 | (unique, 0x10000315, 8) = (unique, 0x1000030d, 8) + (const, 0x13, 8) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x13, 8) | exact |
| 84 | 0x3bfca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x3bfca8 | (unique, 0x1000030d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000030d, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x3bfca8 | (unique, 0xbc00, 8) = cast((unique, 0x10000315, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000315, 8) | inferred |
| 87 | 0x3bfcac | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 88 | 0x3bfcac | (unique, 0x1000031d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000031d, 8) | (register, 0x40c0, 8) | inferred |
| 89 | 0x3bfcb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000de, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000de, 1), (const, 0x0, 1) | inferred |
| 90 | 0x3bfcb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bfd90, 1) |  | (ram, 0x3bfd90, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x3bfcb0 | (unique, 0x100000de, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000de, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 92 | 0x3bfcb8 | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x10000200, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x10000200, 4) | inferred |
| 93 | 0x3bfcbc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 94 | 0x3bfcbc | (unique, 0x3b200, 4) = phi((unique, 0x100002ad, 4), (register, 0x40d0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002ad, 4), (register, 0x40d0, 4) | inferred |
| 95 | 0x3bfcbc | (register, 0x40d0, 4) = copy((const, 0x100, 4)) | (register, 0x40d0, 4) | (const, 0x100, 4) | inferred |
| 96 | 0x3bfcbc | (unique, 0x100002ad, 4) = copy((unique, 0x10000200, 4)) | (unique, 0x100002ad, 4) | (unique, 0x10000200, 4) | inferred |
| 97 | 0x3bfcc0 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 98 | 0x3bfcc0 | if ((unique, 0x31500, 1)) goto (ram, 0x3bfd6c, 1) |  | (ram, 0x3bfd6c, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x3bfcc4 | (unique, 0x56300, 4) = int_negate((unique, 0x10000200, 4)) | (unique, 0x56300, 4) | (unique, 0x10000200, 4) | inferred |
| 100 | 0x3bfccc | (register, 0x4048, 4) = copy((const, 0xfffffeff, 4)) | (register, 0x4048, 4) | (const, 0xfffffeff, 4) | inferred |
| 101 | 0x3bfcd0 | (unique, 0x3900, 1) = int_less((const, 0xfffffeff, 4), (unique, 0x56300, 4)) | (unique, 0x3900, 1) | (const, 0xfffffeff, 4), (unique, 0x56300, 4) | inferred |
| 102 | 0x3bfcd0 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 103 | 0x3bfcd0 | (unique, 0x3cc00, 4) = int_negate((unique, 0x10000200, 4)) | (unique, 0x3cc00, 4) | (unique, 0x10000200, 4) | inferred |
| 104 | 0x3bfcd0 | (unique, 0x3cc00, 4) = phi((register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 105 | 0x3bfcd4 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 106 | 0x3bfcd8 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 107 | 0x3bfcdc | (unique, 0x79a00, 4) = (unique, 0x10000089, 4) - (const, 0x2, 4) | (unique, 0x79a00, 4) | (unique, 0x10000089, 4), (const, 0x2, 4) | exact |
| 108 | 0x3bfcdc | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 109 | 0x3bfcdc | (unique, 0x10000089, 4) = int_2comp((unique, 0x3cc00, 4)) | (unique, 0x10000089, 4) | (unique, 0x3cc00, 4) | inferred |
| 110 | 0x3bfce0 | if ((register, 0x105, 1)) goto (ram, 0x3bfd08, 1) |  | (ram, 0x3bfd08, 1), (register, 0x105, 1) | inferred |
| 111 | 0x3bfce0 | (unique, 0x100002e1, 8) = copy((unique, 0x10000204, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000204, 8) | inferred |
| 112 | 0x3bfce4 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0x7, 4) | inferred |
| 113 | 0x3bfce4 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 114 | 0x3bfce8 | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4060, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4060, 8) | exact |
| 115 | 0x3bfcec | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3bfcec | if ((unique, 0x31600, 1)) goto (ram, 0x3bfd14, 1) |  | (ram, 0x3bfd14, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x3bfcf0 | (unique, 0x10000345, 8) = (unique, 0x1000033d, 8) + (unique, 0x10000241, 8) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (unique, 0x10000241, 8) | exact |
| 118 | 0x3bfcf0 | (unique, 0x10000241, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 119 | 0x3bfcf0 | (unique, 0x1000033d, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000204, 8) | inferred |
| 120 | 0x3bfcf0 | (unique, 0x24100, 8) = cast((unique, 0x10000345, 8)) | (unique, 0x24100, 8) | (unique, 0x10000345, 8) | inferred |
| 121 | 0x3bfcf4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 122 | 0x3bfcf8 | if ((register, 0x105, 1)) goto (ram, 0x3bfd1c, 1) |  | (ram, 0x3bfd1c, 1), (register, 0x105, 1) | inferred |
| 123 | 0x3bfcfc | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 124 | 0x3bfd00 | (register, 0x105, 1) = int_less((unique, 0x10000204, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x10000204, 8), (unique, 0x24100, 8) | inferred |
| 125 | 0x3bfd04 | if ((register, 0x105, 1)) goto (ram, 0x3bfd1c, 1) |  | (ram, 0x3bfd1c, 1), (register, 0x105, 1) | inferred |
| 126 | 0x3bfd08 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x3bfd10 | branch((ram, 0x3bfd50, 1)) |  | (ram, 0x3bfd50, 1) | inferred |
| 128 | 0x3bfd20 | (unique, 0x10000355, 8) = (unique, 0x1000034d, 8) + (unique, 0x10000249, 8) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (unique, 0x10000249, 8) | exact |
| 129 | 0x3bfd20 | (unique, 0x10000249, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x10000249, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 130 | 0x3bfd20 | (unique, 0x1000034d, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000204, 8) | inferred |
| 131 | 0x3bfd20 | (unique, 0x24100, 8) = cast((unique, 0x10000355, 8)) | (unique, 0x24100, 8) | (unique, 0x10000355, 8) | inferred |
| 132 | 0x3bfd24 | (unique, 0x23700, 8) = ptradd((unique, 0x10000204, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000204, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 133 | 0x3bfd28 | (unique, 0x100002d1, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002d1, 8) | (register, 0x4050, 8) | inferred |
| 134 | 0x3bfd28 | (unique, 0x100002d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x3bfd2c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000035d, 8) | exact |
| 136 | 0x3bfd2c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 137 | 0x3bfd2c | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x3bfd2c | (register, 0x4070, 8) = phi((unique, 0x100002d1, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x100002d1, 8), (register, 0x4070, 8) | inferred |
| 139 | 0x3bfd2c | (register, 0x4078, 8) = phi((unique, 0x100002d9, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x100002d9, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x3bfd2c | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 141 | 0x3bfd2c | (unique, 0x1000035d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000035d, 8) | (unique, 0xef00, 8) | inferred |
| 142 | 0x3bfd2c | (unique, 0x10000365, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000365, 8) | (register, 0x4068, 8) | inferred |
| 143 | 0x3bfd30 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 144 | 0x3bfd34 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x8, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x8, 8) | exact |
| 145 | 0x3bfd38 | (register, 0x4802, 2) = subpiece((unique, 0x10000271, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 146 | 0x3bfd38 | (register, 0x4804, 2) = subpiece((unique, 0x10000279, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 147 | 0x3bfd38 | (register, 0x4806, 2) = subpiece((unique, 0x10000281, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x10000281, 8), (const, 0x0, 4) | inferred |
| 148 | 0x3bfd38 | (register, 0x5000, 8) = int_zext((unique, 0x100000ad, 6)) | (register, 0x5000, 8) | (unique, 0x100000ad, 6) | inferred |
| 149 | 0x3bfd38 | (register, 0x5008, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5008, 4) | (register, 0x4804, 2) | inferred |
| 150 | 0x3bfd38 | (register, 0x5008, 8) = int_zext((unique, 0x100000b3, 6)) | (register, 0x5008, 8) | (unique, 0x100000b3, 6) | inferred |
| 151 | 0x3bfd38 | (unique, 0x100000a5, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x3bfd38 | (unique, 0x100000ad, 6) = int_and((unique, 0x100000df, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x100000ad, 6) | (unique, 0x100000df, 6), (const, 0xffff0000ffff, 6) | inferred |
| 153 | 0x3bfd38 | (unique, 0x100000b3, 6) = piece((register, 0x4806, 2), (register, 0x5008, 4)) | (unique, 0x100000b3, 6) | (register, 0x4806, 2), (register, 0x5008, 4) | inferred |
| 154 | 0x3bfd38 | (unique, 0x100000df, 6) = piece((register, 0x4802, 2), (unique, 0x100000a5, 4)) | (unique, 0x100000df, 6) | (register, 0x4802, 2), (unique, 0x100000a5, 4) | inferred |
| 155 | 0x3bfd38 | (unique, 0x10000271, 8) = int_right((unique, 0x1000036d, 8), (const, 0x10, 4)) | (unique, 0x10000271, 8) | (unique, 0x1000036d, 8), (const, 0x10, 4) | inferred |
| 156 | 0x3bfd38 | (unique, 0x10000279, 8) = int_right((unique, 0x10000375, 8), (const, 0x20, 4)) | (unique, 0x10000279, 8) | (unique, 0x10000375, 8), (const, 0x20, 4) | inferred |
| 157 | 0x3bfd38 | (unique, 0x10000281, 8) = int_right((unique, 0x1000037d, 8), (const, 0x30, 4)) | (unique, 0x10000281, 8) | (unique, 0x1000037d, 8), (const, 0x30, 4) | inferred |
| 158 | 0x3bfd38 | (unique, 0x1000036d, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000036d, 8) | (register, 0x5000, 8) | inferred |
| 159 | 0x3bfd38 | (unique, 0x10000375, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000375, 8) | (register, 0x5000, 8) | inferred |
| 160 | 0x3bfd38 | (unique, 0x1000037d, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000037d, 8) | (register, 0x5000, 8) | inferred |
| 161 | 0x3bfd3c | (register, 0x4802, 2) = subpiece((unique, 0x10000289, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000289, 8), (const, 0x0, 4) | inferred |
| 162 | 0x3bfd3c | (register, 0x4804, 2) = subpiece((unique, 0x10000291, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x10000291, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3bfd3c | (register, 0x4806, 2) = subpiece((unique, 0x10000299, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x10000299, 8), (const, 0x0, 4) | inferred |
| 164 | 0x3bfd3c | (register, 0x5020, 8) = int_zext((unique, 0x100000c1, 6)) | (register, 0x5020, 8) | (unique, 0x100000c1, 6) | inferred |
| 165 | 0x3bfd3c | (register, 0x5028, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5028, 4) | (register, 0x4804, 2) | inferred |
| 166 | 0x3bfd3c | (register, 0x5028, 8) = int_zext((unique, 0x100000c7, 6)) | (register, 0x5028, 8) | (unique, 0x100000c7, 6) | inferred |
| 167 | 0x3bfd3c | (unique, 0x100000b9, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x100000b9, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 168 | 0x3bfd3c | (unique, 0x100000c1, 6) = int_and((unique, 0x100000e5, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x100000c1, 6) | (unique, 0x100000e5, 6), (const, 0xffff0000ffff, 6) | inferred |
| 169 | 0x3bfd3c | (unique, 0x100000c7, 6) = piece((register, 0x4806, 2), (register, 0x5028, 4)) | (unique, 0x100000c7, 6) | (register, 0x4806, 2), (register, 0x5028, 4) | inferred |
| 170 | 0x3bfd3c | (unique, 0x100000e5, 6) = piece((register, 0x4802, 2), (unique, 0x100000b9, 4)) | (unique, 0x100000e5, 6) | (register, 0x4802, 2), (unique, 0x100000b9, 4) | inferred |
| 171 | 0x3bfd3c | (unique, 0x10000289, 8) = int_right((unique, 0x10000385, 8), (const, 0x10, 4)) | (unique, 0x10000289, 8) | (unique, 0x10000385, 8), (const, 0x10, 4) | inferred |
| 172 | 0x3bfd3c | (unique, 0x10000291, 8) = int_right((unique, 0x1000038d, 8), (const, 0x20, 4)) | (unique, 0x10000291, 8) | (unique, 0x1000038d, 8), (const, 0x20, 4) | inferred |
| 173 | 0x3bfd3c | (unique, 0x10000299, 8) = int_right((unique, 0x10000395, 8), (const, 0x30, 4)) | (unique, 0x10000299, 8) | (unique, 0x10000395, 8), (const, 0x30, 4) | inferred |
| 174 | 0x3bfd3c | (unique, 0x10000385, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000385, 8) | (register, 0x5020, 8) | inferred |
| 175 | 0x3bfd3c | (unique, 0x1000038d, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000038d, 8) | (register, 0x5020, 8) | inferred |
| 176 | 0x3bfd3c | (unique, 0x10000395, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000395, 8) | (register, 0x5020, 8) | inferred |
| 177 | 0x3bfd40 | *((unique, 0x1000002d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x5008, 8) | exact |
| 178 | 0x3bfd40 | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 179 | 0x3bfd40 | *((unique, 0x10000035, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x5028, 8) | exact |
| 180 | 0x3bfd40 | *((register, 0x4078, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5020, 8) | exact |
| 181 | 0x3bfd40 | (unique, 0xef00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3bfd40 | (unique, 0x1000002d, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000002d, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3bfd40 | (unique, 0x10000035, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 184 | 0x3bfd44 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 185 | 0x3bfd48 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3bfd48 | if ((unique, 0x31400, 1)) goto (ram, 0x3bfd2c, 1) |  | (ram, 0x3bfd2c, 1), (unique, 0x31400, 1) | inferred |
| 187 | 0x3bfd4c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 188 | 0x3bfd4c | if ((unique, 0x31500, 1)) goto (ram, 0x3bfd64, 1) |  | (ram, 0x3bfd64, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x3bfd4c | (unique, 0x100002c1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002c1, 8) | (unique, 0x24100, 8) | inferred |
| 190 | 0x3bfd50 | (unique, 0x100002a1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002a1, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 191 | 0x3bfd50 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8),... | inferred |
| 192 | 0x3bfd50 | (register, 0x4058, 8) = phi((unique, 0x100002e1, 8), (unique, 0x100002b9, 8), (unique, 0x100002c1, 8), (unique, 0x100002e1, 8)) | (register, 0x4058, 8) | (unique, 0x100002e1, 8), (unique, 0x100002b9, 8), (unique, 0x100002... | inferred |
| 193 | 0x3bfd50 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000020d, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x1000020d, 4), (unique, 0x1000020d, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000020d, 4), (stack, 0xffffffffffffff88, 4), (unique, 0... | inferred |
| 194 | 0x3bfd50 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000211, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x10000211, 4), (unique, 0x10000211, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000211, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0... | inferred |
| 195 | 0x3bfd50 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000215, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x10000215, 4), (unique, 0x10000215, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000215, 4), (stack, 0xffffffffffffff90, 4), (unique, 0... | inferred |
| 196 | 0x3bfd50 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x10000219, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x10000219, 4), (unique, 0x10000219, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000219, 4), (stack, 0xffffffffffffff94, 4), (unique, 0... | inferred |
| 197 | 0x3bfd50 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x1000021d, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1000021d, 4), (unique, 0x1000021d, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000021d, 4), (stack, 0xffffffffffffff98, 4), (unique, 0... | inferred |
| 198 | 0x3bfd50 | (unique, 0x100003a5, 8) = (unique, 0x1000039d, 8) + (const, 0x2, 8) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x2, 8) | exact |
| 199 | 0x3bfd50 | (unique, 0x4a700, 2) = subpiece((unique, 0x100002a1, 4), (const, 0x0, 4)) | (unique, 0x4a700, 2) | (unique, 0x100002a1, 4), (const, 0x0, 4) | inferred |
| 200 | 0x3bfd50 | (unique, 0x1000039d, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000039d, 8) | (register, 0x4058, 8) | inferred |
| 201 | 0x3bfd50 | (register, 0x4058, 8) = cast((unique, 0x100003a5, 8)) | (register, 0x4058, 8) | (unique, 0x100003a5, 8) | inferred |
| 202 | 0x3bfd54 | *((unique, 0xe300, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4) | exact |
| 203 | 0x3bfd54 | (register, 0x4060, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4060, 4) | (unique, 0x4a700, 2) | inferred |
| 204 | 0x3bfd54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x156, 4) | inferred |
| 205 | 0x3bfd54 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x156, 4) | inferred |
| 206 | 0x3bfd54 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x156, 4) | inferred |
| 207 | 0x3bfd54 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x156, 4) | inferred |
| 208 | 0x3bfd54 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x156, 4) | inferred |
| 209 | 0x3bfd54 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 210 | 0x3bfd58 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 211 | 0x3bfd5c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 212 | 0x3bfd60 | if ((register, 0x105, 1)) goto (ram, 0x3bfd50, 1) |  | (ram, 0x3bfd50, 1), (register, 0x105, 1) | inferred |
| 213 | 0x3bfd60 | (unique, 0x100002b9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002b9, 8) | (register, 0x4058, 8) | inferred |
| 214 | 0x3bfd64 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (unique, 0x1000020d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x1000020d, 4) | inferred |
| 215 | 0x3bfd64 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (unique, 0x10000211, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x10000211, 4) | inferred |
| 216 | 0x3bfd64 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x10000215, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x10000215, 4) | inferred |
| 217 | 0x3bfd64 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x10000219, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x10000219, 4) | inferred |
| 218 | 0x3bfd64 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x1000021d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x1000021d, 4) | inferred |
| 219 | 0x3bfd68 | (unique, 0x100001d8, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x100001d8, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 220 | 0x3bfd68 | (unique, 0x100003b5, 8) = (unique, 0x100003ad, 8) + (unique, 0x10000251, 8) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (unique, 0x10000251, 8) | exact |
| 221 | 0x3bfd68 | (unique, 0x10000251, 8) = int_mult((unique, 0x100001d8, 8), (const, 0x2, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001d8, 8), (const, 0x2, 8) | inferred |
| 222 | 0x3bfd68 | (unique, 0x100003ad, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000204, 8) | inferred |
| 223 | 0x3bfd68 | (unique, 0x23700, 8) = cast((unique, 0x100003b5, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b5, 8) | inferred |
| 224 | 0x3bfd6c | (unique, 0x4fd00, 4) = int_left((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 225 | 0x3bfd6c | (register, 0x40b0, 8) = phi((unique, 0x10000204, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x10000204, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x3bfd6c | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000020d, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000020d, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 227 | 0x3bfd6c | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000211, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000211, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 228 | 0x3bfd6c | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000215, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000215, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 229 | 0x3bfd6c | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x10000219, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000219, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 230 | 0x3bfd6c | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x1000021d, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000021d, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 231 | 0x3bfd70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | inferred |
| 232 | 0x3bfd78 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4010, 8), (unique, 0x100003bd, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4010, 8), (unique, 0x100003bd, 8),... | inferred |
| 233 | 0x3bfd78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x183, 4) | inferred |
| 234 | 0x3bfd78 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x183, 4) | inferred |
| 235 | 0x3bfd78 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x183, 4) | inferred |
| 236 | 0x3bfd78 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x183, 4) | inferred |
| 237 | 0x3bfd78 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x183, 4) | inferred |
| 238 | 0x3bfd78 | (unique, 0x100003bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003bd, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x3bfd7c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x3bfd80 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x3bfd80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 242 | 0x3bfd80 | (unique, 0x3b200, 4) = phi((unique, 0x100002a5, 4), (unique, 0x100002a9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002a5, 4), (unique, 0x100002a9, 4) | inferred |
| 243 | 0x3bfd80 | (unique, 0x100002a5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100002a5, 4) | (unique, 0x3b200, 4) | inferred |
| 244 | 0x3bfd80 | (unique, 0x100002a9, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100002a9, 4) | (unique, 0x3b200, 4) | inferred |
| 245 | 0x3bfd84 | (unique, 0x79a00, 4) = (unique, 0x10000200, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x10000200, 4), (unique, 0x3b200, 4) | exact |
| 246 | 0x3bfd88 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3bfd88 | if ((unique, 0x31400, 1)) goto (ram, 0x3bfcb4, 1) |  | (ram, 0x3bfcb4, 1), (unique, 0x31400, 1) | inferred |
| 248 | 0x3bfd90 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 249 | 0x3bfd9c | (ram, 0x320450, 8)((register, 0x4010, 8), (register, 0x40b0, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x320450, 8), (register, 0x4010, 8), (register, 0x40b0, 8), (... | inferred |
| 250 | 0x3bfd9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4) | inferred |
| 251 | 0x3bfd9c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1f0, 4) | inferred |
| 252 | 0x3bfd9c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f0, 4) | inferred |
| 253 | 0x3bfd9c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f0, 4) | inferred |
| 254 | 0x3bfd9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f0, 4) | inferred |
| 255 | 0x3bfda0 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 256 | 0x3bfda0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x10000211, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (un... | inferred |
| 257 | 0x3bfda0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x10000215, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (un... | inferred |
| 258 | 0x3bfda0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x10000219, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (un... | inferred |
| 259 | 0x3bfda0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1000021d, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (un... | inferred |
| 260 | 0x3bfda4 | (unique, 0x100001f0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001f0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 261 | 0x3bfda4 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x8, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | inferred |
| 262 | 0x3bfda4 | (unique, 0x23700, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c5, 8) | inferred |
| 263 | 0x3bfda8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 264 | 0x3bfda8 | if ((unique, 0x31300, 1)) goto (ram, 0x3bfc48, 1) |  | (ram, 0x3bfc48, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x3bfdb0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 266 | 0x3bfdb4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 267 | 0x3bfdb4 | (register, 0x4098, 8) = phi((register, 0x4010, 8), (register, 0x4098, 8), (register, 0x4010, 8)) | (register, 0x4098, 8) | (register, 0x4010, 8), (register, 0x4098, 8), (register, 0x4010, 8) | inferred |
| 268 | 0x3bfdd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1160 | local_488 | undefined8 | local | 0 | 0 | 0 |
| -1152 | local_480 | undefined8 | local | 0 | 0 | 0 |
| -1144 | local_478 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfbcc\n0x3bfc24"]
    BB1["Block 1\n0x3bfc28\n0x3bfc2c"]
    BB2["Block 2\n0x3bfc30\n0x3bfc44"]
    BB3["Block 3\n0x3bfc48\n0x3bfc74"]
    BB4["Block 4\n0x3bfc78\n0x3bfc80"]
    BB5["Block 5\n0x3bfca4\n0x3bfcb0"]
    BB6["Block 6\n0x3bfd90\n0x3bfd9c"]
    BB7["Block 7\n0x3bfc84\n0x3bfc88"]
    BB8["Block 8\n0x3bfc8c\n0x3bfc90"]
    BB9["Block 9\n0x3bfc94\n0x3bfc9c"]
    BB10["Block 10\n0x3bfc9c\n0x3bfc9c"]
    BB11["Block 11\n0x3bfcb8\n0x3bfcbc"]
    BB12["Block 12\n0x3bfcbc\n0x3bfcbc"]
    BB13["Block 13\n0x3bfcbc\n0x3bfcc0"]
    BB14["Block 14\n0x3bfcc4\n0x3bfcd0"]
    BB15["Block 15\n0x3bfcd0\n0x3bfcd0"]
    BB16["Block 16\n0x3bfcd0\n0x3bfce0"]
    BB17["Block 17\n0x3bfce4\n0x3bfcec"]
    BB18["Block 18\n0x3bfcf0\n0x3bfcf8"]
    BB19["Block 19\n0x3bfcfc\n0x3bfd04"]
    BB20["Block 20\n0x3bfd08\n0x3bfd10"]
    BB21["Block 21\n0x3bfd1c\n0x3bfd28"]
    BB22["Block 22\n0x3bfd2c\n0x3bfd48"]
    BB23["Block 23\n0x3bfd4c\n0x3bfd4c"]
    BB24["Block 24\n0x3bfd50\n0x3bfd60"]
    BB25["Block 25\n0x3bfd64\n0x3bfd68"]
    BB26["Block 26\n0x3bfd6c\n0x3bfd80"]
    BB27["Block 27\n0x3bfd80\n0x3bfd80"]
    BB28["Block 28\n0x3bfd80\n0x3bfd88"]
    BB29["Block 29\n0x3bfdb0\n0x3bfdb0"]
    BB30["Block 30\n0x3bfda0\n0x3bfda8"]
    BB31["Block 31\n0x3bfdb4\n0x3bfdd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB29
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB30
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB10
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bfbcc | 0x3bfc24 | 0 | 2 |
| 1 | 0x3bfc28 | 0x3bfc2c | 1 | 2 |
| 2 | 0x3bfc30 | 0x3bfc44 | 1 | 1 |
| 3 | 0x3bfc48 | 0x3bfc74 | 2 | 2 |
| 4 | 0x3bfc78 | 0x3bfc80 | 1 | 2 |
| 5 | 0x3bfca4 | 0x3bfcb0 | 1 | 2 |
| 6 | 0x3bfd90 | 0x3bfd9c | 1 | 1 |
| 7 | 0x3bfc84 | 0x3bfc88 | 1 | 2 |
| 8 | 0x3bfc8c | 0x3bfc90 | 1 | 2 |
| 9 | 0x3bfc94 | 0x3bfc9c | 1 | 1 |
| 10 | 0x3bfc9c | 0x3bfc9c | 3 | 2 |
| 11 | 0x3bfcb8 | 0x3bfcbc | 1 | 2 |
| 12 | 0x3bfcbc | 0x3bfcbc | 1 | 1 |
| 13 | 0x3bfcbc | 0x3bfcc0 | 2 | 2 |
| 14 | 0x3bfcc4 | 0x3bfcd0 | 1 | 2 |
| 15 | 0x3bfcd0 | 0x3bfcd0 | 1 | 1 |
| 16 | 0x3bfcd0 | 0x3bfce0 | 2 | 2 |
| 17 | 0x3bfce4 | 0x3bfcec | 1 | 2 |
| 18 | 0x3bfcf0 | 0x3bfcf8 | 1 | 2 |
| 19 | 0x3bfcfc | 0x3bfd04 | 1 | 2 |
| 20 | 0x3bfd08 | 0x3bfd10 | 2 | 1 |
| 21 | 0x3bfd1c | 0x3bfd28 | 2 | 1 |
| 22 | 0x3bfd2c | 0x3bfd48 | 2 | 2 |
| 23 | 0x3bfd4c | 0x3bfd4c | 1 | 2 |
| 24 | 0x3bfd50 | 0x3bfd60 | 4 | 2 |
| 25 | 0x3bfd64 | 0x3bfd68 | 2 | 1 |
| 26 | 0x3bfd6c | 0x3bfd80 | 2 | 2 |
| 27 | 0x3bfd80 | 0x3bfd80 | 1 | 1 |
| 28 | 0x3bfd80 | 0x3bfd88 | 2 | 2 |
| 29 | 0x3bfdb0 | 0x3bfdb0 | 3 | 1 |
| 30 | 0x3bfda0 | 0x3bfda8 | 4 | 2 |
| 31 | 0x3bfdb4 | 0x3bfdd4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfbcc\n0x3bfc27"]
    BB1["Block 1\n0x3bfc28\n0x3bfc2f"]
    BB2["Block 2\n0x3bfc30\n0x3bfc47"]
    BB3["Block 3\n0x3bfc48\n0x3bfc77"]
    BB4["Block 4\n0x3bfc78\n0x3bfc83"]
    BB5["Block 5\n0x3bfc84\n0x3bfc8b"]
    BB6["Block 6\n0x3bfc8c\n0x3bfc93"]
    BB7["Block 7\n0x3bfc94\n0x3bfc9f"]
    BB8["Block 8\n0x3bfca0\n0x3bfca3"]
    BB9["Block 9\n0x3bfca4\n0x3bfcb3"]
    BB10["Block 10\n0x3bfcb4\n0x3bfcb7"]
    BB11["Block 11\n0x3bfcb8\n0x3bfcc3"]
    BB12["Block 12\n0x3bfcc4\n0x3bfce3"]
    BB13["Block 13\n0x3bfce4\n0x3bfcef"]
    BB14["Block 14\n0x3bfcf0\n0x3bfcfb"]
    BB15["Block 15\n0x3bfcfc\n0x3bfd07"]
    BB16["Block 16\n0x3bfd08\n0x3bfd13"]
    BB17["Block 17\n0x3bfd14\n0x3bfd1b"]
    BB18["Block 18\n0x3bfd1c\n0x3bfd2b"]
    BB19["Block 19\n0x3bfd2c\n0x3bfd4b"]
    BB20["Block 20\n0x3bfd4c\n0x3bfd4f"]
    BB21["Block 21\n0x3bfd50\n0x3bfd63"]
    BB22["Block 22\n0x3bfd64\n0x3bfd6b"]
    BB23["Block 23\n0x3bfd6c\n0x3bfd8b"]
    BB24["Block 24\n0x3bfd8c\n0x3bfd8f"]
    BB25["Block 25\n0x3bfd90\n0x3bfd9f"]
    BB26["Block 26\n0x3bfda0\n0x3bfdab"]
    BB27["Block 27\n0x3bfdac\n0x3bfdaf"]
    BB28["Block 28\n0x3bfdb0\n0x3bfdb3"]
    BB29["Block 29\n0x3bfdb4\n0x3bfdd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB26
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB10
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB3
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bfbcc | 0x3bfc27 | 23 |
| 1 | 0x3bfc28 | 0x3bfc2f | 2 |
| 2 | 0x3bfc30 | 0x3bfc47 | 6 |
| 3 | 0x3bfc48 | 0x3bfc77 | 12 |
| 4 | 0x3bfc78 | 0x3bfc83 | 3 |
| 5 | 0x3bfc84 | 0x3bfc8b | 2 |
| 6 | 0x3bfc8c | 0x3bfc93 | 2 |
| 7 | 0x3bfc94 | 0x3bfc9f | 3 |
| 8 | 0x3bfca0 | 0x3bfca3 | 1 |
| 9 | 0x3bfca4 | 0x3bfcb3 | 4 |
| 10 | 0x3bfcb4 | 0x3bfcb7 | 1 |
| 11 | 0x3bfcb8 | 0x3bfcc3 | 3 |
| 12 | 0x3bfcc4 | 0x3bfce3 | 8 |
| 13 | 0x3bfce4 | 0x3bfcef | 3 |
| 14 | 0x3bfcf0 | 0x3bfcfb | 3 |
| 15 | 0x3bfcfc | 0x3bfd07 | 3 |
| 16 | 0x3bfd08 | 0x3bfd13 | 3 |
| 17 | 0x3bfd14 | 0x3bfd1b | 2 |
| 18 | 0x3bfd1c | 0x3bfd2b | 4 |
| 19 | 0x3bfd2c | 0x3bfd4b | 8 |
| 20 | 0x3bfd4c | 0x3bfd4f | 1 |
| 21 | 0x3bfd50 | 0x3bfd63 | 5 |
| 22 | 0x3bfd64 | 0x3bfd6b | 2 |
| 23 | 0x3bfd6c | 0x3bfd8b | 8 |
| 24 | 0x3bfd8c | 0x3bfd8f | 1 |
| 25 | 0x3bfd90 | 0x3bfd9f | 4 |
| 26 | 0x3bfda0 | 0x3bfdab | 3 |
| 27 | 0x3bfdac | 0x3bfdaf | 1 |
| 28 | 0x3bfdb0 | 0x3bfdb3 | 1 |
| 29 | 0x3bfdb4 | 0x3bfdd7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 10 | 11 |
| 13 | 14 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 16 | 24 |
| 16 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | meshHeader | RpMeshHeader * |
| parameter | object | void * |
| parameter | stream | RwStream * |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x322e60, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshWrite["_rpMeshWrite"]
    _rpMeshWrite_caller["_rpMeshWrite"]
    _rpMeshWrite_caller --> _rpMeshWrite
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpMeshWrite -->|"call"| RwStreamWriteInt32_callee
    _rpMaterialListFindMaterialIndex_callee["_rpMaterialListFindMaterialIndex"]
    _rpMeshWrite -->|"call"| _rpMaterialListFindMaterialIndex_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpMeshWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpMeshWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rpMeshWrite -->|"call"| RwStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshWrite` | `—` | `0x3294c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3bfc20` | No | Yes | RwStreamWriteInt32 |
| `_rpMaterialListFindMaterialIndex` | `—` | `0x322e60` | `0x3bfc58` | No | Yes | _rpMaterialListFindMaterialIndex |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3bfc70` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3bfd78` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bfd9c` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b10` | — | — | DATA | No | Yes |
| `0x3294cc` | _rpMeshWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86b198` | — | — | INDIRECTION | No | Yes |
| `0x8990b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | _rpMeshWrite | — | WRITE | Yes | Yes |
