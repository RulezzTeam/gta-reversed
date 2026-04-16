# Function: `openGLSubmitNoLightNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376b2c` |
| **Signature** | `RwBool openGLSubmitNoLightNode(RxPipelineNodeInstance * self, RxPipelineNodeParam * params)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 324 |
| **Body Range** | `0x376b2c` .. `0x37703b` |

## Function Metadata

**Comment:**

nodeOpenGLSubmitNoLight.cpp:240
DWARF DIE: fe85e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376b2c
 * Signature: RwBool openGLSubmitNoLightNode(RxPipelineNodeInstance * self, RxPipelineNodeParam * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glPushAndLoadMatrix @ 0x3197c0 | (global)
 * CALLEE: emu_glBegin @ 0x31d560 | (global)
 * CALLEE: emu_glColor4ubv @ 0x31f700 | (global)
 * CALLEE: emu_glVertex3fv @ 0x31daa0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: emu_glEnd @ 0x31f2b0 | (global)
 * CALLEE: emu_glTexCoord2fv @ 0x327780 | (global)
 * CALLEE: emu_glPopMatrix @ 0x32ea00 | (global)
 * TYPE: GLfloat * | GLfloat
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RxPipelineNodeInstance * | RxPipelineNodeInstance
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: RxPipelineNodeParam * | RxPipelineNodeParam
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: rwIm3DPool * | rwIm3DPool
 */

/* nodeOpenGLSubmitNoLight.cpp:240
   DWARF DIE: fe85e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool openGLSubmitNoLightNode(RxPipelineNodeInstance *self,RxPipelineNodeParam *params)

{
  RwUInt16 RVar1;
  ushort uVar2;
  int iVar3;
  rwIm3DPool *prVar4;
  RwMatrix *m;
  GLfloat *v;
  GLfloat *pGVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  ulong uVar9;
  RwError local_48;
  
                    /* Unresolved local var: _rwIm3DPoolStash * stash@[???]
                       Unresolved local var: RwIm3DVertex * vertices@[???]
                       Unresolved local var: RwBool popModelMatrix@[???]
                       Unresolved local var: rwOpenGLColorXFn glColorXFn@[???] */
  prVar4 = openGLImmPool;
  v = openGLImmPool->elements;
  emu_glMatrixMode(0x1700);
  m = (prVar4->stash).ltm;
  if (m == (RwMatrix *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = m->flags >> 0x11 & 1 ^ 1;
    if ((m->flags >> 0x11 & 1) == 0) {
      emu_glPushAndLoadMatrix((float *)m);
    }
  }
  puVar7 = (prVar4->stash).indices;
  emu_glBegin(openGLPrimConvTbl[(prVar4->stash).primType]);
  iVar3 = (prVar4->stash).primType - rwPRIMTYPELINELIST;
  if (puVar7 == (ushort *)0x0) {
    switch(iVar3) {
    case 0:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt16 numLines@[???] */
      uVar2 = openGLImmPool->numElements >> 1;
      if (((prVar4->stash).flags & 1) == 0) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          emu_glColor4ubv((GLubyte *)(v + 6));
          emu_glVertex3fv(v);
          emu_glColor4ubv((GLubyte *)(v + 0xf));
          emu_glVertex3fv(v + 9);
          v = v + 0x12;
        }
      }
      else {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          emu_glColor4ubv((GLubyte *)(v + 6));
          emu_glTexCoord2fv(v + 7);
          emu_glVertex3fv(v);
          emu_glColor4ubv((GLubyte *)(v + 0xf));
          emu_glTexCoord2fv(v + 0x10);
          emu_glVertex3fv(v + 9);
          v = v + 0x12;
        }
      }
      break;
    case 1:
    case 3:
    case 4:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt16 numVertices@[???] */
      RVar1 = openGLImmPool->numElements;
      if (((prVar4->stash).flags & 1) == 0) {
        for (; RVar1 != 0; RVar1 = RVar1 - 1) {
          emu_glColor4ubv((GLubyte *)(v + 6));
          emu_glVertex3fv(v);
          v = v + 9;
        }
      }
      else {
        for (; RVar1 != 0; RVar1 = RVar1 - 1) {
          emu_glColor4ubv((GLubyte *)(v + 6));
          emu_glTexCoord2fv(v + 7);
          emu_glVertex3fv(v);
          v = v + 9;
        }
      }
      break;
    case 2:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwUInt16 numTriangles@[???] */
      uVar2 = openGLImmPool->numElements;
      uVar9 = (ulong)uVar2 / 3;
      if (((prVar4->stash).flags & 1) == 0) {
        if (2 < uVar2) {
          do {
            uVar8 = (int)uVar9 - 1;
            uVar9 = (ulong)uVar8;
            emu_glColor4ubv((GLubyte *)(v + 6));
            emu_glVertex3fv(v);
            emu_glColor4ubv((GLubyte *)(v + 0xf));
            emu_glVertex3fv(v + 9);
            emu_glColor4ubv((GLubyte *)(v + 0x18));
            emu_glVertex3fv(v + 0x12);
            v = v + 0x1b;
          } while ((uVar8 & 0xffff) != 0);
        }
      }
      else if (2 < uVar2) {
        do {
          uVar8 = (int)uVar9 - 1;
          uVar9 = (ulong)uVar8;
          emu_glColor4ubv((GLubyte *)(v + 6));
          emu_glTexCoord2fv(v + 7);
          emu_glVertex3fv(v);
          emu_glColor4ubv((GLubyte *)(v + 0xf));
          emu_glTexCoord2fv(v + 0x10);
          emu_glVertex3fv(v + 9);
          emu_glColor4ubv((GLubyte *)(v + 0x18));
          emu_glTexCoord2fv(v + 0x19);
          emu_glVertex3fv(v + 0x12);
          v = v + 0x1b;
        } while ((uVar8 & 0xffff) != 0);
      }
      break;
    default:
      goto switchD_00376bb8_default;
    }
    goto LAB_00377014;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwImVertexIndex * indices@[???] */
  switch(iVar3) {
  case 0:
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: RwUInt16 numLines@[???] */
    uVar8 = (prVar4->stash).numIndices;
    if (((prVar4->stash).flags & 1) == 0) {
      if ((uVar8 >> 1 & 0xffff) != 0) {
        uVar8 = uVar8 >> 1;
        do {
                    /* Begin: lexical_block_3_1_0 - Disjoint
                       Unresolved local var: RwIm3DVertex * vert@[???] */
          uVar2 = *puVar7;
          uVar8 = uVar8 - 1;
          emu_glColor4ubv((GLubyte *)(v + (ulong)uVar2 * 9 + 6));
          emu_glVertex3fv(v + (ulong)uVar2 * 9);
          uVar2 = puVar7[1];
          emu_glColor4ubv((GLubyte *)(v + (ulong)uVar2 * 9 + 6));
          emu_glVertex3fv(v + (ulong)uVar2 * 9);
          puVar7 = puVar7 + 2;
        } while ((uVar8 & 0xffff) != 0);
      }
    }
    else if ((uVar8 >> 1 & 0xffff) != 0) {
      uVar8 = uVar8 >> 1;
      do {
                    /* Begin: lexical_block_3_1_1 - Disjoint
                       Unresolved local var: RwIm3DVertex * vert@[???] */
        uVar8 = uVar8 - 1;
        pGVar5 = v + (ulong)*puVar7 * 9;
        emu_glColor4ubv((GLubyte *)(pGVar5 + 6));
        emu_glTexCoord2fv(pGVar5 + 7);
        emu_glVertex3fv(pGVar5);
        pGVar5 = v + (ulong)puVar7[1] * 9;
        emu_glColor4ubv((GLubyte *)(pGVar5 + 6));
        emu_glTexCoord2fv(pGVar5 + 7);
        emu_glVertex3fv(pGVar5);
        puVar7 = puVar7 + 2;
      } while ((uVar8 & 0xffff) != 0);
    }
    break;
  case 1:
  case 3:
  case 4:
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: RwUInt16 numVertices@[???] */
    uVar8 = (prVar4->stash).numIndices;
    if (((prVar4->stash).flags & 1) == 0) {
      for (; (uVar8 & 0xffff) != 0; uVar8 = uVar8 - 1) {
                    /* Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: RwIm3DVertex * vert@[???] */
        uVar2 = *puVar7;
        emu_glColor4ubv((GLubyte *)(v + (ulong)uVar2 * 9 + 6));
        emu_glVertex3fv(v + (ulong)uVar2 * 9);
        puVar7 = puVar7 + 1;
      }
    }
    else {
      for (; (uVar8 & 0xffff) != 0; uVar8 = uVar8 - 1) {
                    /* Begin: lexical_block_3_0_1 - Disjoint
                       Unresolved local var: RwIm3DVertex * vert@[???] */
        pGVar5 = v + (ulong)*puVar7 * 9;
        emu_glColor4ubv((GLubyte *)(pGVar5 + 6));
        emu_glTexCoord2fv(pGVar5 + 7);
        emu_glVertex3fv(pGVar5);
        puVar7 = puVar7 + 1;
      }
    }
    break;
  case 2:
                    /* Begin: lexical_block_3_2 - Disjoint
                       Unresolved local var: RwUInt16 numTriangles@[???] */
    uVar8 = (prVar4->stash).numIndices;
    uVar9 = (ulong)uVar8 / 3;
    uVar8 = uVar8 / 3 & 0xffff;
    if (((prVar4->stash).flags & 1) == 0) {
      for (; uVar8 != 0; uVar8 = uVar8 & 0xffff) {
                    /* Begin: lexical_block_3_2_0 - Disjoint
                       Unresolved local var: RwIm3DVertex * vert@[???] */
        uVar2 = *puVar7;
        uVar8 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar8;
        emu_glColor4ubv((GLubyte *)(v + (ulong)uVar2 * 9 + 6));
        emu_glVertex3fv(v + (ulong)uVar2 * 9);
        uVar2 = puVar7[1];
        emu_glColor4ubv((GLubyte *)(v + (ulong)uVar2 * 9 + 6));
        emu_glVertex3fv(v + (ulong)uVar2 * 9);
        uVar2 = puVar7[2];
        emu_glColor4ubv((GLubyte *)(v + (ulong)uVar2 * 9 + 6));
        emu_glVertex3fv(v + (ulong)uVar2 * 9);
        puVar7 = puVar7 + 3;
      }
    }
    else {
      for (; uVar8 != 0; uVar8 = uVar8 & 0xffff) {
                    /* Begin: lexical_block_3_2_1 - Disjoint
                       Unresolved local var: RwIm3DVertex * vert@[???] */
        uVar8 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar8;
        pGVar5 = v + (ulong)*puVar7 * 9;
        emu_glColor4ubv((GLubyte *)(pGVar5 + 6));
        emu_glTexCoord2fv(pGVar5 + 7);
        emu_glVertex3fv(pGVar5);
        pGVar5 = v + (ulong)puVar7[1] * 9;
        emu_glColor4ubv((GLubyte *)(pGVar5 + 6));
        emu_glTexCoord2fv(pGVar5 + 7);
        emu_glVertex3fv(pGVar5);
        pGVar5 = v + (ulong)puVar7[2] * 9;
        emu_glColor4ubv((GLubyte *)(pGVar5 + 6));
        emu_glTexCoord2fv(pGVar5 + 7);
        emu_glVertex3fv(pGVar5);
        puVar7 = puVar7 + 3;
      }
    }
    break;
  default:
switchD_00376bb8_default:
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(0x25);
    RwErrorSet(&local_48);
    emu_glEnd();
    if (uVar6 == 0) {
      return 1;
    }
    goto LAB_0037701c;
  }
LAB_00377014:
  emu_glEnd();
  if (uVar6 != 0) {
LAB_0037701c:
    emu_glPopMatrix();
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376b2c` | **COPY** | `(unique, 0x100007e4, 8)` | `(ram, 0x99a780, 8)` | Direct copy/assignment of a value |
| 1 | `0x376b50` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x376b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a780, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x376b54` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 4 | `0x376b54` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x376b54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x376b54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x376b58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x376b58` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x376b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x376b5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x376b5c` | **CBRANCH** | `` | `(ram, 0x376b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x376b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x376b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x376b64` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x376b64` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16 | `0x376b68` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 17 | `0x376b6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x376b6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x376b6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x376b6c` | **CBRANCH** | `` | `(ram, 0x376b7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x376b70` | **CALL** | `` | `(ram, 0x3197c0, 8), (unique, 0x100007fc, 8)` | Direct function call |
| 22 | `0x376b70` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x376b70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x376b70` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x376b70` | **CAST** | `(unique, 0x100007fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x376b74` | **BRANCH** | `` | `(ram, 0x376b7c, 1)` | Unconditional jump to target address |
| 27 | `0x376b78` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x376b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x376b7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x376b7c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x3f800, 4), (unique, 0x3f800, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x376b7c` | **MULTIEQUAL** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x376b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x376b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x376b7c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x376b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x376b88` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x376b88` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x376b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000333, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x376b8c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x376b8c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0x99a788, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x376b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x376b90` | **CALL** | `` | `(ram, 0x31d560, 8), (unique, 0x49a00, 4)` | Direct function call |
| 43 | `0x376b90` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x376b90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x376b90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x376b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x376b94` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x376b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x376b98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 50 | `0x376ba0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x376ba0` | **CBRANCH** | `` | `(ram, 0x376bfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x376bb8` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 53 | `0x376bbc` | **LOAD** | `(unique, 0x100007cc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 54 | `0x376bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x376bbc` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x376bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x376bc0` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x376bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x376bc4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002e4, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x376bc4` | **CBRANCH** | `` | `(ram, 0x376c70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x376bc4` | **INT_AND** | `(unique, 0x100002e4, 1)` | `(unique, 0x100007cc, 4), (const, 0x1, 4)` | Bitwise AND |
| 62 | `0x376bc8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000077e, 4), (const, 0xffff, 4)` | Bitwise AND |
| 63 | `0x376bcc` | **INT_NOTEQUAL** | `(unique, 0x10000782, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x376bcc` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x10000782, 1)` | Conditional branch based on boolean condition |
| 65 | `0x376bcc` | **MULTIEQUAL** | `(unique, 0x10000776, 8)` | `(unique, 0x100007f4, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x376bcc` | **MULTIEQUAL** | `(unique, 0x1000077e, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x376bcc` | **MULTIEQUAL** | `(unique, 0x10000783, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x376bcc` | **MULTIEQUAL** | `(unique, 0x1000078b, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x376bcc` | **MULTIEQUAL** | `(unique, 0x1000078f, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x376bd4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000776, 8)` | Load value from memory address |
| 71 | `0x376bd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 72 | `0x376bd4` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000776, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x376bd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000077e, 4), (const, 0x1, 4)` | Integer subtraction |
| 74 | `0x376be0` | **INT_MULT** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 75 | `0x376be0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x10000383, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x376be4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x376be8` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000089c, 8)` | Direct function call |
| 78 | `0x376be8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(unique, 0x10000783, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x376be8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000078b, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x376be8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000078f, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x376be8` | **CAST** | `(unique, 0x1000089c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x376bf0` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 83 | `0x376bf0` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x376bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x376bf0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x376bf4` | **COPY** | `(unique, 0x100007f4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 87 | `0x376c10` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 88 | `0x376c18` | **LOAD** | `(unique, 0x100007d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8)` | Load value from memory address |
| 89 | `0x376c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x376c18` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x376c1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8)` | Load value from memory address |
| 92 | `0x376c1c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(ram, 0x99a780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x376c20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002e5, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x376c20` | **CBRANCH** | `` | `(ram, 0x376d9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x376c20` | **INT_AND** | `(unique, 0x100002e5, 1)` | `(unique, 0x100007d0, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x376c24` | **INT_NOTEQUAL** | `(unique, 0x100006d0, 1)` | `(unique, 0x100006ce, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 97 | `0x376c24` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x100006d0, 1)` | Conditional branch based on boolean condition |
| 98 | `0x376c24` | **MULTIEQUAL** | `(unique, 0x100006c6, 8)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x376c24` | **MULTIEQUAL** | `(unique, 0x100006ce, 2)` | `(unique, 0x78c00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x376c24` | **MULTIEQUAL** | `(unique, 0x100006d1, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x376c24` | **MULTIEQUAL** | `(unique, 0x100006d9, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x376c24` | **MULTIEQUAL** | `(unique, 0x100006dd, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x376c28` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x100006ce, 2), (const, 0x1, 2)` | Integer subtraction |
| 104 | `0x376c2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x376c34` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000083c, 8)` | Direct function call |
| 106 | `0x376c34` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(unique, 0x100006d1, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x376c34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100006d9, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x376c34` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100006dd, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x376c34` | **CAST** | `(unique, 0x1000083c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x376c3c` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x100006c6, 8)` | Direct function call |
| 111 | `0x376c3c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x376c3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x376c3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x376c40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006c6, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x376c50` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x376c54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x25, 4)` | Direct function call |
| 117 | `0x376c54` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x376c54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x376c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x376c60` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x376c60` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x376c60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x376c60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x376c64` | **CALL** | `` | `(ram, 0x31f2b0, 8)` | Direct function call |
| 125 | `0x376c64` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x376c64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x376c64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x376c68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x376c68` | **CBRANCH** | `` | `(ram, 0x37701c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x376c70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000761, 4), (const, 0xffff, 4)` | Bitwise AND |
| 131 | `0x376c74` | **INT_NOTEQUAL** | `(unique, 0x10000765, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x376c74` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x10000765, 1)` | Conditional branch based on boolean condition |
| 133 | `0x376c74` | **MULTIEQUAL** | `(unique, 0x10000759, 8)` | `(unique, 0x100007ec, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x376c74` | **MULTIEQUAL** | `(unique, 0x10000761, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x376c74` | **MULTIEQUAL** | `(unique, 0x10000766, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x376c74` | **MULTIEQUAL** | `(unique, 0x1000076e, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x376c74` | **MULTIEQUAL** | `(unique, 0x10000772, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x376c7c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000759, 8)` | Load value from memory address |
| 139 | `0x376c7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 140 | `0x376c7c` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000759, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x376c80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000761, 4), (const, 0x1, 4)` | Integer subtraction |
| 142 | `0x376c88` | **INT_MULT** | `(unique, 0x100003d3, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 143 | `0x376c88` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x100003d3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x376c8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x376c90` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000894, 8)` | Direct function call |
| 146 | `0x376c90` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(unique, 0x10000766, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x376c90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000076e, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x376c90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000772, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x376c90` | **CAST** | `(unique, 0x10000894, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x376c94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x376c98` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 152 | `0x376c98` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x376c98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x376c98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x376ca0` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 156 | `0x376ca0` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x376ca0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x376ca0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x376ca4` | **COPY** | `(unique, 0x100007ec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 160 | `0x376cac` | **LOAD** | `(unique, 0x100007d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 161 | `0x376cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x376cac` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x376cb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x376cb0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x376cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000403, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x376cb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002e6, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x376cb4` | **CBRANCH** | `` | `(ram, 0x376e84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x376cb4` | **INT_AND** | `(unique, 0x100002e6, 1)` | `(unique, 0x100007d4, 4), (const, 0x1, 4)` | Bitwise AND |
| 169 | `0x376cb8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x376cb8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xffff, 4)` | Bitwise AND |
| 171 | `0x376cbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x376cbc` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x376cc0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x376cc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 175 | `0x376cc8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 176 | `0x376cc8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x376cc8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x50c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x376cc8` | **MULTIEQUAL** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x376cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x376cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x376ccc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 182 | `0x376cd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 183 | `0x376cd4` | **INT_MULT** | `(unique, 0x10000413, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 184 | `0x376cd4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x10000413, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x376cd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x376cdc` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x100008b4, 8)` | Direct function call |
| 187 | `0x376cdc` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x376cdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x376cdc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x376cdc` | **CAST** | `(unique, 0x100008b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x376ce4` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 192 | `0x376ce4` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x376ce4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x376ce4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x376ce8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x376ce8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 197 | `0x376ce8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x376cf0` | **INT_MULT** | `(unique, 0x10000433, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 199 | `0x376cf0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x10000433, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x376cf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x376cf8` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x100008bc, 8)` | Direct function call |
| 202 | `0x376cf8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x376cf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x376cf8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x376cf8` | **CAST** | `(unique, 0x100008bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 206 | `0x376d00` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 207 | `0x376d00` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x376d00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x376d00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x376d04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x376d08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x376d08` | **CBRANCH** | `` | `(ram, 0x376cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x376d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x376d10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x376d10` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x376d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000453, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x376d18` | **LOAD** | `(unique, 0x100007d8, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 218 | `0x376d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x376d18` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x376d24` | **INT_DIV** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned integer division |
| 221 | `0x376d28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 222 | `0x376d28` | **INT_DIV** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 223 | `0x376d2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002e7, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x376d2c` | **CBRANCH** | `` | `(ram, 0x376eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x376d2c` | **INT_AND** | `(unique, 0x100002e7, 1)` | `(unique, 0x100007d8, 4), (const, 0x1, 4)` | Bitwise AND |
| 226 | `0x376d30` | **INT_NOTEQUAL** | `(unique, 0x10000748, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x376d30` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x10000748, 1)` | Conditional branch based on boolean condition |
| 228 | `0x376d30` | **MULTIEQUAL** | `(unique, 0x10000738, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x376d30` | **MULTIEQUAL** | `(unique, 0x10000740, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x376d30` | **MULTIEQUAL** | `(unique, 0x10000749, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x376d30` | **MULTIEQUAL** | `(unique, 0x10000751, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x376d30` | **MULTIEQUAL** | `(unique, 0x10000755, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x376d30` | **MULTIEQUAL** | `(unique, 0x24300, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x376d38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000738, 8)` | Load value from memory address |
| 235 | `0x376d38` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 236 | `0x376d3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 237 | `0x376d3c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 238 | `0x376d3c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x10000740, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x376d40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 240 | `0x376d44` | **INT_MULT** | `(unique, 0x10000473, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 241 | `0x376d44` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x10000473, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x376d48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x376d4c` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000087c, 8)` | Direct function call |
| 244 | `0x376d4c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(unique, 0x10000749, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x376d4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000751, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x376d4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000755, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x376d4c` | **CAST** | `(unique, 0x1000087c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 248 | `0x376d54` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 249 | `0x376d54` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x376d54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x376d54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x376d58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 253 | `0x376d58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 254 | `0x376d58` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000738, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x376d60` | **INT_MULT** | `(unique, 0x10000493, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 256 | `0x376d60` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x10000493, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x376d64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x376d68` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000884, 8)` | Direct function call |
| 259 | `0x376d68` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x376d68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x376d68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x376d68` | **CAST** | `(unique, 0x10000884, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 263 | `0x376d70` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 264 | `0x376d70` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x376d70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x376d70` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x376d74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 268 | `0x376d74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 269 | `0x376d74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000738, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x376d7c` | **INT_MULT** | `(unique, 0x100004b3, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 271 | `0x376d7c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x100004b3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x376d80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x376d84` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000088c, 8)` | Direct function call |
| 274 | `0x376d84` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x376d84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x376d84` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x376d84` | **CAST** | `(unique, 0x1000088c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x376d8c` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 279 | `0x376d8c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x376d8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x376d8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x376d90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000738, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x376d9c` | **INT_NOTEQUAL** | `(unique, 0x100006b5, 1)` | `(unique, 0x100006b3, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 284 | `0x376d9c` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x100006b5, 1)` | Conditional branch based on boolean condition |
| 285 | `0x376d9c` | **MULTIEQUAL** | `(unique, 0x100006ab, 8)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x376d9c` | **MULTIEQUAL** | `(unique, 0x100006b3, 2)` | `(unique, 0x78c00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x376d9c` | **MULTIEQUAL** | `(unique, 0x100006b6, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x376d9c` | **MULTIEQUAL** | `(unique, 0x100006be, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x376d9c` | **MULTIEQUAL** | `(unique, 0x100006c2, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x376da0` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x100006b3, 2), (const, 0x1, 2)` | Integer subtraction |
| 291 | `0x376da4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006ab, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x376dac` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000834, 8)` | Direct function call |
| 293 | `0x376dac` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(unique, 0x100006b6, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x376dac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100006be, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x376dac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100006c2, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x376dac` | **CAST** | `(unique, 0x10000834, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 297 | `0x376db0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006ab, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x376db4` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 299 | `0x376db4` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x376db4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x376db4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x376dbc` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x100006ab, 8)` | Direct function call |
| 303 | `0x376dbc` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x376dbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x376dbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x376dc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006ab, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x376dd0` | **LOAD** | `(unique, 0x100007dc, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 308 | `0x376dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x376dd0` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x376dd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8)` | Load value from memory address |
| 311 | `0x376dd4` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(ram, 0x99a780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x376dd8` | **INT_RIGHT** | `(unique, 0x100002e8, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x376ddc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ea, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 314 | `0x376ddc` | **CBRANCH** | `` | `(ram, 0x376f70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x376ddc` | **INT_AND** | `(unique, 0x100002ea, 1)` | `(unique, 0x100007dc, 4), (const, 0x1, 4)` | Bitwise AND |
| 316 | `0x376de0` | **INT_NOTEQUAL** | `(unique, 0x10000704, 1)` | `(unique, 0x10000705, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 317 | `0x376de0` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x10000704, 1)` | Conditional branch based on boolean condition |
| 318 | `0x376de0` | **MULTIEQUAL** | `(unique, 0x100006fc, 8)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x376de0` | **MULTIEQUAL** | `(unique, 0x10000705, 2)` | `(unique, 0x78c00, 2), (unique, 0x100002e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x376de0` | **MULTIEQUAL** | `(unique, 0x10000707, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x376de0` | **MULTIEQUAL** | `(unique, 0x1000070f, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x376de0` | **MULTIEQUAL** | `(unique, 0x10000713, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x376de4` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x10000705, 2), (const, 0x1, 2)` | Integer subtraction |
| 324 | `0x376de8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006fc, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x376df0` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000854, 8)` | Direct function call |
| 326 | `0x376df0` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(unique, 0x10000707, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x376df0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000070f, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x376df0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000713, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x376df0` | **CAST** | `(unique, 0x10000854, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 330 | `0x376df8` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x100006fc, 8)` | Direct function call |
| 331 | `0x376df8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x376df8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x376df8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x376dfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006fc, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x376e00` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000085c, 8)` | Direct function call |
| 336 | `0x376e00` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x376e00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x376e00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x376e00` | **CAST** | `(unique, 0x1000085c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 340 | `0x376e04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006fc, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x376e08` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x23700, 8)` | Direct function call |
| 342 | `0x376e08` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x376e08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x376e08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x376e0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006fc, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x376e1c` | **LOAD** | `(unique, 0x100007e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8)` | Load value from memory address |
| 347 | `0x376e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x376e1c` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x376e28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000533, 8)` | Load value from memory address |
| 350 | `0x376e28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 351 | `0x376e28` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(ram, 0x99a780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x376e30` | **INT_DIV** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned integer division |
| 353 | `0x376e34` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 354 | `0x376e38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002eb, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 355 | `0x376e38` | **CBRANCH** | `` | `(ram, 0x376fb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x376e38` | **INT_AND** | `(unique, 0x100002eb, 1)` | `(unique, 0x100007e0, 4), (const, 0x1, 4)` | Bitwise AND |
| 357 | `0x376e3c` | **CBRANCH** | `` | `(ram, 0x377014, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 358 | `0x376e40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 359 | `0x376e40` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x376e40` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x376e40` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x376e40` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x376e40` | **MULTIEQUAL** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x376e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x376e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x376e44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x376e48` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 368 | `0x376e4c` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000081c, 8)` | Direct function call |
| 369 | `0x376e4c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x376e4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x376e4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x376e4c` | **CAST** | `(unique, 0x1000081c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 373 | `0x376e54` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x4098, 8)` | Direct function call |
| 374 | `0x376e54` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x376e54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x376e54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x376e58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x376e5c` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000824, 8)` | Direct function call |
| 379 | `0x376e5c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x376e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x376e5c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x376e5c` | **CAST** | `(unique, 0x10000824, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 383 | `0x376e60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x376e64` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x23700, 8)` | Direct function call |
| 385 | `0x376e64` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x376e64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x376e64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x376e68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x376e6c` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000082c, 8)` | Direct function call |
| 390 | `0x376e6c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x376e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x376e6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x376e6c` | **CAST** | `(unique, 0x1000082c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 394 | `0x376e70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x376e74` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x23700, 8)` | Direct function call |
| 396 | `0x376e74` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x376e74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x376e74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x376e78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x376e7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 401 | `0x376e7c` | **CBRANCH** | `` | `(ram, 0x376e40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 402 | `0x376e84` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 403 | `0x376e84` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xffff, 4)` | Bitwise AND |
| 404 | `0x376e88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x376e88` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x376e8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 407 | `0x376e94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 408 | `0x376e94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 409 | `0x376e94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x376e94` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x50c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x376e94` | **MULTIEQUAL** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x376e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x376e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x376e98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 415 | `0x376e9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 416 | `0x376ea0` | **INT_MULT** | `(unique, 0x1000056b, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 417 | `0x376ea0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x1000056b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x376ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x376ea8` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x100008a4, 8)` | Direct function call |
| 420 | `0x376ea8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x376ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x376ea8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x376ea8` | **CAST** | `(unique, 0x100008a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 424 | `0x376eac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x376eb0` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 426 | `0x376eb0` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x376eb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x376eb0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x376eb8` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 430 | `0x376eb8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x376eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x376eb8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x376ebc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 434 | `0x376ebc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 435 | `0x376ebc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x376ec4` | **INT_MULT** | `(unique, 0x10000593, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 437 | `0x376ec4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x10000593, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x376ec8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x376ecc` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x100008ac, 8)` | Direct function call |
| 440 | `0x376ecc` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x376ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x376ecc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x376ecc` | **CAST** | `(unique, 0x100008ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 444 | `0x376ed0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x376ed4` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 446 | `0x376ed4` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x376ed4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x376ed4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x376edc` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 450 | `0x376edc` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x376edc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x376edc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x376ee0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x376ee4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 455 | `0x376ee4` | **CBRANCH** | `` | `(ram, 0x376e94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 456 | `0x376eec` | **INT_NOTEQUAL** | `(unique, 0x10000727, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 457 | `0x376eec` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x10000727, 1)` | Conditional branch based on boolean condition |
| 458 | `0x376eec` | **MULTIEQUAL** | `(unique, 0x10000717, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x376eec` | **MULTIEQUAL** | `(unique, 0x1000071f, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x376eec` | **MULTIEQUAL** | `(unique, 0x10000728, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x376eec` | **MULTIEQUAL** | `(unique, 0x10000730, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x376eec` | **MULTIEQUAL** | `(unique, 0x10000734, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x376eec` | **MULTIEQUAL** | `(unique, 0x24300, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x376ef4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000717, 8)` | Load value from memory address |
| 465 | `0x376ef4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 466 | `0x376ef8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 467 | `0x376ef8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 468 | `0x376ef8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x1000071f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x376efc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 470 | `0x376f00` | **INT_MULT** | `(unique, 0x100005bb, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 471 | `0x376f00` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x100005bb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x376f04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x376f08` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000864, 8)` | Direct function call |
| 474 | `0x376f08` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(unique, 0x10000728, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x376f08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000730, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x376f08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000734, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x376f08` | **CAST** | `(unique, 0x10000864, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 478 | `0x376f0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x376f10` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 480 | `0x376f10` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x376f10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x376f10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x376f18` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 484 | `0x376f18` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x376f18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x376f18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x376f1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 488 | `0x376f1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 489 | `0x376f1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000717, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x376f24` | **INT_MULT** | `(unique, 0x100005e3, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 491 | `0x376f24` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x100005e3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x376f28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x376f2c` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000086c, 8)` | Direct function call |
| 494 | `0x376f2c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x376f2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x376f2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x376f2c` | **CAST** | `(unique, 0x1000086c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 498 | `0x376f30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x376f34` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 500 | `0x376f34` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x376f34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x376f34` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x376f3c` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 504 | `0x376f3c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x376f3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x376f3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x376f40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 508 | `0x376f40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 509 | `0x376f40` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000717, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x376f48` | **INT_MULT** | `(unique, 0x1000060b, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 511 | `0x376f48` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x1000060b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x376f4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x376f50` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000874, 8)` | Direct function call |
| 514 | `0x376f50` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x376f50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x376f50` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x376f50` | **CAST** | `(unique, 0x10000874, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 518 | `0x376f54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x376f58` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 520 | `0x376f58` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x376f58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x376f58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x376f60` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 524 | `0x376f60` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x376f60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x376f60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x376f64` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000717, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x376f70` | **INT_NOTEQUAL** | `(unique, 0x100006e9, 1)` | `(unique, 0x100006ea, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 529 | `0x376f70` | **CBRANCH** | `` | `(ram, 0x377014, 1), (unique, 0x100006e9, 1)` | Conditional branch based on boolean condition |
| 530 | `0x376f70` | **MULTIEQUAL** | `(unique, 0x100006e1, 8)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x376f70` | **MULTIEQUAL** | `(unique, 0x100006ea, 2)` | `(unique, 0x78c00, 2), (unique, 0x100002e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x376f70` | **MULTIEQUAL** | `(unique, 0x100006ec, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x376f70` | **MULTIEQUAL** | `(unique, 0x100006f4, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x376f70` | **MULTIEQUAL** | `(unique, 0x100006f8, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x376f74` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x100006ea, 2), (const, 0x1, 2)` | Integer subtraction |
| 536 | `0x376f78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006e1, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x376f80` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000844, 8)` | Direct function call |
| 538 | `0x376f80` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(unique, 0x100006ec, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x376f80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100006f4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x376f80` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100006f8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x376f80` | **CAST** | `(unique, 0x10000844, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 542 | `0x376f84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006e1, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x376f88` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 544 | `0x376f88` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x376f88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x376f88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x376f90` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x100006e1, 8)` | Direct function call |
| 548 | `0x376f90` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x376f90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x376f90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x376f94` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006e1, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x376f98` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000084c, 8)` | Direct function call |
| 553 | `0x376f98` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x376f98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x376f98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x376f98` | **CAST** | `(unique, 0x1000084c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 557 | `0x376f9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006e1, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x376fa0` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 559 | `0x376fa0` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x376fa0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x376fa0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x376fa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006e1, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x376fa8` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x23700, 8)` | Direct function call |
| 564 | `0x376fa8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x376fa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x376fa8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x376fac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006e1, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x376fb8` | **CBRANCH** | `` | `(ram, 0x377014, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 569 | `0x376fbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 570 | `0x376fbc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 571 | `0x376fbc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x376fbc` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 573 | `0x376fbc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x376fbc` | **MULTIEQUAL** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x376fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x376fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x376fc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x376fc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 579 | `0x376fc8` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000804, 8)` | Direct function call |
| 580 | `0x376fc8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x376fc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x376fc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x376fc8` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 584 | `0x376fcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x376fd0` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 586 | `0x376fd0` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x376fd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x376fd0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x376fd8` | **CALL** | `` | `(ram, 0x31daa0, 8), (register, 0x4098, 8)` | Direct function call |
| 590 | `0x376fd8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x376fd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x376fd8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x376fdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x376fe0` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x1000080c, 8)` | Direct function call |
| 595 | `0x376fe0` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x376fe0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x376fe0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x376fe0` | **CAST** | `(unique, 0x1000080c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 599 | `0x376fe4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x376fe8` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 601 | `0x376fe8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x376fe8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x376fe8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x376fec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x376ff0` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x23700, 8)` | Direct function call |
| 606 | `0x376ff0` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x376ff0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x376ff0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x376ff4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x376ff8` | **CALL** | `` | `(ram, 0x31f700, 8), (unique, 0x10000814, 8)` | Direct function call |
| 611 | `0x376ff8` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x376ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x376ff8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x376ff8` | **CAST** | `(unique, 0x10000814, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 615 | `0x376ffc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x19, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x377000` | **CALL** | `` | `(ram, 0x327780, 8), (unique, 0x23700, 8)` | Direct function call |
| 617 | `0x377000` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x377000` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x377000` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x377004` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x377008` | **CALL** | `` | `(ram, 0x31daa0, 8), (unique, 0x23700, 8)` | Direct function call |
| 622 | `0x377008` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x377008` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x377008` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x37700c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x377010` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 627 | `0x377010` | **CBRANCH** | `` | `(ram, 0x376fbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 628 | `0x377014` | **CALL** | `` | `(ram, 0x31f2b0, 8)` | Direct function call |
| 629 | `0x377014` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x377014` | **MULTIEQUAL** | `(ram, 0x99a780, 8)` | `(unique, 0x10000783, 8), (unique, 0x10000766, 8), (unique, 0x10000749...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x377014` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x377014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000078b, 4), (unique, 0x1000076e, 4), (unique, 0x10000751...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x377014` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x377014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000078f, 4), (unique, 0x10000772, 4), (unique, 0x10000755...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x377018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 636 | `0x377018` | **CBRANCH** | `` | `(ram, 0x377020, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 637 | `0x37701c` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 638 | `0x37701c` | **INDIRECT** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x37701c` | **MULTIEQUAL** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x37701c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x37701c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x37701c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x37701c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x377020` | **MULTIEQUAL** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8), (ram, 0x99a780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x377038` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 646 | `0x377038` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 647 | `0x377038` | **COPY** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8)` | Direct copy/assignment of a value |
| 648 | `0x377038` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 649 | `0x377038` | **COPY** | `(ram, 0x99a780, 8)` | `(ram, 0x99a780, 8)` | Direct copy/assignment of a value |
| 650 | `0x377038` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar5 | (register, 0x40a0, 8) | ? | — | 416 | 3924 | 3508 |
| pGVar5 | (register, 0x40a0, 8) | ? | — | 442 | 3929 | 3487 |
| pGVar5 | (register, 0x40a0, 8) | ? | — | 468 | 3934 | 3466 |
| pGVar5 | (register, 0x40a0, 8) | ? | — | 293 | 3863 | 3570 |
| pGVar5 | (register, 0x40a0, 8) | ? | — | 593 | 3914 | 3321 |
| pGVar5 | (register, 0x40a0, 8) | ? | — | 619 | 3919 | 3300 |
| v | (unique, 0x23700, 8) | ? | — | 3901 | 3969 | 68 |
| v | (unique, 0x23700, 8) | ? | — | 3941 | 3963 | 22 |
| v | (unique, 0x23700, 8) | ? | — | 3857 | 3957 | 100 |
| v | (unique, 0x23700, 8) | ? | — | 3894 | 3951 | 57 |
| v | (unique, 0x23700, 8) | ? | — | 2590 | 3950 | 1360 |
| v | (unique, 0x23700, 8) | ? | — | 2592 | 3910 | 1318 |
| v | (unique, 0x100006ab, 8) | ? | — | 697 | 3951 | 3254 |
| v | (unique, 0x100006c6, 8) | ? | — | 660 | 3957 | 3297 |
| v | (unique, 0x100006e1, 8) | ? | — | 978 | 3963 | 2985 |
| v | (unique, 0x100006fc, 8) | ? | — | 923 | 3969 | 3046 |
| v | (register, 0x4098, 8) | ? | — | 754 | 3910 | 3156 |
| v | (register, 0x4098, 8) | ? | — | 827 | 3950 | 3123 |
| v | (register, 0x4098, 8) | ? | — | 39 | 3969 | 3930 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 3891 | 3981 | 90 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 3935 | 3975 | 40 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 2640 | 3920 | 1280 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 2642 | 3875 | 1233 |
| puVar7 | (unique, 0x10000717, 8) | ? | — | 388 | 3975 | 3587 |
| puVar7 | (unique, 0x10000738, 8) | ? | — | 320 | 3981 | 3661 |
| puVar7 | (unique, 0x10000759, 8) | ? | — | 265 | 3987 | 3722 |
| puVar7 | (unique, 0x10000776, 8) | ? | — | 231 | 3993 | 3762 |
| puVar7 | (unique, 0x100007ec, 8) | ? | — | 3987 | 4016 | 29 |
| puVar7 | (unique, 0x100007f4, 8) | ? | — | 3993 | 4017 | 24 |
| puVar7 | (register, 0x40b0, 8) | ? | — | 504 | 3875 | 3371 |
| puVar7 | (register, 0x40b0, 8) | ? | — | 565 | 3920 | 3355 |
| puVar7 | (register, 0x40b0, 8) | ? | — | 79 | 3993 | 3914 |
| uVar6 | (unique, 0x3f800, 4) | ? | — | 57 | 2715 | 2658 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 150 | 2715 | 2565 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 2715 | 2716 | 1 |
| uVar9 | (unique, 0x1000071f, 8) | ? | — | 2662 | 3976 | 1314 |
| uVar9 | (unique, 0x10000740, 8) | ? | — | 2660 | 3982 | 1322 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 2604 | 2623 | 19 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 2606 | 2621 | 15 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 721 | 2623 | 1902 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 804 | 2621 | 1817 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 740 | 2623 | 1883 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 323 | 3982 | 3659 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 391 | 3976 | 3585 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 308 | 3982 | 3674 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 384 | 4002 | 3618 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 392 | 4002 | 3610 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 316 | 4001 | 3685 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 324 | 4001 | 3677 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 309 | 4002 | 3693 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 298 | 2659 | 2361 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 217 | 3994 | 3777 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 483 | 561 | 78 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 561 | 2770 | 2209 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 500 | 2749 | 2249 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 803 | 812 | 9 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 739 | 748 | 9 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 322 | 324 | 2 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 390 | 392 | 2 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 233 | 3994 | 3761 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 267 | 3988 | 3721 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 567 | 2770 | 2203 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 506 | 2749 | 2243 |
| uVar8 | (unique, 0x10000761, 4) | ? | — | 258 | 3988 | 3730 |
| uVar8 | (unique, 0x1000077e, 4) | ? | — | 224 | 3994 | 3770 |
| uVar8 | (register, 0x40b8, 4) | ? | — | 567 | 2770 | 2203 |
| uVar8 | (register, 0x40b8, 4) | ? | — | 506 | 2749 | 2243 |
| local_48 | (unique, 0x100006be, 4) | ? | — | 2974 | 3955 | 981 |
| local_48 | (unique, 0x100006d9, 4) | ? | — | 2977 | 3961 | 984 |
| local_48 | (unique, 0x100006f4, 4) | ? | — | 2979 | 3967 | 988 |
| local_48 | (unique, 0x1000070f, 4) | ? | — | 2985 | 3973 | 988 |
| local_48 | (unique, 0x10000730, 4) | ? | — | 2992 | 3979 | 987 |
| local_48 | (unique, 0x10000751, 4) | ? | — | 3001 | 3985 | 984 |
| local_48 | (unique, 0x1000076e, 4) | ? | — | 3007 | 3991 | 984 |
| local_48 | (unique, 0x1000078b, 4) | ? | — | 3010 | 3997 | 987 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2956 | 2956 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2956 | 3039 | 83 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2957 | 3039 | 82 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2958 | 3039 | 81 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2958 | 3997 | 1039 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3010 | 3011 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3011 | 3997 | 986 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2977 | 2978 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2978 | 3961 | 983 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 134 | 2989 | 2855 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2989 | 2990 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2990 | 2991 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2991 | 3038 | 47 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3007 | 3008 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3008 | 3009 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3009 | 3991 | 982 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3018 | 3024 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3018 | 3019 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3019 | 3020 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3020 | 3021 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3021 | 3025 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3001 | 3002 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3002 | 3003 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3003 | 3004 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3004 | 3005 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3005 | 3006 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3006 | 3985 | 979 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2974 | 2975 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2975 | 2976 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2976 | 3955 | 979 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2985 | 2986 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2986 | 2987 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2987 | 2988 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2988 | 3973 | 985 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2968 | 3035 | 67 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2968 | 2969 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2969 | 2970 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2970 | 2971 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2971 | 2972 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2972 | 2973 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2973 | 3035 | 62 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3012 | 3026 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3012 | 3013 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3013 | 3014 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3014 | 3015 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3015 | 3016 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3016 | 3017 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3017 | 3026 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2992 | 2993 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2993 | 2994 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2994 | 2995 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2995 | 2996 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2996 | 2997 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2997 | 2998 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2998 | 2999 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2999 | 3000 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3000 | 3979 | 979 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2979 | 2980 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2980 | 2981 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2981 | 2982 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2982 | 2983 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2983 | 2984 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2984 | 3967 | 983 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2959 | 3036 | 77 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2959 | 2960 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2960 | 2961 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2961 | 2962 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2962 | 2963 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2963 | 2964 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2964 | 2965 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2965 | 2966 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2966 | 2967 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2967 | 3036 | 69 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3022 | 3038 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3022 | 3025 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3023 | 3023 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3023 | 3038 | 15 |
| self | (register, 0x4000, 8) | ? | — | — | — | — |
| RVar1 | (unique, 0x4a500, 2) | ? | — | 636 | 3958 | 3322 |
| RVar1 | (unique, 0x78c00, 2) | ? | — | 3822 | 3958 | 136 |
| RVar1 | (unique, 0x78c00, 2) | ? | — | 3820 | 3952 | 132 |
| RVar1 | (unique, 0x100006b3, 2) | ? | — | 671 | 3952 | 3281 |
| RVar1 | (unique, 0x100006ce, 2) | ? | — | 643 | 3958 | 3315 |
| params | (register, 0x4008, 8) | ? | — | — | — | — |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 91 | 210 | 119 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 718 | 723 | 5 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 320 | 321 | 1 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 341 | 342 | 1 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 358 | 359 | 1 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 504 | 505 | 1 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 525 | 526 | 1 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 231 | 232 | 1 |
| uVar2 | (unique, 0x78c00, 2) | ? | — | 3829 | 3971 | 142 |
| uVar2 | (unique, 0x78c00, 2) | ? | — | 3827 | 3965 | 138 |
| uVar2 | (unique, 0x100002e8, 2) | ? | — | 2784 | 3971 | 1187 |
| uVar2 | (unique, 0x100006ea, 2) | ? | — | 952 | 3965 | 3013 |
| uVar2 | (unique, 0x10000705, 2) | ? | — | 906 | 3971 | 3065 |
| m | (register, 0x4000, 8) | ? | — | 43 | 4018 | 3975 |
| prVar4 | (unique, 0x100007e4, 8) | ? | — | 3835 | 4015 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| self | RxPipelineNodeInstance * | 1 |
| params | RxPipelineNodeParam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| v | (unique, 0x100006ab, 8) | 0x376d9c | PTRADD@0x376da4, PTRADD@0x376db0, CALL@0x376dbc, PTRADD@0x376dc0 |
| v | (unique, 0x100006c6, 8) | 0x376c24 | PTRADD@0x376c2c, CALL@0x376c3c, PTRADD@0x376c40 |
| v | (unique, 0x100006e1, 8) | 0x376f70 | PTRADD@0x376f78, PTRADD@0x376f84, CALL@0x376f90, PTRADD@0x376f94, PTRADD@0x376f9c, PTRA... |
| v | (unique, 0x100006fc, 8) | 0x376de0 | PTRADD@0x376de8, CALL@0x376df8, PTRADD@0x376dfc, PTRADD@0x376e04, PTRADD@0x376e0c |
| v | (register, 0x4098, 8) | 0x376e40 | PTRADD@0x376e44, CALL@0x376e54, PTRADD@0x376e58, PTRADD@0x376e60, PTRADD@0x376e68, PTRA... |
| v | (register, 0x4098, 8) | 0x376fbc | PTRADD@0x376fc0, PTRADD@0x376fcc, CALL@0x376fd8, PTRADD@0x376fdc, PTRADD@0x376fe4, PTRA... |
| puVar7 | (unique, 0x10000717, 8) | 0x376eec | LOAD@0x376ef4, PTRADD@0x376f1c, PTRADD@0x376f40, PTRADD@0x376f64 |
| puVar7 | (unique, 0x10000738, 8) | 0x376d30 | LOAD@0x376d38, PTRADD@0x376d58, PTRADD@0x376d74, PTRADD@0x376d90 |
| puVar7 | (unique, 0x10000759, 8) | 0x376c74 | PTRADD@0x376c7c, LOAD@0x376c7c |
| puVar7 | (unique, 0x10000776, 8) | 0x376bcc | PTRADD@0x376bd4, LOAD@0x376bd4 |
| puVar7 | (register, 0x40b0, 8) | 0x376cc8 | LOAD@0x376cc8, PTRADD@0x376ce8, PTRADD@0x376d04 |
| puVar7 | (register, 0x40b0, 8) | 0x376e94 | LOAD@0x376e94, PTRADD@0x376ebc, PTRADD@0x376ee0 |
| uVar6 | (register, 0x40a8, 4) | 0x376b7c | INT_EQUAL@0x376c68, INT_NOTEQUAL@0x377018 |
| uVar9 | (unique, 0x1000071f, 8) | 0x376eec | SUBPIECE@0x376ef8 |
| uVar9 | (unique, 0x10000740, 8) | 0x376d30 | SUBPIECE@0x376d3c |
| uVar9 | (register, 0x40a0, 8) | 0x376e40 | SUBPIECE@0x376e40 |
| uVar9 | (register, 0x40a0, 8) | 0x376fbc | SUBPIECE@0x376fbc |
| uVar8 | (unique, 0x24300, 4) | 0x376eec | INT_NOTEQUAL@0x376eec |
| uVar8 | (unique, 0x24300, 4) | 0x376d30 | INT_NOTEQUAL@0x376d30 |
| uVar8 | (unique, 0x10000761, 4) | 0x376c74 | INT_AND@0x376c70, INT_SUB@0x376c80 |
| uVar8 | (unique, 0x1000077e, 4) | 0x376bcc | INT_AND@0x376bc8, INT_SUB@0x376bd8 |
| uVar8 | (register, 0x40b8, 4) | 0x376e94 | INT_SUB@0x376e98 |
| uVar8 | (register, 0x40b8, 4) | 0x376cc8 | INT_SUB@0x376ccc |
| local_48 | (unique, 0x100006be, 4) | 0x376d9c | INDIRECT@0x376dac, MULTIEQUAL@0x377014 |
| local_48 | (unique, 0x100006d9, 4) | 0x376c24 | INDIRECT@0x376c34, MULTIEQUAL@0x377014 |
| local_48 | (unique, 0x100006f4, 4) | 0x376f70 | INDIRECT@0x376f80, MULTIEQUAL@0x377014 |
| local_48 | (unique, 0x1000070f, 4) | 0x376de0 | INDIRECT@0x376df0, MULTIEQUAL@0x377014 |
| local_48 | (unique, 0x10000730, 4) | 0x376eec | INDIRECT@0x376f08, MULTIEQUAL@0x377014 |
| local_48 | (unique, 0x10000751, 4) | 0x376d30 | INDIRECT@0x376d4c, MULTIEQUAL@0x377014 |
| local_48 | (unique, 0x1000076e, 4) | 0x376c74 | INDIRECT@0x376c90, MULTIEQUAL@0x377014 |
| local_48 | (unique, 0x1000078b, 4) | 0x376bcc | INDIRECT@0x376be8, MULTIEQUAL@0x377014 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x376b7c | INDIRECT@0x376b90 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x376cc8 | INDIRECT@0x376cdc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x376e40 | INDIRECT@0x376e4c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x376e94 | INDIRECT@0x376ea8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x376fbc | INDIRECT@0x376fc8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x377014 | INDIRECT@0x377014 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x37701c | INDIRECT@0x37701c |
| RVar1 | (unique, 0x100006b3, 2) | 0x376d9c | INT_NOTEQUAL@0x376d9c, INT_SUB@0x376da0 |
| RVar1 | (unique, 0x100006ce, 2) | 0x376c24 | INT_NOTEQUAL@0x376c24, INT_SUB@0x376c28 |
| uVar2 | (unique, 0x100006ea, 2) | 0x376f70 | INT_NOTEQUAL@0x376f70, INT_SUB@0x376f74 |
| uVar2 | (unique, 0x10000705, 2) | 0x376de0 | INT_NOTEQUAL@0x376de0, INT_SUB@0x376de4 |

### SSA Def-Use Graph

Nodes: 174 | Edges: 488

## Decompiler AST

Nodes: 1347 | Edges: 1346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376b2c | — |
| block_1 | BlockNode | B1 | 0x376b78 | — |
| block_2 | BlockNode | B2 | 0x376b60 | — |
| block_3 | BlockNode | B3 | 0x376b70 | — |
| block_4 | BlockNode | B4 | 0x376b7c | — |
| block_5 | BlockNode | B5 | 0x376bfc | — |
| block_6 | BlockNode | B6 | 0x376e18 | — |
| block_7 | BlockNode | B7 | 0x376fb8 | — |
| block_8 | BlockNode | B8 | 0x376fbc | — |
| block_9 | BlockNode | B9 | 0x376e3c | — |
| block_10 | BlockNode | B10 | 0x376e40 | — |
| block_11 | BlockNode | B11 | 0x376c14 | — |
| block_12 | BlockNode | B12 | 0x376d9c | — |
| block_13 | BlockNode | B13 | 0x376da0 | — |
| block_14 | BlockNode | B14 | 0x376c24 | — |
| block_15 | BlockNode | B15 | 0x376c28 | — |
| block_16 | BlockNode | B16 | 0x376dcc | — |
| block_17 | BlockNode | B17 | 0x376f70 | — |
| block_18 | BlockNode | B18 | 0x376f74 | — |
| block_19 | BlockNode | B19 | 0x376de0 | — |
| block_20 | BlockNode | B20 | 0x376de4 | — |
| block_21 | BlockNode | B21 | 0x376ba4 | — |
| block_22 | BlockNode | B22 | 0x376c4c | — |
| block_23 | BlockNode | B23 | 0x377020 | — |
| block_24 | BlockNode | B24 | 0x376d10 | — |
| block_25 | BlockNode | B25 | 0x376eec | — |
| block_26 | BlockNode | B26 | 0x376ef4 | — |
| block_27 | BlockNode | B27 | 0x376d30 | — |
| block_28 | BlockNode | B28 | 0x376d38 | — |
| block_29 | BlockNode | B29 | 0x376bbc | — |
| block_30 | BlockNode | B30 | 0x376c74 | — |
| block_31 | BlockNode | B31 | 0x376c7c | — |
| block_32 | BlockNode | B32 | 0x376bcc | — |
| block_33 | BlockNode | B33 | 0x376bd4 | — |
| block_34 | BlockNode | B34 | 0x376cac | — |
| block_35 | BlockNode | B35 | 0x376e84 | — |
| block_36 | BlockNode | B36 | 0x376e8c | — |
| block_37 | BlockNode | B37 | 0x376e94 | — |
| block_38 | BlockNode | B38 | 0x376cb8 | — |
| block_39 | BlockNode | B39 | 0x376cc0 | — |
| block_40 | BlockNode | B40 | 0x376cc8 | — |
| block_41 | BlockNode | B41 | 0x377014 | — |
| block_42 | BlockNode | B42 | 0x37701c | — |
| block_43 | BlockNode | B43 | 0x377020 | — |
| stmt_0 | StmtNode | assignment | 0x376b2c | 0 |
| expr_1 | ExprNode | (unique, 0x100007e4, 8) (ram, 0x99a780, 8) | — | — |
| stmt_2 | StmtNode | load | 0x376b50 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x376b50 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a780, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x376b54 | 3 |
| expr_7 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1700, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x376b54 | 4 |
| expr_9 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x376b54 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x376b54 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | load | 0x376b58 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x376b58 | 8 |
| expr_17 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x376b58 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x376b5c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x376b5c | 11 |
| expr_23 | ExprNode | None (ram, 0x376b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x376b60 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x376b60 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x376b64 | 14 |
| expr_29 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x376b64 | 15 |
| expr_31 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x376b68 | 16 |
| expr_33 | ExprNode | (unique, 0x3f800, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x376b6c | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x376b6c | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x376b6c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x376b6c | 20 |
| expr_41 | ExprNode | None (ram, 0x376b7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x376b70 | 21 |
| expr_43 | ExprNode | None (ram, 0x3197c0, 8), (unique, 0x100007fc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x376b70 | 22 |
| expr_45 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x376b70 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x376b70 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x376b70 | 25 |
| expr_51 | ExprNode | (unique, 0x100007fc, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x376b74 | 26 |
| expr_53 | ExprNode | None (ram, 0x376b7c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x376b78 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x376b7c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x376b7c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x376b7c | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 4) (unique, 0x3f800, 4), (unique, 0x3f800, 4), (register, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x376b7c | 31 |
| expr_63 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (ram, 0x99a780, 8), (ram, 0x99a780, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x376b7c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x376b7c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x376b7c | 34 |
| expr_69 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x376b7c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000323, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | load | 0x376b88 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x376b88 | 37 |
| expr_75 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x376b88 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000333, 8), (const, 0x50, 8) | — | — |
| stmt_78 | StmtNode | load | 0x376b8c | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x376b8c | 40 |
| expr_81 | ExprNode | (unique, 0x100002fb, 8) (const, 0x0, 8), (const, 0x99a788, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x376b8c | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | call | 0x376b90 | 42 |
| expr_85 | ExprNode | None (ram, 0x31d560, 8), (unique, 0x49a00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x376b90 | 43 |
| expr_87 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x376b90 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x376b90 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | load | 0x376b94 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x376b94 | 47 |
| expr_95 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x376b94 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034b, 8), (const, 0x48, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x376b98 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x376ba0 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x376ba0 | 51 |
| expr_103 | ExprNode | None (ram, 0x376bfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x376bb8 | 52 |
| expr_105 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | load | 0x376bbc | 53 |
| expr_107 | ExprNode | (unique, 0x100007cc, 4) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x376bbc | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x376bbc | 55 |
| expr_111 | ExprNode | (unique, 0x10000363, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x376bc0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x376bc0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x376bc0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036b, 8), (const, 0x58, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x376bc4 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002e4, 1), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x376bc4 | 60 |
| expr_121 | ExprNode | None (ram, 0x376c70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x376bc4 | 61 |
| expr_123 | ExprNode | (unique, 0x100002e4, 1) (unique, 0x100007cc, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x376bc8 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000077e, 4), (const, 0xffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x376bcc | 63 |
| expr_127 | ExprNode | (unique, 0x10000782, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x376bcc | 64 |
| expr_129 | ExprNode | None (ram, 0x377014, 1), (unique, 0x10000782, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x376bcc | 65 |
| expr_131 | ExprNode | (unique, 0x10000776, 8) (unique, 0x100007f4, 8), (register, 0x40b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x376bcc | 66 |
| expr_133 | ExprNode | (unique, 0x1000077e, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x376bcc | 67 |
| expr_135 | ExprNode | (unique, 0x10000783, 8) (ram, 0x99a780, 8), (ram, 0x99a780, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x376bcc | 68 |
| expr_137 | ExprNode | (unique, 0x1000078b, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x376bcc | 69 |
| expr_139 | ExprNode | (unique, 0x1000078f, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | load | 0x376bd4 | 70 |
| expr_141 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000776, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x376bd4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4a700, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x376bd4 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000776, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x376bd8 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000077e, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x376be0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000383, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x376be0 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (unique, 0x10000383, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x376be4 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | call | 0x376be8 | 77 |
| expr_155 | ExprNode | None (ram, 0x31f700, 8), (unique, 0x1000089c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x376be8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a780, 8) (unique, 0x10000783, 8), (const, 0xf7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x376be8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000078b, 4), (const, 0xf7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x376be8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000078f, 4), (const, 0xf7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x376be8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000089c, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | call | 0x376bf0 | 82 |
| expr_165 | ExprNode | None (ram, 0x31daa0, 8), (register, 0x40a0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x376bf0 | 83 |
| expr_167 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0xfa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x376bf0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x376bf0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x376bf4 | 86 |
| expr_173 | ExprNode | (unique, 0x100007f4, 8) (register, 0x40b0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x376c10 | 87 |
| expr_175 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_176 | StmtNode | load | 0x376c18 | 88 |
| expr_177 | ExprNode | (unique, 0x100007d0, 4) (const, 0x1b1, 4), (unique, 0x100003a3, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x376c18 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x376c18 | 90 |
| expr_181 | ExprNode | (unique, 0x100003a3, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x376c1c | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003ab, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x376c1c | 92 |
| expr_185 | ExprNode | (unique, 0x100003ab, 8) (ram, 0x99a780, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x376c20 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002e5, 1), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x376c20 | 94 |
| expr_189 | ExprNode | None (ram, 0x376d9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x376c20 | 95 |
| expr_191 | ExprNode | (unique, 0x100002e5, 1) (unique, 0x100007d0, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x376c24 | 96 |
| expr_193 | ExprNode | (unique, 0x100006d0, 1) (unique, 0x100006ce, 2), (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x376c24 | 97 |
| expr_195 | ExprNode | None (ram, 0x377014, 1), (unique, 0x100006d0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x376c24 | 98 |
| expr_197 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x23700, 8), (register, 0x4098, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x376c24 | 99 |
| expr_199 | ExprNode | (unique, 0x100006ce, 2) (unique, 0x78c00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x376c24 | 100 |
| expr_201 | ExprNode | (unique, 0x100006d1, 8) (ram, 0x99a780, 8), (ram, 0x99a780, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x376c24 | 101 |
| expr_203 | ExprNode | (unique, 0x100006d9, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x376c24 | 102 |
| expr_205 | ExprNode | (unique, 0x100006dd, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x376c28 | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 2) (unique, 0x100006ce, 2), (const, 0x1, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x376c2c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | call | 0x376c34 | 105 |
| expr_211 | ExprNode | None (ram, 0x31f700, 8), (unique, 0x1000083c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x376c34 | 106 |
| expr_213 | ExprNode | (ram, 0x99a780, 8) (unique, 0x100006d1, 8), (const, 0x291, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x376c34 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100006d9, 4), (const, 0x291, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x376c34 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100006dd, 4), (const, 0x291, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x376c34 | 109 |
| expr_219 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | call | 0x376c3c | 110 |
| expr_221 | ExprNode | None (ram, 0x31daa0, 8), (unique, 0x100006c6, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x376c3c | 111 |
| expr_223 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x294, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x376c3c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x294, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x376c3c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x294, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x376c40 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006c6, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x376c50 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x376c54 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x25, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x376c54 | 117 |
| expr_235 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x88, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x376c54 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x88, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x376c5c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x376c60 | 120 |
| expr_241 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x376c60 | 121 |
| expr_243 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x93, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x376c60 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x93, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x376c60 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x93, 4) | — | — |
| stmt_248 | StmtNode | call | 0x376c64 | 124 |
| expr_249 | ExprNode | None (ram, 0x31f2b0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x376c64 | 125 |
| expr_251 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x95, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x376c64 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x95, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x376c64 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x95, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x376c68 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x376c68 | 129 |
| expr_259 | ExprNode | None (ram, 0x37701c, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x376c70 | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000761, 4), (const, 0xffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x376c74 | 131 |
| expr_263 | ExprNode | (unique, 0x10000765, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x376c74 | 132 |
| expr_265 | ExprNode | None (ram, 0x377014, 1), (unique, 0x10000765, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x376c74 | 133 |
| expr_267 | ExprNode | (unique, 0x10000759, 8) (unique, 0x100007ec, 8), (register, 0x40b0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x376c74 | 134 |
| expr_269 | ExprNode | (unique, 0x10000761, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x376c74 | 135 |
| expr_271 | ExprNode | (unique, 0x10000766, 8) (ram, 0x99a780, 8), (ram, 0x99a780, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x376c74 | 136 |
| expr_273 | ExprNode | (unique, 0x1000076e, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x376c74 | 137 |
| expr_275 | ExprNode | (unique, 0x10000772, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_276 | StmtNode | load | 0x376c7c | 138 |
| expr_277 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000759, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x376c7c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (unique, 0x4a700, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x376c7c | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000759, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x376c80 | 141 |
| expr_283 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000761, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x376c88 | 142 |
| expr_285 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x376c88 | 143 |
| expr_287 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (unique, 0x100003d3, 8), (const,... | — | — |
| stmt_288 | StmtNode | assignment | 0x376c8c | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | call | 0x376c90 | 145 |
| expr_291 | ExprNode | None (ram, 0x31f700, 8), (unique, 0x10000894, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x376c90 | 146 |
| expr_293 | ExprNode | (ram, 0x99a780, 8) (unique, 0x10000766, 8), (const, 0x119, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x376c90 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000076e, 4), (const, 0x119, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x376c90 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000772, 4), (const, 0x119, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x376c90 | 149 |
| expr_299 | ExprNode | (unique, 0x10000894, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x376c94 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | call | 0x376c98 | 151 |
| expr_303 | ExprNode | None (ram, 0x327780, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x376c98 | 152 |
| expr_305 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x122, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x376c98 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x122, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x376c98 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x122, 4) | — | — |
| stmt_310 | StmtNode | call | 0x376ca0 | 155 |
| expr_311 | ExprNode | None (ram, 0x31daa0, 8), (register, 0x40a0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x376ca0 | 156 |
| expr_313 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x125, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x376ca0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x125, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x376ca0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x125, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x376ca4 | 159 |
| expr_319 | ExprNode | (unique, 0x100007ec, 8) (register, 0x40b0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x376cac | 160 |
| expr_321 | ExprNode | (unique, 0x100007d4, 4) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x376cac | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x376cac | 162 |
| expr_325 | ExprNode | (unique, 0x100003fb, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x376cb0 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x376cb0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x376cb0 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000403, 8), (const, 0x58, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x376cb4 | 166 |
| expr_333 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002e6, 1), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x376cb4 | 167 |
| expr_335 | ExprNode | None (ram, 0x376e84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x376cb4 | 168 |
| expr_337 | ExprNode | (unique, 0x100002e6, 1) (unique, 0x100007d4, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x376cb8 | 169 |
| expr_339 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x376cb8 | 170 |
| expr_341 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xffff, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x376cbc | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x376cbc | 172 |
| expr_345 | ExprNode | None (ram, 0x377014, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x376cc0 | 173 |
| expr_347 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | load | 0x376cc8 | 174 |
| expr_349 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x376cc8 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x376cc8 | 176 |
| expr_353 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x376cc8 | 177 |
| expr_355 | ExprNode | (register, 0x40b8, 4) (unique, 0x50c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x376cc8 | 178 |
| expr_357 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (ram, 0x99a780, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x376cc8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x376cc8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x376ccc | 181 |
| expr_363 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x376cd0 | 182 |
| expr_365 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x376cd4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000413, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x376cd4 | 184 |
| expr_369 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (unique, 0x10000413, 8), (const,... | — | — |
| stmt_370 | StmtNode | assignment | 0x376cd8 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | call | 0x376cdc | 186 |
| expr_373 | ExprNode | None (ram, 0x31f700, 8), (unique, 0x100008b4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x376cdc | 187 |
| expr_375 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x208, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x376cdc | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x208, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x376cdc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x208, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x376cdc | 190 |
| expr_381 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | call | 0x376ce4 | 191 |
| expr_383 | ExprNode | None (ram, 0x31daa0, 8), (register, 0x40a0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x376ce4 | 192 |
| expr_385 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x20b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x376ce4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x20b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x376ce4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x20b, 4) | — | — |
| stmt_390 | StmtNode | load | 0x376ce8 | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x376ce8 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x376ce8 | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x376cf0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000433, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x376cf0 | 199 |
| expr_399 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (unique, 0x10000433, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x376cf4 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | call | 0x376cf8 | 201 |
| expr_403 | ExprNode | None (ram, 0x31f700, 8), (unique, 0x100008bc, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x376cf8 | 202 |
| expr_405 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x219, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x376cf8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x219, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x376cf8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x219, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x376cf8 | 205 |
| expr_411 | ExprNode | (unique, 0x100008bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | call | 0x376d00 | 206 |
| expr_413 | ExprNode | None (ram, 0x31daa0, 8), (register, 0x40a0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x376d00 | 207 |
| expr_415 | ExprNode | (ram, 0x99a780, 8) (ram, 0x99a780, 8), (const, 0x21c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x376d00 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x376d00 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x21c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x376d04 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x376d08 | 211 |
| expr_423 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x376d08 | 212 |
| expr_425 | ExprNode | None (ram, 0x376cc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_426 | StmtNode | load | 0x376d10 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x376d10 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x376d10 | 215 |
| expr_431 | ExprNode | (unique, 0x10000453, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x376d10 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000453, 8), (const, 0x58, 8) | — | — |
| stmt_434 | StmtNode | load | 0x376d18 | 217 |
| expr_435 | ExprNode | (unique, 0x100007d8, 4) (const, 0x1b1, 4), (unique, 0x1000046b, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x376d18 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007e4, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x376d18 | 219 |
| expr_439 | ExprNode | (unique, 0x1000046b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x376d24 | 220 |
| expr_441 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x376d28 | 221 |
| expr_443 | ExprNode | (unique, 0x24300, 4) (register, 0x40b8, 4), (const, 0xffff, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x376d28 | 222 |
| expr_445 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x376d2c | 223 |
| expr_447 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002e7, 1), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x376d2c | 224 |
| expr_449 | ExprNode | None (ram, 0x376eec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x376d2c | 225 |
| expr_451 | ExprNode | (unique, 0x100002e7, 1) (unique, 0x100007d8, 4), (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x376d30 | 226 |
| expr_453 | ExprNode | (unique, 0x10000748, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x376d30 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376b2c | (unique, 0x100007e4, 8) = copy((ram, 0x99a780, 8)) | (unique, 0x100007e4, 8) | (ram, 0x99a780, 8) | inferred |
| 1 | 0x376b50 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x376b50 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a780, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x99a780, 8), (const, 0x8, 8) | inferred |
| 3 | 0x376b54 | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 4 | 0x376b54 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x29, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x29, 4) | inferred |
| 5 | 0x376b54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x376b54 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x376b58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x376b58 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 9 | 0x376b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 10 | 0x376b5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x376b5c | if ((unique, 0x31600, 1)) goto (ram, 0x376b78, 1) |  | (ram, 0x376b78, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x376b60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x376b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x376b64 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 15 | 0x376b64 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 16 | 0x376b68 | (unique, 0x3f800, 4) = int_xor((unique, 0x81f00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | inferred |
| 17 | 0x376b6c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 18 | 0x376b6c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x376b6c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x376b6c | if ((unique, 0x30c00, 1)) goto (ram, 0x376b7c, 1) |  | (ram, 0x376b7c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x376b70 | (ram, 0x3197c0, 8)((unique, 0x100007fc, 8)) |  | (ram, 0x3197c0, 8), (unique, 0x100007fc, 8) | inferred |
| 22 | 0x376b70 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x41, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x41, 4) | inferred |
| 23 | 0x376b70 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x41, 4) | inferred |
| 24 | 0x376b70 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x41, 4) | inferred |
| 25 | 0x376b70 | (unique, 0x100007fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007fc, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x376b74 | branch((ram, 0x376b7c, 1)) |  | (ram, 0x376b7c, 1) | inferred |
| 27 | 0x376b78 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x376b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x376b7c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x376b7c | (register, 0x40a8, 4) = phi((unique, 0x3f800, 4), (unique, 0x3f800, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x3f800, 4), (unique, 0x3f800, 4), (register, 0x40a8, 4) | inferred |
| 31 | 0x376b7c | (ram, 0x99a780, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 32 | 0x376b7c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 33 | 0x376b7c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 34 | 0x376b7c | (unique, 0x10000323, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0x10000323, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 35 | 0x376b7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x48, 8) | inferred |
| 36 | 0x376b88 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x376b88 | (unique, 0x10000333, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0x10000333, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 38 | 0x376b88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x10000333, 8), (const, 0x50, 8) | inferred |
| 39 | 0x376b8c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x376b8c | (unique, 0x100002fb, 8) = ptrsub((const, 0x0, 8), (const, 0x99a788, 8)) | (unique, 0x100002fb, 8) | (const, 0x0, 8), (const, 0x99a788, 8) | inferred |
| 41 | 0x376b8c | (unique, 0xe300, 8) = ptradd((unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 42 | 0x376b90 | (ram, 0x31d560, 8)((unique, 0x49a00, 4)) |  | (ram, 0x31d560, 8), (unique, 0x49a00, 4) | inferred |
| 43 | 0x376b90 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x57, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x57, 4) | inferred |
| 44 | 0x376b90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x57, 4) | inferred |
| 45 | 0x376b90 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x57, 4) | inferred |
| 46 | 0x376b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x376b94 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 48 | 0x376b94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034b, 8), (const, 0x48, 8) | inferred |
| 49 | 0x376b98 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 50 | 0x376ba0 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x376ba0 | if ((unique, 0x31600, 1)) goto (ram, 0x376bfc, 1) |  | (ram, 0x376bfc, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x376bb8 | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 53 | 0x376bbc | (unique, 0x100007cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007cc, 4) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 54 | 0x376bbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 55 | 0x376bbc | (unique, 0x10000363, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x376bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x376bc0 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 58 | 0x376bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036b, 8), (const, 0x58, 8) | inferred |
| 59 | 0x376bc4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002e4, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100002e4, 1), (const, 0x0, 4) | inferred |
| 60 | 0x376bc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x376c70, 1) |  | (ram, 0x376c70, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x376bc4 | (unique, 0x100002e4, 1) = int_and((unique, 0x100007cc, 4), (const, 0x1, 4)) | (unique, 0x100002e4, 1) | (unique, 0x100007cc, 4), (const, 0x1, 4) | inferred |
| 62 | 0x376bc8 | (unique, 0x24300, 4) = int_and((unique, 0x1000077e, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000077e, 4), (const, 0xffff, 4) | inferred |
| 63 | 0x376bcc | (unique, 0x10000782, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x10000782, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 64 | 0x376bcc | if ((unique, 0x10000782, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x10000782, 1) | inferred |
| 65 | 0x376bcc | (unique, 0x10000776, 8) = phi((unique, 0x100007f4, 8), (register, 0x40b0, 8)) | (unique, 0x10000776, 8) | (unique, 0x100007f4, 8), (register, 0x40b0, 8) | inferred |
| 66 | 0x376bcc | (unique, 0x1000077e, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000077e, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x376bcc | (unique, 0x10000783, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (unique, 0x10000783, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 68 | 0x376bcc | (unique, 0x1000078b, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000078b, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 69 | 0x376bcc | (unique, 0x1000078f, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000078f, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 70 | 0x376bd4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000776, 8) | exact |
| 71 | 0x376bd4 | (register, 0x4040, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4040, 8) | (unique, 0x4a700, 2) | inferred |
| 72 | 0x376bd4 | (register, 0x40b0, 8) = ptradd((unique, 0x10000776, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40b0, 8) | (unique, 0x10000776, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 73 | 0x376bd8 | (unique, 0x78c00, 4) = (unique, 0x1000077e, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000077e, 4), (const, 0x1, 4) | exact |
| 74 | 0x376be0 | (unique, 0x10000383, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 75 | 0x376be0 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x10000383, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x10000383, 8), (const, 0x4, 8) | inferred |
| 76 | 0x376be4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 77 | 0x376be8 | (ram, 0x31f700, 8)((unique, 0x1000089c, 8)) |  | (ram, 0x31f700, 8), (unique, 0x1000089c, 8) | inferred |
| 78 | 0x376be8 | (ram, 0x99a780, 8) = indirect((unique, 0x10000783, 8), (const, 0xf7, 4)) | (ram, 0x99a780, 8) | (unique, 0x10000783, 8), (const, 0xf7, 4) | inferred |
| 79 | 0x376be8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000078b, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000078b, 4), (const, 0xf7, 4) | inferred |
| 80 | 0x376be8 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000078f, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000078f, 4), (const, 0xf7, 4) | inferred |
| 81 | 0x376be8 | (unique, 0x1000089c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089c, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x376bf0 | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 83 | 0x376bf0 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0xfa, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0xfa, 4) | inferred |
| 84 | 0x376bf0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4) | inferred |
| 85 | 0x376bf0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | inferred |
| 86 | 0x376bf4 | (unique, 0x100007f4, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100007f4, 8) | (register, 0x40b0, 8) | inferred |
| 87 | 0x376c10 | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 88 | 0x376c18 | (unique, 0x100007d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007d0, 4) | (const, 0x1b1, 4), (unique, 0x100003a3, 8) | exact |
| 89 | 0x376c18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 90 | 0x376c18 | (unique, 0x100003a3, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x376c1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003ab, 8) | exact |
| 92 | 0x376c1c | (unique, 0x100003ab, 8) = ptrsub((ram, 0x99a780, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (ram, 0x99a780, 8), (const, 0x0, 8) | inferred |
| 93 | 0x376c20 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002e5, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100002e5, 1), (const, 0x0, 4) | inferred |
| 94 | 0x376c20 | if ((unique, 0x30c00, 1)) goto (ram, 0x376d9c, 1) |  | (ram, 0x376d9c, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x376c20 | (unique, 0x100002e5, 1) = int_and((unique, 0x100007d0, 4), (const, 0x1, 4)) | (unique, 0x100002e5, 1) | (unique, 0x100007d0, 4), (const, 0x1, 4) | inferred |
| 96 | 0x376c24 | (unique, 0x100006d0, 1) = int_notequal((unique, 0x100006ce, 2), (const, 0x0, 2)) | (unique, 0x100006d0, 1) | (unique, 0x100006ce, 2), (const, 0x0, 2) | inferred |
| 97 | 0x376c24 | if ((unique, 0x100006d0, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x100006d0, 1) | inferred |
| 98 | 0x376c24 | (unique, 0x100006c6, 8) = phi((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x100006c6, 8) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 99 | 0x376c24 | (unique, 0x100006ce, 2) = phi((unique, 0x78c00, 2), (unique, 0x4a500, 2)) | (unique, 0x100006ce, 2) | (unique, 0x78c00, 2), (unique, 0x4a500, 2) | inferred |
| 100 | 0x376c24 | (unique, 0x100006d1, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (unique, 0x100006d1, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 101 | 0x376c24 | (unique, 0x100006d9, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100006d9, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 102 | 0x376c24 | (unique, 0x100006dd, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x100006dd, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 103 | 0x376c28 | (unique, 0x78c00, 2) = (unique, 0x100006ce, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x100006ce, 2), (const, 0x1, 2) | exact |
| 104 | 0x376c2c | (unique, 0x23700, 8) = ptradd((unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 105 | 0x376c34 | (ram, 0x31f700, 8)((unique, 0x1000083c, 8)) |  | (ram, 0x31f700, 8), (unique, 0x1000083c, 8) | inferred |
| 106 | 0x376c34 | (ram, 0x99a780, 8) = indirect((unique, 0x100006d1, 8), (const, 0x291, 4)) | (ram, 0x99a780, 8) | (unique, 0x100006d1, 8), (const, 0x291, 4) | inferred |
| 107 | 0x376c34 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100006d9, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100006d9, 4), (const, 0x291, 4) | inferred |
| 108 | 0x376c34 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100006dd, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100006dd, 4), (const, 0x291, 4) | inferred |
| 109 | 0x376c34 | (unique, 0x1000083c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000083c, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x376c3c | (ram, 0x31daa0, 8)((unique, 0x100006c6, 8)) |  | (ram, 0x31daa0, 8), (unique, 0x100006c6, 8) | inferred |
| 111 | 0x376c3c | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x294, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x294, 4) | inferred |
| 112 | 0x376c3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x294, 4) | inferred |
| 113 | 0x376c3c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x294, 4) | inferred |
| 114 | 0x376c40 | (unique, 0x23700, 8) = ptradd((unique, 0x100006c6, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c6, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 115 | 0x376c50 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x376c54 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x25, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x25, 4) | inferred |
| 117 | 0x376c54 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x88, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x88, 4) | inferred |
| 118 | 0x376c54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x88, 4) | inferred |
| 119 | 0x376c5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 120 | 0x376c60 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x376c60 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x93, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x93, 4) | inferred |
| 122 | 0x376c60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x93, 4) | inferred |
| 123 | 0x376c60 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x93, 4) | inferred |
| 124 | 0x376c64 | (ram, 0x31f2b0, 8)() |  | (ram, 0x31f2b0, 8) | inferred |
| 125 | 0x376c64 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x95, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x95, 4) | inferred |
| 126 | 0x376c64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x95, 4) | inferred |
| 127 | 0x376c64 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x95, 4) | inferred |
| 128 | 0x376c68 | (unique, 0x31300, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 129 | 0x376c68 | if ((unique, 0x31300, 1)) goto (ram, 0x37701c, 1) |  | (ram, 0x37701c, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x376c70 | (unique, 0x24300, 4) = int_and((unique, 0x10000761, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000761, 4), (const, 0xffff, 4) | inferred |
| 131 | 0x376c74 | (unique, 0x10000765, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x10000765, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 132 | 0x376c74 | if ((unique, 0x10000765, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x10000765, 1) | inferred |
| 133 | 0x376c74 | (unique, 0x10000759, 8) = phi((unique, 0x100007ec, 8), (register, 0x40b0, 8)) | (unique, 0x10000759, 8) | (unique, 0x100007ec, 8), (register, 0x40b0, 8) | inferred |
| 134 | 0x376c74 | (unique, 0x10000761, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000761, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 135 | 0x376c74 | (unique, 0x10000766, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (unique, 0x10000766, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 136 | 0x376c74 | (unique, 0x1000076e, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000076e, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 137 | 0x376c74 | (unique, 0x10000772, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000772, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 138 | 0x376c7c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000759, 8) | exact |
| 139 | 0x376c7c | (register, 0x4040, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4040, 8) | (unique, 0x4a700, 2) | inferred |
| 140 | 0x376c7c | (register, 0x40b0, 8) = ptradd((unique, 0x10000759, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40b0, 8) | (unique, 0x10000759, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 141 | 0x376c80 | (unique, 0x78c00, 4) = (unique, 0x10000761, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000761, 4), (const, 0x1, 4) | exact |
| 142 | 0x376c88 | (unique, 0x100003d3, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x100003d3, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 143 | 0x376c88 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x100003d3, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x100003d3, 8), (const, 0x4, 8) | inferred |
| 144 | 0x376c8c | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 145 | 0x376c90 | (ram, 0x31f700, 8)((unique, 0x10000894, 8)) |  | (ram, 0x31f700, 8), (unique, 0x10000894, 8) | inferred |
| 146 | 0x376c90 | (ram, 0x99a780, 8) = indirect((unique, 0x10000766, 8), (const, 0x119, 4)) | (ram, 0x99a780, 8) | (unique, 0x10000766, 8), (const, 0x119, 4) | inferred |
| 147 | 0x376c90 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000076e, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000076e, 4), (const, 0x119, 4) | inferred |
| 148 | 0x376c90 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000772, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000772, 4), (const, 0x119, 4) | inferred |
| 149 | 0x376c90 | (unique, 0x10000894, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000894, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x376c94 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 151 | 0x376c98 | (ram, 0x327780, 8)((unique, 0x23700, 8)) |  | (ram, 0x327780, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x376c98 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x122, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x122, 4) | inferred |
| 153 | 0x376c98 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x122, 4) | inferred |
| 154 | 0x376c98 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x122, 4) | inferred |
| 155 | 0x376ca0 | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 156 | 0x376ca0 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x125, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x125, 4) | inferred |
| 157 | 0x376ca0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x125, 4) | inferred |
| 158 | 0x376ca0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x125, 4) | inferred |
| 159 | 0x376ca4 | (unique, 0x100007ec, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100007ec, 8) | (register, 0x40b0, 8) | inferred |
| 160 | 0x376cac | (unique, 0x100007d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007d4, 4) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 161 | 0x376cac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 162 | 0x376cac | (unique, 0x100003fb, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 163 | 0x376cb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x376cb0 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0x10000403, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 165 | 0x376cb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000403, 8), (const, 0x58, 8) | inferred |
| 166 | 0x376cb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002e6, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100002e6, 1), (const, 0x0, 4) | inferred |
| 167 | 0x376cb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x376e84, 1) |  | (ram, 0x376e84, 1), (unique, 0x30c00, 1) | inferred |
| 168 | 0x376cb4 | (unique, 0x100002e6, 1) = int_and((unique, 0x100007d4, 4), (const, 0x1, 4)) | (unique, 0x100002e6, 1) | (unique, 0x100007d4, 4), (const, 0x1, 4) | inferred |
| 169 | 0x376cb8 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 170 | 0x376cb8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xffff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xffff, 4) | inferred |
| 171 | 0x376cbc | (unique, 0x31500, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 172 | 0x376cbc | if ((unique, 0x31500, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x376cc0 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 174 | 0x376cc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 175 | 0x376cc8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 176 | 0x376cc8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x376cc8 | (register, 0x40b8, 4) = phi((unique, 0x50c00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x50c00, 4), (unique, 0x78c00, 4) | inferred |
| 178 | 0x376cc8 | (ram, 0x99a780, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 179 | 0x376cc8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 180 | 0x376cc8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 181 | 0x376ccc | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 182 | 0x376cd0 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 183 | 0x376cd4 | (unique, 0x10000413, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x10000413, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 184 | 0x376cd4 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x10000413, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x10000413, 8), (const, 0x4, 8) | inferred |
| 185 | 0x376cd8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 186 | 0x376cdc | (ram, 0x31f700, 8)((unique, 0x100008b4, 8)) |  | (ram, 0x31f700, 8), (unique, 0x100008b4, 8) | inferred |
| 187 | 0x376cdc | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x208, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x208, 4) | inferred |
| 188 | 0x376cdc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x208, 4) | inferred |
| 189 | 0x376cdc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x208, 4) | inferred |
| 190 | 0x376cdc | (unique, 0x100008b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008b4, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x376ce4 | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 192 | 0x376ce4 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x20b, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x20b, 4) | inferred |
| 193 | 0x376ce4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x20b, 4) | inferred |
| 194 | 0x376ce4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x20b, 4) | inferred |
| 195 | 0x376ce8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x376ce8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 197 | 0x376ce8 | (unique, 0xbe00, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 198 | 0x376cf0 | (unique, 0x10000433, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x10000433, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 199 | 0x376cf0 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x10000433, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x10000433, 8), (const, 0x4, 8) | inferred |
| 200 | 0x376cf4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 201 | 0x376cf8 | (ram, 0x31f700, 8)((unique, 0x100008bc, 8)) |  | (ram, 0x31f700, 8), (unique, 0x100008bc, 8) | inferred |
| 202 | 0x376cf8 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x219, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x219, 4) | inferred |
| 203 | 0x376cf8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x219, 4) | inferred |
| 204 | 0x376cf8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x219, 4) | inferred |
| 205 | 0x376cf8 | (unique, 0x100008bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008bc, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x376d00 | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 207 | 0x376d00 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x21c, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x21c, 4) | inferred |
| 208 | 0x376d00 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4) | inferred |
| 209 | 0x376d00 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x21c, 4) | inferred |
| 210 | 0x376d04 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 211 | 0x376d08 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 212 | 0x376d08 | if ((unique, 0x31300, 1)) goto (ram, 0x376cc8, 1) |  | (ram, 0x376cc8, 1), (unique, 0x31300, 1) | inferred |
| 213 | 0x376d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x376d10 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 215 | 0x376d10 | (unique, 0x10000453, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0x10000453, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 216 | 0x376d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000453, 8), (const, 0x58, 8) | inferred |
| 217 | 0x376d18 | (unique, 0x100007d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007d8, 4) | (const, 0x1b1, 4), (unique, 0x1000046b, 8) | exact |
| 218 | 0x376d18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 219 | 0x376d18 | (unique, 0x1000046b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 220 | 0x376d24 | (register, 0x40b8, 8) = int_div((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x40b8, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 221 | 0x376d28 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0xffff, 4) | inferred |
| 222 | 0x376d28 | (register, 0x40b8, 4) = int_div((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 223 | 0x376d2c | (unique, 0x30c00, 1) = int_equal((unique, 0x100002e7, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100002e7, 1), (const, 0x0, 4) | inferred |
| 224 | 0x376d2c | if ((unique, 0x30c00, 1)) goto (ram, 0x376eec, 1) |  | (ram, 0x376eec, 1), (unique, 0x30c00, 1) | inferred |
| 225 | 0x376d2c | (unique, 0x100002e7, 1) = int_and((unique, 0x100007d8, 4), (const, 0x1, 4)) | (unique, 0x100002e7, 1) | (unique, 0x100007d8, 4), (const, 0x1, 4) | inferred |
| 226 | 0x376d30 | (unique, 0x10000748, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x10000748, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 227 | 0x376d30 | if ((unique, 0x10000748, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x10000748, 1) | inferred |
| 228 | 0x376d30 | (unique, 0x10000738, 8) = phi((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x10000738, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 229 | 0x376d30 | (unique, 0x10000740, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000740, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 230 | 0x376d30 | (unique, 0x10000749, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (unique, 0x10000749, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 231 | 0x376d30 | (unique, 0x10000751, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000751, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 232 | 0x376d30 | (unique, 0x10000755, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000755, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 233 | 0x376d30 | (unique, 0x24300, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x24300, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 234 | 0x376d38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000738, 8) | exact |
| 235 | 0x376d38 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 236 | 0x376d3c | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 237 | 0x376d3c | (register, 0x40b8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b8, 8) | (unique, 0x78c00, 4) | inferred |
| 238 | 0x376d3c | (register, 0x40b8, 4) = subpiece((unique, 0x10000740, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x10000740, 8), (const, 0x0, 4) | inferred |
| 239 | 0x376d40 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 240 | 0x376d44 | (unique, 0x10000473, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x10000473, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 241 | 0x376d44 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x10000473, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x10000473, 8), (const, 0x4, 8) | inferred |
| 242 | 0x376d48 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 243 | 0x376d4c | (ram, 0x31f700, 8)((unique, 0x1000087c, 8)) |  | (ram, 0x31f700, 8), (unique, 0x1000087c, 8) | inferred |
| 244 | 0x376d4c | (ram, 0x99a780, 8) = indirect((unique, 0x10000749, 8), (const, 0x150, 4)) | (ram, 0x99a780, 8) | (unique, 0x10000749, 8), (const, 0x150, 4) | inferred |
| 245 | 0x376d4c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000751, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000751, 4), (const, 0x150, 4) | inferred |
| 246 | 0x376d4c | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000755, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000755, 4), (const, 0x150, 4) | inferred |
| 247 | 0x376d4c | (unique, 0x1000087c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000087c, 8) | (unique, 0x23700, 8) | inferred |
| 248 | 0x376d54 | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 249 | 0x376d54 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x153, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x153, 4) | inferred |
| 250 | 0x376d54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x153, 4) | inferred |
| 251 | 0x376d54 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x153, 4) | inferred |
| 252 | 0x376d58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 253 | 0x376d58 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 254 | 0x376d58 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000738, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000738, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 255 | 0x376d60 | (unique, 0x10000493, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x10000493, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 256 | 0x376d60 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x10000493, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x10000493, 8), (const, 0x4, 8) | inferred |
| 257 | 0x376d64 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 258 | 0x376d68 | (ram, 0x31f700, 8)((unique, 0x10000884, 8)) |  | (ram, 0x31f700, 8), (unique, 0x10000884, 8) | inferred |
| 259 | 0x376d68 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x161, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x161, 4) | inferred |
| 260 | 0x376d68 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x161, 4) | inferred |
| 261 | 0x376d68 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x161, 4) | inferred |
| 262 | 0x376d68 | (unique, 0x10000884, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000884, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x376d70 | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 264 | 0x376d70 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x164, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x164, 4) | inferred |
| 265 | 0x376d70 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | inferred |
| 266 | 0x376d70 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x164, 4) | inferred |
| 267 | 0x376d74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 268 | 0x376d74 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 269 | 0x376d74 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000738, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000738, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 270 | 0x376d7c | (unique, 0x100004b3, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x100004b3, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 271 | 0x376d7c | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x100004b3, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x100004b3, 8), (const, 0x4, 8) | inferred |
| 272 | 0x376d80 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 273 | 0x376d84 | (ram, 0x31f700, 8)((unique, 0x1000088c, 8)) |  | (ram, 0x31f700, 8), (unique, 0x1000088c, 8) | inferred |
| 274 | 0x376d84 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x172, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x172, 4) | inferred |
| 275 | 0x376d84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x172, 4) | inferred |
| 276 | 0x376d84 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x172, 4) | inferred |
| 277 | 0x376d84 | (unique, 0x1000088c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000088c, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x376d8c | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 279 | 0x376d8c | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x175, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x175, 4) | inferred |
| 280 | 0x376d8c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x175, 4) | inferred |
| 281 | 0x376d8c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x175, 4) | inferred |
| 282 | 0x376d90 | (unique, 0x23700, 8) = ptradd((unique, 0x10000738, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000738, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 283 | 0x376d9c | (unique, 0x100006b5, 1) = int_notequal((unique, 0x100006b3, 2), (const, 0x0, 2)) | (unique, 0x100006b5, 1) | (unique, 0x100006b3, 2), (const, 0x0, 2) | inferred |
| 284 | 0x376d9c | if ((unique, 0x100006b5, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x100006b5, 1) | inferred |
| 285 | 0x376d9c | (unique, 0x100006ab, 8) = phi((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x100006ab, 8) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 286 | 0x376d9c | (unique, 0x100006b3, 2) = phi((unique, 0x78c00, 2), (unique, 0x4a500, 2)) | (unique, 0x100006b3, 2) | (unique, 0x78c00, 2), (unique, 0x4a500, 2) | inferred |
| 287 | 0x376d9c | (unique, 0x100006b6, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (unique, 0x100006b6, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 288 | 0x376d9c | (unique, 0x100006be, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100006be, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 289 | 0x376d9c | (unique, 0x100006c2, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x100006c2, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 290 | 0x376da0 | (unique, 0x78c00, 2) = (unique, 0x100006b3, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x100006b3, 2), (const, 0x1, 2) | exact |
| 291 | 0x376da4 | (unique, 0x23700, 8) = ptradd((unique, 0x100006ab, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ab, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 292 | 0x376dac | (ram, 0x31f700, 8)((unique, 0x10000834, 8)) |  | (ram, 0x31f700, 8), (unique, 0x10000834, 8) | inferred |
| 293 | 0x376dac | (ram, 0x99a780, 8) = indirect((unique, 0x100006b6, 8), (const, 0x2ad, 4)) | (ram, 0x99a780, 8) | (unique, 0x100006b6, 8), (const, 0x2ad, 4) | inferred |
| 294 | 0x376dac | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100006be, 4), (const, 0x2ad, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100006be, 4), (const, 0x2ad, 4) | inferred |
| 295 | 0x376dac | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100006c2, 4), (const, 0x2ad, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100006c2, 4), (const, 0x2ad, 4) | inferred |
| 296 | 0x376dac | (unique, 0x10000834, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000834, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x376db0 | (unique, 0x23700, 8) = ptradd((unique, 0x100006ab, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ab, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 298 | 0x376db4 | (ram, 0x327780, 8)((unique, 0x23700, 8)) |  | (ram, 0x327780, 8), (unique, 0x23700, 8) | inferred |
| 299 | 0x376db4 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x2b6, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x2b6, 4) | inferred |
| 300 | 0x376db4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b6, 4) | inferred |
| 301 | 0x376db4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b6, 4) | inferred |
| 302 | 0x376dbc | (ram, 0x31daa0, 8)((unique, 0x100006ab, 8)) |  | (ram, 0x31daa0, 8), (unique, 0x100006ab, 8) | inferred |
| 303 | 0x376dbc | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x2b9, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x2b9, 4) | inferred |
| 304 | 0x376dbc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b9, 4) | inferred |
| 305 | 0x376dbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b9, 4) | inferred |
| 306 | 0x376dc0 | (unique, 0x23700, 8) = ptradd((unique, 0x100006ab, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ab, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 307 | 0x376dd0 | (unique, 0x100007dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007dc, 4) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 308 | 0x376dd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 309 | 0x376dd0 | (unique, 0x100004f3, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 310 | 0x376dd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004fb, 8) | exact |
| 311 | 0x376dd4 | (unique, 0x100004fb, 8) = ptrsub((ram, 0x99a780, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (ram, 0x99a780, 8), (const, 0x0, 8) | inferred |
| 312 | 0x376dd8 | (unique, 0x100002e8, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x100002e8, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 313 | 0x376ddc | (unique, 0x30c00, 1) = int_equal((unique, 0x100002ea, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100002ea, 1), (const, 0x0, 4) | inferred |
| 314 | 0x376ddc | if ((unique, 0x30c00, 1)) goto (ram, 0x376f70, 1) |  | (ram, 0x376f70, 1), (unique, 0x30c00, 1) | inferred |
| 315 | 0x376ddc | (unique, 0x100002ea, 1) = int_and((unique, 0x100007dc, 4), (const, 0x1, 4)) | (unique, 0x100002ea, 1) | (unique, 0x100007dc, 4), (const, 0x1, 4) | inferred |
| 316 | 0x376de0 | (unique, 0x10000704, 1) = int_notequal((unique, 0x10000705, 2), (const, 0x0, 2)) | (unique, 0x10000704, 1) | (unique, 0x10000705, 2), (const, 0x0, 2) | inferred |
| 317 | 0x376de0 | if ((unique, 0x10000704, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x10000704, 1) | inferred |
| 318 | 0x376de0 | (unique, 0x100006fc, 8) = phi((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x100006fc, 8) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 319 | 0x376de0 | (unique, 0x10000705, 2) = phi((unique, 0x78c00, 2), (unique, 0x100002e8, 2)) | (unique, 0x10000705, 2) | (unique, 0x78c00, 2), (unique, 0x100002e8, 2) | inferred |
| 320 | 0x376de0 | (unique, 0x10000707, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (unique, 0x10000707, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 321 | 0x376de0 | (unique, 0x1000070f, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000070f, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 322 | 0x376de0 | (unique, 0x10000713, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000713, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 323 | 0x376de4 | (unique, 0x78c00, 2) = (unique, 0x10000705, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x10000705, 2), (const, 0x1, 2) | exact |
| 324 | 0x376de8 | (unique, 0x23700, 8) = ptradd((unique, 0x100006fc, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fc, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 325 | 0x376df0 | (ram, 0x31f700, 8)((unique, 0x10000854, 8)) |  | (ram, 0x31f700, 8), (unique, 0x10000854, 8) | inferred |
| 326 | 0x376df0 | (ram, 0x99a780, 8) = indirect((unique, 0x10000707, 8), (const, 0x398, 4)) | (ram, 0x99a780, 8) | (unique, 0x10000707, 8), (const, 0x398, 4) | inferred |
| 327 | 0x376df0 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000070f, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000070f, 4), (const, 0x398, 4) | inferred |
| 328 | 0x376df0 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000713, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000713, 4), (const, 0x398, 4) | inferred |
| 329 | 0x376df0 | (unique, 0x10000854, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000854, 8) | (unique, 0x23700, 8) | inferred |
| 330 | 0x376df8 | (ram, 0x31daa0, 8)((unique, 0x100006fc, 8)) |  | (ram, 0x31daa0, 8), (unique, 0x100006fc, 8) | inferred |
| 331 | 0x376df8 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x39b, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x39b, 4) | inferred |
| 332 | 0x376df8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x39b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x39b, 4) | inferred |
| 333 | 0x376df8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x39b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x39b, 4) | inferred |
| 334 | 0x376dfc | (unique, 0x23700, 8) = ptradd((unique, 0x100006fc, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fc, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 335 | 0x376e00 | (ram, 0x31f700, 8)((unique, 0x1000085c, 8)) |  | (ram, 0x31f700, 8), (unique, 0x1000085c, 8) | inferred |
| 336 | 0x376e00 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x3a4, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x3a4, 4) | inferred |
| 337 | 0x376e00 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a4, 4) | inferred |
| 338 | 0x376e00 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3a4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3a4, 4) | inferred |
| 339 | 0x376e00 | (unique, 0x1000085c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000085c, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x376e04 | (unique, 0x23700, 8) = ptradd((unique, 0x100006fc, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fc, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 341 | 0x376e08 | (ram, 0x31daa0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31daa0, 8), (unique, 0x23700, 8) | inferred |
| 342 | 0x376e08 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x3ad, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x3ad, 4) | inferred |
| 343 | 0x376e08 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3ad, 4) | inferred |
| 344 | 0x376e08 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3ad, 4) | inferred |
| 345 | 0x376e0c | (unique, 0x23700, 8) = ptradd((unique, 0x100006fc, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fc, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 346 | 0x376e1c | (unique, 0x100007e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007e0, 4) | (const, 0x1b1, 4), (unique, 0x1000052b, 8) | exact |
| 347 | 0x376e1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 348 | 0x376e1c | (unique, 0x1000052b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 349 | 0x376e28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000533, 8) | exact |
| 350 | 0x376e28 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 351 | 0x376e28 | (unique, 0x10000533, 8) = ptrsub((ram, 0x99a780, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (ram, 0x99a780, 8), (const, 0x0, 8) | inferred |
| 352 | 0x376e30 | (register, 0x40a0, 8) = int_div((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 353 | 0x376e34 | (register, 0x105, 1) = int_less((const, 0x2, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x2, 2), (unique, 0x4a500, 2) | inferred |
| 354 | 0x376e38 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002eb, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100002eb, 1), (const, 0x0, 4) | inferred |
| 355 | 0x376e38 | if ((unique, 0x30c00, 1)) goto (ram, 0x376fb8, 1) |  | (ram, 0x376fb8, 1), (unique, 0x30c00, 1) | inferred |
| 356 | 0x376e38 | (unique, 0x100002eb, 1) = int_and((unique, 0x100007e0, 4), (const, 0x1, 4)) | (unique, 0x100002eb, 1) | (unique, 0x100007e0, 4), (const, 0x1, 4) | inferred |
| 357 | 0x376e3c | if ((register, 0x105, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (register, 0x105, 1) | inferred |
| 358 | 0x376e40 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 359 | 0x376e40 | (register, 0x40a0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a0, 8) | (unique, 0x78c00, 4) | inferred |
| 360 | 0x376e40 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 361 | 0x376e40 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 362 | 0x376e40 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 363 | 0x376e40 | (ram, 0x99a780, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 364 | 0x376e40 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 365 | 0x376e40 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 366 | 0x376e44 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 367 | 0x376e48 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 368 | 0x376e4c | (ram, 0x31f700, 8)((unique, 0x1000081c, 8)) |  | (ram, 0x31f700, 8), (unique, 0x1000081c, 8) | inferred |
| 369 | 0x376e4c | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x2ef, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x2ef, 4) | inferred |
| 370 | 0x376e4c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2ef, 4) | inferred |
| 371 | 0x376e4c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2ef, 4) | inferred |
| 372 | 0x376e4c | (unique, 0x1000081c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000081c, 8) | (unique, 0x23700, 8) | inferred |
| 373 | 0x376e54 | (ram, 0x31daa0, 8)((register, 0x4098, 8)) |  | (ram, 0x31daa0, 8), (register, 0x4098, 8) | inferred |
| 374 | 0x376e54 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x2f2, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x2f2, 4) | inferred |
| 375 | 0x376e54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4) | inferred |
| 376 | 0x376e54 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2f2, 4) | inferred |
| 377 | 0x376e58 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 378 | 0x376e5c | (ram, 0x31f700, 8)((unique, 0x10000824, 8)) |  | (ram, 0x31f700, 8), (unique, 0x10000824, 8) | inferred |
| 379 | 0x376e5c | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x2fb, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x2fb, 4) | inferred |
| 380 | 0x376e5c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2fb, 4) | inferred |
| 381 | 0x376e5c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2fb, 4) | inferred |
| 382 | 0x376e5c | (unique, 0x10000824, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000824, 8) | (unique, 0x23700, 8) | inferred |
| 383 | 0x376e60 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 384 | 0x376e64 | (ram, 0x31daa0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31daa0, 8), (unique, 0x23700, 8) | inferred |
| 385 | 0x376e64 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x304, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x304, 4) | inferred |
| 386 | 0x376e64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x304, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x304, 4) | inferred |
| 387 | 0x376e64 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x304, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x304, 4) | inferred |
| 388 | 0x376e68 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 389 | 0x376e6c | (ram, 0x31f700, 8)((unique, 0x1000082c, 8)) |  | (ram, 0x31f700, 8), (unique, 0x1000082c, 8) | inferred |
| 390 | 0x376e6c | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x30d, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x30d, 4) | inferred |
| 391 | 0x376e6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x30d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x30d, 4) | inferred |
| 392 | 0x376e6c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x30d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x30d, 4) | inferred |
| 393 | 0x376e6c | (unique, 0x1000082c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000082c, 8) | (unique, 0x23700, 8) | inferred |
| 394 | 0x376e70 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 395 | 0x376e74 | (ram, 0x31daa0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31daa0, 8), (unique, 0x23700, 8) | inferred |
| 396 | 0x376e74 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x316, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x316, 4) | inferred |
| 397 | 0x376e74 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x316, 4) | inferred |
| 398 | 0x376e74 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x316, 4) | inferred |
| 399 | 0x376e78 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1b, 8), (const, 0x4, 8) | inferred |
| 400 | 0x376e7c | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 401 | 0x376e7c | if ((unique, 0x31300, 1)) goto (ram, 0x376e40, 1) |  | (ram, 0x376e40, 1), (unique, 0x31300, 1) | inferred |
| 402 | 0x376e84 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 403 | 0x376e84 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xffff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xffff, 4) | inferred |
| 404 | 0x376e88 | (unique, 0x31500, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 405 | 0x376e88 | if ((unique, 0x31500, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x376e8c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 407 | 0x376e94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 408 | 0x376e94 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 409 | 0x376e94 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 410 | 0x376e94 | (register, 0x40b8, 4) = phi((unique, 0x50c00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x50c00, 4), (unique, 0x78c00, 4) | inferred |
| 411 | 0x376e94 | (ram, 0x99a780, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 412 | 0x376e94 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 413 | 0x376e94 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 414 | 0x376e98 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 415 | 0x376e9c | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 416 | 0x376ea0 | (unique, 0x1000056b, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x1000056b, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 417 | 0x376ea0 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x1000056b, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x1000056b, 8), (const, 0x4, 8) | inferred |
| 418 | 0x376ea4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 419 | 0x376ea8 | (ram, 0x31f700, 8)((unique, 0x100008a4, 8)) |  | (ram, 0x31f700, 8), (unique, 0x100008a4, 8) | inferred |
| 420 | 0x376ea8 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x245, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x245, 4) | inferred |
| 421 | 0x376ea8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x245, 4) | inferred |
| 422 | 0x376ea8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x245, 4) | inferred |
| 423 | 0x376ea8 | (unique, 0x100008a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a4, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x376eac | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 425 | 0x376eb0 | (ram, 0x327780, 8)((unique, 0x23700, 8)) |  | (ram, 0x327780, 8), (unique, 0x23700, 8) | inferred |
| 426 | 0x376eb0 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x24e, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x24e, 4) | inferred |
| 427 | 0x376eb0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x24e, 4) | inferred |
| 428 | 0x376eb0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x24e, 4) | inferred |
| 429 | 0x376eb8 | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 430 | 0x376eb8 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x251, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x251, 4) | inferred |
| 431 | 0x376eb8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x251, 4) | inferred |
| 432 | 0x376eb8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x251, 4) | inferred |
| 433 | 0x376ebc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 434 | 0x376ebc | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 435 | 0x376ebc | (unique, 0xbe00, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 436 | 0x376ec4 | (unique, 0x10000593, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x10000593, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 437 | 0x376ec4 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x10000593, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x10000593, 8), (const, 0x4, 8) | inferred |
| 438 | 0x376ec8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 439 | 0x376ecc | (ram, 0x31f700, 8)((unique, 0x100008ac, 8)) |  | (ram, 0x31f700, 8), (unique, 0x100008ac, 8) | inferred |
| 440 | 0x376ecc | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x25f, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x25f, 4) | inferred |
| 441 | 0x376ecc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x25f, 4) | inferred |
| 442 | 0x376ecc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x25f, 4) | inferred |
| 443 | 0x376ecc | (unique, 0x100008ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ac, 8) | (unique, 0x23700, 8) | inferred |
| 444 | 0x376ed0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 445 | 0x376ed4 | (ram, 0x327780, 8)((unique, 0x23700, 8)) |  | (ram, 0x327780, 8), (unique, 0x23700, 8) | inferred |
| 446 | 0x376ed4 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x268, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x268, 4) | inferred |
| 447 | 0x376ed4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x268, 4) | inferred |
| 448 | 0x376ed4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x268, 4) | inferred |
| 449 | 0x376edc | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 450 | 0x376edc | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x26b, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x26b, 4) | inferred |
| 451 | 0x376edc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x26b, 4) | inferred |
| 452 | 0x376edc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x26b, 4) | inferred |
| 453 | 0x376ee0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 454 | 0x376ee4 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 455 | 0x376ee4 | if ((unique, 0x31300, 1)) goto (ram, 0x376e94, 1) |  | (ram, 0x376e94, 1), (unique, 0x31300, 1) | inferred |
| 456 | 0x376eec | (unique, 0x10000727, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x10000727, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 457 | 0x376eec | if ((unique, 0x10000727, 1)) goto (ram, 0x377014, 1) |  | (ram, 0x377014, 1), (unique, 0x10000727, 1) | inferred |
| 458 | 0x376eec | (unique, 0x10000717, 8) = phi((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x10000717, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 459 | 0x376eec | (unique, 0x1000071f, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x1000071f, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 460 | 0x376eec | (unique, 0x10000728, 8) = phi((ram, 0x99a780, 8), (ram, 0x99a780, 8)) | (unique, 0x10000728, 8) | (ram, 0x99a780, 8), (ram, 0x99a780, 8) | inferred |
| 461 | 0x376eec | (unique, 0x10000730, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000730, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 462 | 0x376eec | (unique, 0x10000734, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000734, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 463 | 0x376eec | (unique, 0x24300, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x24300, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 464 | 0x376ef4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000717, 8) | exact |
| 465 | 0x376ef4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 466 | 0x376ef8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 467 | 0x376ef8 | (register, 0x40b8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b8, 8) | (unique, 0x78c00, 4) | inferred |
| 468 | 0x376ef8 | (register, 0x40b8, 4) = subpiece((unique, 0x1000071f, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x1000071f, 8), (const, 0x0, 4) | inferred |
| 469 | 0x376efc | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 470 | 0x376f00 | (unique, 0x100005bb, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x100005bb, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 471 | 0x376f00 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x100005bb, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x100005bb, 8), (const, 0x4, 8) | inferred |
| 472 | 0x376f04 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 473 | 0x376f08 | (ram, 0x31f700, 8)((unique, 0x10000864, 8)) |  | (ram, 0x31f700, 8), (unique, 0x10000864, 8) | inferred |
| 474 | 0x376f08 | (ram, 0x99a780, 8) = indirect((unique, 0x10000728, 8), (const, 0x194, 4)) | (ram, 0x99a780, 8) | (unique, 0x10000728, 8), (const, 0x194, 4) | inferred |
| 475 | 0x376f08 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000730, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000730, 4), (const, 0x194, 4) | inferred |
| 476 | 0x376f08 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000734, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000734, 4), (const, 0x194, 4) | inferred |
| 477 | 0x376f08 | (unique, 0x10000864, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000864, 8) | (unique, 0x23700, 8) | inferred |
| 478 | 0x376f0c | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 479 | 0x376f10 | (ram, 0x327780, 8)((unique, 0x23700, 8)) |  | (ram, 0x327780, 8), (unique, 0x23700, 8) | inferred |
| 480 | 0x376f10 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x19d, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x19d, 4) | inferred |
| 481 | 0x376f10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x19d, 4) | inferred |
| 482 | 0x376f10 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x19d, 4) | inferred |
| 483 | 0x376f18 | (ram, 0x31daa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31daa0, 8), (register, 0x40a0, 8) | inferred |
| 484 | 0x376f18 | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x1a0, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x1a0, 4) | inferred |
| 485 | 0x376f18 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a0, 4) | inferred |
| 486 | 0x376f18 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1a0, 4) | inferred |
| 487 | 0x376f1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 488 | 0x376f1c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 489 | 0x376f1c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000717, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000717, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 490 | 0x376f24 | (unique, 0x100005e3, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x100005e3, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 491 | 0x376f24 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (unique, 0x100005e3, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x100005e3, 8), (const, 0x4, 8) | inferred |
| 492 | 0x376f28 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 493 | 0x376f2c | (ram, 0x31f700, 8)((unique, 0x1000086c, 8)) |  | (ram, 0x31f700, 8), (unique, 0x1000086c, 8) | inferred |
| 494 | 0x376f2c | (ram, 0x99a780, 8) = indirect((ram, 0x99a780, 8), (const, 0x1ae, 4)) | (ram, 0x99a780, 8) | (ram, 0x99a780, 8), (const, 0x1ae, 4) | inferred |
| 495 | 0x376f2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4) | inferred |
| 496 | 0x376f2c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1ae, 4) | inferred |
| 497 | 0x376f2c | (unique, 0x1000086c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000086c, 8) | (unique, 0x23700, 8) | inferred |
| 498 | 0x376f30 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 499 | 0x376f34 | (ram, 0x327780, 8)((unique, 0x23700, 8)) |  | (ram, 0x327780, 8), (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x376b2c\n0x376b5c"]
    BB1["Block 1\n0x376b78\n0x376b78"]
    BB2["Block 2\n0x376b60\n0x376b6c"]
    BB3["Block 3\n0x376b70\n0x376b74"]
    BB4["Block 4\n0x376b7c\n0x376ba0"]
    BB5["Block 5\n0x376bfc\n0x376c10"]
    BB6["Block 6\n0x376e18\n0x376e38"]
    BB7["Block 7\n0x376fb8\n0x376fb8"]
    BB8["Block 8\n0x376fbc\n0x377010"]
    BB9["Block 9\n0x376e3c\n0x376e3c"]
    BB10["Block 10\n0x376e40\n0x376e7c"]
    BB11["Block 11\n0x376c14\n0x376c20"]
    BB12["Block 12\n0x376d9c\n0x376d9c"]
    BB13["Block 13\n0x376da0\n0x376dc4"]
    BB14["Block 14\n0x376c24\n0x376c24"]
    BB15["Block 15\n0x376c28\n0x376c44"]
    BB16["Block 16\n0x376dcc\n0x376ddc"]
    BB17["Block 17\n0x376f70\n0x376f70"]
    BB18["Block 18\n0x376f74\n0x376fb0"]
    BB19["Block 19\n0x376de0\n0x376de0"]
    BB20["Block 20\n0x376de4\n0x376e10"]
    BB21["Block 21\n0x376ba4\n0x376bb8"]
    BB22["Block 22\n0x376c4c\n0x376c68"]
    BB23["Block 23\n0x377020\n0x377038"]
    BB24["Block 24\n0x376d10\n0x376d2c"]
    BB25["Block 25\n0x376eec\n0x376eec"]
    BB26["Block 26\n0x376ef4\n0x376f68"]
    BB27["Block 27\n0x376d30\n0x376d30"]
    BB28["Block 28\n0x376d38\n0x376d94"]
    BB29["Block 29\n0x376bbc\n0x376bc4"]
    BB30["Block 30\n0x376c74\n0x376c74"]
    BB31["Block 31\n0x376c7c\n0x376ca4"]
    BB32["Block 32\n0x376bcc\n0x376bcc"]
    BB33["Block 33\n0x376bd4\n0x376bf4"]
    BB34["Block 34\n0x376cac\n0x376cb4"]
    BB35["Block 35\n0x376e84\n0x376e88"]
    BB36["Block 36\n0x376e8c\n0x376e90"]
    BB37["Block 37\n0x376e94\n0x376ee4"]
    BB38["Block 38\n0x376cb8\n0x376cbc"]
    BB39["Block 39\n0x376cc0\n0x376cc4"]
    BB40["Block 40\n0x376cc8\n0x376d08"]
    BB41["Block 41\n0x377014\n0x377018"]
    BB42["Block 42\n0x37701c\n0x37701c"]
    BB43["Block 43\n0x377020\n0x377038"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB16
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB22
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB41
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB41
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB41
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"branch false"| BB41
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB41
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"switch case"| BB34
    BB21 -->|"switch case"| BB29
    BB21 -->|"switch case"| BB24
    BB21 -->|"switch case"| BB22
    BB22 -->|"branch false"| BB42
    BB22 -->|"branch true"| BB43
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"branch false"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB30
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376b2c | 0x376b5c | 0 | 2 |
| 1 | 0x376b78 | 0x376b78 | 1 | 1 |
| 2 | 0x376b60 | 0x376b6c | 1 | 2 |
| 3 | 0x376b70 | 0x376b74 | 1 | 1 |
| 4 | 0x376b7c | 0x376ba0 | 3 | 2 |
| 5 | 0x376bfc | 0x376c10 | 1 | 4 |
| 6 | 0x376e18 | 0x376e38 | 1 | 2 |
| 7 | 0x376fb8 | 0x376fb8 | 1 | 2 |
| 8 | 0x376fbc | 0x377010 | 2 | 2 |
| 9 | 0x376e3c | 0x376e3c | 1 | 2 |
| 10 | 0x376e40 | 0x376e7c | 2 | 2 |
| 11 | 0x376c14 | 0x376c20 | 1 | 2 |
| 12 | 0x376d9c | 0x376d9c | 2 | 2 |
| 13 | 0x376da0 | 0x376dc4 | 1 | 1 |
| 14 | 0x376c24 | 0x376c24 | 2 | 2 |
| 15 | 0x376c28 | 0x376c44 | 1 | 1 |
| 16 | 0x376dcc | 0x376ddc | 1 | 2 |
| 17 | 0x376f70 | 0x376f70 | 2 | 2 |
| 18 | 0x376f74 | 0x376fb0 | 1 | 1 |
| 19 | 0x376de0 | 0x376de0 | 2 | 2 |
| 20 | 0x376de4 | 0x376e10 | 1 | 1 |
| 21 | 0x376ba4 | 0x376bb8 | 1 | 4 |
| 22 | 0x376c4c | 0x376c68 | 2 | 2 |
| 23 | 0x377020 | 0x377038 | 1 | 0 |
| 24 | 0x376d10 | 0x376d2c | 1 | 2 |
| 25 | 0x376eec | 0x376eec | 2 | 2 |
| 26 | 0x376ef4 | 0x376f68 | 1 | 1 |
| 27 | 0x376d30 | 0x376d30 | 2 | 2 |
| 28 | 0x376d38 | 0x376d94 | 1 | 1 |
| 29 | 0x376bbc | 0x376bc4 | 1 | 2 |
| 30 | 0x376c74 | 0x376c74 | 2 | 2 |
| 31 | 0x376c7c | 0x376ca4 | 1 | 1 |
| 32 | 0x376bcc | 0x376bcc | 2 | 2 |
| 33 | 0x376bd4 | 0x376bf4 | 1 | 1 |
| 34 | 0x376cac | 0x376cb4 | 1 | 2 |
| 35 | 0x376e84 | 0x376e88 | 1 | 2 |
| 36 | 0x376e8c | 0x376e90 | 1 | 1 |
| 37 | 0x376e94 | 0x376ee4 | 2 | 2 |
| 38 | 0x376cb8 | 0x376cbc | 1 | 2 |
| 39 | 0x376cc0 | 0x376cc4 | 1 | 1 |
| 40 | 0x376cc8 | 0x376d08 | 2 | 2 |
| 41 | 0x377014 | 0x377018 | 16 | 2 |
| 42 | 0x37701c | 0x37701c | 2 | 1 |
| 43 | 0x377020 | 0x377038 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x376b2c\n0x376b5f"]
    BB1["Block 1\n0x376b60\n0x376b6f"]
    BB2["Block 2\n0x376b70\n0x376b77"]
    BB3["Block 3\n0x376b78\n0x376b7b"]
    BB4["Block 4\n0x376b7c\n0x376ba3"]
    BB5["Block 5\n0x376ba4\n0x376ba7"]
    BB6["Block 6\n0x376ba8\n0x376bb7"]
    BB7["Block 7\n0x376bb8\n0x376bbb"]
    BB8["Block 8\n0x376bbc\n0x376bc7"]
    BB9["Block 9\n0x376bc8\n0x376bcf"]
    BB10["Block 10\n0x376bd0\n0x376bd3"]
    BB11["Block 11\n0x376bd4\n0x376bf7"]
    BB12["Block 12\n0x376bf8\n0x376bfb"]
    BB13["Block 13\n0x376bfc\n0x376bff"]
    BB14["Block 14\n0x376c00\n0x376c0f"]
    BB15["Block 15\n0x376c10\n0x376c13"]
    BB16["Block 16\n0x376c14\n0x376c23"]
    BB17["Block 17\n0x376c24\n0x376c27"]
    BB18["Block 18\n0x376c28\n0x376c47"]
    BB19["Block 19\n0x376c48\n0x376c4b"]
    BB20["Block 20\n0x376c4c\n0x376c6b"]
    BB21["Block 21\n0x376c6c\n0x376c6f"]
    BB22["Block 22\n0x376c70\n0x376c77"]
    BB23["Block 23\n0x376c78\n0x376c7b"]
    BB24["Block 24\n0x376c7c\n0x376ca7"]
    BB25["Block 25\n0x376ca8\n0x376cab"]
    BB26["Block 26\n0x376cac\n0x376cb7"]
    BB27["Block 27\n0x376cb8\n0x376cbf"]
    BB28["Block 28\n0x376cc0\n0x376cc7"]
    BB29["Block 29\n0x376cc8\n0x376d0b"]
    BB30["Block 30\n0x376d0c\n0x376d0f"]
    BB31["Block 31\n0x376d10\n0x376d2f"]
    BB32["Block 32\n0x376d30\n0x376d33"]
    BB33["Block 33\n0x376d34\n0x376d37"]
    BB34["Block 34\n0x376d38\n0x376d97"]
    BB35["Block 35\n0x376d98\n0x376d9b"]
    BB36["Block 36\n0x376d9c\n0x376d9f"]
    BB37["Block 37\n0x376da0\n0x376dc7"]
    BB38["Block 38\n0x376dc8\n0x376dcb"]
    BB39["Block 39\n0x376dcc\n0x376ddf"]
    BB40["Block 40\n0x376de0\n0x376de3"]
    BB41["Block 41\n0x376de4\n0x376e13"]
    BB42["Block 42\n0x376e14\n0x376e17"]
    BB43["Block 43\n0x376e18\n0x376e3b"]
    BB44["Block 44\n0x376e3c\n0x376e3f"]
    BB45["Block 45\n0x376e40\n0x376e7f"]
    BB46["Block 46\n0x376e80\n0x376e83"]
    BB47["Block 47\n0x376e84\n0x376e8b"]
    BB48["Block 48\n0x376e8c\n0x376e93"]
    BB49["Block 49\n0x376e94\n0x376ee7"]
    BB50["Block 50\n0x376ee8\n0x376eeb"]
    BB51["Block 51\n0x376eec\n0x376eef"]
    BB52["Block 52\n0x376ef0\n0x376ef3"]
    BB53["Block 53\n0x376ef4\n0x376f6b"]
    BB54["Block 54\n0x376f6c\n0x376f6f"]
    BB55["Block 55\n0x376f70\n0x376f73"]
    BB56["Block 56\n0x376f74\n0x376fb3"]
    BB57["Block 57\n0x376fb4\n0x376fb7"]
    BB58["Block 58\n0x376fb8\n0x376fbb"]
    BB59["Block 59\n0x376fbc\n0x377013"]
    BB60["Block 60\n0x377014\n0x37701b"]
    BB61["Block 61\n0x37701c\n0x37701f"]
    BB62["Block 62\n0x377020\n0x37703b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB26
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB31
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB60
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB60
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB39
    BB15 -->|"COMPUTED JUMP"| BB16
    BB15 -->|"COMPUTED JUMP"| BB43
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB60
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB60
    BB20 -->|"CONDITIONAL JUMP"| BB61
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB62
    BB22 -->|"CONDITIONAL JUMP"| BB60
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB60
    BB26 -->|"CONDITIONAL JUMP"| BB47
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB60
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB60
    BB31 -->|"CONDITIONAL JUMP"| BB51
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB60
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB60
    BB36 -->|"CONDITIONAL JUMP"| BB60
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB60
    BB39 -->|"CONDITIONAL JUMP"| BB55
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB60
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB60
    BB43 -->|"CONDITIONAL JUMP"| BB58
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB60
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB60
    BB47 -->|"CONDITIONAL JUMP"| BB60
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB60
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB60
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376b2c | 0x376b5f | 13 |
| 1 | 0x376b60 | 0x376b6f | 4 |
| 2 | 0x376b70 | 0x376b77 | 2 |
| 3 | 0x376b78 | 0x376b7b | 1 |
| 4 | 0x376b7c | 0x376ba3 | 10 |
| 5 | 0x376ba4 | 0x376ba7 | 1 |
| 6 | 0x376ba8 | 0x376bb7 | 4 |
| 7 | 0x376bb8 | 0x376bbb | 1 |
| 8 | 0x376bbc | 0x376bc7 | 3 |
| 9 | 0x376bc8 | 0x376bcf | 2 |
| 10 | 0x376bd0 | 0x376bd3 | 1 |
| 11 | 0x376bd4 | 0x376bf7 | 9 |
| 12 | 0x376bf8 | 0x376bfb | 1 |
| 13 | 0x376bfc | 0x376bff | 1 |
| 14 | 0x376c00 | 0x376c0f | 4 |
| 15 | 0x376c10 | 0x376c13 | 1 |
| 16 | 0x376c14 | 0x376c23 | 4 |
| 17 | 0x376c24 | 0x376c27 | 1 |
| 18 | 0x376c28 | 0x376c47 | 8 |
| 19 | 0x376c48 | 0x376c4b | 1 |
| 20 | 0x376c4c | 0x376c6b | 8 |
| 21 | 0x376c6c | 0x376c6f | 1 |
| 22 | 0x376c70 | 0x376c77 | 2 |
| 23 | 0x376c78 | 0x376c7b | 1 |
| 24 | 0x376c7c | 0x376ca7 | 11 |
| 25 | 0x376ca8 | 0x376cab | 1 |
| 26 | 0x376cac | 0x376cb7 | 3 |
| 27 | 0x376cb8 | 0x376cbf | 2 |
| 28 | 0x376cc0 | 0x376cc7 | 2 |
| 29 | 0x376cc8 | 0x376d0b | 17 |
| 30 | 0x376d0c | 0x376d0f | 1 |
| 31 | 0x376d10 | 0x376d2f | 8 |
| 32 | 0x376d30 | 0x376d33 | 1 |
| 33 | 0x376d34 | 0x376d37 | 1 |
| 34 | 0x376d38 | 0x376d97 | 24 |
| 35 | 0x376d98 | 0x376d9b | 1 |
| 36 | 0x376d9c | 0x376d9f | 1 |
| 37 | 0x376da0 | 0x376dc7 | 10 |
| 38 | 0x376dc8 | 0x376dcb | 1 |
| 39 | 0x376dcc | 0x376ddf | 5 |
| 40 | 0x376de0 | 0x376de3 | 1 |
| 41 | 0x376de4 | 0x376e13 | 12 |
| 42 | 0x376e14 | 0x376e17 | 1 |
| 43 | 0x376e18 | 0x376e3b | 9 |
| 44 | 0x376e3c | 0x376e3f | 1 |
| 45 | 0x376e40 | 0x376e7f | 16 |
| 46 | 0x376e80 | 0x376e83 | 1 |
| 47 | 0x376e84 | 0x376e8b | 2 |
| 48 | 0x376e8c | 0x376e93 | 2 |
| 49 | 0x376e94 | 0x376ee7 | 21 |
| 50 | 0x376ee8 | 0x376eeb | 1 |
| 51 | 0x376eec | 0x376eef | 1 |
| 52 | 0x376ef0 | 0x376ef3 | 1 |
| 53 | 0x376ef4 | 0x376f6b | 30 |
| 54 | 0x376f6c | 0x376f6f | 1 |
| 55 | 0x376f70 | 0x376f73 | 1 |
| 56 | 0x376f74 | 0x376fb3 | 16 |
| 57 | 0x376fb4 | 0x376fb7 | 1 |
| 58 | 0x376fb8 | 0x376fbb | 1 |
| 59 | 0x376fbc | 0x377013 | 22 |
| 60 | 0x377014 | 0x37701b | 2 |
| 61 | 0x37701c | 0x37701f | 1 |
| 62 | 0x377020 | 0x37703b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 5 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 4 | 21 |
| 4 | 22 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 21 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 21 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 34 | 38 |
| 38 | 39 |
| 39 | 40 |
| 4 | 41 |
| 4 | 42 |
| 4 | 43 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 4 | 0..3 | 16, 11, 6, 22 | out_edges=4 |
| cfg_multiway | 21 | — | 4 | 0..3 | 34, 29, 24, 22 | out_edges=4 |
| jump_table_candidate | 21 | 0x376bb8 | None | unknown |  | LOAD, PTRADD |
| jump_table_candidate | 5 | 0x376c10 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | self | RxPipelineNodeInstance * |
| parameter | params | RxPipelineNodeParam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x3197c0, 8) |
| call_arg | callee: (ram, 0x31d560, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x31f2b0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x327780, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x327780, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |
| call_arg | callee: (ram, 0x31f700, 8) |
| call_arg | callee: (ram, 0x31daa0, 8) |

## Call Graph

```mermaid
flowchart LR
    openGLSubmitNoLightNode["openGLSubmitNoLightNode"]
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    openGLSubmitNoLightNode -->|"call"| emu_glMatrixMode_callee
    emu_glPushAndLoadMatrix_callee["emu_glPushAndLoadMatrix"]
    openGLSubmitNoLightNode -->|"call"| emu_glPushAndLoadMatrix_callee
    emu_glBegin_callee["emu_glBegin"]
    openGLSubmitNoLightNode -->|"call"| emu_glBegin_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    _rwerror_callee["_rwerror"]
    openGLSubmitNoLightNode -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    openGLSubmitNoLightNode -->|"call"| RwErrorSet_callee
    emu_glEnd_callee["emu_glEnd"]
    openGLSubmitNoLightNode -->|"call"| emu_glEnd_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glColor4ubv_callee["emu_glColor4ubv"]
    openGLSubmitNoLightNode -->|"call"| emu_glColor4ubv_callee
    emu_glTexCoord2fv_callee["emu_glTexCoord2fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glTexCoord2fv_callee
    emu_glVertex3fv_callee["emu_glVertex3fv"]
    openGLSubmitNoLightNode -->|"call"| emu_glVertex3fv_callee
    emu_glEnd_callee["emu_glEnd"]
    openGLSubmitNoLightNode -->|"call"| emu_glEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x376b54` | No | Yes | emu_glMatrixMode |
| `emu_glPushAndLoadMatrix` | `—` | `0x3197c0` | `0x376b70` | No | Yes | emu_glPushAndLoadMatrix |
| `emu_glBegin` | `—` | `0x31d560` | `0x376b90` | No | Yes | emu_glBegin |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376be8` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376bf0` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376c34` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376c3c` | No | Yes | emu_glVertex3fv |
| `_rwerror` | `—` | `0x32c620` | `0x376c54` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x376c60` | No | Yes | RwErrorSet |
| `emu_glEnd` | `—` | `0x31f2b0` | `0x376c64` | No | Yes | emu_glEnd |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376c90` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376c98` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376ca0` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376cdc` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376ce4` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376cf8` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376d00` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376d4c` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376d54` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376d68` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376d70` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376d84` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376d8c` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376dac` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376db4` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376dbc` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376df0` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376df8` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376e00` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376e08` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376e4c` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376e54` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376e5c` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376e64` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376e6c` | No | Yes | emu_glColor4ubv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376e74` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376ea8` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376eb0` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376eb8` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376ecc` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376ed4` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376edc` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376f08` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376f10` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376f18` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376f2c` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376f34` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376f3c` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376f50` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376f58` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376f60` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376f80` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376f88` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376f90` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376f98` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376fa0` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376fa8` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376fc8` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376fd0` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376fd8` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376fe0` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x376fe8` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x376ff0` | No | Yes | emu_glVertex3fv |
| `emu_glColor4ubv` | `—` | `0x31f700` | `0x376ff8` | No | Yes | emu_glColor4ubv |
| `emu_glTexCoord2fv` | `—` | `0x327780` | `0x377000` | No | Yes | emu_glTexCoord2fv |
| `emu_glVertex3fv` | `—` | `0x31daa0` | `0x377008` | No | Yes | emu_glVertex3fv |
| `emu_glEnd` | `—` | `0x31f2b0` | `0x377014` | No | Yes | emu_glEnd |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x37701c` | No | Yes | emu_glPopMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95a7a8` | — | — | DATA | No | Yes |
| `0x868f90` | — | — | INDIRECTION | No | Yes |
| `0x890820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | openGLSubmitNoLightNode | — | WRITE | Yes | Yes |
