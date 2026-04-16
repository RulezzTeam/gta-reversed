# Function: `SetGroupData`

> **Qualified Name:** `BreakObject_c::SetGroupData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639b24` |
| **Signature** | `void SetGroupData(BreakObject_c * this, RwMatrix * objMat, RwV3d * vel, float error)` |
| **Return Type** | `void` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x639b24` .. `0x639d5b` |

## Function Metadata

**Comment:**

BreakObject.cpp:712
DWARF DIE: b905da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetGroupData(BreakObject_c * this, RwMatrix * objMat, RwV3d * vel, float error)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639b24
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: void SetGroupData(BreakObject_c * this, RwMatrix * objMat, RwV3d * vel, float error)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcGroupCenter @ 0x639854 | BreakObject_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined8 * | undefined8
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: BreakGroup_t * | BreakGroup_t
 */

/* BreakObject.cpp:712
   DWARF DIE: b905da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetGroupData(BreakObject_c * this, RwMatrix * objMat, RwV3d * vel,
   float error) */

void __thiscall
BreakObject_c::SetGroupData(BreakObject_c *this,RwMatrix *objMat,RwV3d *vel,float error)

{
  RwV3d *out;
  undefined8 *puVar1;
  int iVar2;
  BreakObject_c *this_00;
  BreakObject_c *extraout_x0;
  BreakGroup_t *pBVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???] */
  if (0 < this->m_numGroups) {
    lVar5 = 0;
    lVar6 = 0;
    fVar9 = error + error;
    this_00 = this;
    do {
      uVar8 = *(undefined8 *)&objMat->pos;
      puVar1 = (undefined8 *)((long)&(this->m_groups->m_mat).right.x + lVar5);
      puVar1[7] = *(undefined8 *)&(objMat->pos).z;
      puVar1[6] = uVar8;
      uVar8 = *(undefined8 *)&objMat->at;
      puVar1[5] = *(undefined8 *)&(objMat->at).z;
      puVar1[4] = uVar8;
      uVar8 = *(undefined8 *)&objMat->up;
      puVar1[3] = *(undefined8 *)&(objMat->up).z;
      puVar1[2] = uVar8;
      uVar8 = *(undefined8 *)&objMat->right;
      puVar1[1] = *(undefined8 *)&(objMat->right).z;
      *puVar1 = uVar8;
      CalcGroupCenter(this_00,(BreakGroup_t *)((long)&(this->m_groups->m_mat).right.x + lVar5));
      if (vel == (RwV3d *)0x0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        *(float *)((long)&(this->m_groups->m_vel).x + lVar5) =
             fVar9 * (float)iVar2 * 4.656613e-10 - error;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        *(float *)((long)&(this->m_groups->m_vel).y + lVar5) =
             fVar9 * (float)iVar2 * 4.656613e-10 - error;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        fVar7 = fVar9 * (float)iVar2 * 4.656613e-10 - error;
        lVar4 = (long)&(this->m_groups->m_mat).right.x + lVar5;
LAB_00639c94:
        *(float *)(lVar4 + 0x48) = fVar7;
      }
      else {
        pBVar3 = this->m_groups;
        *(RwReal *)((long)&(pBVar3->m_vel).z + lVar5) = vel->z;
        *(undefined8 *)((long)&(pBVar3->m_vel).x + lVar5) = *(undefined8 *)vel;
        if (error != 0.0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar2 = rand();
          *(float *)((long)&(this->m_groups->m_vel).x + lVar5) =
               *(float *)((long)&(this->m_groups->m_vel).x + lVar5) +
               (fVar9 * (float)iVar2 * 4.656613e-10 - error);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar2 = rand();
          *(float *)((long)&(this->m_groups->m_vel).y + lVar5) =
               *(float *)((long)&(this->m_groups->m_vel).y + lVar5) +
               (fVar9 * (float)iVar2 * 4.656613e-10 - error);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar2 = rand();
          lVar4 = (long)&(this->m_groups->m_mat).right.x + lVar5;
          fVar7 = *(float *)(lVar4 + 0x48) + (fVar9 * (float)iVar2 * 4.656613e-10 - error);
          goto LAB_00639c94;
        }
      }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
      *(float *)((long)&this->m_groups->m_spinSpeed + lVar5) =
           (float)iVar2 * 4.656613e-10 * 3.0 + 3.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
      *(float *)((long)&(this->m_groups->m_spinAxis).x + lVar5) =
           (float)iVar2 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
      *(float *)((long)&(this->m_groups->m_spinAxis).y + lVar5) =
           (float)iVar2 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
      *(float *)((long)&(this->m_groups->m_spinAxis).z + lVar5) =
           (float)iVar2 * 4.656613e-10 * 2.0 + -1.0;
      out = (RwV3d *)((long)&(this->m_groups->m_spinAxis).x + lVar5);
      RwV3dNormalize(out,out);
      lVar6 = lVar6 + 1;
      (&this->m_groups->m_atRest)[lVar5] = '\0';
      lVar5 = lVar5 + 0x80;
      this_00 = extraout_x0;
    } while (lVar6 < this->m_numGroups);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x639b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x639b5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x639b5c` | **CBRANCH** | `` | `(ram, 0x639d3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x639b68` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x639b6c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x639b70` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 7 | `0x639b7c` | **COPY** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x639b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x639b80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000057e, 8), (unique, 0x10000576, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x639b80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x639b80` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x639b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x639b84` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000586, 8)` | Load value from memory address |
