# Function: `SetNormalMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c56c` |
| **Signature** | `void SetNormalMatrix(float scaleX, float scaleY, RwV2d offset)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x48c56c` .. `0x48c64f` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:676
DWARF DIE: 451202
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c56c
 * Signature: void SetNormalMatrix(float scaleX, float scaleY, RwV2d offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glPushMatrix @ 0x327ea0 | (global)
 * CALLEE: emu_glLoadIdentity @ 0x32c4c0 | (global)
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: _rwOpenGLApplyRwMatrix @ 0x31ca80 | (global)
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: RwMatrix * | RwMatrix
 */

/* CustomBuildingDNPipeline.cpp:676
   DWARF DIE: 451202
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetNormalMatrix(float scaleX,float scaleY,RwV2d offset)

{
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *src1;
  RwMatrix *dst;
  RwMatrix *pRVar3;
  undefined8 uVar4;
  RwMatrix local_70;
  
                    /* Unresolved local var: RwMatrix * tmpMatrix@[???]
                       Unresolved local var: RwMatrix * result@[???]
                       Unresolved local var: RwFrame * camFrame@[???]
                       Unresolved local var: RwMatrix * camLTM@[???]
                       Unresolved local var: RwMatrix texMat@[???]
                       Unresolved local var: RwCamera * camera@[???] */
  local_70.right.y = 0.0;
  local_70.right.z = 0.0;
  local_70.flags = 0;
  local_70.up.x = 0.0;
  local_70.up.z = 0.0;
  local_70.pad1 = 0;
  local_70.at.x = 0.0;
  local_70.at.y = 0.0;
  local_70.at.z = 1.0;
  local_70.pad2 = 0;
  local_70.pos.z = 0.0;
  local_70.pad3 = 0;
  local_70.right.x = scaleX;
  local_70.up.y = scaleY;
  local_70.pos.x = scaleX;
  local_70.pos.y = scaleY;
  emu_glMatrixMode(0x1702);
  emu_glPushMatrix();
  emu_glLoadIdentity();
  src1 = RwMatrixCreate();
  dst = RwMatrixCreate();
  pRVar3 = RwFrameGetLTM(*(RwFrame **)(*(long *)RwEngineInstance + 8));
  RVar1 = (pRVar3->right).x;
  RVar2 = (pRVar3->right).y;
  *(undefined8 *)&(src1->right).z = *(undefined8 *)&(pRVar3->right).z;
  (src1->right).x = RVar1;
  (src1->right).y = RVar2;
  RVar1 = (pRVar3->pos).x;
  RVar2 = (pRVar3->pos).y;
  *(undefined8 *)&(src1->pos).z = *(undefined8 *)&(pRVar3->pos).z;
  (src1->pos).x = RVar1;
  (src1->pos).y = RVar2;
  RVar1 = (pRVar3->at).x;
  RVar2 = (pRVar3->at).y;
  *(undefined8 *)&(src1->at).z = *(undefined8 *)&(pRVar3->at).z;
  (src1->at).x = RVar1;
  (src1->at).y = RVar2;
  uVar4 = *(undefined8 *)&(pRVar3->up).z;
  RVar1 = (pRVar3->up).x;
  RVar2 = (pRVar3->up).y;
  src1->flags = 0;
  (src1->pos).x = offset.x;
  (src1->pos).y = offset.y;
  *(undefined8 *)&(src1->up).z = uVar4;
  (src1->up).x = RVar1;
  (src1->up).y = RVar2;
  (src1->pos).z = 0.0;
  RwMatrixMultiply(dst,src1,&local_70);
  _rwOpenGLApplyRwMatrix(dst);
  RwMatrixDestroy(src1);
  RwMatrixDestroy(dst);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c56c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x48c56c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x48c56c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48c594` | **PIECE** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4)` | Concatenate two values into a larger one |
| 4 | `0x48c594` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x48c594` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x48c598` | **PIECE** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9c, 4)` | Concatenate two values into a larger one |
| 7 | `0x48c598` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x48c598` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x48c5a0` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 10 | `0x48c5a0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x48c5a0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x48c5a0` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 13 | `0x48c5a0` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x48c5a0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x48c5a4` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 16 | `0x48c5a4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 17 | `0x48c5a4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x48c5ac` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 19 | `0x48c5ac` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x48c5ac` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x48c5b0` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1702, 4)` | Direct function call |
| 22 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000322, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000326, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000032a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000032e, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48c5b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48c5b0` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x48c5b0` | **COPY** | `(unique, 0x10000326, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 35 | `0x48c5b0` | **COPY** | `(unique, 0x1000032a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 36 | `0x48c5b0` | **COPY** | `(unique, 0x1000032e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 37 | `0x48c5b4` | **CALL** | `` | `(ram, 0x327ea0, 8)` | Direct function call |
| 38 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48c5b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48c5b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48c5b8` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 50 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48c5b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48c5b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x48c5bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 62 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x48c5bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x48c5bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x48c5c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 74 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48c5c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48c5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 86 | `0x48c5d8` | **CAST** | `(unique, 0x10000332, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 87 | `0x48c5dc` | **INT_ADD** | `(unique, 0x1000033a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 88 | `0x48c5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x48c5dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8)` | Type cast without changing bit representation |
| 90 | `0x48c5e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4040, 8)` | Direct function call |
| 91 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x48c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x48c5e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x48c5e8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 103 | `0x48c5e8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x48c5e8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x48c5e8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x48c5e8` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x48c5e8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x48c5e8` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x48c5e8` | **LOAD** | `(unique, 0x10000222, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8)` | Load value from memory address |
| 110 | `0x48c5e8` | **LOAD** | `(unique, 0x10000226, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 111 | `0x48c5e8` | **CAST** | `(unique, 0x10000342, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 112 | `0x48c5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 113 | `0x48c5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x10000222, 4)` | Store value to memory address |
| 114 | `0x48c5f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x48c5f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x48c5f4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x48c5f4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x48c5f4` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x48c5f4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x48c5f4` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x48c5f4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x48c5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000226, 4)` | Store value to memory address |
| 123 | `0x48c5f4` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 124 | `0x48c5f8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 125 | `0x48c5f8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x48c5f8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x48c5f8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x48c5f8` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x48c5f8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x48c5f8` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x48c5f8` | **LOAD** | `(unique, 0x1000026a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 132 | `0x48c5f8` | **LOAD** | `(unique, 0x1000026e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 133 | `0x48c5f8` | **CAST** | `(unique, 0x10000352, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 134 | `0x48c5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 135 | `0x48c5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x1000026a, 4)` | Store value to memory address |
| 136 | `0x48c5fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48c5fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x48c5fc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x48c5fc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x48c5fc` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x48c5fc` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x48c5fc` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x48c5fc` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x48c5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (unique, 0x1000026e, 4)` | Store value to memory address |
| 145 | `0x48c5fc` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 146 | `0x48c600` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 147 | `0x48c600` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x48c600` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x48c600` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x48c600` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x48c600` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x48c600` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x48c600` | **LOAD** | `(unique, 0x100002b2, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 154 | `0x48c600` | **LOAD** | `(unique, 0x100002b6, 4)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 155 | `0x48c600` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 156 | `0x48c604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 157 | `0x48c604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x100002b2, 4)` | Store value to memory address |
| 158 | `0x48c604` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x48c604` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x48c604` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x48c604` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x48c604` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x48c604` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x48c604` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x48c604` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x48c604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8), (unique, 0x100002b6, 4)` | Store value to memory address |
| 167 | `0x48c604` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 168 | `0x48c608` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000372, 8)` | Load value from memory address |
| 169 | `0x48c608` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x48c608` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x48c608` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x48c608` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x48c608` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x48c608` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x48c608` | **LOAD** | `(unique, 0x100002fa, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 176 | `0x48c608` | **LOAD** | `(unique, 0x100002fe, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 177 | `0x48c608` | **CAST** | `(unique, 0x10000372, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 178 | `0x48c610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x48c610` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x48c610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x48c614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4)` | Store value to memory address |
| 182 | `0x48c614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 183 | `0x48c614` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x48c614` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x48c614` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x48c614` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x48c614` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x48c614` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x48c618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 190 | `0x48c618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100002fa, 4)` | Store value to memory address |
| 191 | `0x48c618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x48c618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x48c618` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x48c618` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x48c618` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x48c618` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x48c618` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x48c618` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x48c618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x100002fe, 4)` | Store value to memory address |
| 200 | `0x48c618` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 201 | `0x48c61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x48c61c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x48c61c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x48c61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x48c620` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 206 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x48c620` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x48c620` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x48c628` | **CALL** | `` | `(ram, 0x31ca80, 8), (register, 0x4000, 8)` | Direct function call |
| 218 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x48c628` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x48c628` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x48c630` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 230 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x48c630` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x48c630` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x48c638` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x48c638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x48c638` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x48c64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 254 | `0x48c64c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| scaleX | (register, 0x5000, 4) | ? | — | 776 | 778 | 2 |
| uVar4 | (register, 0x5008, 8) | ? | — | 199 | 211 | 12 |
| offset | (VARIABLE, 0x0, 8) | ? | — | 188 | 189 | 1 |
| scaleY | (register, 0x5020, 4) | ? | — | 777 | 779 | 2 |
| RVar1 | (unique, 0x10000222, 4) | ? | — | 203 | 736 | 533 |
| RVar1 | (unique, 0x1000026a, 4) | ? | — | 206 | 747 | 541 |
| RVar1 | (unique, 0x100002b2, 4) | ? | — | 209 | 758 | 549 |
| RVar1 | (unique, 0x100002fa, 4) | ? | — | 212 | 769 | 557 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 499 | 714 | 215 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 499 | 500 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 500 | 501 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 501 | 502 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 502 | 503 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 503 | 504 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 504 | 505 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 505 | 506 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 506 | 507 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 507 | 508 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 8) | ? | — | 508 | 508 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 86 | 767 | 681 |
| dst | (register, 0x4000, 8) | ? | — | 73 | 134 | 61 |
| src1 | (register, 0x4000, 8) | ? | — | 70 | 773 | 703 |
| RVar2 | (unique, 0x10000226, 4) | ? | — | 737 | 742 | 5 |
| RVar2 | (unique, 0x1000026e, 4) | ? | — | 748 | 753 | 5 |
| RVar2 | (unique, 0x100002b6, 4) | ? | — | 759 | 764 | 5 |
| RVar2 | (unique, 0x100002fe, 4) | ? | — | 770 | 775 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| scaleX | float | 1 |
| offset | /DWARF/batypes.h/RwV2d pack() Structure RwV2d {    0   RwReal   4   x   ""    4   RwReal   4   y   "" } Length: 8 Alignment: 4  | 1 |
| scaleY | float | 1 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 81

## Decompiler AST

Nodes: 512 | Edges: 511

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c56c | — |
| stmt_0 | StmtNode | assignment | 0x48c56c | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c56c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c56c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c594 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x48c594 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c594 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c598 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x48c598 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48c598 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c5a0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x48c5a0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c5a0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c5a0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x48c5a0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c5a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c5a4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x48c5a4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c5a4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48c5ac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x48c5ac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c5ac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x48c5b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1702, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48c5b0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000322, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48c5b0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48c5b0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48c5b0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000326, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48c5b0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48c5b0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48c5b0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48c5b0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000032a, 4), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48c5b0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x1000032e, 4), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48c5b0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48c5b0 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48c5b0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000322, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48c5b0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000326, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48c5b0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000032a, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48c5b0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000032e, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | call | 0x48c5b4 | 37 |
| expr_75 | ExprNode | None (ram, 0x327ea0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48c5b4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x42, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48c5b4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x42, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48c5b4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x42, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48c5b4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48c5b4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48c5b4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x42, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48c5b4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x42, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48c5b4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x42, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48c5b4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x42, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48c5b4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x42, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48c5b4 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_98 | StmtNode | call | 0x48c5b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48c5b8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48c5b8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48c5b8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48c5b8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48c5b8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48c5b8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x44, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48c5b8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48c5b8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x44, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48c5b8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x44, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48c5b8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48c5b8 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_122 | StmtNode | call | 0x48c5bc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48c5bc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x46, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48c5bc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x46, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48c5bc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x46, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48c5bc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48c5bc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48c5bc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48c5bc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48c5bc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48c5bc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48c5bc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48c5bc | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_146 | StmtNode | call | 0x48c5c4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48c5c4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x49, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48c5c4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x49, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48c5c4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x49, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48c5c4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x49, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48c5c4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x49, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48c5c4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x49, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48c5c4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x49, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48c5c4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x49, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48c5c4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x49, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48c5c4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48c5c4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_170 | StmtNode | load | 0x48c5d8 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000332, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48c5d8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000332, 8) (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x48c5dc | 87 |
| expr_175 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x48c5dc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x48c5dc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8) | — | — |
| stmt_180 | StmtNode | call | 0x48c5e4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x48c5e4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x56, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48c5e4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x56, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48c5e4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x56, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48c5e4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x56, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48c5e4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x56, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48c5e4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x56, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48c5e4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x56, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48c5e4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x56, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48c5e4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x56, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48c5e4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x56, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48c5e4 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_204 | StmtNode | load | 0x48c5e8 | 102 |
| expr_205 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000342, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x48c5e8 | 103 |
| expr_207 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48c5e8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48c5e8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x48c5e8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x48c5e8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48c5e8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x48c5e8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000222, 4) (const, 0x1b1, 4), (unique, 0x1000020a, 8) | — | — |
| stmt_220 | StmtNode | load | 0x48c5e8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000226, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48c5e8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_224 | StmtNode | store | 0x48c5f4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (register, 0x5008, 8) | — | — |
| stmt_226 | StmtNode | store | 0x48c5f4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x10000222, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48c5f4 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48c5f4 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48c5f4 | 116 |
| expr_233 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48c5f4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48c5f4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48c5f4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48c5f4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x48c5f4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x48c5f4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000226, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48c5f4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_248 | StmtNode | load | 0x48c5f8 | 124 |
| expr_249 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x48c5f8 | 125 |
| expr_251 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x48c5f8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48c5f8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48c5f8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48c5f8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x48c5f8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x48c5f8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000026a, 4) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_264 | StmtNode | load | 0x48c5f8 | 132 |
| expr_265 | ExprNode | (unique, 0x1000026e, 4) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x48c5f8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000062, 8) | — | — |
| stmt_268 | StmtNode | store | 0x48c5fc | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (register, 0x5008, 8) | — | — |
| stmt_270 | StmtNode | store | 0x48c5fc | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x1000026a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48c5fc | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x48c5fc | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x48c5fc | 138 |
| expr_277 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48c5fc | 139 |
| expr_279 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48c5fc | 140 |
| expr_281 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48c5fc | 141 |
| expr_283 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48c5fc | 142 |
| expr_285 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48c5fc | 143 |
| expr_287 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | store | 0x48c5fc | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (unique, 0x1000026e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x48c5fc | 145 |
| expr_291 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000082, 8) | — | — |
| stmt_292 | StmtNode | load | 0x48c600 | 146 |
| expr_293 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x48c600 | 147 |
| expr_295 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48c600 | 148 |
| expr_297 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48c600 | 149 |
| expr_299 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x48c600 | 150 |
| expr_301 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x48c600 | 151 |
| expr_303 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x48c600 | 152 |
| expr_305 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | load | 0x48c600 | 153 |
| expr_307 | ExprNode | (unique, 0x100002b2, 4) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_308 | StmtNode | load | 0x48c600 | 154 |
| expr_309 | ExprNode | (unique, 0x100002b6, 4) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x48c600 | 155 |
| expr_311 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_312 | StmtNode | store | 0x48c604 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036a, 8), (register, 0x5008, 8) | — | — |
| stmt_314 | StmtNode | store | 0x48c604 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x100002b2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48c604 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x48c604 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48c604 | 160 |
| expr_321 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x48c604 | 161 |
| expr_323 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x48c604 | 162 |
| expr_325 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x48c604 | 163 |
| expr_327 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x48c604 | 164 |
| expr_329 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48c604 | 165 |
| expr_331 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | store | 0x48c604 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d2, 8), (unique, 0x100002b6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x48c604 | 167 |
| expr_335 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_336 | StmtNode | load | 0x48c608 | 168 |
| expr_337 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000372, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x48c608 | 169 |
| expr_339 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x48c608 | 170 |
| expr_341 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48c608 | 171 |
| expr_343 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x48c608 | 172 |
| expr_345 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48c608 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x48c608 | 174 |
| expr_349 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x48c608 | 175 |
| expr_351 | ExprNode | (unique, 0x100002fa, 4) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_352 | StmtNode | load | 0x48c608 | 176 |
| expr_353 | ExprNode | (unique, 0x100002fe, 4) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x48c608 | 177 |
| expr_355 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000072, 8) | — | — |
| stmt_356 | StmtNode | store | 0x48c610 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x48c610 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48c610 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_362 | StmtNode | store | 0x48c614 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | store | 0x48c614 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x48c614 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48c614 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x48c614 | 185 |
| expr_371 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x48c614 | 186 |
| expr_373 | ExprNode | (unique, 0x10000172, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x48c614 | 187 |
| expr_375 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x48c614 | 188 |
| expr_377 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | store | 0x48c618 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037a, 8), (register, 0x5008, 8) | — | — |
| stmt_380 | StmtNode | store | 0x48c618 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100002fa, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x48c618 | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x48c618 | 192 |
| expr_385 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x48c618 | 193 |
| expr_387 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x48c618 | 194 |
| expr_389 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x48c618 | 195 |
| expr_391 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x48c618 | 196 |
| expr_393 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x48c618 | 197 |
| expr_395 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x48c618 | 198 |
| expr_397 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | store | 0x48c618 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x100002fe, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x48c618 | 200 |
| expr_401 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000092, 8) | — | — |
| stmt_402 | StmtNode | store | 0x48c61c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x48c61c | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x48c61c | 203 |
| expr_407 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x48c61c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | call | 0x48c620 | 205 |
| expr_411 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_412 | StmtNode | assignment | 0x48c620 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x48c620 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x7d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x48c620 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x7d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x48c620 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x48c620 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x48c620 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x48c620 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x48c620 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x48c620 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x48c620 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x48c620 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_434 | StmtNode | call | 0x48c628 | 217 |
| expr_435 | ExprNode | None (ram, 0x31ca80, 8), (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x48c628 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x80, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x48c628 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x80, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x48c628 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x80, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x48c628 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x80, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x48c628 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x80, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x48c628 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x80, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x48c628 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x80, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x48c628 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x80, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x48c628 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x80, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x48c628 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x48c628 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_458 | StmtNode | call | 0x48c630 | 229 |
| expr_459 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x48c630 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x83, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x48c630 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x83, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x48c630 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x83, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x48c630 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x83, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x48c630 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x83, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x48c630 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x48c630 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x48c630 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x83, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x48c630 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x83, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x48c630 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x83, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x48c630 | 240 |
| expr_481 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_482 | StmtNode | call | 0x48c638 | 241 |
| expr_483 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x48c638 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x86, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x48c638 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x86, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x48c638 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x86, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x48c638 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x86, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x48c638 | 246 |
| expr_493 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x86, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x48c638 | 247 |
| expr_495 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x86, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x48c638 | 248 |
| expr_497 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x86, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c56c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x48c56c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x48c56c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x48c594 | (stack, 0xffffffffffffff94, 8) = piece((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 4 | 0x48c594 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x48c594 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x48c598 | (stack, 0xffffffffffffff9c, 8) = piece((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 7 | 0x48c598 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x48c598 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x48c5a0 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 10 | 0x48c5a0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x48c5a0 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x48c5a0 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 13 | 0x48c5a0 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x48c5a0 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x48c5a4 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 16 | 0x48c5a4 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f800000, 4) | inferred |
| 17 | 0x48c5a4 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x48c5ac | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 19 | 0x48c5ac | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x48c5ac | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x48c5b0 | (ram, 0x32c000, 8)((const, 0x1702, 4)) |  | (ram, 0x32c000, 8), (const, 0x1702, 4) | inferred |
| 22 | 0x48c5b0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000322, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000322, 4), (const, 0x40, 4) | inferred |
| 23 | 0x48c5b0 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x40, 4) | inferred |
| 24 | 0x48c5b0 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x40, 4) | inferred |
| 25 | 0x48c5b0 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000326, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000326, 4), (const, 0x40, 4) | inferred |
| 26 | 0x48c5b0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x40, 4) | inferred |
| 27 | 0x48c5b0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | inferred |
| 28 | 0x48c5b0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | inferred |
| 29 | 0x48c5b0 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000032a, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000032a, 4), (const, 0x40, 4) | inferred |
| 30 | 0x48c5b0 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x1000032e, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000032e, 4), (const, 0x40, 4) | inferred |
| 31 | 0x48c5b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | inferred |
| 32 | 0x48c5b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 33 | 0x48c5b0 | (unique, 0x10000322, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000322, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x48c5b0 | (unique, 0x10000326, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000326, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x48c5b0 | (unique, 0x1000032a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000032a, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x48c5b0 | (unique, 0x1000032e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000032e, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x48c5b4 | (ram, 0x327ea0, 8)() |  | (ram, 0x327ea0, 8) | inferred |
| 38 | 0x48c5b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x42, 4) | inferred |
| 39 | 0x48c5b4 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x42, 4) | inferred |
| 40 | 0x48c5b4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x42, 4) | inferred |
| 41 | 0x48c5b4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x42, 4) | inferred |
| 42 | 0x48c5b4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x42, 4) | inferred |
| 43 | 0x48c5b4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x42, 4) | inferred |
| 44 | 0x48c5b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x42, 4) | inferred |
| 45 | 0x48c5b4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x42, 4) | inferred |
| 46 | 0x48c5b4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x42, 4) | inferred |
| 47 | 0x48c5b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x42, 4) | inferred |
| 48 | 0x48c5b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 49 | 0x48c5b8 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 50 | 0x48c5b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x44, 4) | inferred |
| 51 | 0x48c5b8 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x44, 4) | inferred |
| 52 | 0x48c5b8 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x44, 4) | inferred |
| 53 | 0x48c5b8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x44, 4) | inferred |
| 54 | 0x48c5b8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x44, 4) | inferred |
| 55 | 0x48c5b8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x44, 4) | inferred |
| 56 | 0x48c5b8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | inferred |
| 57 | 0x48c5b8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x44, 4) | inferred |
| 58 | 0x48c5b8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x44, 4) | inferred |
| 59 | 0x48c5b8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | inferred |
| 60 | 0x48c5b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 61 | 0x48c5bc | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 62 | 0x48c5bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x46, 4) | inferred |
| 63 | 0x48c5bc | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x46, 4) | inferred |
| 64 | 0x48c5bc | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x46, 4) | inferred |
| 65 | 0x48c5bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x46, 4) | inferred |
| 66 | 0x48c5bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x46, 4) | inferred |
| 67 | 0x48c5bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x46, 4) | inferred |
| 68 | 0x48c5bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x46, 4) | inferred |
| 69 | 0x48c5bc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x46, 4) | inferred |
| 70 | 0x48c5bc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x46, 4) | inferred |
| 71 | 0x48c5bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x46, 4) | inferred |
| 72 | 0x48c5bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 73 | 0x48c5c4 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 74 | 0x48c5c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x49, 4) | inferred |
| 75 | 0x48c5c4 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x49, 4) | inferred |
| 76 | 0x48c5c4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x49, 4) | inferred |
| 77 | 0x48c5c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x49, 4) | inferred |
| 78 | 0x48c5c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x49, 4) | inferred |
| 79 | 0x48c5c4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x49, 4) | inferred |
| 80 | 0x48c5c4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x49, 4) | inferred |
| 81 | 0x48c5c4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x49, 4) | inferred |
| 82 | 0x48c5c4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x49, 4) | inferred |
| 83 | 0x48c5c4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | inferred |
| 84 | 0x48c5c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 85 | 0x48c5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 86 | 0x48c5d8 | (unique, 0x10000332, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000332, 8) | (ram, 0x99a358, 8) | inferred |
| 87 | 0x48c5dc | (unique, 0x1000033a, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000033a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 88 | 0x48c5dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x48c5dc | (unique, 0xc200, 8) = cast((unique, 0x1000033a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8) | inferred |
| 90 | 0x48c5e4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4040, 8) | inferred |
| 91 | 0x48c5e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x56, 4) | inferred |
| 92 | 0x48c5e4 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x56, 4) | inferred |
| 93 | 0x48c5e4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x56, 4) | inferred |
| 94 | 0x48c5e4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x56, 4) | inferred |
| 95 | 0x48c5e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x56, 4) | inferred |
| 96 | 0x48c5e4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x56, 4) | inferred |
| 97 | 0x48c5e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x56, 4) | inferred |
| 98 | 0x48c5e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x56, 4) | inferred |
| 99 | 0x48c5e4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x56, 4) | inferred |
| 100 | 0x48c5e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x56, 4) | inferred |
| 101 | 0x48c5e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 102 | 0x48c5e8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 103 | 0x48c5e8 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x48c5e8 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 105 | 0x48c5e8 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x48c5e8 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 107 | 0x48c5e8 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x48c5e8 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x4, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x4, 8) | inferred |
| 109 | 0x48c5e8 | (unique, 0x10000222, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000222, 4) | (const, 0x1b1, 4), (unique, 0x1000020a, 8) | exact |
| 110 | 0x48c5e8 | (unique, 0x10000226, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000226, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 111 | 0x48c5e8 | (unique, 0x10000342, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000005a, 8) | inferred |
| 112 | 0x48c5f4 | *((unique, 0x1000034a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (register, 0x5008, 8) | exact |
| 113 | 0x48c5f4 | *((unique, 0x10000232, 8)) = (unique, 0x10000222, 4) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x10000222, 4) | exact |
| 114 | 0x48c5f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 115 | 0x48c5f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 116 | 0x48c5f4 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x48c5f4 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 118 | 0x48c5f4 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x48c5f4 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x48c5f4 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x48c5f4 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 122 | 0x48c5f4 | *((unique, 0x10000242, 8)) = (unique, 0x10000226, 4) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x10000226, 4) | exact |
| 123 | 0x48c5f4 | (unique, 0x1000034a, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000007a, 8) | inferred |
| 124 | 0x48c5f8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 125 | 0x48c5f8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 126 | 0x48c5f8 | (unique, 0x10000062, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 127 | 0x48c5f8 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 128 | 0x48c5f8 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 129 | 0x48c5f8 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 130 | 0x48c5f8 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x4, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8) | inferred |
| 131 | 0x48c5f8 | (unique, 0x1000026a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026a, 4) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 132 | 0x48c5f8 | (unique, 0x1000026e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026e, 4) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 133 | 0x48c5f8 | (unique, 0x10000352, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000062, 8) | inferred |
| 134 | 0x48c5fc | *((unique, 0x1000035a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (register, 0x5008, 8) | exact |
| 135 | 0x48c5fc | *((unique, 0x1000027a, 8)) = (unique, 0x1000026a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x1000026a, 4) | exact |
| 136 | 0x48c5fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 137 | 0x48c5fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 138 | 0x48c5fc | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 139 | 0x48c5fc | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 140 | 0x48c5fc | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 141 | 0x48c5fc | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 142 | 0x48c5fc | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 143 | 0x48c5fc | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x4, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x4, 8) | inferred |
| 144 | 0x48c5fc | *((unique, 0x1000028a, 8)) = (unique, 0x1000026e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (unique, 0x1000026e, 4) | exact |
| 145 | 0x48c5fc | (unique, 0x1000035a, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000082, 8) | inferred |
| 146 | 0x48c600 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 147 | 0x48c600 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 148 | 0x48c600 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 149 | 0x48c600 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 150 | 0x48c600 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 151 | 0x48c600 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 152 | 0x48c600 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x4, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x4, 8) | inferred |
| 153 | 0x48c600 | (unique, 0x100002b2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b2, 4) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 154 | 0x48c600 | (unique, 0x100002b6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b6, 4) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 155 | 0x48c600 | (unique, 0x10000362, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000006a, 8) | inferred |
| 156 | 0x48c604 | *((unique, 0x1000036a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036a, 8), (register, 0x5008, 8) | exact |
| 157 | 0x48c604 | *((unique, 0x100002c2, 8)) = (unique, 0x100002b2, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x100002b2, 4) | exact |
| 158 | 0x48c604 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 159 | 0x48c604 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 160 | 0x48c604 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 161 | 0x48c604 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 162 | 0x48c604 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 163 | 0x48c604 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 164 | 0x48c604 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 165 | 0x48c604 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x4, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | inferred |
| 166 | 0x48c604 | *((unique, 0x100002d2, 8)) = (unique, 0x100002b6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d2, 8), (unique, 0x100002b6, 4) | exact |
| 167 | 0x48c604 | (unique, 0x1000036a, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000008a, 8) | inferred |
| 168 | 0x48c608 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000372, 8) | exact |
| 169 | 0x48c608 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 170 | 0x48c608 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 171 | 0x48c608 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 172 | 0x48c608 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 173 | 0x48c608 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 174 | 0x48c608 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 175 | 0x48c608 | (unique, 0x100002fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fa, 4) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 176 | 0x48c608 | (unique, 0x100002fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fe, 4) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 177 | 0x48c608 | (unique, 0x10000372, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000072, 8) | inferred |
| 178 | 0x48c610 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 179 | 0x48c610 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 180 | 0x48c610 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 181 | 0x48c614 | *((unique, 0x10000172, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4) | exact |
| 182 | 0x48c614 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 183 | 0x48c614 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 184 | 0x48c614 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 185 | 0x48c614 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 186 | 0x48c614 | (unique, 0x10000172, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 187 | 0x48c614 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 188 | 0x48c614 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | inferred |
| 189 | 0x48c618 | *((unique, 0x1000037a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (register, 0x5008, 8) | exact |
| 190 | 0x48c618 | *((unique, 0x1000030a, 8)) = (unique, 0x100002fa, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100002fa, 4) | exact |
| 191 | 0x48c618 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd3, 4) | inferred |
| 192 | 0x48c618 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 193 | 0x48c618 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 194 | 0x48c618 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 195 | 0x48c618 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 196 | 0x48c618 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 197 | 0x48c618 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 198 | 0x48c618 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x4, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (const, 0x4, 8) | inferred |
| 199 | 0x48c618 | *((unique, 0x1000031a, 8)) = (unique, 0x100002fe, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x100002fe, 4) | exact |
| 200 | 0x48c618 | (unique, 0x1000037a, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000092, 8) | inferred |
| 201 | 0x48c61c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 202 | 0x48c61c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 203 | 0x48c61c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 204 | 0x48c61c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | inferred |
| 205 | 0x48c620 | (ram, 0x330c30, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 206 | 0x48c620 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | inferred |
| 207 | 0x48c620 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x7d, 4) | inferred |
| 208 | 0x48c620 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x7d, 4) | inferred |
| 209 | 0x48c620 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4) | inferred |
| 210 | 0x48c620 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | inferred |
| 211 | 0x48c620 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7d, 4) | inferred |
| 212 | 0x48c620 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7d, 4) | inferred |
| 213 | 0x48c620 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4) | inferred |
| 214 | 0x48c620 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4) | inferred |
| 215 | 0x48c620 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7d, 4) | inferred |
| 216 | 0x48c620 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 217 | 0x48c628 | (ram, 0x31ca80, 8)((register, 0x4000, 8)) |  | (ram, 0x31ca80, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x48c628 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x80, 4) | inferred |
| 219 | 0x48c628 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x80, 4) | inferred |
| 220 | 0x48c628 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x80, 4) | inferred |
| 221 | 0x48c628 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x80, 4) | inferred |
| 222 | 0x48c628 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x80, 4) | inferred |
| 223 | 0x48c628 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x80, 4) | inferred |
| 224 | 0x48c628 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x80, 4) | inferred |
| 225 | 0x48c628 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x80, 4) | inferred |
| 226 | 0x48c628 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x80, 4) | inferred |
| 227 | 0x48c628 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | inferred |
| 228 | 0x48c628 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 229 | 0x48c630 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 230 | 0x48c630 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x83, 4) | inferred |
| 231 | 0x48c630 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x83, 4) | inferred |
| 232 | 0x48c630 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x83, 4) | inferred |
| 233 | 0x48c630 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x83, 4) | inferred |
| 234 | 0x48c630 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x83, 4) | inferred |
| 235 | 0x48c630 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | inferred |
| 236 | 0x48c630 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | inferred |
| 237 | 0x48c630 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x83, 4) | inferred |
| 238 | 0x48c630 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x83, 4) | inferred |
| 239 | 0x48c630 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x83, 4) | inferred |
| 240 | 0x48c630 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 241 | 0x48c638 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x48c638 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x86, 4) | inferred |
| 243 | 0x48c638 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x86, 4) | inferred |
| 244 | 0x48c638 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x86, 4) | inferred |
| 245 | 0x48c638 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x86, 4) | inferred |
| 246 | 0x48c638 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x86, 4) | inferred |
| 247 | 0x48c638 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x86, 4) | inferred |
| 248 | 0x48c638 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x86, 4) | inferred |
| 249 | 0x48c638 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x86, 4) | inferred |
| 250 | 0x48c638 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x86, 4) | inferred |
| 251 | 0x48c638 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x86, 4) | inferred |
| 252 | 0x48c638 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 253 | 0x48c64c | return  |  | (const, 0x0, 8) | inferred |
| 254 | 0x48c64c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48c56c\n0x48c64c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c56c | 0x48c64c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48c56c\n0x48c64f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c56c | 0x48c64f | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | scaleX | float |
| parameter | offset | /DWARF/batypes.h/RwV2d pack() Structu... |
| parameter | scaleY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x327ea0, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| global_write | addr: (unique, 0x1000034a, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x1000036a, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| global_write | addr: (unique, 0x100002d2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000037a, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| global_write | addr: (unique, 0x1000031a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x31ca80, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNormalMatrix["SetNormalMatrix"]
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> SetNormalMatrix
    SetEnvMapTexture_caller["SetEnvMapTexture"]
    SetEnvMapTexture_caller --> SetNormalMatrix
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    SetNormalMatrix -->|"call"| emu_glMatrixMode_callee
    emu_glPushMatrix_callee["emu_glPushMatrix"]
    SetNormalMatrix -->|"call"| emu_glPushMatrix_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    SetNormalMatrix -->|"call"| emu_glLoadIdentity_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    SetNormalMatrix -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    SetNormalMatrix -->|"call"| RwMatrixCreate_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    SetNormalMatrix -->|"call"| RwFrameGetLTM_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    SetNormalMatrix -->|"call"| RwMatrixMultiply_callee
    _rwOpenGLApplyRwMatrix_callee["_rwOpenGLApplyRwMatrix"]
    SetNormalMatrix -->|"call"| _rwOpenGLApplyRwMatrix_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    SetNormalMatrix -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    SetNormalMatrix -->|"call"| RwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `SetEnvMapTexture` | `—` | `0x48bf50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x48c5b0` | No | Yes | emu_glMatrixMode |
| `emu_glPushMatrix` | `—` | `0x327ea0` | `0x48c5b4` | No | Yes | emu_glPushMatrix |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x48c5b8` | No | Yes | emu_glLoadIdentity |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x48c5bc` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x48c5c4` | No | Yes | RwMatrixCreate |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x48c5e4` | No | Yes | RwFrameGetLTM |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x48c620` | No | Yes | RwMatrixMultiply |
| `_rwOpenGLApplyRwMatrix` | `—` | `0x31ca80` | `0x48c628` | No | Yes | _rwOpenGLApplyRwMatrix |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x48c630` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x48c638` | No | Yes | RwMatrixDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870510` | — | — | INDIRECTION | No | Yes |
| `0x8aeb48` | — | — | DATA | No | Yes |
| `0x48be7c` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bfac` | SetEnvMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
