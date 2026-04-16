# Function: `CalcMatrix`

> **Qualified Name:** `Interior_c::CalcMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62aff4` |
| **Signature** | `void CalcMatrix(Interior_c * this, RwV3d * pos)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x62aff4` .. `0x62b0df` |

## Function Metadata

**Comment:**

Interior.cpp:336
DWARF DIE: b36bc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcMatrix(Interior_c * this, RwV3d * pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62aff4
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void CalcMatrix(Interior_c * this, RwV3d * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: GetEntity @ 0x325f60 | InteriorGroup_c
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * TYPE: Interior_c * | Interior_c
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: RwV3d * | RwV3d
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:336
   DWARF DIE: b36bc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcMatrix(Interior_c * this, RwV3d * pos) */

void __thiscall Interior_c::CalcMatrix(Interior_c *this,RwV3d *pos)

{
  uint uVar1;
  CEntity *pCVar2;
  RwMatrix *src2;
  CInteriorAttr *pCVar3;
  RwMatrix *matrix;
  RwMatrix local_70;
  RwV3d local_30;
  
                    /* Unresolved local var: RwV3d rotAxis@[???]
                       Unresolved local var: RwMatrix TempMatrix@[???] */
  local_30.z = 1.0;
  local_30.x = 0.0;
  local_30.y = 0.0;
  matrix = &this->m_mat;
  (matrix->right).x = 1.0;
  (this->m_mat).at.z = 1.0;
  (this->m_mat).up.x = 0.0;
  (this->m_mat).up.y = 1.0;
  uVar1 = (this->m_mat).flags;
  (this->m_mat).right.y = 0.0;
  (this->m_mat).right.z = 0.0;
  pCVar3 = this->m_box;
  (this->m_mat).at.x = 0.0;
  (this->m_mat).at.y = 0.0;
  (this->m_mat).up.z = 0.0;
  (this->m_mat).pos.y = 0.0;
  (this->m_mat).pos.z = 0.0;
  (this->m_mat).pos.x = 0.0;
  (this->m_mat).flags = uVar1 | 0x20003;
  RwMatrixRotate(matrix,&local_30,pCVar3->m_rot,rwCOMBINEREPLACE);
  RwMatrixTranslate(matrix,pos,rwCOMBINEPOSTCONCAT);
  local_70._56_8_ = *(undefined8 *)&(this->m_mat).pos.z;
  local_70.pos.x = (this->m_mat).pos.x;
  local_70.pos.y = (this->m_mat).pos.y;
  local_70._40_8_ = *(undefined8 *)&(this->m_mat).at.z;
  local_70.at.x = (this->m_mat).at.x;
  local_70.at.y = (this->m_mat).at.y;
  local_70._24_8_ = *(undefined8 *)&(this->m_mat).up.z;
  local_70.up.x = (this->m_mat).up.x;
  local_70.up.y = (this->m_mat).up.y;
  local_70._8_8_ = *(undefined8 *)&(this->m_mat).right.z;
  local_70.right.x = (matrix->right).x;
  local_70.right.y = (matrix->right).y;
  pCVar2 = InteriorGroup_c::GetEntity(this->m_pInteriorGroup);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  if (pCVar2->m_pRwObject == (RwObject *)0x0) {
    src2 = (RwMatrix *)0x0;
  }
  else {
    src2 = (RwMatrix *)((long)pCVar2->m_pRwObject->parent + 0x20);
  }
  RwMatrixMultiply(matrix,&local_70,src2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62aff4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62b01c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2 | `0x62b024` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 3 | `0x62b024` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x62b024` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x62b028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 6 | `0x62b028` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62b028` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62b028` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62b02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 10 | `0x62b02c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62b02c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000008c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62b02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62b030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x62b030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 15 | `0x62b030` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62b030` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62b030` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62b030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62b030` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100000b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62b030` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62b034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x62b034` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62b034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62b040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x62b040` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x62b040` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62b040` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x62b040` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x62b040` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x62b040` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62b040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x62b044` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 33 | `0x62b048` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 34 | `0x62b048` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62b04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x62b04c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x62b04c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62b04c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62b04c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x62b04c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62b04c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000354, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62b04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x62b050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x62b050` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x62b050` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100000fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x62b050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x62b054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000374, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x62b054` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x62b054` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x62b054` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x62b054` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x62b054` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000037c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62b054` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x62b054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x62b058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x62b058` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x62b058` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x62b058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x62b05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 60 | `0x62b05c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x62b05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x62b060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x62b060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x62b064` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x62b070` | **CALL** | `` | `(ram, 0x31a630, 8), (register, 0x4098, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 66 | `0x62b070` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x62b070` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x62b080` | **CALL** | `` | `(ram, 0x3202d0, 8), (register, 0x4098, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 69 | `0x62b080` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x62b080` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x62b084` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 72 | `0x62b084` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x62b084` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000164, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x62b084` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x62b084` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62b084` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x62b084` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x62b084` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x62b084` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x62b084` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x62b084` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 82 | `0x62b084` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8)` | Load value from memory address |
| 83 | `0x62b084` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 84 | `0x62b084` | **CAST** | `(unique, 0x10000444, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 85 | `0x62b08c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 86 | `0x62b08c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x62b08c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000184, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x62b08c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x62b08c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x62b08c` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x62b08c` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x62b08c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x62b08c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x62b08c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x62b08c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 96 | `0x62b08c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 97 | `0x62b08c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 98 | `0x62b08c` | **CAST** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 99 | `0x62b094` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000454, 8)` | Load value from memory address |
| 100 | `0x62b094` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x62b094` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62b094` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x62b094` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x62b094` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x62b094` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x62b094` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x62b094` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000040c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x62b094` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62b094` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 110 | `0x62b094` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 111 | `0x62b094` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 112 | `0x62b094` | **CAST** | `(unique, 0x10000454, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 113 | `0x62b09c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8)` | Load value from memory address |
| 114 | `0x62b09c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x62b09c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x62b09c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x62b09c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x62b09c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x62b09c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x62b09c` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x62b09c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 122 | `0x62b09c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 123 | `0x62b09c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043c, 8)` | Load value from memory address |
| 124 | `0x62b09c` | **CAST** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 125 | `0x62b0a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 126 | `0x62b0a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x62b0a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325f60, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5000, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5008, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5008, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5000, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5008, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x62b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x62b0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x62b0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x62b0b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 141 | `0x62b0b0` | **CBRANCH** | `` | `(ram, 0x62b0c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x62b0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x62b0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x62b0b8` | **INT_ADD** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000464, 8), (const, 0x20, 8)` | Integer addition |
| 145 | `0x62b0b8` | **CAST** | `(unique, 0x10000464, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 146 | `0x62b0b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000046c, 8)` | Type cast without changing bit representation |
| 147 | `0x62b0bc` | **BRANCH** | `` | `(ram, 0x62b0c4, 1)` | Unconditional jump to target address |
| 148 | `0x62b0c0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 149 | `0x62b0c4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x62b0cc` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4098, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 151 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x62b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x62b0dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 346 | 472 | 126 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 57 | 67 | 10 |
| src2 | (unique, 0x23700, 8) | ? | — | 240 | 490 | 250 |
| src2 | (register, 0x4010, 8) | ? | — | 148 | 240 | 92 |
| src2 | (register, 0x4010, 8) | ? | — | 170 | 240 | 70 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 130 | 389 | 259 |
| matrix | (register, 0x4098, 8) | ? | — | 97 | 480 | 383 |
| local_70 | (register, 0x5000, 8) | ? | — | 315 | 457 | 142 |
| local_70 | (stack, 0xffffffffffffffc0, 8) | ? | — | 315 | 316 | 1 |
| local_70 | (stack, 0xffffffffffffffc0, 8) | ? | — | 316 | 316 | 0 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 70 | 371 | 301 |
| pos | (register, 0x4008, 8) | ? | — | 102 | 102 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 321 | 427 | 106 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 321 | 322 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 322 | 323 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 323 | 324 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 324 | 324 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| pos | RwV3d * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| src2 | (register, 0x4010, 8) | 0x62b0c4 | CALL@0x62b0cc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 60

## Decompiler AST

Nodes: 329 | Edges: 328

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62aff4 | — |
| block_1 | BlockNode | B1 | 0x62b0c0 | — |
| block_2 | BlockNode | B2 | 0x62b0b4 | — |
| block_3 | BlockNode | B3 | 0x62b0c4 | — |
| stmt_0 | StmtNode | assignment | 0x62aff4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62b01c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62b024 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x62b024 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x62b024 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x62b028 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62b028 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62b028 | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62b028 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x62b02c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62b02c | 10 |
| expr_21 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62b02c | 11 |
| expr_23 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000008c, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62b02c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x62b030 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x62b030 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62b030 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62b030 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62b030 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62b030 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62b030 | 19 |
| expr_39 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000b4, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62b030 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x62b034 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62b034 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62b034 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | store | 0x62b040 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62b040 | 25 |
| expr_51 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62b040 | 26 |
| expr_53 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62b040 | 27 |
| expr_55 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62b040 | 28 |
| expr_57 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62b040 | 29 |
| expr_59 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62b040 | 30 |
| expr_61 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x62b040 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62b044 | 32 |
| expr_65 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_66 | StmtNode | load | 0x62b048 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62b048 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | store | 0x62b04c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62b04c | 36 |
| expr_73 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x62b04c | 37 |
| expr_75 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62b04c | 38 |
| expr_77 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62b04c | 39 |
| expr_79 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62b04c | 40 |
| expr_81 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62b04c | 41 |
| expr_83 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000354, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x62b04c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x62b050 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62b050 | 44 |
| expr_89 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62b050 | 45 |
| expr_91 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100000fc, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x62b050 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x62b054 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000374, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x62b054 | 48 |
| expr_97 | ExprNode | (unique, 0x10000364, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62b054 | 49 |
| expr_99 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62b054 | 50 |
| expr_101 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62b054 | 51 |
| expr_103 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62b054 | 52 |
| expr_105 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000037c, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62b054 | 53 |
| expr_107 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x62b054 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038c, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x62b058 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62b058 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x62b058 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x62b058 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | store | 0x62b05c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62b05c | 60 |
| expr_121 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62b05c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | load | 0x62b060 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62b060 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62b064 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x62b070 | 65 |
| expr_131 | ExprNode | None (ram, 0x31a630, 8), (register, 0x4098, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_132 | StmtNode | assignment | 0x62b070 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x61, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62b070 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x61, 4) | — | — |
| stmt_136 | StmtNode | call | 0x62b080 | 68 |
| expr_137 | ExprNode | None (ram, 0x3202d0, 8), (register, 0x4098, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_138 | StmtNode | assignment | 0x62b080 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x66, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62b080 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | — | — |
| stmt_142 | StmtNode | load | 0x62b084 | 71 |
| expr_143 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000444, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62b084 | 72 |
| expr_145 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x62b084 | 73 |
| expr_147 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000164, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62b084 | 74 |
| expr_149 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62b084 | 75 |
| expr_151 | ExprNode | (unique, 0x10000394, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62b084 | 76 |
| expr_153 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x62b084 | 77 |
| expr_155 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62b084 | 78 |
| expr_157 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62b084 | 79 |
| expr_159 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003ac, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62b084 | 80 |
| expr_161 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003b4, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62b084 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | load | 0x62b084 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003a4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x62b084 | 83 |
| expr_167 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x62b084 | 84 |
| expr_169 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000024, 8) | — | — |
| stmt_170 | StmtNode | load | 0x62b08c | 85 |
| expr_171 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000044c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62b08c | 86 |
| expr_173 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x62b08c | 87 |
| expr_175 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000184, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x62b08c | 88 |
| expr_177 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x62b08c | 89 |
| expr_179 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62b08c | 90 |
| expr_181 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x62b08c | 91 |
| expr_183 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x62b08c | 92 |
| expr_185 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x62b08c | 93 |
| expr_187 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62b08c | 94 |
| expr_189 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62b08c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | load | 0x62b08c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003d4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x62b08c | 97 |
| expr_195 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x62b08c | 98 |
| expr_197 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_198 | StmtNode | load | 0x62b094 | 99 |
| expr_199 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000454, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x62b094 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62b094 | 101 |
| expr_203 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001a4, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x62b094 | 102 |
| expr_205 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000029c, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62b094 | 103 |
| expr_207 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x62b094 | 104 |
| expr_209 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x62b094 | 105 |
| expr_211 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x62b094 | 106 |
| expr_213 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x62b094 | 107 |
| expr_215 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000040c, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x62b094 | 108 |
| expr_217 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000414, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62b094 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | load | 0x62b094 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000404, 8) | — | — |
| stmt_222 | StmtNode | load | 0x62b094 | 111 |
| expr_223 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000041c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62b094 | 112 |
| expr_225 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000034, 8) | — | — |
| stmt_226 | StmtNode | load | 0x62b09c | 113 |
| expr_227 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000045c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x62b09c | 114 |
| expr_229 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62b09c | 115 |
| expr_231 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62b09c | 116 |
| expr_233 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x62b09c | 117 |
| expr_235 | ExprNode | (unique, 0x10000424, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x62b09c | 118 |
| expr_237 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x62b09c | 119 |
| expr_239 | ExprNode | (unique, 0x10000434, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x62b09c | 120 |
| expr_241 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x62b09c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | load | 0x62b09c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000042c, 8) | — | — |
| stmt_246 | StmtNode | load | 0x62b09c | 123 |
| expr_247 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000043c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x62b09c | 124 |
| expr_249 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_250 | StmtNode | load | 0x62b0a4 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x62b0a4 | 126 |
| expr_253 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | call | 0x62b0a8 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x325f60, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x62b0a8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5000, 8), (const, 0x82, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x62b0a8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5008, 8), (const, 0x82, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x62b0a8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5000, 8), (const, 0x82, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x62b0a8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5008, 8), (const, 0x82, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x62b0a8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5000, 8), (const, 0x82, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x62b0a8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x5008, 8), (const, 0x82, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62b0a8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x5000, 8), (const, 0x82, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x62b0a8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x5008, 8), (const, 0x82, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x62b0a8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x82, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x62b0a8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | — | — |
| stmt_276 | StmtNode | load | 0x62b0ac | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x62b0ac | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x62b0b0 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x62b0b0 | 141 |
| expr_283 | ExprNode | None (ram, 0x62b0c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | load | 0x62b0b4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x62b0b4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x62b0b8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000464, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x62b0b8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000464, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x62b0b8 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000046c, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x62b0bc | 147 |
| expr_295 | ExprNode | None (ram, 0x62b0c4, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x62b0c0 | 148 |
| expr_297 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x62b0c4 | 149 |
| expr_299 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_300 | StmtNode | call | 0x62b0cc | 150 |
| expr_301 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4098, 8), (register, 0x8, 8), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x62b0cc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x94, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x62b0cc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x94, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62b0cc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x94, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x62b0cc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x62b0cc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x94, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x62b0cc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x62b0cc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x94, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x62b0cc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x94, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x62b0cc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x62b0cc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x94, 4) | — | — |
| stmt_322 | StmtNode | return | 0x62b0dc | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62aff4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x62b01c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x3f800000, 4) | inferred |
| 2 | 0x62b024 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 3 | 0x62b024 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x62b024 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x62b028 | *((unique, 0x100001e4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x3f800000, 4) | exact |
| 6 | 0x62b028 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x62b028 | (unique, 0x10000084, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x62b028 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 9 | 0x62b02c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 10 | 0x62b02c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x62b02c | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x20, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000008c, 8), (const, 0x20, 8) | inferred |
| 12 | 0x62b02c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 13 | 0x62b030 | *((unique, 0x100000ac, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 4) | exact |
| 14 | 0x62b030 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 15 | 0x62b030 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x62b030 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x62b030 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x62b030 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 19 | 0x62b030 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x10, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000b4, 8), (const, 0x10, 8) | inferred |
| 20 | 0x62b030 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | inferred |
| 21 | 0x62b034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x62b034 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x62b034 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0xc, 8) | inferred |
| 24 | 0x62b040 | *((unique, 0x10000314, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4) | exact |
| 25 | 0x62b040 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x62b040 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 27 | 0x62b040 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x4, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x4, 8) | inferred |
| 28 | 0x62b040 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x62b040 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x62b040 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x8, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x8, 8) | inferred |
| 31 | 0x62b040 | *((unique, 0x1000032c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4) | exact |
| 32 | 0x62b044 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 33 | 0x62b048 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 34 | 0x62b048 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x62b04c | *((unique, 0x10000344, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4) | exact |
| 36 | 0x62b04c | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x62b04c | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x20, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x20, 8) | inferred |
| 38 | 0x62b04c | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 39 | 0x62b04c | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x62b04c | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x20, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x20, 8) | inferred |
| 41 | 0x62b04c | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x4, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000354, 8), (const, 0x4, 8) | inferred |
| 42 | 0x62b04c | *((unique, 0x1000035c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 4) | exact |
| 43 | 0x62b050 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x62b050 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x62b050 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x10, 8)) | (unique, 0x10000234, 8) | (unique, 0x100000fc, 8), (const, 0x10, 8) | inferred |
| 46 | 0x62b050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 47 | 0x62b054 | *((unique, 0x10000374, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000374, 8), (const, 0x0, 4) | exact |
| 48 | 0x62b054 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 49 | 0x62b054 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x30, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (const, 0x30, 8) | inferred |
| 50 | 0x62b054 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x4, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8) | inferred |
| 51 | 0x62b054 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x62b054 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x30, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000037c, 8), (const, 0x30, 8) | inferred |
| 53 | 0x62b054 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 54 | 0x62b054 | *((unique, 0x1000038c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038c, 8), (const, 0x0, 4) | exact |
| 55 | 0x62b058 | *((unique, 0x1000012c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4) | exact |
| 56 | 0x62b058 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x62b058 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x62b058 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x30, 8) | inferred |
| 59 | 0x62b05c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 60 | 0x62b05c | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x62b05c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0xc, 8) | inferred |
| 62 | 0x62b060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x62b060 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 64 | 0x62b064 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 65 | 0x62b070 | (ram, 0x31a630, 8)((register, 0x4098, 8), (register, 0x4008, 8), (register, 0x5000, 4), (const, 0x0, 4)) |  | (ram, 0x31a630, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x62b070 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x61, 4) | inferred |
| 67 | 0x62b070 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x61, 4) | inferred |
| 68 | 0x62b080 | (ram, 0x3202d0, 8)((register, 0x4098, 8), (register, 0x4008, 8), (const, 0x2, 4)) |  | (ram, 0x3202d0, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |
| 69 | 0x62b080 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x66, 4) | inferred |
| 70 | 0x62b080 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | inferred |
| 71 | 0x62b084 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 72 | 0x62b084 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 73 | 0x62b084 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x30, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000164, 8), (const, 0x30, 8) | inferred |
| 74 | 0x62b084 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 75 | 0x62b084 | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x62b084 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x30, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x30, 8) | inferred |
| 77 | 0x62b084 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x62b084 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x62b084 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x30, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x30, 8) | inferred |
| 80 | 0x62b084 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x4, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (const, 0x4, 8) | inferred |
| 81 | 0x62b084 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x62b084 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003a4, 8) | exact |
| 83 | 0x62b084 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 84 | 0x62b084 | (unique, 0x10000444, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000024, 8) | inferred |
| 85 | 0x62b08c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 86 | 0x62b08c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 87 | 0x62b08c | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x20, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000184, 8), (const, 0x20, 8) | inferred |
| 88 | 0x62b08c | (unique, 0x1000002c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 89 | 0x62b08c | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 90 | 0x62b08c | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x20, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x20, 8) | inferred |
| 91 | 0x62b08c | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 92 | 0x62b08c | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 93 | 0x62b08c | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x20, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x20, 8) | inferred |
| 94 | 0x62b08c | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x4, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x4, 8) | inferred |
| 95 | 0x62b08c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x62b08c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 97 | 0x62b08c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 98 | 0x62b08c | (unique, 0x1000044c, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000002c, 8) | inferred |
| 99 | 0x62b094 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000454, 8) | exact |
| 100 | 0x62b094 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 101 | 0x62b094 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x10, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001a4, 8), (const, 0x10, 8) | inferred |
| 102 | 0x62b094 | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 103 | 0x62b094 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 104 | 0x62b094 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x10, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x10, 8) | inferred |
| 105 | 0x62b094 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 106 | 0x62b094 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 107 | 0x62b094 | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x10, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000040c, 8), (const, 0x10, 8) | inferred |
| 108 | 0x62b094 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x4, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x4, 8) | inferred |
| 109 | 0x62b094 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x62b094 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 111 | 0x62b094 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000041c, 8) | exact |
| 112 | 0x62b094 | (unique, 0x10000454, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000034, 8) | inferred |
| 113 | 0x62b09c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000045c, 8) | exact |
| 114 | 0x62b09c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x62b09c | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 116 | 0x62b09c | (unique, 0x1000003c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 117 | 0x62b09c | (unique, 0x10000424, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 118 | 0x62b09c | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 119 | 0x62b09c | (unique, 0x10000434, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 120 | 0x62b09c | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x4, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x4, 8) | inferred |
| 121 | 0x62b09c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x62b09c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 123 | 0x62b09c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000043c, 8) | exact |
| 124 | 0x62b09c | (unique, 0x1000045c, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000003c, 8) | inferred |
| 125 | 0x62b0a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 126 | 0x62b0a4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 127 | 0x62b0a8 | (register, 0x4000, 8) = (ram, 0x325f60, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325f60, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x62b0a8 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0x82, 4) | inferred |
| 129 | 0x62b0a8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0x82, 4) | inferred |
| 130 | 0x62b0a8 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5000, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5000, 8), (const, 0x82, 4) | inferred |
| 131 | 0x62b0a8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5008, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5008, 8), (const, 0x82, 4) | inferred |
| 132 | 0x62b0a8 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x5000, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5000, 8), (const, 0x82, 4) | inferred |
| 133 | 0x62b0a8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x5008, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5008, 8), (const, 0x82, 4) | inferred |
| 134 | 0x62b0a8 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x5000, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5000, 8), (const, 0x82, 4) | inferred |
| 135 | 0x62b0a8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x5008, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5008, 8), (const, 0x82, 4) | inferred |
| 136 | 0x62b0a8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x82, 4) | inferred |
| 137 | 0x62b0a8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | inferred |
| 138 | 0x62b0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x62b0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 140 | 0x62b0b0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x62b0b0 | if ((unique, 0x31600, 1)) goto (ram, 0x62b0c0, 1) |  | (ram, 0x62b0c0, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x62b0b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x62b0b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 144 | 0x62b0b8 | (unique, 0x1000046c, 8) = (unique, 0x10000464, 8) + (const, 0x20, 8) | (unique, 0x1000046c, 8) | (unique, 0x10000464, 8), (const, 0x20, 8) | exact |
| 145 | 0x62b0b8 | (unique, 0x10000464, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000464, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x62b0b8 | (unique, 0x23700, 8) = cast((unique, 0x1000046c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046c, 8) | inferred |
| 147 | 0x62b0bc | branch((ram, 0x62b0c4, 1)) |  | (ram, 0x62b0c4, 1) | inferred |
| 148 | 0x62b0c0 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 149 | 0x62b0c4 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 150 | 0x62b0cc | (ram, 0x330c30, 8)((register, 0x4098, 8), (register, 0x8, 8), (register, 0x4010, 8)) |  | (ram, 0x330c30, 8), (register, 0x4098, 8), (register, 0x8, 8), (reg... | inferred |
| 151 | 0x62b0cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x94, 4) | inferred |
| 152 | 0x62b0cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x94, 4) | inferred |
| 153 | 0x62b0cc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x94, 4) | inferred |
| 154 | 0x62b0cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | inferred |
| 155 | 0x62b0cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x94, 4) | inferred |
| 156 | 0x62b0cc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | inferred |
| 157 | 0x62b0cc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x94, 4) | inferred |
| 158 | 0x62b0cc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x94, 4) | inferred |
| 159 | 0x62b0cc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | inferred |
| 160 | 0x62b0cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x94, 4) | inferred |
| 161 | 0x62b0dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62aff4\n0x62b0b0"]
    BB1["Block 1\n0x62b0c0\n0x62b0c0"]
    BB2["Block 2\n0x62b0b4\n0x62b0bc"]
    BB3["Block 3\n0x62b0c4\n0x62b0dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62aff4 | 0x62b0b0 | 0 | 2 |
| 1 | 0x62b0c0 | 0x62b0c0 | 1 | 1 |
| 2 | 0x62b0b4 | 0x62b0bc | 1 | 1 |
| 3 | 0x62b0c4 | 0x62b0dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62aff4\n0x62b0b3"]
    BB1["Block 1\n0x62b0b4\n0x62b0bf"]
    BB2["Block 2\n0x62b0c0\n0x62b0c3"]
    BB3["Block 3\n0x62b0c4\n0x62b0df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62aff4 | 0x62b0b3 | 48 |
| 1 | 0x62b0b4 | 0x62b0bf | 3 |
| 2 | 0x62b0c0 | 0x62b0c3 | 1 |
| 3 | 0x62b0c4 | 0x62b0df | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | pos | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| global_write | addr: (unique, 0x1000032c, 8) |
| global_write | addr: (unique, 0x10000344, 8) |
| global_write | addr: (unique, 0x1000035c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000374, 8) |
| global_write | addr: (unique, 0x1000038c, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x325f60, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcMatrix["CalcMatrix"]
    Init_caller["Init"]
    Init_caller --> CalcMatrix
    RwMatrixRotate_callee["RwMatrixRotate"]
    CalcMatrix -->|"call"| RwMatrixRotate_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    CalcMatrix -->|"call"| RwMatrixTranslate_callee
    GetEntity_callee["GetEntity"]
    CalcMatrix -->|"call"| GetEntity_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    CalcMatrix -->|"call"| RwMatrixMultiply_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `Interior_c` | `0x62ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x62b070` | No | Yes | RwMatrixRotate |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x62b080` | No | Yes | RwMatrixTranslate |
| `GetEntity` | `InteriorGroup_c` | `0x325f60` | `0x62b0a8` | No | Yes | GetEntity |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x62b0cc` | No | Yes | RwMatrixMultiply |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a600` | — | — | INDIRECTION | No | Yes |
| `0x8d8038` | — | — | DATA | No | Yes |
| `0x62ae44` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