| 14 | `0x639b84` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8)` | Load value from memory address |
| 15 | `0x639b84` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x639b84` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x639b84` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x639b84` | **CAST** | `(unique, 0x10000586, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 19 | `0x639b84` | **CAST** | `(unique, 0x1000058e, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 20 | `0x639b88` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x639b88` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x639b88` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x639b88` | **INT_ADD** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000596, 8), (register, 0x40b0, 8)` | Integer addition |
| 24 | `0x639b88` | **CAST** | `(unique, 0x10000596, 8)` | `(unique, 0x10000536, 8)` | Type cast without changing bit representation |
| 25 | `0x639b88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000059e, 8)` | Type cast without changing bit representation |
| 26 | `0x639b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 27 | `0x639b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 28 | `0x639b8c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x639b8c` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x639b90` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8)` | Load value from memory address |
| 31 | `0x639b90` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8)` | Load value from memory address |
| 32 | `0x639b90` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x639b90` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x639b90` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x639b90` | **CAST** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 36 | `0x639b90` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 37 | `0x639b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8)` | Store value to memory address |
| 38 | `0x639b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 39 | `0x639b94` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x639b94` | **PTRADD** | `(unique, 0x10000094, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x639b98` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8)` | Load value from memory address |
| 42 | `0x639b98` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005be, 8)` | Load value from memory address |
| 43 | `0x639b98` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x639b98` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x639b98` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x639b98` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 47 | `0x639b98` | **CAST** | `(unique, 0x100005be, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 48 | `0x639b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 49 | `0x639b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 50 | `0x639b9c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x639b9c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x639ba0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8)` | Load value from memory address |
| 53 | `0x639ba0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ce, 8)` | Load value from memory address |
| 54 | `0x639ba0` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x639ba0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x639ba0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x639ba0` | **CAST** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 58 | `0x639ba0` | **CAST** | `(unique, 0x100005ce, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 59 | `0x639ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 60 | `0x639ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 61 | `0x639ba4` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x639ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x639ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x639bac` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x639bac` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x639bac` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x639bac` | **INT_ADD** | `(unique, 0x100005de, 8)` | `(unique, 0x100005d6, 8), (register, 0x40b0, 8)` | Integer addition |
| 68 | `0x639bac` | **CAST** | `(unique, 0x100005d6, 8)` | `(unique, 0x10000546, 8)` | Type cast without changing bit representation |
| 69 | `0x639bac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005de, 8)` | Type cast without changing bit representation |
| 70 | `0x639bb0` | **CALL** | `` | `(ram, 0x639854, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 71 | `0x639bb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x639bb4` | **CBRANCH** | `` | `(ram, 0x639c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x639bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x639bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x639bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x639bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x639bc0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 78 | `0x639bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 79 | `0x639bc8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x639bc8` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x639bc8` | **INT_ADD** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (register, 0x40b0, 8)` | Integer addition |
| 82 | `0x639bc8` | **CAST** | `(unique, 0x1000060e, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 83 | `0x639bc8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000616, 8)` | Type cast without changing bit representation |
| 84 | `0x639bcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 85 | `0x639bcc` | **CAST** | `(unique, 0x1000061e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 86 | `0x639bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 87 | `0x639bd0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x639bd0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x639bd0` | **INT_ADD** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (register, 0x40b0, 8)` | Integer addition |
| 90 | `0x639bd0` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 91 | `0x639bd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000062e, 8)` | Type cast without changing bit representation |
| 92 | `0x639bd4` | **CBRANCH** | `` | `(ram, 0x639c98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 93 | `0x639bd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 94 | `0x639bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x639bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x639be0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 97 | `0x639be4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 98 | `0x639be8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 99 | `0x639be8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 100 | `0x639bf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x639bf0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x639bf0` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x639bf0` | **INT_ADD** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000636, 8), (register, 0x40b0, 8)` | Integer addition |
| 104 | `0x639bf0` | **CAST** | `(unique, 0x10000636, 8)` | `(unique, 0x1000044e, 8)` | Type cast without changing bit representation |
| 105 | `0x639bf0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000063e, 8)` | Type cast without changing bit representation |
| 106 | `0x639bf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 107 | `0x639bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x639bf8` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x639bf8` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x639bf8` | **INT_ADD** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000646, 8), (register, 0x40b0, 8)` | Integer addition |
| 111 | `0x639bf8` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 112 | `0x639bf8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000064e, 8)` | Type cast without changing bit representation |
| 113 | `0x639bfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 114 | `0x639c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x639c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x639c04` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 117 | `0x639c08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 118 | `0x639c0c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x639c0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 120 | `0x639c14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x639c14` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x639c14` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x10000246, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x639c14` | **INT_ADD** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000656, 8), (register, 0x40b0, 8)` | Integer addition |
| 124 | `0x639c14` | **CAST** | `(unique, 0x10000656, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 125 | `0x639c14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000065e, 8)` | Type cast without changing bit representation |
| 126 | `0x639c18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 127 | `0x639c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 128 | `0x639c1c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x639c1c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000025e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x639c1c` | **INT_ADD** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000666, 8), (register, 0x40b0, 8)` | Integer addition |
| 131 | `0x639c1c` | **CAST** | `(unique, 0x10000666, 8)` | `(unique, 0x1000048e, 8)` | Type cast without changing bit representation |
| 132 | `0x639c1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000066e, 8)` | Type cast without changing bit representation |
| 133 | `0x639c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 134 | `0x639c24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x639c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x639c28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 137 | `0x639c2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 138 | `0x639c30` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 139 | `0x639c30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 140 | `0x639c34` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x639c34` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x639c34` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x639c34` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000676, 8), (register, 0x40b0, 8)` | Integer addition |
| 144 | `0x639c34` | **CAST** | `(unique, 0x10000676, 8)` | `(unique, 0x10000556, 8)` | Type cast without changing bit representation |
| 145 | `0x639c38` | **INT_ADD** | `(unique, 0x1000067e, 8)` | `(unique, 0x24100, 8), (const, 0x48, 8)` | Integer addition |
| 146 | `0x639c38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x639c38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000067e, 8)` | Type cast without changing bit representation |
| 148 | `0x639c3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 149 | `0x639c40` | **BRANCH** | `` | `(ram, 0x639c94, 1)` | Unconditional jump to target address |
| 150 | `0x639c44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 151 | `0x639c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x639c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x639c4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 154 | `0x639c50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 155 | `0x639c54` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x639c54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 157 | `0x639c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 158 | `0x639c5c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x639c5c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x639c5c` | **INT_ADD** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005e6, 8), (register, 0x40b0, 8)` | Integer addition |
| 161 | `0x639c5c` | **CAST** | `(unique, 0x100005e6, 8)` | `(unique, 0x100004ae, 8)` | Type cast without changing bit representation |
| 162 | `0x639c5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005ee, 8)` | Type cast without changing bit representation |
| 163 | `0x639c60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 164 | `0x639c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x639c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x639c68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 167 | `0x639c6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 168 | `0x639c70` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 169 | `0x639c70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 170 | `0x639c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x639c78` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x639c78` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100002c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x639c78` | **INT_ADD** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005f6, 8), (register, 0x40b0, 8)` | Integer addition |
| 174 | `0x639c78` | **CAST** | `(unique, 0x100005f6, 8)` | `(unique, 0x100004c6, 8)` | Type cast without changing bit representation |
| 175 | `0x639c78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005fe, 8)` | Type cast without changing bit representation |
| 176 | `0x639c7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 177 | `0x639c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x639c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x639c84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 180 | `0x639c88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 181 | `0x639c8c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 182 | `0x639c8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 183 | `0x639c90` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x639c90` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x639c90` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x639c90` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000606, 8), (register, 0x40b0, 8)` | Integer addition |
| 187 | `0x639c90` | **CAST** | `(unique, 0x10000606, 8)` | `(unique, 0x10000566, 8)` | Type cast without changing bit representation |
| 188 | `0x639c94` | **INT_ADD** | `(unique, 0x10000686, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 189 | `0x639c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 190 | `0x639c94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x639c94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x639c94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000686, 8)` | Type cast without changing bit representation |
| 193 | `0x639c98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 194 | `0x639c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x639c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x639ca0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 197 | `0x639ca4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 198 | `0x639ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 199 | `0x639ca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 200 | `0x639cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 201 | `0x639cb0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x639cb0` | **INT_ADD** | `(unique, 0x10000696, 8)` | `(unique, 0x1000068e, 8), (register, 0x40b0, 8)` | Integer addition |
| 203 | `0x639cb0` | **CAST** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 204 | `0x639cb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000696, 8)` | Type cast without changing bit representation |
| 205 | `0x639cb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 206 | `0x639cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x639cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x639cbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 209 | `0x639cc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 210 | `0x639cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 211 | `0x639cc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 212 | `0x639ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 213 | `0x639ccc` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x639ccc` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x639ccc` | **INT_ADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000069e, 8), (register, 0x40b0, 8)` | Integer addition |
| 216 | `0x639ccc` | **CAST** | `(unique, 0x1000069e, 8)` | `(unique, 0x100004e6, 8)` | Type cast without changing bit representation |
| 217 | `0x639ccc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006a6, 8)` | Type cast without changing bit representation |
| 218 | `0x639cd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 219 | `0x639cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x639cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x639cd8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 222 | `0x639cdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 223 | `0x639ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 224 | `0x639ce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 225 | `0x639ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 226 | `0x639ce8` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x639ce8` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x10000356, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x639ce8` | **INT_ADD** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006ae, 8), (register, 0x40b0, 8)` | Integer addition |
| 229 | `0x639ce8` | **CAST** | `(unique, 0x100006ae, 8)` | `(unique, 0x100004fe, 8)` | Type cast without changing bit representation |
| 230 | `0x639ce8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006b6, 8)` | Type cast without changing bit representation |
| 231 | `0x639cec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 232 | `0x639cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x639cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x639cf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 235 | `0x639cf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 236 | `0x639cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 237 | `0x639cfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 238 | `0x639d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 239 | `0x639d04` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x639d04` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x639d04` | **INT_ADD** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006be, 8), (register, 0x40b0, 8)` | Integer addition |
| 242 | `0x639d04` | **CAST** | `(unique, 0x100006be, 8)` | `(unique, 0x10000516, 8)` | Type cast without changing bit representation |
| 243 | `0x639d04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006c6, 8)` | Type cast without changing bit representation |
| 244 | `0x639d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x639d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x639d10` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x639d10` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x639d10` | **INT_ADD** | `(unique, 0x100006d6, 8)` | `(unique, 0x100006ce, 8), (register, 0x40b0, 8)` | Integer addition |
| 249 | `0x639d10` | **CAST** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000526, 8)` | Type cast without changing bit representation |
| 250 | `0x639d10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006d6, 8)` | Type cast without changing bit representation |
| 251 | `0x639d18` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 252 | `0x639d18` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x639d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x639d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x639d20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 256 | `0x639d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 257 | `0x639d28` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x639d28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ce, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x639d2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x639d2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 261 | `0x639d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x639d30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x80, 8)` | Integer addition |
| 263 | `0x639d38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 264 | `0x639d38` | **CBRANCH** | `` | `(ram, 0x639b80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x639d38` | **COPY** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 266 | `0x639d58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| out | (unique, 0x23700, 8) | ? | — | 406 | 2112 | 1706 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 644 | 2073 | 1429 |
| this | (register, 0x4000, 8) | ? | — | 1917 | 2069 | 152 |
| uVar8 | (register, 0x5000, 8) | ? | — | 621 | 635 | 14 |
| uVar8 | (register, 0x5000, 8) | ? | — | 624 | 638 | 14 |
| uVar8 | (register, 0x5000, 8) | ? | — | 627 | 641 | 14 |
| uVar8 | (register, 0x5000, 8) | ? | — | 630 | 644 | 14 |
| fVar9 | (register, 0x5120, 4) | ? | — | 69 | 573 | 504 |
| vel | (register, 0x4010, 8) | ? | — | 133 | 2089 | 1956 |
| objMat | (register, 0x4008, 8) | ? | — | 1919 | 1937 | 18 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 274 | 2065 | 1791 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 966 | 2067 | 1101 |
| lVar4 | (register, 0x4040, 8) | ? | — | 286 | 966 | 680 |
| error | (register, 0x5000, 4) | ? | — | 69 | 1631 | 1562 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 433 | 988 | 555 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 433 | 2067 | 1634 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 67 | 988 | 921 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 412 | 990 | 578 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 412 | 990 | 578 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 68 | 990 | 922 |
| fVar7 | (register, 0x5000, 4) | ? | — | 287 | 1652 | 1365 |
| fVar7 | (register, 0x5000, 4) | ? | — | 280 | 1652 | 1372 |
| fVar7 | (register, 0x5000, 4) | ? | — | 574 | 1652 | 1078 |
| iVar2 | (register, 0x4000, 4) | ? | — | 502 | 505 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 531 | 534 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 560 | 563 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 168 | 171 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 208 | 211 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 248 | 251 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 289 | 292 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 314 | 317 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 339 | 342 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 364 | 367 | 3 |
| this_00 | (unique, 0x10000576, 8) | ? | — | 918 | 2068 | 1150 |
| this_00 | (unique, 0x1000057e, 8) | ? | — | 918 | 2069 | 1151 |
| this_00 | (register, 0x4000, 8) | ? | — | 132 | 918 | 786 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 914 | 2068 | 1154 |
| pBVar3 | (register, 0x4040, 8) | ? | — | 136 | 1951 | 1815 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakObject_c * | 1 |
| vel | RwV3d * | 1 |
| objMat | RwMatrix * | 1 |
| error | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x639c94 | INT_ADD@0x639c94 |
| lVar5 | (register, 0x40b0, 8) | 0x639b80 | INT_ADD@0x639b88, INT_ADD@0x639bac, INT_ADD@0x639c5c, INT_ADD@0x639c78, INT_ADD@0x639c9... |
| lVar6 | (register, 0x40b8, 8) | 0x639b80 | INT_ADD@0x639d20 |
| fVar7 | (register, 0x5000, 4) | 0x639c94 | STORE@0x639c94 |
| this_00 | (register, 0x4000, 8) | 0x639b80 | CALL@0x639bb0 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 140

## Decompiler AST

Nodes: 544 | Edges: 543

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639b24 | — |
| block_1 | BlockNode | B1 | 0x639b60 | — |
| block_2 | BlockNode | B2 | 0x639b80 | — |
| block_3 | BlockNode | B3 | 0x639c44 | — |
| block_4 | BlockNode | B4 | 0x639bb8 | — |
| block_5 | BlockNode | B5 | 0x639bd8 | — |
| block_6 | BlockNode | B6 | 0x639c94 | — |
| block_7 | BlockNode | B7 | 0x639c98 | — |
| block_8 | BlockNode | B8 | 0x639d3c | — |
| stmt_0 | StmtNode | load | 0x639b48 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x639b48 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x639b5c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x639b5c | 3 |
| expr_7 | ExprNode | None (ram, 0x639d3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x639b68 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x639b6c | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x639b70 | 6 |
| expr_13 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x639b7c | 7 |
| expr_15 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x639b80 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x639b80 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000057e, 8), (unique, 0x10000576, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x639b80 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x639b80 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x639b80 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x639b84 | 13 |
| expr_27 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000586, 8) | — | — |
| stmt_28 | StmtNode | load | 0x639b84 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000058e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x639b84 | 15 |
| expr_31 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x639b84 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x639b84 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x639b84 | 18 |
| expr_37 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x639b84 | 19 |
| expr_39 | ExprNode | (unique, 0x1000058e, 8) (unique, 0xc400, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x639b88 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x639b88 | 21 |
| expr_43 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x639b88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000536, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x639b88 | 23 |
| expr_47 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000596, 8), (register, 0x40b0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x639b88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000596, 8) (unique, 0x10000536, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x639b88 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000059e, 8) | — | — |
| stmt_52 | StmtNode | store | 0x639b8c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8) | — | — |
| stmt_54 | StmtNode | store | 0x639b8c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x639b8c | 28 |
| expr_57 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x639b8c | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x639b90 | 30 |
| expr_61 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005a6, 8) | — | — |
| stmt_62 | StmtNode | load | 0x639b90 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100005ae, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x639b90 | 32 |
| expr_65 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x639b90 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x639b90 | 34 |
| expr_69 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x639b90 | 35 |
| expr_71 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x10000074, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x639b90 | 36 |
| expr_73 | ExprNode | (unique, 0x100005ae, 8) (unique, 0xc400, 8) | — | — |
| stmt_74 | StmtNode | store | 0x639b94 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8) | — | — |
| stmt_76 | StmtNode | store | 0x639b94 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x639b94 | 39 |
| expr_79 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x639b94 | 40 |
| expr_81 | ExprNode | (unique, 0x10000094, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x639b98 | 41 |
| expr_83 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005b6, 8) | — | — |
| stmt_84 | StmtNode | load | 0x639b98 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100005be, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x639b98 | 43 |
| expr_87 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x639b98 | 44 |
| expr_89 | ExprNode | (unique, 0x10000136, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x639b98 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000136, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x639b98 | 46 |
| expr_93 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x639b98 | 47 |
| expr_95 | ExprNode | (unique, 0x100005be, 8) (unique, 0xc400, 8) | — | — |
| stmt_96 | StmtNode | store | 0x639b9c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x5008, 8) | — | — |
| stmt_98 | StmtNode | store | 0x639b9c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x639b9c | 50 |
| expr_101 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x639b9c | 51 |
| expr_103 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x639ba0 | 52 |
| expr_105 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005c6, 8) | — | — |
| stmt_106 | StmtNode | load | 0x639ba0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100005ce, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x639ba0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x639ba0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x639ba0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x639ba0 | 57 |
| expr_115 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x10000084, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x639ba0 | 58 |
| expr_117 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x10000156, 8) | — | — |
| stmt_118 | StmtNode | store | 0x639ba4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x5008, 8) | — | — |
| stmt_120 | StmtNode | store | 0x639ba4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x639ba4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x639ba8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x639ba8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x639bac | 64 |
| expr_129 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x639bac | 65 |
| expr_131 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x639bac | 66 |
| expr_133 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000416, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x639bac | 67 |
| expr_135 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100005d6, 8), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x639bac | 68 |
| expr_137 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x10000546, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x639bac | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005de, 8) | — | — |
| stmt_140 | StmtNode | call | 0x639bb0 | 70 |
| expr_141 | ExprNode | None (ram, 0x639854, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x639bb4 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x639bb4 | 72 |
| expr_145 | ExprNode | None (ram, 0x639c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x639bb8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x639bb8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x639bbc | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x639bbc | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x639bc0 | 77 |
| expr_155 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | store | 0x639bc8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x639bc8 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x639bc8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x639bc8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (register, 0x40b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x639bc8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x1000042e, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x639bc8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000616, 8) | — | — |
| stmt_168 | StmtNode | load | 0x639bcc | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000061e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x639bcc | 85 |
| expr_171 | ExprNode | (unique, 0x1000061e, 8) (register, 0x4010, 8) | — | — |
| stmt_172 | StmtNode | store | 0x639bd0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x639bd0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x639bd0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x639bd0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000626, 8), (register, 0x40b0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x639bd0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000626, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x639bd0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000062e, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x639bd4 | 92 |
| expr_185 | ExprNode | None (ram, 0x639c98, 1), (register, 0x101, 1) | — | — |
| stmt_186 | StmtNode | call | 0x639bd8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_188 | StmtNode | load | 0x639bdc | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x639bdc | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x639be0 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x639be4 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x639be8 | 98 |
| expr_197 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x639be8 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | load | 0x639bf0 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x639bf0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x639bf0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x639bf0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x10000636, 8), (register, 0x40b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x639bf0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000044e, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x639bf0 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000063e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x639bf4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | store | 0x639bf8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x639bf8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000216, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x639bf8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x639bf8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000646, 8), (register, 0x40b0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x639bf8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000045e, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x639bf8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000064e, 8) | — | — |
| stmt_226 | StmtNode | call | 0x639bfc | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_228 | StmtNode | load | 0x639c00 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x639c00 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x639c04 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x639c08 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x639c0c | 118 |
| expr_237 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x639c0c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | load | 0x639c14 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x639c14 | 121 |
| expr_243 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x639c14 | 122 |
| expr_245 | ExprNode | (unique, 0x10000476, 8) (unique, 0x10000246, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x639c14 | 123 |
| expr_247 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000656, 8), (register, 0x40b0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x639c14 | 124 |
| expr_249 | ExprNode | (unique, 0x10000656, 8) (unique, 0x10000476, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x639c14 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000065e, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x639c18 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | store | 0x639c1c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x639c1c | 128 |
| expr_257 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x639c1c | 129 |
| expr_259 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x1000025e, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x639c1c | 130 |
| expr_261 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000666, 8), (register, 0x40b0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x639c1c | 131 |
| expr_263 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000048e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x639c1c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000066e, 8) | — | — |
| stmt_266 | StmtNode | call | 0x639c20 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_268 | StmtNode | load | 0x639c24 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x639c24 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x639c28 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x639c2c | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x639c30 | 138 |
| expr_277 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x639c30 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x639c34 | 140 |
| expr_281 | ExprNode | (unique, 0x10000276, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x639c34 | 141 |
| expr_283 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x639c34 | 142 |
| expr_285 | ExprNode | (unique, 0x10000556, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x639c34 | 143 |
| expr_287 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000676, 8), (register, 0x40b0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x639c34 | 144 |
| expr_289 | ExprNode | (unique, 0x10000676, 8) (unique, 0x10000556, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x639c38 | 145 |
| expr_291 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x24100, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | load | 0x639c38 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x639c38 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000067e, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x639c3c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x639c40 | 149 |
| expr_299 | ExprNode | None (ram, 0x639c94, 1) | — | — |
| stmt_300 | StmtNode | call | 0x639c44 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_302 | StmtNode | load | 0x639c48 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x639c48 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x639c4c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x639c50 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x639c54 | 155 |
| expr_311 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x639c54 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | store | 0x639c5c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x639c5c | 158 |
| expr_317 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x639c5c | 159 |
| expr_319 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x639c5c | 160 |
| expr_321 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100005e6, 8), (register, 0x40b0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x639c5c | 161 |
| expr_323 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100004ae, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x639c5c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ee, 8) | — | — |
| stmt_326 | StmtNode | call | 0x639c60 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_328 | StmtNode | load | 0x639c64 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x639c64 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x639c68 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x639c6c | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x639c70 | 168 |
| expr_337 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x639c70 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | store | 0x639c78 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x639c78 | 171 |
| expr_343 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x639c78 | 172 |
| expr_345 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100002c6, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x639c78 | 173 |
| expr_347 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x100005f6, 8), (register, 0x40b0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x639c78 | 174 |
| expr_349 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100004c6, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x639c78 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fe, 8) | — | — |
| stmt_352 | StmtNode | call | 0x639c7c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_354 | StmtNode | load | 0x639c80 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x639c80 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x639c84 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x639c88 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x639c8c | 181 |
| expr_363 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x639c8c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x639c90 | 183 |
| expr_367 | ExprNode | (unique, 0x100002de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x639c90 | 184 |
| expr_369 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x639c90 | 185 |
| expr_371 | ExprNode | (unique, 0x10000566, 8) (unique, 0x100004d6, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x639c90 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000606, 8), (register, 0x40b0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x639c90 | 187 |
| expr_375 | ExprNode | (unique, 0x10000606, 8) (unique, 0x10000566, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x639c94 | 188 |
| expr_377 | ExprNode | (unique, 0x10000686, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_378 | StmtNode | store | 0x639c94 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x639c94 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x639c94 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x639c94 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000686, 8) | — | — |
| stmt_386 | StmtNode | call | 0x639c98 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_388 | StmtNode | load | 0x639c9c | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x639c9c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x639ca0 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x639ca4 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x639ca8 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x639ca8 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_400 | StmtNode | store | 0x639cb0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x639cb0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000306, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x639cb0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000696, 8) (unique, 0x1000068e, 8), (register, 0x40b0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x639cb0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x10000306, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x639cb0 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000696, 8) | — | — |
| stmt_410 | StmtNode | call | 0x639cb4 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_412 | StmtNode | load | 0x639cb8 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x639cb8 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x639cbc | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x639cc0 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x639cc4 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x639cc4 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_424 | StmtNode | store | 0x639ccc | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x639ccc | 213 |
| expr_427 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4040, 8), (const, 0x6c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x639ccc | 214 |
| expr_429 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x639ccc | 215 |
| expr_431 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x1000069e, 8), (register, 0x40b0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x639ccc | 216 |
| expr_433 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x100004e6, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x639ccc | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a6, 8) | — | — |
| stmt_436 | StmtNode | call | 0x639cd0 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_438 | StmtNode | load | 0x639cd4 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x639cd4 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x639cd8 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x639cdc | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x639ce0 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x639ce0 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_450 | StmtNode | store | 0x639ce8 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x639ce8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000356, 8) (register, 0x4040, 8), (const, 0x6c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x639ce8 | 227 |
| expr_455 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x10000356, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x639ce8 | 228 |
| expr_457 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x100006ae, 8), (register, 0x40b0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x639ce8 | 229 |
| expr_459 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x639ce8 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b6, 8) | — | — |
| stmt_462 | StmtNode | call | 0x639cec | 231 |
| expr_463 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_464 | StmtNode | load | 0x639cf0 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x639cf0 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x639cf4 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x639cf8 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x639cfc | 236 |
| expr_473 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x639cfc | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_476 | StmtNode | store | 0x639d04 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x639d04 | 239 |
| expr_479 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4040, 8), (const, 0x6c, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x639d04 | 240 |
| expr_481 | ExprNode | (unique, 0x10000516, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x639d04 | 241 |
| expr_483 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x100006be, 8), (register, 0x40b0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x639d04 | 242 |
| expr_485 | ExprNode | (unique, 0x100006be, 8) (unique, 0x10000516, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x639d04 | 243 |
| expr_487 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c6, 8) | — | — |
| stmt_488 | StmtNode | load | 0x639d08 | 244 |
| expr_489 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x639b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x639b5c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x639b5c | if ((unique, 0x2400, 1)) goto (ram, 0x639d3c, 1) |  | (ram, 0x639d3c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x639b68 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x639b6c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x639b70 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x639b7c | (unique, 0x1000057e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x639b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x639b80 | (register, 0x4000, 8) = phi((unique, 0x1000057e, 8), (unique, 0x10000576, 8)) | (register, 0x4000, 8) | (unique, 0x1000057e, 8), (unique, 0x10000576, 8) | inferred |
| 10 | 0x639b80 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x639b80 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x639b80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x639b84 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000586, 8) | exact |
| 14 | 0x639b84 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000058e, 8) | exact |
| 15 | 0x639b84 | (unique, 0xc400, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 16 | 0x639b84 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 17 | 0x639b84 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 18 | 0x639b84 | (unique, 0x10000586, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x10000586, 8) | (unique, 0x1000006c, 8) | inferred |
| 19 | 0x639b84 | (unique, 0x1000058e, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000058e, 8) | (unique, 0xc400, 8) | inferred |
| 20 | 0x639b88 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x639b88 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 22 | 0x639b88 | (unique, 0x10000536, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 23 | 0x639b88 | (unique, 0x1000059e, 8) = (unique, 0x10000596, 8) + (register, 0x40b0, 8) | (unique, 0x1000059e, 8) | (unique, 0x10000596, 8), (register, 0x40b0, 8) | exact |
| 24 | 0x639b88 | (unique, 0x10000596, 8) = cast((unique, 0x10000536, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000536, 8) | inferred |
| 25 | 0x639b88 | (unique, 0x24100, 8) = cast((unique, 0x1000059e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000059e, 8) | inferred |
| 26 | 0x639b8c | *((unique, 0x1000008c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8) | exact |
| 27 | 0x639b8c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 28 | 0x639b8c | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 29 | 0x639b8c | (unique, 0x1000008c, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 30 | 0x639b90 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005a6, 8) | exact |
| 31 | 0x639b90 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100005ae, 8) | exact |
| 32 | 0x639b90 | (unique, 0xc400, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 33 | 0x639b90 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000010e, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 34 | 0x639b90 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 35 | 0x639b90 | (unique, 0x100005a6, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000074, 8) | inferred |
| 36 | 0x639b90 | (unique, 0x100005ae, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100005ae, 8) | (unique, 0xc400, 8) | inferred |
| 37 | 0x639b94 | *((unique, 0x10000094, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8) | exact |
| 38 | 0x639b94 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 39 | 0x639b94 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 40 | 0x639b94 | (unique, 0x10000094, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 41 | 0x639b98 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005b6, 8) | exact |
| 42 | 0x639b98 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100005be, 8) | exact |
| 43 | 0x639b98 | (unique, 0xc400, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 44 | 0x639b98 | (unique, 0x10000136, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000136, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 45 | 0x639b98 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 46 | 0x639b98 | (unique, 0x100005b6, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x100005b6, 8) | (unique, 0x1000007c, 8) | inferred |
| 47 | 0x639b98 | (unique, 0x100005be, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100005be, 8) | (unique, 0xc400, 8) | inferred |
| 48 | 0x639b9c | *((unique, 0x1000009c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x5008, 8) | exact |
| 49 | 0x639b9c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 50 | 0x639b9c | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 51 | 0x639b9c | (unique, 0x1000009c, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 52 | 0x639ba0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005c6, 8) | exact |
| 53 | 0x639ba0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100005ce, 8) | exact |
| 54 | 0x639ba0 | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x639ba0 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x639ba0 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 57 | 0x639ba0 | (unique, 0x100005c6, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000084, 8) | inferred |
| 58 | 0x639ba0 | (unique, 0x100005ce, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x100005ce, 8) | (unique, 0x10000156, 8) | inferred |
| 59 | 0x639ba4 | *((unique, 0x100000a4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x5008, 8) | exact |
| 60 | 0x639ba4 | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 61 | 0x639ba4 | (unique, 0x100000a4, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000a4, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x639ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x639ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x639bac | (unique, 0x1000017e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x639bac | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 66 | 0x639bac | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 67 | 0x639bac | (unique, 0x100005de, 8) = (unique, 0x100005d6, 8) + (register, 0x40b0, 8) | (unique, 0x100005de, 8) | (unique, 0x100005d6, 8), (register, 0x40b0, 8) | exact |
| 68 | 0x639bac | (unique, 0x100005d6, 8) = cast((unique, 0x10000546, 8)) | (unique, 0x100005d6, 8) | (unique, 0x10000546, 8) | inferred |
| 69 | 0x639bac | (unique, 0x24100, 8) = cast((unique, 0x100005de, 8)) | (unique, 0x24100, 8) | (unique, 0x100005de, 8) | inferred |
| 70 | 0x639bb0 | (ram, 0x639854, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x639854, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 71 | 0x639bb4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x639bb4 | if ((unique, 0x31600, 1)) goto (ram, 0x639c44, 1) |  | (ram, 0x639c44, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x639bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x639bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 75 | 0x639bbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x639bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 77 | 0x639bc0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x639bc8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 79 | 0x639bc8 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100001b6, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 80 | 0x639bc8 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 81 | 0x639bc8 | (unique, 0x10000616, 8) = (unique, 0x1000060e, 8) + (register, 0x40b0, 8) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (register, 0x40b0, 8) | exact |
| 82 | 0x639bc8 | (unique, 0x1000060e, 8) = cast((unique, 0x1000042e, 8)) | (unique, 0x1000060e, 8) | (unique, 0x1000042e, 8) | inferred |
| 83 | 0x639bc8 | (unique, 0xc000, 8) = cast((unique, 0x10000616, 8)) | (unique, 0xc000, 8) | (unique, 0x10000616, 8) | inferred |
| 84 | 0x639bcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000061e, 8) | exact |
| 85 | 0x639bcc | (unique, 0x1000061e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000061e, 8) | (register, 0x4010, 8) | inferred |
| 86 | 0x639bd0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 87 | 0x639bd0 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100001ce, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 88 | 0x639bd0 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 89 | 0x639bd0 | (unique, 0x1000062e, 8) = (unique, 0x10000626, 8) + (register, 0x40b0, 8) | (unique, 0x1000062e, 8) | (unique, 0x10000626, 8), (register, 0x40b0, 8) | exact |
| 90 | 0x639bd0 | (unique, 0x10000626, 8) = cast((unique, 0x1000043e, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000043e, 8) | inferred |
| 91 | 0x639bd0 | (unique, 0xc200, 8) = cast((unique, 0x1000062e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062e, 8) | inferred |
| 92 | 0x639bd4 | if ((register, 0x101, 1)) goto (ram, 0x639c98, 1) |  | (ram, 0x639c98, 1), (register, 0x101, 1) | inferred |
| 93 | 0x639bd8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 94 | 0x639bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x639bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 96 | 0x639be0 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 97 | 0x639be4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 98 | 0x639be8 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x639be8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x639bf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x639bf0 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100001fe, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 102 | 0x639bf0 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 103 | 0x639bf0 | (unique, 0x1000063e, 8) = (unique, 0x10000636, 8) + (register, 0x40b0, 8) | (unique, 0x1000063e, 8) | (unique, 0x10000636, 8), (register, 0x40b0, 8) | exact |
| 104 | 0x639bf0 | (unique, 0x10000636, 8) = cast((unique, 0x1000044e, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000044e, 8) | inferred |
| 105 | 0x639bf0 | (unique, 0xc000, 8) = cast((unique, 0x1000063e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063e, 8) | inferred |
| 106 | 0x639bf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x639bf8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 108 | 0x639bf8 | (unique, 0x10000216, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000216, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 109 | 0x639bf8 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 110 | 0x639bf8 | (unique, 0x1000064e, 8) = (unique, 0x10000646, 8) + (register, 0x40b0, 8) | (unique, 0x1000064e, 8) | (unique, 0x10000646, 8), (register, 0x40b0, 8) | exact |
| 111 | 0x639bf8 | (unique, 0x10000646, 8) = cast((unique, 0x1000045e, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000045e, 8) | inferred |
| 112 | 0x639bf8 | (unique, 0xc000, 8) = cast((unique, 0x1000064e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064e, 8) | inferred |
| 113 | 0x639bfc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 114 | 0x639c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x639c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 116 | 0x639c04 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 117 | 0x639c08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 118 | 0x639c0c | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x639c0c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x639c14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x639c14 | (unique, 0x10000246, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 122 | 0x639c14 | (unique, 0x10000476, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x4, 8)) | (unique, 0x10000476, 8) | (unique, 0x10000246, 8), (const, 0x4, 8) | inferred |
| 123 | 0x639c14 | (unique, 0x1000065e, 8) = (unique, 0x10000656, 8) + (register, 0x40b0, 8) | (unique, 0x1000065e, 8) | (unique, 0x10000656, 8), (register, 0x40b0, 8) | exact |
| 124 | 0x639c14 | (unique, 0x10000656, 8) = cast((unique, 0x10000476, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000476, 8) | inferred |
| 125 | 0x639c14 | (unique, 0xc000, 8) = cast((unique, 0x1000065e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065e, 8) | inferred |
| 126 | 0x639c18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x639c1c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 128 | 0x639c1c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000025e, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 129 | 0x639c1c | (unique, 0x1000048e, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x4, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000025e, 8), (const, 0x4, 8) | inferred |
| 130 | 0x639c1c | (unique, 0x1000066e, 8) = (unique, 0x10000666, 8) + (register, 0x40b0, 8) | (unique, 0x1000066e, 8) | (unique, 0x10000666, 8), (register, 0x40b0, 8) | exact |
| 131 | 0x639c1c | (unique, 0x10000666, 8) = cast((unique, 0x1000048e, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000048e, 8) | inferred |
| 132 | 0x639c1c | (unique, 0xc000, 8) = cast((unique, 0x1000066e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066e, 8) | inferred |
| 133 | 0x639c20 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 134 | 0x639c24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x639c24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 136 | 0x639c28 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 137 | 0x639c2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 138 | 0x639c30 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x639c30 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x639c34 | (unique, 0x10000276, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x639c34 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 142 | 0x639c34 | (unique, 0x10000556, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 143 | 0x639c34 | (unique, 0x24100, 8) = (unique, 0x10000676, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (unique, 0x10000676, 8), (register, 0x40b0, 8) | exact |
| 144 | 0x639c34 | (unique, 0x10000676, 8) = cast((unique, 0x10000556, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000556, 8) | inferred |
| 145 | 0x639c38 | (unique, 0x1000067e, 8) = (unique, 0x24100, 8) + (const, 0x48, 8) | (unique, 0x1000067e, 8) | (unique, 0x24100, 8), (const, 0x48, 8) | exact |
| 146 | 0x639c38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x639c38 | (unique, 0xc000, 8) = cast((unique, 0x1000067e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067e, 8) | inferred |
| 148 | 0x639c3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 149 | 0x639c40 | branch((ram, 0x639c94, 1)) |  | (ram, 0x639c94, 1) | inferred |
| 150 | 0x639c44 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 151 | 0x639c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x639c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 153 | 0x639c4c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 154 | 0x639c50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 155 | 0x639c54 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x639c54 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x639c5c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 158 | 0x639c5c | (unique, 0x1000029e, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000029e, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 159 | 0x639c5c | (unique, 0x100004ae, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 160 | 0x639c5c | (unique, 0x100005ee, 8) = (unique, 0x100005e6, 8) + (register, 0x40b0, 8) | (unique, 0x100005ee, 8) | (unique, 0x100005e6, 8), (register, 0x40b0, 8) | exact |
| 161 | 0x639c5c | (unique, 0x100005e6, 8) = cast((unique, 0x100004ae, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100004ae, 8) | inferred |
| 162 | 0x639c5c | (unique, 0xc000, 8) = cast((unique, 0x100005ee, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ee, 8) | inferred |
| 163 | 0x639c60 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 164 | 0x639c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x639c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 166 | 0x639c68 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 167 | 0x639c6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 168 | 0x639c70 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x639c70 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x639c78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 171 | 0x639c78 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100002c6, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 172 | 0x639c78 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x4, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100002c6, 8), (const, 0x4, 8) | inferred |
| 173 | 0x639c78 | (unique, 0x100005fe, 8) = (unique, 0x100005f6, 8) + (register, 0x40b0, 8) | (unique, 0x100005fe, 8) | (unique, 0x100005f6, 8), (register, 0x40b0, 8) | exact |
| 174 | 0x639c78 | (unique, 0x100005f6, 8) = cast((unique, 0x100004c6, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100004c6, 8) | inferred |
| 175 | 0x639c78 | (unique, 0xc000, 8) = cast((unique, 0x100005fe, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fe, 8) | inferred |
| 176 | 0x639c7c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 177 | 0x639c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x639c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 179 | 0x639c84 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 180 | 0x639c88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 181 | 0x639c8c | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x639c8c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x639c90 | (unique, 0x100002de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x639c90 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 185 | 0x639c90 | (unique, 0x10000566, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 186 | 0x639c90 | (unique, 0x24100, 8) = (unique, 0x10000606, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (unique, 0x10000606, 8), (register, 0x40b0, 8) | exact |
| 187 | 0x639c90 | (unique, 0x10000606, 8) = cast((unique, 0x10000566, 8)) | (unique, 0x10000606, 8) | (unique, 0x10000566, 8) | inferred |
| 188 | 0x639c94 | (unique, 0x10000686, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000686, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 189 | 0x639c94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 190 | 0x639c94 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 191 | 0x639c94 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x639c94 | (unique, 0xc000, 8) = cast((unique, 0x10000686, 8)) | (unique, 0xc000, 8) | (unique, 0x10000686, 8) | inferred |
| 193 | 0x639c98 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 194 | 0x639c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x639c9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 196 | 0x639ca0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 197 | 0x639ca4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 198 | 0x639ca8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 199 | 0x639ca8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 200 | 0x639cb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 201 | 0x639cb0 | (unique, 0x10000306, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x10000306, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 202 | 0x639cb0 | (unique, 0x10000696, 8) = (unique, 0x1000068e, 8) + (register, 0x40b0, 8) | (unique, 0x10000696, 8) | (unique, 0x1000068e, 8), (register, 0x40b0, 8) | exact |
| 203 | 0x639cb0 | (unique, 0x1000068e, 8) = cast((unique, 0x10000306, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000306, 8) | inferred |
| 204 | 0x639cb0 | (unique, 0xc000, 8) = cast((unique, 0x10000696, 8)) | (unique, 0xc000, 8) | (unique, 0x10000696, 8) | inferred |
| 205 | 0x639cb4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 206 | 0x639cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x639cb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 208 | 0x639cbc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 209 | 0x639cc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 210 | 0x639cc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 211 | 0x639cc4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 212 | 0x639ccc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 213 | 0x639ccc | (unique, 0x1000032e, 8) = ptrsub((register, 0x4040, 8), (const, 0x6c, 8)) | (unique, 0x1000032e, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | inferred |
| 214 | 0x639ccc | (unique, 0x100004e6, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 215 | 0x639ccc | (unique, 0x100006a6, 8) = (unique, 0x1000069e, 8) + (register, 0x40b0, 8) | (unique, 0x100006a6, 8) | (unique, 0x1000069e, 8), (register, 0x40b0, 8) | exact |
| 216 | 0x639ccc | (unique, 0x1000069e, 8) = cast((unique, 0x100004e6, 8)) | (unique, 0x1000069e, 8) | (unique, 0x100004e6, 8) | inferred |
| 217 | 0x639ccc | (unique, 0xc000, 8) = cast((unique, 0x100006a6, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a6, 8) | inferred |
| 218 | 0x639cd0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 219 | 0x639cd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x639cd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 221 | 0x639cd8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 222 | 0x639cdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 223 | 0x639ce0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 224 | 0x639ce0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 225 | 0x639ce8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 226 | 0x639ce8 | (unique, 0x10000356, 8) = ptrsub((register, 0x4040, 8), (const, 0x6c, 8)) | (unique, 0x10000356, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | inferred |
| 227 | 0x639ce8 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x4, 8)) | (unique, 0x100004fe, 8) | (unique, 0x10000356, 8), (const, 0x4, 8) | inferred |
| 228 | 0x639ce8 | (unique, 0x100006b6, 8) = (unique, 0x100006ae, 8) + (register, 0x40b0, 8) | (unique, 0x100006b6, 8) | (unique, 0x100006ae, 8), (register, 0x40b0, 8) | exact |
| 229 | 0x639ce8 | (unique, 0x100006ae, 8) = cast((unique, 0x100004fe, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100004fe, 8) | inferred |
| 230 | 0x639ce8 | (unique, 0xc000, 8) = cast((unique, 0x100006b6, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b6, 8) | inferred |
| 231 | 0x639cec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 232 | 0x639cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x639cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 234 | 0x639cf4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 235 | 0x639cf8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 236 | 0x639cfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 237 | 0x639cfc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 238 | 0x639d04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 239 | 0x639d04 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4040, 8), (const, 0x6c, 8)) | (unique, 0x1000037e, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | inferred |
| 240 | 0x639d04 | (unique, 0x10000516, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0x10000516, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 241 | 0x639d04 | (unique, 0x100006c6, 8) = (unique, 0x100006be, 8) + (register, 0x40b0, 8) | (unique, 0x100006c6, 8) | (unique, 0x100006be, 8), (register, 0x40b0, 8) | exact |
| 242 | 0x639d04 | (unique, 0x100006be, 8) = cast((unique, 0x10000516, 8)) | (unique, 0x100006be, 8) | (unique, 0x10000516, 8) | inferred |
| 243 | 0x639d04 | (unique, 0xc000, 8) = cast((unique, 0x100006c6, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c6, 8) | inferred |
| 244 | 0x639d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x639d08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 246 | 0x639d10 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x6c, 8)) | (unique, 0x100003a6, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | inferred |
| 247 | 0x639d10 | (unique, 0x10000526, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 248 | 0x639d10 | (unique, 0x100006d6, 8) = (unique, 0x100006ce, 8) + (register, 0x40b0, 8) | (unique, 0x100006d6, 8) | (unique, 0x100006ce, 8), (register, 0x40b0, 8) | exact |
| 249 | 0x639d10 | (unique, 0x100006ce, 8) = cast((unique, 0x10000526, 8)) | (unique, 0x100006ce, 8) | (unique, 0x10000526, 8) | inferred |
| 250 | 0x639d10 | (unique, 0x23700, 8) = cast((unique, 0x100006d6, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d6, 8) | inferred |
| 251 | 0x639d18 | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 252 | 0x639d18 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x196, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x196, 4) | inferred |
| 253 | 0x639d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x639d1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 255 | 0x639d20 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 256 | 0x639d28 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 257 | 0x639d28 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0x100003ce, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 258 | 0x639d28 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003ce, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ce, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 259 | 0x639d2c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x639d2c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 261 | 0x639d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 262 | 0x639d30 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x80, 8) | exact |
| 263 | 0x639d38 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 264 | 0x639d38 | if ((unique, 0x2400, 1)) goto (ram, 0x639b80, 1) |  | (ram, 0x639b80, 1), (unique, 0x2400, 1) | inferred |
| 265 | 0x639d38 | (unique, 0x10000576, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8) | inferred |
| 266 | 0x639d58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x639b24\n0x639b5c"]
    BB1["Block 1\n0x639b60\n0x639b7c"]
    BB2["Block 2\n0x639b80\n0x639bb4"]
    BB3["Block 3\n0x639c44\n0x639c90"]
    BB4["Block 4\n0x639bb8\n0x639bd4"]
    BB5["Block 5\n0x639bd8\n0x639c40"]
    BB6["Block 6\n0x639c94\n0x639c94"]
    BB7["Block 7\n0x639c98\n0x639d38"]
    BB8["Block 8\n0x639d3c\n0x639d58"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639b24 | 0x639b5c | 0 | 2 |
| 1 | 0x639b60 | 0x639b7c | 1 | 1 |
| 2 | 0x639b80 | 0x639bb4 | 2 | 2 |
| 3 | 0x639c44 | 0x639c90 | 1 | 1 |
| 4 | 0x639bb8 | 0x639bd4 | 1 | 2 |
| 5 | 0x639bd8 | 0x639c40 | 1 | 1 |
| 6 | 0x639c94 | 0x639c94 | 2 | 1 |
| 7 | 0x639c98 | 0x639d38 | 2 | 2 |
| 8 | 0x639d3c | 0x639d58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x639b24\n0x639b5f"]
    BB1["Block 1\n0x639b60\n0x639b7f"]
    BB2["Block 2\n0x639b80\n0x639bb7"]
    BB3["Block 3\n0x639bb8\n0x639bd7"]
    BB4["Block 4\n0x639bd8\n0x639c43"]
    BB5["Block 5\n0x639c44\n0x639c93"]
    BB6["Block 6\n0x639c94\n0x639c97"]
    BB7["Block 7\n0x639c98\n0x639d3b"]
    BB8["Block 8\n0x639d3c\n0x639d5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639b24 | 0x639b5f | 15 |
| 1 | 0x639b60 | 0x639b7f | 8 |
| 2 | 0x639b80 | 0x639bb7 | 14 |
| 3 | 0x639bb8 | 0x639bd7 | 8 |
| 4 | 0x639bd8 | 0x639c43 | 27 |
| 5 | 0x639c44 | 0x639c93 | 20 |
| 6 | 0x639c94 | 0x639c97 | 1 |
| 7 | 0x639c98 | 0x639d3b | 41 |
| 8 | 0x639d3c | 0x639d5b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakObject_c * |
| parameter | vel | RwV3d * |
| parameter | objMat | RwMatrix * |
| parameter | error | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x639854, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetGroupData["SetGroupData"]
    Init_caller["Init"]
    Init_caller --> SetGroupData
    CalcGroupCenter_callee["CalcGroupCenter"]
    SetGroupData -->|"call"| CalcGroupCenter_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    rand_callee["rand"]
    SetGroupData -->|"call"| rand_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    SetGroupData -->|"call"| RwV3dNormalize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `BreakObject_c` | `0x63a438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcGroupCenter` | `BreakObject_c` | `0x639854` | `0x639bb0` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639bd8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639bfc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639c20` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639c44` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639c60` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639c7c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639c98` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639cb4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639cd0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x639cec` | No | Yes | rand |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x639d18` | No | Yes | RwV3dNormalize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac28` | — | — | INDIRECTION | No | Yes |
| `0x8d9a68` | — | — | DATA | No | Yes |
| `0x63a4c0` | BreakObject_c::Init | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | BreakObject_c::SetGroupData | BreakObject_c | WRITE | Yes | Yes |

## Class Context: `BreakObject_c`

```mermaid
classDiagram
    class BreakObject_c {
        bool8 m_smashed
        bool8 m_active
        bool8 m_produceSparks
        bool8 m_drawLast
        int32 m_numGroups
        BreakObject_c()
        ~BreakObject_c()
        CalcGroupCenter()
        SetGroupData()
        SetBreakInfo()
    }
    note "No inheritance relations found"
```

