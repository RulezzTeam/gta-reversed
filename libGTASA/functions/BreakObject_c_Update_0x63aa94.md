# Function: `Update`

> **Qualified Name:** `BreakObject_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63aa94` |
| **Signature** | `void Update(BreakObject_c * this, float timeStep)` |
| **Return Type** | `void` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x63aa94` .. `0x63adbf` |

## Function Metadata

**Comment:**

BreakObject.cpp:1200
DWARF DIE: b916b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(BreakObject_c * this, float timeStep)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63aa94
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: void Update(BreakObject_c * this, float timeStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: DoCollisionResponse @ 0x63a700 | BreakObject_c
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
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
 * TYPE: RwTexture * | RwTexture
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: BreakGroup_t * | BreakGroup_t
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* BreakObject.cpp:1200
   DWARF DIE: b916b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(BreakObject_c * this, float timeStep) */

void __thiscall BreakObject_c::Update(BreakObject_c *this,float timeStep)

{
  RwMatrix *pRVar1;
  BreakGroup_t *group;
  RwReal RVar2;
  uint8 uVar3;
  bool bVar4;
  int iVar5;
  BreakGroup_t *pBVar6;
  undefined8 uVar7;
  RwTexture *texture;
  void *pvVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  RwV3d local_90;
  
                    /* Unresolved local var: bool8 allTimersEnded@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???] */
  iVar5 = this->m_numGroups;
  if (0 < iVar5) {
    lVar9 = 0;
    lVar10 = 0;
    bVar4 = true;
    do {
      pBVar6 = this->m_groups;
      if ((&pBVar6->m_atRest)[lVar9] == '\0') {
        *(float *)((long)&(pBVar6->m_vel).z + lVar9) =
             *(float *)((long)&(pBVar6->m_vel).z + lVar9) - timeStep * 0.008;
        pBVar6 = this->m_groups;
        *(float *)((long)&(pBVar6->m_mat).pos.x + lVar9) =
             *(float *)((long)&(pBVar6->m_mat).pos.x + lVar9) +
             timeStep * *(float *)((long)&(pBVar6->m_vel).x + lVar9);
        pBVar6 = this->m_groups;
        *(float *)((long)&(pBVar6->m_mat).pos.y + lVar9) =
             *(float *)((long)&(pBVar6->m_mat).pos.y + lVar9) +
             timeStep * *(float *)((long)&(pBVar6->m_vel).y + lVar9);
        pBVar6 = this->m_groups;
        *(float *)((long)&(pBVar6->m_mat).pos.z + lVar9) =
             *(float *)((long)&(pBVar6->m_mat).pos.z + lVar9) +
             timeStep * *(float *)((long)&(pBVar6->m_vel).z + lVar9);
        pBVar6 = this->m_groups;
        if (this->m_age < 5) {
          pRVar1 = (RwMatrix *)((long)&(pBVar6->m_mat).right.x + lVar9);
          RwMatrixRotate(pRVar1,(RwV3d *)&pRVar1[1].pad2,pRVar1[1].at.z * timeStep,
                         rwCOMBINEPRECONCAT);
        }
        else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwV3d * objVec@[???]
                       Unresolved local var: RwV3d upAlignVec@[???]
                       Unresolved local var: float angle@[???] */
          uVar3 = (&pBVar6->m_restAxisId)[lVar9];
          if (uVar3 == '\x02') {
            pBVar6 = (BreakGroup_t *)((long)&(pBVar6->m_mat).at.x + lVar9);
          }
          else if (uVar3 == '\x01') {
            pBVar6 = (BreakGroup_t *)&pBVar6[lVar10].m_mat.up;
          }
          else if (uVar3 == '\0') {
            pBVar6 = pBVar6 + lVar10;
          }
          else {
            pBVar6 = (BreakGroup_t *)0x0;
          }
          fVar16 = (this->m_groundNormal).x;
          fVar13 = (this->m_groundNormal).y;
          fVar15 = (pBVar6->m_mat).right.y;
          fVar12 = (this->m_groundNormal).z;
          fVar14 = (pBVar6->m_mat).right.z;
          fVar11 = acosf(fVar13 * fVar15 + (pBVar6->m_mat).right.x * fVar16 + fVar14 * fVar12);
          if (0.01 < ABS(fVar11)) {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: RwV3d rotAxis@[???]
                       Unresolved local var: RwV3d objPos@[???] */
            local_90.x = fVar12 * fVar15 - fVar13 * fVar14;
            local_90.y = fVar16 * fVar14 - fVar12 * (pBVar6->m_mat).right.x;
            local_90.z = fVar13 * (pBVar6->m_mat).right.x - fVar16 * (pBVar6->m_mat).right.y;
            RwV3dNormalize(&local_90,&local_90);
            pRVar1 = (RwMatrix *)((long)&(this->m_groups->m_mat).right.x + lVar9);
            RVar2 = (pRVar1->pos).z;
            uVar7 = *(undefined8 *)&pRVar1->pos;
            RwMatrixRotate(pRVar1,&local_90,((fVar11 * 180.0) / 3.1415927) * 0.05 * timeStep,
                           rwCOMBINEPOSTCONCAT);
            pBVar6 = this->m_groups;
            *(RwReal *)((long)&(pBVar6->m_mat).pos.z + lVar9) = RVar2;
            *(undefined8 *)((long)&(pBVar6->m_mat).pos.x + lVar9) = uVar7;
          }
        }
        pBVar6 = this->m_groups;
                    /* Begin: inline void DoCollision(BreakObject_c * this, BreakGroup_t * group,
                       float timeStep) */
        group = (BreakGroup_t *)((long)&(pBVar6->m_mat).right.x + lVar9);
        if ((group->m_mat).pos.z - group->m_restHeight < this->m_groundZ) {
          DoCollisionResponse(this,group,timeStep,&this->m_groundNormal,this->m_groundZ);
          pBVar6 = this->m_groups;
        }
      }
      *(int *)((long)&pBVar6->m_timer + lVar9) = *(int *)((long)&pBVar6->m_timer + lVar9) + -1;
      if (*(int *)((long)&this->m_groups->m_timer + lVar9) < 1) {
        *(undefined4 *)((long)&this->m_groups->m_timer + lVar9) = 0;
      }
      else {
        bVar4 = false;
      }
      iVar5 = this->m_numGroups;
      lVar10 = lVar10 + 1;
      lVar9 = lVar9 + 0x80;
    } while (lVar10 < iVar5);
    if (!bVar4) goto LAB_0063ad8c;
  }
                    /* Begin: inline void Exit(BreakObject_c * this) */
  pBVar6 = this->m_groups;
  if (pBVar6 != (BreakGroup_t *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 j@[???] */
    if (0 < iVar5) {
      lVar10 = 0;
      lVar9 = 0x58;
      do {
        texture = *(RwTexture **)((long)&(pBVar6->m_mat).right.x + lVar9);
        if (texture != (RwTexture *)0x0) {
          RwTextureDestroy(texture);
          *(undefined8 *)((long)&(this->m_groups->m_mat).right.x + lVar9) = 0;
          pBVar6 = this->m_groups;
        }
        pvVar8 = *(void **)((long)pBVar6 + lVar9 + -8);
        if (pvVar8 != (void *)0x0) {
          operator_delete__(pvVar8);
          pBVar6 = this->m_groups;
        }
        lVar10 = lVar10 + 1;
        lVar9 = lVar9 + 0x80;
      } while (lVar10 < this->m_numGroups);
      if (pBVar6 == (BreakGroup_t *)0x0) goto LAB_0063ad88;
    }
    operator_delete__(pBVar6);
  }
LAB_0063ad88:
  this->m_active = '\0';
LAB_0063ad8c:
  this->m_age = this->m_age + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63aac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x63aac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63aacc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x63aacc` | **CBRANCH** | `` | `(ram, 0x63ad20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x63ab00` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x63ab04` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x63ab08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63ab0c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 8 | `0x63ab10` | **COPY** | `(unique, 0x1000007f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x63ab18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x63ab18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x63ab18` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x63ab18` | **MULTIEQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x1000007f, 1), (unique, 0x1000007c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x63ab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x63ab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x63ab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x63ab18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63ab20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x63ab20` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63ab20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d3, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x63ab24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x63ab24` | **CBRANCH** | `` | `(ram, 0x63acd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63ab28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x63ab28` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63ab28` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63ab28` | **INT_ADD** | `(unique, 0x10000853, 8)` | `(unique, 0x1000084b, 8), (register, 0x40a8, 8)` | Integer addition |
| 26 | `0x63ab28` | **CAST** | `(unique, 0x1000084b, 8)` | `(unique, 0x100004fb, 8)` | Type cast without changing bit representation |
| 27 | `0x63ab28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000853, 8)` | Type cast without changing bit representation |
| 28 | `0x63ab2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 29 | `0x63ab30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 30 | `0x63ab30` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63ab30` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63ab30` | **INT_ADD** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (register, 0x40a8, 8)` | Integer addition |
| 33 | `0x63ab30` | **CAST** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 34 | `0x63ab30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000863, 8)` | Type cast without changing bit representation |
| 35 | `0x63ab34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x63ab34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63ab3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x63ab3c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63ab3c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63ab3c` | **INT_ADD** | `(unique, 0x10000873, 8)` | `(unique, 0x1000086b, 8), (register, 0x40a8, 8)` | Integer addition |
| 41 | `0x63ab3c` | **CAST** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 42 | `0x63ab3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000873, 8)` | Type cast without changing bit representation |
| 43 | `0x63ab40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x63ab40` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63ab40` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x1000014b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63ab40` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63ab40` | **INT_ADD** | `(unique, 0x10000883, 8)` | `(unique, 0x1000087b, 8), (register, 0x40a8, 8)` | Integer addition |
| 48 | `0x63ab40` | **CAST** | `(unique, 0x1000087b, 8)` | `(unique, 0x1000070b, 8)` | Type cast without changing bit representation |
| 49 | `0x63ab40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000883, 8)` | Type cast without changing bit representation |
| 50 | `0x63ab44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x63ab44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x63ab48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x63ab48` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63ab48` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000015b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x63ab48` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63ab48` | **INT_ADD** | `(unique, 0x10000893, 8)` | `(unique, 0x1000088b, 8), (register, 0x40a8, 8)` | Integer addition |
| 57 | `0x63ab48` | **CAST** | `(unique, 0x1000088b, 8)` | `(unique, 0x1000071b, 8)` | Type cast without changing bit representation |
| 58 | `0x63ab48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000893, 8)` | Type cast without changing bit representation |
| 59 | `0x63ab4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x63ab4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63ab54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x63ab54` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63ab54` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000193, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63ab54` | **INT_ADD** | `(unique, 0x100008a3, 8)` | `(unique, 0x1000089b, 8), (register, 0x40a8, 8)` | Integer addition |
| 65 | `0x63ab54` | **CAST** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000056b, 8)` | Type cast without changing bit representation |
| 66 | `0x63ab54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008a3, 8)` | Type cast without changing bit representation |
| 67 | `0x63ab58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x63ab58` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63ab58` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x100001a3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63ab58` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x10000583, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63ab58` | **INT_ADD** | `(unique, 0x100008b3, 8)` | `(unique, 0x100008ab, 8), (register, 0x40a8, 8)` | Integer addition |
| 72 | `0x63ab58` | **CAST** | `(unique, 0x100008ab, 8)` | `(unique, 0x10000733, 8)` | Type cast without changing bit representation |
| 73 | `0x63ab58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008b3, 8)` | Type cast without changing bit representation |
| 74 | `0x63ab5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 75 | `0x63ab5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x63ab60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x63ab60` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63ab60` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x100001b3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63ab60` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x1000059b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63ab60` | **INT_ADD** | `(unique, 0x100008c3, 8)` | `(unique, 0x100008bb, 8), (register, 0x40a8, 8)` | Integer addition |
| 81 | `0x63ab60` | **CAST** | `(unique, 0x100008bb, 8)` | `(unique, 0x1000074b, 8)` | Type cast without changing bit representation |
| 82 | `0x63ab60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008c3, 8)` | Type cast without changing bit representation |
| 83 | `0x63ab64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x63ab64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x63ab6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x63ab6c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63ab6c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x63ab6c` | **INT_ADD** | `(unique, 0x100008d3, 8)` | `(unique, 0x100008cb, 8), (register, 0x40a8, 8)` | Integer addition |
| 89 | `0x63ab6c` | **CAST** | `(unique, 0x100008cb, 8)` | `(unique, 0x100005b3, 8)` | Type cast without changing bit representation |
| 90 | `0x63ab6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008d3, 8)` | Type cast without changing bit representation |
| 91 | `0x63ab70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x63ab70` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x63ab70` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100001fb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63ab70` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x100005cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x63ab70` | **INT_ADD** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (register, 0x40a8, 8)` | Integer addition |
| 96 | `0x63ab70` | **CAST** | `(unique, 0x100008db, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 97 | `0x63ab70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008e3, 8)` | Type cast without changing bit representation |
| 98 | `0x63ab74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x63ab74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x63ab78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x63ab78` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x63ab78` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000020b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x63ab78` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x100005e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x63ab78` | **INT_ADD** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008eb, 8), (register, 0x40a8, 8)` | Integer addition |
| 105 | `0x63ab78` | **CAST** | `(unique, 0x100008eb, 8)` | `(unique, 0x1000077b, 8)` | Type cast without changing bit representation |
| 106 | `0x63ab78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008f3, 8)` | Type cast without changing bit representation |
| 107 | `0x63ab7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x63ab7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x63ab80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x63ab80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63ab88` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 112 | `0x63ab88` | **CBRANCH** | `` | `(ram, 0x63aba8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 113 | `0x63ab8c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x63ab8c` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x63ab8c` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63ab8c` | **INT_ADD** | `(unique, 0x10000953, 8)` | `(unique, 0x1000094b, 8), (register, 0x40a8, 8)` | Integer addition |
| 117 | `0x63ab8c` | **CAST** | `(unique, 0x1000094b, 8)` | `(unique, 0x1000078b, 8)` | Type cast without changing bit representation |
| 118 | `0x63ab8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000953, 8)` | Type cast without changing bit representation |
| 119 | `0x63ab90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x63ab90` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x63ab90` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63ab90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x63ab94` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x63ab94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000253, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x63ab9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x63aba0` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x1000095b, 8), (r...` | Direct function call |
| 127 | `0x63aba0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x63aba0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x63aba0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x63aba0` | **CAST** | `(unique, 0x1000095b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 131 | `0x63aba4` | **BRANCH** | `` | `(ram, 0x63aca0, 1)` | Unconditional jump to target address |
| 132 | `0x63abac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x63abac` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63abac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027b, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x63abb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 136 | `0x63abb4` | **CBRANCH** | `` | `(ram, 0x63abcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x63abb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 138 | `0x63abbc` | **CBRANCH** | `` | `(ram, 0x63abd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x63abc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x63abc0` | **CBRANCH** | `` | `(ram, 0x63abe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x63abc4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x63abc8` | **BRANCH** | `` | `(ram, 0x63abe4, 1)` | Unconditional jump to target address |
| 143 | `0x63abcc` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63abcc` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x10000293, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63abcc` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63abcc` | **INT_ADD** | `(unique, 0x10000903, 8)` | `(unique, 0x100008fb, 8), (register, 0x40a8, 8)` | Integer addition |
| 147 | `0x63abcc` | **CAST** | `(unique, 0x100008fb, 8)` | `(unique, 0x1000079b, 8)` | Type cast without changing bit representation |
| 148 | `0x63abcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000903, 8)` | Type cast without changing bit representation |
| 149 | `0x63abd0` | **BRANCH** | `` | `(ram, 0x63abe4, 1)` | Unconditional jump to target address |
| 150 | `0x63abd8` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x63abd8` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x63abd8` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x100002b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x63abd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000090b, 8)` | Type cast without changing bit representation |
| 154 | `0x63abdc` | **BRANCH** | `` | `(ram, 0x63abe4, 1)` | Unconditional jump to target address |
| 155 | `0x63abe0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x63abe4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 157 | `0x63abe4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x63abe4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x63abe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63abe4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63abe4` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x63abe4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x63abe8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8)` | Load value from memory address |
| 164 | `0x63abe8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x63abe8` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63abe8` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x63abe8` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x63abe8` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x63abe8` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x63abe8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000063b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x63abec` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x63abec` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x63abec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x63abf0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x63abf0` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x63abf0` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x63abf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000653, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x63abf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 179 | `0x63abf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 180 | `0x63abf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x63abfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 182 | `0x63abfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 183 | `0x63ac00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 184 | `0x63ac00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x63ac00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x63ac00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x63ac04` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 188 | `0x63ac0c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 189 | `0x63ac0c` | **CBRANCH** | `` | `(ram, 0x63aca0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x63ac10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 191 | `0x63ac14` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 192 | `0x63ac14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 193 | `0x63ac1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8)` | Load value from memory address |
| 194 | `0x63ac1c` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x63ac1c` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x63ac1c` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x63ac24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x63ac28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x63ac2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 200 | `0x63ac30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 201 | `0x63ac34` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 202 | `0x63ac34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 203 | `0x63ac3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 204 | `0x63ac44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8)` | Load value from memory address |
| 205 | `0x63ac44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 206 | `0x63ac44` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x63ac44` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x63ac44` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x63ac44` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x63ac44` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x63ac44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000673, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x63ac48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 213 | `0x63ac4c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 214 | `0x63ac50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 215 | `0x63ac54` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 216 | `0x63ac54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 217 | `0x63ac5c` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x63ac5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x63ac5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x63ac5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x63ac60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x63ac60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x63ac64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x63ac70` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x63ac70` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x63ac70` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x63ac70` | **INT_ADD** | `(unique, 0x1000091b, 8)` | `(unique, 0x10000913, 8), (register, 0x40a8, 8)` | Integer addition |
| 228 | `0x63ac70` | **CAST** | `(unique, 0x10000913, 8)` | `(unique, 0x100007db, 8)` | Type cast without changing bit representation |
| 229 | `0x63ac70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000091b, 8)` | Type cast without changing bit representation |
| 230 | `0x63ac74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x63ac74` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x63ac74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x63ac7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000923, 8)` | Load value from memory address |
| 234 | `0x63ac7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x63ac7c` | **CAST** | `(unique, 0x10000923, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 236 | `0x63ac84` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 237 | `0x63ac84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x63ac84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x63ac84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x63ac88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x63ac88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x63ac94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 243 | `0x63ac94` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x63ac94` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x63ac94` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100006a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x63ac94` | **INT_ADD** | `(unique, 0x10000933, 8)` | `(unique, 0x1000092b, 8), (register, 0x40a8, 8)` | Integer addition |
| 247 | `0x63ac94` | **CAST** | `(unique, 0x1000092b, 8)` | `(unique, 0x100007f3, 8)` | Type cast without changing bit representation |
| 248 | `0x63ac94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000933, 8)` | Type cast without changing bit representation |
| 249 | `0x63ac9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 250 | `0x63ac9c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x63ac9c` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100003ab, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x63ac9c` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x63ac9c` | **INT_ADD** | `(unique, 0x10000943, 8)` | `(unique, 0x1000093b, 8), (register, 0x40a8, 8)` | Integer addition |
| 254 | `0x63ac9c` | **CAST** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000803, 8)` | Type cast without changing bit representation |
| 255 | `0x63ac9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000943, 8)` | Type cast without changing bit representation |
| 256 | `0x63aca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x63aca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x63aca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x63aca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x63aca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x63aca4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x63aca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x63aca8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x63aca8` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x63aca8` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x63aca8` | **INT_ADD** | `(unique, 0x1000096b, 8)` | `(unique, 0x10000963, 8), (register, 0x40a8, 8)` | Integer addition |
| 267 | `0x63aca8` | **CAST** | `(unique, 0x10000963, 8)` | `(unique, 0x10000813, 8)` | Type cast without changing bit representation |
| 268 | `0x63aca8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000096b, 8)` | Type cast without changing bit representation |
| 269 | `0x63acac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x63acac` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x63acac` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100003db, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x63acac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x63acb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x63acb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x63acb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 276 | `0x63acb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 277 | `0x63acbc` | **CBRANCH** | `` | `(ram, 0x63acd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 278 | `0x63accc` | **CALL** | `` | `(ram, 0x63a700, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 279 | `0x63accc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63accc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63accc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x63acd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x63acd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x63acd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x63acd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x63acd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x63acd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x63acd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x63acd8` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x63acd8` | **INT_ADD** | `(unique, 0x1000097b, 8)` | `(unique, 0x10000973, 8), (register, 0x40a8, 8)` | Integer addition |
| 291 | `0x63acd8` | **CAST** | `(unique, 0x10000973, 8)` | `(unique, 0x10000413, 8)` | Type cast without changing bit representation |
| 292 | `0x63acd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000097b, 8)` | Type cast without changing bit representation |
| 293 | `0x63acdc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 294 | `0x63ace0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 295 | `0x63ace0` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x63ace0` | **INT_ADD** | `(unique, 0x1000098b, 8)` | `(unique, 0x10000983, 8), (register, 0x40a8, 8)` | Integer addition |
| 297 | `0x63ace0` | **CAST** | `(unique, 0x10000983, 8)` | `(unique, 0x1000042b, 8)` | Type cast without changing bit representation |
| 298 | `0x63ace0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000098b, 8)` | Type cast without changing bit representation |
| 299 | `0x63ace4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x63ace4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x63acec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x63acec` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x63acec` | **INT_ADD** | `(unique, 0x1000099b, 8)` | `(unique, 0x10000993, 8), (register, 0x40a8, 8)` | Integer addition |
| 304 | `0x63acec` | **CAST** | `(unique, 0x10000993, 8)` | `(unique, 0x1000045b, 8)` | Type cast without changing bit representation |
| 305 | `0x63acec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000099b, 8)` | Type cast without changing bit representation |
| 306 | `0x63acf4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 307 | `0x63acf4` | **CBRANCH** | `` | `(ram, 0x63ad00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x63acf8` | **COPY** | `(unique, 0x10000080, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x63acfc` | **BRANCH** | `` | `(ram, 0x63ad04, 1)` | Unconditional jump to target address |
| 310 | `0x63ad00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x63ad00` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x63ad00` | **INT_ADD** | `(unique, 0x100009ab, 8)` | `(unique, 0x100009a3, 8), (register, 0x40a8, 8)` | Integer addition |
| 313 | `0x63ad00` | **CAST** | `(unique, 0x100009a3, 8)` | `(unique, 0x10000473, 8)` | Type cast without changing bit representation |
| 314 | `0x63ad00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009ab, 8)` | Type cast without changing bit representation |
| 315 | `0x63ad04` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x63ad04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 317 | `0x63ad04` | **MULTIEQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000080, 1), (unique, 0x1000007e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x63ad04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x63ad08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 320 | `0x63ad0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x80, 8)` | Integer addition |
| 321 | `0x63ad14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 322 | `0x63ad14` | **CBRANCH** | `` | `(ram, 0x63ab18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 323 | `0x63ad1c` | **CBRANCH** | `` | `(ram, 0x63ad8c, 1), (unique, 0x1000007a, 1)` | Conditional branch based on boolean condition |
| 324 | `0x63ad1c` | **BOOL_NEGATE** | `(unique, 0x1000007a, 1)` | `(unique, 0x1000007c, 1)` | Boolean NOT (logical negation) |
| 325 | `0x63ad20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x63ad20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x63ad20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x63ad20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x63ad20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x63ad20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x63ad24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 332 | `0x63ad24` | **CBRANCH** | `` | `(ram, 0x63ad88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 333 | `0x63ad2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 334 | `0x63ad2c` | **CBRANCH** | `` | `(ram, 0x63ad84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 335 | `0x63ad30` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 336 | `0x63ad34` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x58, 8)` | Direct copy/assignment of a value |
| 337 | `0x63ad38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 338 | `0x63ad38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x63ad38` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x63ad38` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x63ad38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x63ad38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x63ad38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x63ad38` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x63ad38` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x63ad38` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x100006eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x63ad38` | **INT_ADD** | `(unique, 0x100009bb, 8)` | `(unique, 0x100009b3, 8), (register, 0x40a8, 8)` | Integer addition |
| 348 | `0x63ad38` | **CAST** | `(unique, 0x100009b3, 8)` | `(unique, 0x1000082b, 8)` | Type cast without changing bit representation |
| 349 | `0x63ad38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009bb, 8)` | Type cast without changing bit representation |
| 350 | `0x63ad3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x63ad3c` | **CBRANCH** | `` | `(ram, 0x63ad54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 352 | `0x63ad44` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4040, 8)` | Direct function call |
| 353 | `0x63ad44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x63ad44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x63ad44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x63ad48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x63ad48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x63ad4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 359 | `0x63ad4c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x63ad4c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x63ad4c` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x100006fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x63ad4c` | **INT_ADD** | `(unique, 0x100009cb, 8)` | `(unique, 0x100009c3, 8), (register, 0x40a8, 8)` | Integer addition |
| 363 | `0x63ad4c` | **CAST** | `(unique, 0x100009c3, 8)` | `(unique, 0x1000083b, 8)` | Type cast without changing bit representation |
| 364 | `0x63ad4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009cb, 8)` | Type cast without changing bit representation |
| 365 | `0x63ad50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x63ad50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x63ad54` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x63ad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x63ad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x63ad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x63ad58` | **INT_ADD** | `(unique, 0x100009db, 8)` | `(unique, 0x100009d3, 8), (unique, 0x100004c3, 8)` | Integer addition |
| 372 | `0x63ad58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 373 | `0x63ad58` | **INT_ADD** | `(unique, 0x100004c3, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 374 | `0x63ad58` | **CAST** | `(unique, 0x100009d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 375 | `0x63ad58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100009db, 8)` | Type cast without changing bit representation |
| 376 | `0x63ad5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 377 | `0x63ad5c` | **CBRANCH** | `` | `(ram, 0x63ad6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 378 | `0x63ad64` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 379 | `0x63ad64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x63ad64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x63ad64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x63ad68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x63ad68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x63ad6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x63ad6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 386 | `0x63ad6c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x63ad6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x63ad6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x63ad6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x63ad6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x63ad70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 392 | `0x63ad74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x80, 8)` | Integer addition |
| 393 | `0x63ad7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 394 | `0x63ad7c` | **CBRANCH** | `` | `(ram, 0x63ad38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 395 | `0x63ad80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 396 | `0x63ad80` | **CBRANCH** | `` | `(ram, 0x63ad88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 397 | `0x63ad84` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 398 | `0x63ad84` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x63ad84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x63ad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x63ad84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x63ad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x63ad84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x63ad84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x63ad88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 406 | `0x63ad88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x63ad8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x63ad8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x63ad90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 410 | `0x63ad94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 411 | `0x63ad94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x63adbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (register, 0x4040, 8) | ? | — | 828 | 850 | 22 |
| local_90 | (register, 0x5000, 4) | ? | — | 793 | 2719 | 1926 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2733 | 2735 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2718 | 2735 | 17 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2721 | 2726 | 5 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2718 | 2726 | 8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2719 | 2720 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2720 | 2726 | 6 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2722 | 2731 | 9 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2722 | 2731 | 9 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2731 | 2735 | 4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2728 | 2733 | 5 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2723 | 2732 | 9 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2723 | 2732 | 9 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2724 | 2732 | 8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2724 | 2727 | 3 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2727 | 2730 | 3 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2725 | 2725 | 0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2725 | 2730 | 5 |
| texture | (register, 0x4040, 8) | ? | — | 424 | 429 | 5 |
| pvVar8 | (register, 0x4040, 8) | ? | — | 449 | 454 | 5 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 383 | 1497 | 1114 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 470 | 1494 | 1024 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 383 | 3279 | 2896 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 106 | 1497 | 1391 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 470 | 3284 | 2814 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 419 | 1494 | 1075 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 589 | 613 | 24 |
| bVar4 | (unique, 0x1000007c, 1) | ? | — | 2578 | 2582 | 4 |
| bVar4 | (unique, 0x1000007e, 1) | ? | — | 2580 | 2582 | 2 |
| bVar4 | (unique, 0x1000007f, 1) | ? | — | 2582 | 2583 | 1 |
| bVar4 | (unique, 0x10000080, 1) | ? | — | 2580 | 2584 | 4 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 50 | 2588 | 2538 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 371 | 2588 | 2217 |
| iVar5 | (register, 0x4040, 4) | ? | — | 416 | 2588 | 2172 |
| timeStep | (register, 0x5000, 4) | ? | — | 115 | 782 | 667 |
| pBVar6 | (unique, 0x23700, 8) | ? | — | 1508 | 3309 | 1801 |
| pBVar6 | (unique, 0x23700, 8) | ? | — | 1508 | 3308 | 1800 |
| pBVar6 | (unique, 0x24100, 8) | ? | — | 1508 | 3101 | 1593 |
| pBVar6 | (register, 0x4000, 8) | ? | — | 488 | 1325 | 837 |
| pBVar6 | (register, 0x4000, 8) | ? | — | 1323 | 3166 | 1843 |
| pBVar6 | (register, 0x4000, 8) | ? | — | 403 | 1325 | 922 |
| pBVar6 | (register, 0x4000, 8) | ? | — | 485 | 1325 | 840 |
| pBVar6 | (register, 0x4000, 8) | ? | — | 1322 | 3334 | 2012 |
| pBVar6 | (register, 0x4000, 8) | ? | — | 456 | 1322 | 866 |
| pBVar6 | (register, 0x4000, 8) | ? | — | 440 | 1327 | 887 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 1393 | 3153 | 1760 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 124 | 3052 | 2928 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 274 | 3141 | 2867 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 327 | 1393 | 1066 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 229 | 3105 | 2876 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 151 | 3063 | 2912 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 176 | 3074 | 2898 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 201 | 3085 | 2884 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 834 | 3137 | 2303 |
| pBVar6 | (register, 0x40c0, 8) | ? | — | 1508 | 3123 | 1615 |
| pBVar6 | (register, 0x40c0, 8) | ? | — | 851 | 1508 | 657 |
| fVar14 | (register, 0x5180, 4) | ? | — | 655 | 746 | 91 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 643 | 696 | 53 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 625 | 787 | 162 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 376 | 1500 | 1124 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 463 | 1489 | 1026 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 463 | 1489 | 1026 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 418 | 1489 | 1071 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 376 | 3105 | 2729 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 107 | 1500 | 1393 |
| fVar11 | (register, 0x5000, 4) | ? | — | 670 | 741 | 71 |
| fVar12 | (register, 0x5120, 4) | ? | — | 649 | 736 | 87 |
| fVar13 | (register, 0x5160, 4) | ? | — | 631 | 792 | 161 |
| this | (register, 0x4000, 8) | ? | — | 325 | 3177 | 2852 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 832 | 3311 | 2479 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 271 | 3318 | 3047 |
| group | (unique, 0x24100, 8) | ? | — | 325 | 3321 | 2996 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 823 | 846 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| timeStep | float | 1 |
| this | BreakObject_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x63ab18 | INDIRECT@0x63ac00, INDIRECT@0x63aba0, MULTIEQUAL@0x63acd4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x63aca0 | INDIRECT@0x63accc, MULTIEQUAL@0x63acd4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x63acd4 | MULTIEQUAL@0x63ab18, MULTIEQUAL@0x63ad20 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x63ad20 | MULTIEQUAL@0x63ad38, MULTIEQUAL@0x63ad84 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x63ad38 | INDIRECT@0x63ad44, MULTIEQUAL@0x63ad54 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x63ad54 | INDIRECT@0x63ad64, MULTIEQUAL@0x63ad6c |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x63ad6c | MULTIEQUAL@0x63ad38, MULTIEQUAL@0x63ad84 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x63ad84 | INDIRECT@0x63ad84 |
| lVar9 | (register, 0x40a8, 8) | 0x63ab18 | PTRADD@0x63ab20, INT_ADD@0x63ab28, INT_ADD@0x63ab30, INT_ADD@0x63ab3c, INT_ADD@0x63ab40... |
| lVar9 | (register, 0x40a8, 8) | 0x63ad38 | INT_ADD@0x63ad38, INT_ADD@0x63ad4c, INT_ADD@0x63ad58, INT_ADD@0x63ad74 |
| bVar4 | (unique, 0x1000007c, 1) | 0x63ad04 | MULTIEQUAL@0x63ab18, BOOL_NEGATE@0x63ad1c |
| bVar4 | (unique, 0x1000007e, 1) | 0x63ab18 | MULTIEQUAL@0x63ad04 |
| iVar5 | (register, 0x4040, 4) | 0x63ad20 | INT_SLESS@0x63ad2c |
| pBVar6 | (register, 0x4000, 8) | 0x63ad84 | CALL@0x63ad84 |
| pBVar6 | (register, 0x4000, 8) | 0x63ad38 | PTRSUB@0x63ad38, MULTIEQUAL@0x63ad54 |
| pBVar6 | (register, 0x4000, 8) | 0x63ad6c | MULTIEQUAL@0x63ad38, INT_EQUAL@0x63ad80, MULTIEQUAL@0x63ad84 |
| pBVar6 | (register, 0x4000, 8) | 0x63ad54 | CAST@0x63ad58, MULTIEQUAL@0x63ad6c |
| pBVar6 | (register, 0x4040, 8) | 0x63acd4 | PTRSUB@0x63acd8, PTRSUB@0x63ace0 |
| pBVar6 | (register, 0x40c0, 8) | 0x63abe4 | PTRSUB@0x63abe8, PTRSUB@0x63abe8, PTRSUB@0x63abf0, PTRSUB@0x63ac1c, PTRSUB@0x63ac44, PT... |
| lVar10 | (register, 0x40a0, 8) | 0x63ad38 | INT_ADD@0x63ad70 |
| lVar10 | (register, 0x40b0, 8) | 0x63ab18 | PTRADD@0x63abd8, PTRADD@0x63abc4, INT_ADD@0x63ad08 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 265

## Decompiler AST

Nodes: 860 | Edges: 859

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63aa94 | — |
| block_1 | BlockNode | B1 | 0x63aad0 | — |
| block_2 | BlockNode | B2 | 0x63ab18 | — |
| block_3 | BlockNode | B3 | 0x63ab28 | — |
| block_4 | BlockNode | B4 | 0x63aba8 | — |
| block_5 | BlockNode | B5 | 0x63abcc | — |
| block_6 | BlockNode | B6 | 0x63abb8 | — |
| block_7 | BlockNode | B7 | 0x63abd4 | — |
| block_8 | BlockNode | B8 | 0x63abc0 | — |
| block_9 | BlockNode | B9 | 0x63abe0 | — |
| block_10 | BlockNode | B10 | 0x63abc4 | — |
| block_11 | BlockNode | B11 | 0x63abe4 | — |
| block_12 | BlockNode | B12 | 0x63ac10 | — |
| block_13 | BlockNode | B13 | 0x63ab8c | — |
| block_14 | BlockNode | B14 | 0x63aca0 | — |
| block_15 | BlockNode | B15 | 0x63acc0 | — |
| block_16 | BlockNode | B16 | 0x63acd4 | — |
| block_17 | BlockNode | B17 | 0x63ad00 | — |
| block_18 | BlockNode | B18 | 0x63acf8 | — |
| block_19 | BlockNode | B19 | 0x63ad04 | — |
| block_20 | BlockNode | B20 | 0x63ad18 | — |
| block_21 | BlockNode | B21 | 0x63ad20 | — |
| block_22 | BlockNode | B22 | 0x63ad28 | — |
| block_23 | BlockNode | B23 | 0x63ad30 | — |
| block_24 | BlockNode | B24 | 0x63ad38 | — |
| block_25 | BlockNode | B25 | 0x63ad40 | — |
| block_26 | BlockNode | B26 | 0x63ad54 | — |
| block_27 | BlockNode | B27 | 0x63ad60 | — |
| block_28 | BlockNode | B28 | 0x63ad6c | — |
| block_29 | BlockNode | B29 | 0x63ad80 | — |
| block_30 | BlockNode | B30 | 0x63ad84 | — |
| block_31 | BlockNode | B31 | 0x63ad88 | — |
| block_32 | BlockNode | B32 | 0x63ad8c | — |
| stmt_0 | StmtNode | load | 0x63aac0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63aac0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63aacc | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x63aacc | 3 |
| expr_7 | ExprNode | None (ram, 0x63ad20, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x63ab00 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63ab04 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63ab08 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63ab0c | 7 |
| expr_15 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63ab10 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007f, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x63ab18 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63ab18 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63ab18 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63ab18 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x1000007f, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x63ab18 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x63ab18 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x63ab18 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x63ab18 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x63ab20 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63ab20 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63ab20 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d3, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x63ab24 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x63ab24 | 21 |
| expr_43 | ExprNode | None (ram, 0x63acd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | load | 0x63ab28 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63ab28 | 23 |
| expr_47 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63ab28 | 24 |
| expr_49 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63ab28 | 25 |
| expr_51 | ExprNode | (unique, 0x10000853, 8) (unique, 0x1000084b, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63ab28 | 26 |
| expr_53 | ExprNode | (unique, 0x1000084b, 8) (unique, 0x100004fb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63ab28 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000853, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63ab2c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x63ab30 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63ab30 | 30 |
| expr_61 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63ab30 | 31 |
| expr_63 | ExprNode | (unique, 0x10000513, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63ab30 | 32 |
| expr_65 | ExprNode | (unique, 0x10000863, 8) (unique, 0x1000085b, 8), (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63ab30 | 33 |
| expr_67 | ExprNode | (unique, 0x1000085b, 8) (unique, 0x10000513, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63ab30 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000863, 8) | — | — |
| stmt_70 | StmtNode | load | 0x63ab34 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63ab34 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63ab3c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63ab3c | 38 |
| expr_77 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63ab3c | 39 |
| expr_79 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63ab3c | 40 |
| expr_81 | ExprNode | (unique, 0x10000873, 8) (unique, 0x1000086b, 8), (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63ab3c | 41 |
| expr_83 | ExprNode | (unique, 0x1000086b, 8) (unique, 0x10000523, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63ab3c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000873, 8) | — | — |
| stmt_86 | StmtNode | load | 0x63ab40 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63ab40 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63ab40 | 45 |
| expr_91 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x1000014b, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63ab40 | 46 |
| expr_93 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x1000053b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63ab40 | 47 |
| expr_95 | ExprNode | (unique, 0x10000883, 8) (unique, 0x1000087b, 8), (register, 0x40a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63ab40 | 48 |
| expr_97 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x1000070b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63ab40 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000883, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63ab44 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63ab44 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | store | 0x63ab48 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63ab48 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63ab48 | 54 |
| expr_109 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000015b, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63ab48 | 55 |
| expr_111 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x10000553, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63ab48 | 56 |
| expr_113 | ExprNode | (unique, 0x10000893, 8) (unique, 0x1000088b, 8), (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63ab48 | 57 |
| expr_115 | ExprNode | (unique, 0x1000088b, 8) (unique, 0x1000071b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63ab48 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000893, 8) | — | — |
| stmt_118 | StmtNode | load | 0x63ab4c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63ab4c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x63ab54 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63ab54 | 62 |
| expr_125 | ExprNode | (unique, 0x10000193, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63ab54 | 63 |
| expr_127 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000193, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63ab54 | 64 |
| expr_129 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x1000089b, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63ab54 | 65 |
| expr_131 | ExprNode | (unique, 0x1000089b, 8) (unique, 0x1000056b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63ab54 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a3, 8) | — | — |
| stmt_134 | StmtNode | load | 0x63ab58 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63ab58 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63ab58 | 69 |
| expr_139 | ExprNode | (unique, 0x10000583, 8) (unique, 0x100001a3, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63ab58 | 70 |
| expr_141 | ExprNode | (unique, 0x10000733, 8) (unique, 0x10000583, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63ab58 | 71 |
| expr_143 | ExprNode | (unique, 0x100008b3, 8) (unique, 0x100008ab, 8), (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63ab58 | 72 |
| expr_145 | ExprNode | (unique, 0x100008ab, 8) (unique, 0x10000733, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63ab58 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008b3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63ab5c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63ab5c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | store | 0x63ab60 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63ab60 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63ab60 | 78 |
| expr_157 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x100001b3, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63ab60 | 79 |
| expr_159 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x1000059b, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63ab60 | 80 |
| expr_161 | ExprNode | (unique, 0x100008c3, 8) (unique, 0x100008bb, 8), (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63ab60 | 81 |
| expr_163 | ExprNode | (unique, 0x100008bb, 8) (unique, 0x1000074b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63ab60 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008c3, 8) | — | — |
| stmt_166 | StmtNode | load | 0x63ab64 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63ab64 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x63ab6c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63ab6c | 86 |
| expr_173 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63ab6c | 87 |
| expr_175 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63ab6c | 88 |
| expr_177 | ExprNode | (unique, 0x100008d3, 8) (unique, 0x100008cb, 8), (register, 0x40a8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63ab6c | 89 |
| expr_179 | ExprNode | (unique, 0x100008cb, 8) (unique, 0x100005b3, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63ab6c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008d3, 8) | — | — |
| stmt_182 | StmtNode | load | 0x63ab70 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63ab70 | 92 |
| expr_185 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63ab70 | 93 |
| expr_187 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x100001fb, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63ab70 | 94 |
| expr_189 | ExprNode | (unique, 0x10000763, 8) (unique, 0x100005cb, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63ab70 | 95 |
| expr_191 | ExprNode | (unique, 0x100008e3, 8) (unique, 0x100008db, 8), (register, 0x40a8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63ab70 | 96 |
| expr_193 | ExprNode | (unique, 0x100008db, 8) (unique, 0x10000763, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63ab70 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008e3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63ab74 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63ab74 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | store | 0x63ab78 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63ab78 | 101 |
| expr_203 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63ab78 | 102 |
| expr_205 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x1000020b, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x63ab78 | 103 |
| expr_207 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x100005e3, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63ab78 | 104 |
| expr_209 | ExprNode | (unique, 0x100008f3, 8) (unique, 0x100008eb, 8), (register, 0x40a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63ab78 | 105 |
| expr_211 | ExprNode | (unique, 0x100008eb, 8) (unique, 0x1000077b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63ab78 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008f3, 8) | — | — |
| stmt_214 | StmtNode | load | 0x63ab7c | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63ab7c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | load | 0x63ab80 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63ab80 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63ab88 | 111 |
| expr_223 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x63ab88 | 112 |
| expr_225 | ExprNode | None (ram, 0x63aba8, 1), (unique, 0x2800, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x63ab8c | 113 |
| expr_227 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63ab8c | 114 |
| expr_229 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63ab8c | 115 |
| expr_231 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x100005f3, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63ab8c | 116 |
| expr_233 | ExprNode | (unique, 0x10000953, 8) (unique, 0x1000094b, 8), (register, 0x40a8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63ab8c | 117 |
| expr_235 | ExprNode | (unique, 0x1000094b, 8) (unique, 0x1000078b, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63ab8c | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000953, 8) | — | — |
| stmt_238 | StmtNode | load | 0x63ab90 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63ab90 | 120 |
| expr_241 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63ab90 | 121 |
| expr_243 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63ab90 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63ab94 | 123 |
| expr_247 | ExprNode | (unique, 0x10000253, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63ab94 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000253, 8), (const, 0x2c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63ab9c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | call | 0x63aba0 | 126 |
| expr_253 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x1000095b, 8), (regi... | — | — |
| stmt_254 | StmtNode | assignment | 0x63aba0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x10f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63aba0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x63aba0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x63aba0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000095b, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x63aba4 | 131 |
| expr_263 | ExprNode | None (ram, 0x63aca0, 1) | — | — |
| stmt_264 | StmtNode | load | 0x63abac | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63abac | 133 |
| expr_267 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63abac | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027b, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x63abb0 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x63abb4 | 136 |
| expr_273 | ExprNode | None (ram, 0x63abcc, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x63abb8 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x63abbc | 138 |
| expr_277 | ExprNode | None (ram, 0x63abd4, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x63abc0 | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x63abc0 | 140 |
| expr_281 | ExprNode | None (ram, 0x63abe0, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x63abc4 | 141 |
| expr_283 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | branch | 0x63abc8 | 142 |
| expr_285 | ExprNode | None (ram, 0x63abe4, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x63abcc | 143 |
| expr_287 | ExprNode | (unique, 0x10000293, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63abcc | 144 |
| expr_289 | ExprNode | (unique, 0x10000613, 8) (unique, 0x10000293, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63abcc | 145 |
| expr_291 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x10000613, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63abcc | 146 |
| expr_293 | ExprNode | (unique, 0x10000903, 8) (unique, 0x100008fb, 8), (register, 0x40a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63abcc | 147 |
| expr_295 | ExprNode | (unique, 0x100008fb, 8) (unique, 0x1000079b, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63abcc | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000903, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x63abd0 | 149 |
| expr_299 | ExprNode | None (ram, 0x63abe4, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x63abd8 | 150 |
| expr_301 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_302 | StmtNode | assignment | 0x63abd8 | 151 |
| expr_303 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x63abd8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000090b, 8) (unique, 0x100002b3, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63abd8 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000090b, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x63abdc | 154 |
| expr_309 | ExprNode | None (ram, 0x63abe4, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x63abe0 | 155 |
| expr_311 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x63abe4 | 156 |
| expr_313 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_314 | StmtNode | load | 0x63abe4 | 157 |
| expr_315 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63abe4 | 158 |
| expr_317 | ExprNode | (register, 0x40c0, 8) (unique, 0x24100, 8), (register, 0x40c0, 8), (unique, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x63abe4 | 159 |
| expr_319 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63abe4 | 160 |
| expr_321 | ExprNode | (unique, 0x100002cb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63abe4 | 161 |
| expr_323 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x63abe4 | 162 |
| expr_325 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d3, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | load | 0x63abe8 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007ab, 8) | — | — |
| stmt_328 | StmtNode | load | 0x63abe8 | 164 |
| expr_329 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63abe8 | 165 |
| expr_331 | ExprNode | (unique, 0x100002e3, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63abe8 | 166 |
| expr_333 | ExprNode | (unique, 0x100002eb, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x63abe8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000633, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x63abe8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x63abe8 | 169 |
| expr_339 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x10000633, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63abe8 | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000063b, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x63abec | 171 |
| expr_343 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x63abec | 172 |
| expr_345 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x63abec | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fb, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x63abf0 | 174 |
| expr_349 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63abf0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000030b, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63abf0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x63abf0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000653, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x63abf4 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x51a0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x63abf8 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63abf8 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63abfc | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5120, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x63abfc | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_366 | StmtNode | call | 0x63ac00 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63ac00 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x29e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63ac00 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x29e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63ac00 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x29e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63ac04 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63ac0c | 188 |
| expr_377 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x63ac0c | 189 |
| expr_379 | ExprNode | None (ram, 0x63aca0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x63ac10 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5180, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x63ac14 | 191 |
| expr_383 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (register, 0x51a0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x63ac14 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | load | 0x63ac1c | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100007c3, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x63ac1c | 194 |
| expr_389 | ExprNode | (unique, 0x1000031b, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x63ac1c | 195 |
| expr_391 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x63ac1c | 196 |
| expr_393 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x10000663, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x63ac24 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x63ac28 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x63ac2c | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x63ac30 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x63ac34 | 201 |
| expr_403 | ExprNode | (unique, 0x199c00, 4) (register, 0x51e0, 4), (register, 0x5180, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x63ac34 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x63ac3c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_408 | StmtNode | load | 0x63ac44 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100007cb, 8) | — | — |
| stmt_410 | StmtNode | load | 0x63ac44 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x63ac44 | 206 |
| expr_413 | ExprNode | (unique, 0x10000333, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x63ac44 | 207 |
| expr_415 | ExprNode | (unique, 0x1000033b, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x63ac44 | 208 |
| expr_417 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63ac44 | 209 |
| expr_419 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x63ac44 | 210 |
| expr_421 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x1000066b, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x63ac44 | 211 |
| expr_423 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000673, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63ac48 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x63ac4c | 213 |
| expr_427 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x63ac50 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x63ac54 | 215 |
| expr_431 | ExprNode | (unique, 0x199c00, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x63ac54 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | call | 0x63ac5c | 217 |
| expr_435 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x63ac5c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5020, 4), (const, 0x321, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x63ac5c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x321, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x63ac5c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0x321, 4) | — | — |
| stmt_442 | StmtNode | load | 0x63ac60 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x63ac60 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x63ac64 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x63ac70 | 224 |
| expr_449 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x63ac70 | 225 |
| expr_451 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x63ac70 | 226 |
| expr_453 | ExprNode | (unique, 0x100007db, 8) (unique, 0x10000683, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x63ac70 | 227 |
| expr_455 | ExprNode | (unique, 0x1000091b, 8) (unique, 0x10000913, 8), (register, 0x40a8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x63ac70 | 228 |
| expr_457 | ExprNode | (unique, 0x10000913, 8) (unique, 0x100007db, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x63ac70 | 229 |
| expr_459 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000091b, 8) | — | — |
| stmt_460 | StmtNode | load | 0x63ac74 | 230 |
| expr_461 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x63ac74 | 231 |
| expr_463 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x63ac74 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036b, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63aac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x63aac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x63aacc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x63aacc | if ((unique, 0x2400, 1)) goto (ram, 0x63ad20, 1) |  | (ram, 0x63ad20, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x63ab00 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x63ab04 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x63ab08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x63ab0c | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 8 | 0x63ab10 | (unique, 0x1000007f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000007f, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x63ab18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x63ab18 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x63ab18 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x63ab18 | (unique, 0x1000007e, 1) = phi((unique, 0x1000007f, 1), (unique, 0x1000007c, 1)) | (unique, 0x1000007e, 1) | (unique, 0x1000007f, 1), (unique, 0x1000007c, 1) | inferred |
| 13 | 0x63ab18 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 14 | 0x63ab18 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 15 | 0x63ab18 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 16 | 0x63ab18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x63ab20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x63ab20 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 19 | 0x63ab20 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d3, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 20 | 0x63ab24 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x63ab24 | if ((unique, 0x31300, 1)) goto (ram, 0x63acd4, 1) |  | (ram, 0x63acd4, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x63ab28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x63ab28 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 24 | 0x63ab28 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 25 | 0x63ab28 | (unique, 0x10000853, 8) = (unique, 0x1000084b, 8) + (register, 0x40a8, 8) | (unique, 0x10000853, 8) | (unique, 0x1000084b, 8), (register, 0x40a8, 8) | exact |
| 26 | 0x63ab28 | (unique, 0x1000084b, 8) = cast((unique, 0x100004fb, 8)) | (unique, 0x1000084b, 8) | (unique, 0x100004fb, 8) | inferred |
| 27 | 0x63ab28 | (unique, 0xc000, 8) = cast((unique, 0x10000853, 8)) | (unique, 0xc000, 8) | (unique, 0x10000853, 8) | inferred |
| 28 | 0x63ab2c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 29 | 0x63ab30 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 30 | 0x63ab30 | (unique, 0x10000103, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 31 | 0x63ab30 | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 32 | 0x63ab30 | (unique, 0x10000863, 8) = (unique, 0x1000085b, 8) + (register, 0x40a8, 8) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (register, 0x40a8, 8) | exact |
| 33 | 0x63ab30 | (unique, 0x1000085b, 8) = cast((unique, 0x10000513, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000513, 8) | inferred |
| 34 | 0x63ab30 | (unique, 0xc000, 8) = cast((unique, 0x10000863, 8)) | (unique, 0xc000, 8) | (unique, 0x10000863, 8) | inferred |
| 35 | 0x63ab34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x63ab34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x63ab3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x63ab3c | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 39 | 0x63ab3c | (unique, 0x10000523, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63ab3c | (unique, 0x10000873, 8) = (unique, 0x1000086b, 8) + (register, 0x40a8, 8) | (unique, 0x10000873, 8) | (unique, 0x1000086b, 8), (register, 0x40a8, 8) | exact |
| 41 | 0x63ab3c | (unique, 0x1000086b, 8) = cast((unique, 0x10000523, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000523, 8) | inferred |
| 42 | 0x63ab3c | (unique, 0xc000, 8) = cast((unique, 0x10000873, 8)) | (unique, 0xc000, 8) | (unique, 0x10000873, 8) | inferred |
| 43 | 0x63ab40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x63ab40 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63ab40 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x30, 8)) | (unique, 0x1000053b, 8) | (unique, 0x1000014b, 8), (const, 0x30, 8) | inferred |
| 46 | 0x63ab40 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x63ab40 | (unique, 0x10000883, 8) = (unique, 0x1000087b, 8) + (register, 0x40a8, 8) | (unique, 0x10000883, 8) | (unique, 0x1000087b, 8), (register, 0x40a8, 8) | exact |
| 48 | 0x63ab40 | (unique, 0x1000087b, 8) = cast((unique, 0x1000070b, 8)) | (unique, 0x1000087b, 8) | (unique, 0x1000070b, 8) | inferred |
| 49 | 0x63ab40 | (unique, 0xc000, 8) = cast((unique, 0x10000883, 8)) | (unique, 0xc000, 8) | (unique, 0x10000883, 8) | inferred |
| 50 | 0x63ab44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x63ab44 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x63ab48 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 53 | 0x63ab48 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63ab48 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x30, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000015b, 8), (const, 0x30, 8) | inferred |
| 55 | 0x63ab48 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 56 | 0x63ab48 | (unique, 0x10000893, 8) = (unique, 0x1000088b, 8) + (register, 0x40a8, 8) | (unique, 0x10000893, 8) | (unique, 0x1000088b, 8), (register, 0x40a8, 8) | exact |
| 57 | 0x63ab48 | (unique, 0x1000088b, 8) = cast((unique, 0x1000071b, 8)) | (unique, 0x1000088b, 8) | (unique, 0x1000071b, 8) | inferred |
| 58 | 0x63ab48 | (unique, 0xc000, 8) = cast((unique, 0x10000893, 8)) | (unique, 0xc000, 8) | (unique, 0x10000893, 8) | inferred |
| 59 | 0x63ab4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x63ab4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x63ab54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x63ab54 | (unique, 0x10000193, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000193, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 63 | 0x63ab54 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x4, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000193, 8), (const, 0x4, 8) | inferred |
| 64 | 0x63ab54 | (unique, 0x100008a3, 8) = (unique, 0x1000089b, 8) + (register, 0x40a8, 8) | (unique, 0x100008a3, 8) | (unique, 0x1000089b, 8), (register, 0x40a8, 8) | exact |
| 65 | 0x63ab54 | (unique, 0x1000089b, 8) = cast((unique, 0x1000056b, 8)) | (unique, 0x1000089b, 8) | (unique, 0x1000056b, 8) | inferred |
| 66 | 0x63ab54 | (unique, 0xc000, 8) = cast((unique, 0x100008a3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a3, 8) | inferred |
| 67 | 0x63ab58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x63ab58 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x63ab58 | (unique, 0x10000583, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x30, 8)) | (unique, 0x10000583, 8) | (unique, 0x100001a3, 8), (const, 0x30, 8) | inferred |
| 70 | 0x63ab58 | (unique, 0x10000733, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x4, 8)) | (unique, 0x10000733, 8) | (unique, 0x10000583, 8), (const, 0x4, 8) | inferred |
| 71 | 0x63ab58 | (unique, 0x100008b3, 8) = (unique, 0x100008ab, 8) + (register, 0x40a8, 8) | (unique, 0x100008b3, 8) | (unique, 0x100008ab, 8), (register, 0x40a8, 8) | exact |
| 72 | 0x63ab58 | (unique, 0x100008ab, 8) = cast((unique, 0x10000733, 8)) | (unique, 0x100008ab, 8) | (unique, 0x10000733, 8) | inferred |
| 73 | 0x63ab58 | (unique, 0xc000, 8) = cast((unique, 0x100008b3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b3, 8) | inferred |
| 74 | 0x63ab5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x63ab5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x63ab60 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 77 | 0x63ab60 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63ab60 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x30, 8)) | (unique, 0x1000059b, 8) | (unique, 0x100001b3, 8), (const, 0x30, 8) | inferred |
| 79 | 0x63ab60 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x4, 8)) | (unique, 0x1000074b, 8) | (unique, 0x1000059b, 8), (const, 0x4, 8) | inferred |
| 80 | 0x63ab60 | (unique, 0x100008c3, 8) = (unique, 0x100008bb, 8) + (register, 0x40a8, 8) | (unique, 0x100008c3, 8) | (unique, 0x100008bb, 8), (register, 0x40a8, 8) | exact |
| 81 | 0x63ab60 | (unique, 0x100008bb, 8) = cast((unique, 0x1000074b, 8)) | (unique, 0x100008bb, 8) | (unique, 0x1000074b, 8) | inferred |
| 82 | 0x63ab60 | (unique, 0xc000, 8) = cast((unique, 0x100008c3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c3, 8) | inferred |
| 83 | 0x63ab64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x63ab64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 85 | 0x63ab6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x63ab6c | (unique, 0x100001eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100001eb, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 87 | 0x63ab6c | (unique, 0x100005b3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 88 | 0x63ab6c | (unique, 0x100008d3, 8) = (unique, 0x100008cb, 8) + (register, 0x40a8, 8) | (unique, 0x100008d3, 8) | (unique, 0x100008cb, 8), (register, 0x40a8, 8) | exact |
| 89 | 0x63ab6c | (unique, 0x100008cb, 8) = cast((unique, 0x100005b3, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100005b3, 8) | inferred |
| 90 | 0x63ab6c | (unique, 0xc000, 8) = cast((unique, 0x100008d3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d3, 8) | inferred |
| 91 | 0x63ab70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x63ab70 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x63ab70 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x30, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100001fb, 8), (const, 0x30, 8) | inferred |
| 94 | 0x63ab70 | (unique, 0x10000763, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x8, 8)) | (unique, 0x10000763, 8) | (unique, 0x100005cb, 8), (const, 0x8, 8) | inferred |
| 95 | 0x63ab70 | (unique, 0x100008e3, 8) = (unique, 0x100008db, 8) + (register, 0x40a8, 8) | (unique, 0x100008e3, 8) | (unique, 0x100008db, 8), (register, 0x40a8, 8) | exact |
| 96 | 0x63ab70 | (unique, 0x100008db, 8) = cast((unique, 0x10000763, 8)) | (unique, 0x100008db, 8) | (unique, 0x10000763, 8) | inferred |
| 97 | 0x63ab70 | (unique, 0xc000, 8) = cast((unique, 0x100008e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e3, 8) | inferred |
| 98 | 0x63ab74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x63ab74 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x63ab78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 101 | 0x63ab78 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x63ab78 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x30, 8)) | (unique, 0x100005e3, 8) | (unique, 0x1000020b, 8), (const, 0x30, 8) | inferred |
| 103 | 0x63ab78 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x8, 8)) | (unique, 0x1000077b, 8) | (unique, 0x100005e3, 8), (const, 0x8, 8) | inferred |
| 104 | 0x63ab78 | (unique, 0x100008f3, 8) = (unique, 0x100008eb, 8) + (register, 0x40a8, 8) | (unique, 0x100008f3, 8) | (unique, 0x100008eb, 8), (register, 0x40a8, 8) | exact |
| 105 | 0x63ab78 | (unique, 0x100008eb, 8) = cast((unique, 0x1000077b, 8)) | (unique, 0x100008eb, 8) | (unique, 0x1000077b, 8) | inferred |
| 106 | 0x63ab78 | (unique, 0xc000, 8) = cast((unique, 0x100008f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f3, 8) | inferred |
| 107 | 0x63ab7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x63ab7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 109 | 0x63ab80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x63ab80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x63ab88 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 112 | 0x63ab88 | if ((unique, 0x2800, 1)) goto (ram, 0x63aba8, 1) |  | (ram, 0x63aba8, 1), (unique, 0x2800, 1) | inferred |
| 113 | 0x63ab8c | (unique, 0x1000022b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x63ab8c | (unique, 0x100005f3, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 115 | 0x63ab8c | (unique, 0x1000078b, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x0, 8)) | (unique, 0x1000078b, 8) | (unique, 0x100005f3, 8), (const, 0x0, 8) | inferred |
| 116 | 0x63ab8c | (unique, 0x10000953, 8) = (unique, 0x1000094b, 8) + (register, 0x40a8, 8) | (unique, 0x10000953, 8) | (unique, 0x1000094b, 8), (register, 0x40a8, 8) | exact |
| 117 | 0x63ab8c | (unique, 0x1000094b, 8) = cast((unique, 0x1000078b, 8)) | (unique, 0x1000094b, 8) | (unique, 0x1000078b, 8) | inferred |
| 118 | 0x63ab8c | (unique, 0x24100, 8) = cast((unique, 0x10000953, 8)) | (unique, 0x24100, 8) | (unique, 0x10000953, 8) | inferred |
| 119 | 0x63ab90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x63ab90 | (unique, 0x1000023b, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000023b, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 121 | 0x63ab90 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x20, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x20, 8) | inferred |
| 122 | 0x63ab90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 123 | 0x63ab94 | (unique, 0x10000253, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000253, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 124 | 0x63ab94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000253, 8), (const, 0x2c, 8) | inferred |
| 125 | 0x63ab9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x63aba0 | (ram, 0x31a630, 8)((unique, 0x24100, 8), (unique, 0x1000095b, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x1000095b, 8), ... | inferred |
| 127 | 0x63aba0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10f, 4) | inferred |
| 128 | 0x63aba0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10f, 4) | inferred |
| 129 | 0x63aba0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10f, 4) | inferred |
| 130 | 0x63aba0 | (unique, 0x1000095b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000095b, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x63aba4 | branch((ram, 0x63aca0, 1)) |  | (ram, 0x63aca0, 1) | inferred |
| 132 | 0x63abac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x63abac | (unique, 0x1000027b, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 134 | 0x63abac | (unique, 0xbc00, 8) = ptradd((unique, 0x1000027b, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027b, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 135 | 0x63abb0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 136 | 0x63abb4 | if ((register, 0x108, 1)) goto (ram, 0x63abcc, 1) |  | (ram, 0x63abcc, 1), (register, 0x108, 1) | inferred |
| 137 | 0x63abb8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 138 | 0x63abbc | if ((register, 0x108, 1)) goto (ram, 0x63abd4, 1) |  | (ram, 0x63abd4, 1), (register, 0x108, 1) | inferred |
| 139 | 0x63abc0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 140 | 0x63abc0 | if ((unique, 0x31300, 1)) goto (ram, 0x63abe0, 1) |  | (ram, 0x63abe0, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x63abc4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x80, 8) | inferred |
| 142 | 0x63abc8 | branch((ram, 0x63abe4, 1)) |  | (ram, 0x63abe4, 1) | inferred |
| 143 | 0x63abcc | (unique, 0x10000293, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x63abcc | (unique, 0x10000613, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x20, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000293, 8), (const, 0x20, 8) | inferred |
| 145 | 0x63abcc | (unique, 0x1000079b, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 146 | 0x63abcc | (unique, 0x10000903, 8) = (unique, 0x100008fb, 8) + (register, 0x40a8, 8) | (unique, 0x10000903, 8) | (unique, 0x100008fb, 8), (register, 0x40a8, 8) | exact |
| 147 | 0x63abcc | (unique, 0x100008fb, 8) = cast((unique, 0x1000079b, 8)) | (unique, 0x100008fb, 8) | (unique, 0x1000079b, 8) | inferred |
| 148 | 0x63abcc | (unique, 0x23700, 8) = cast((unique, 0x10000903, 8)) | (unique, 0x23700, 8) | (unique, 0x10000903, 8) | inferred |
| 149 | 0x63abd0 | branch((ram, 0x63abe4, 1)) |  | (ram, 0x63abe4, 1) | inferred |
| 150 | 0x63abd8 | (unique, 0x100002ab, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x80, 8)) | (unique, 0x100002ab, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x80, 8) | inferred |
| 151 | 0x63abd8 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 152 | 0x63abd8 | (unique, 0x1000090b, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x10, 8)) | (unique, 0x1000090b, 8) | (unique, 0x100002b3, 8), (const, 0x10, 8) | inferred |
| 153 | 0x63abd8 | (unique, 0x23700, 8) = cast((unique, 0x1000090b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000090b, 8) | inferred |
| 154 | 0x63abdc | branch((ram, 0x63abe4, 1)) |  | (ram, 0x63abe4, 1) | inferred |
| 155 | 0x63abe0 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x63abe4 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 157 | 0x63abe4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x63abe4 | (register, 0x40c0, 8) = phi((unique, 0x24100, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x24100, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), ... | inferred |
| 159 | 0x63abe4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 160 | 0x63abe4 | (unique, 0x100002cb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 161 | 0x63abe4 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 162 | 0x63abe4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | inferred |
| 163 | 0x63abe8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007ab, 8) | exact |
| 164 | 0x63abe8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x63abe8 | (unique, 0x100002e3, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x63abe8 | (unique, 0x100002eb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 167 | 0x63abe8 | (unique, 0x10000633, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 168 | 0x63abe8 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 169 | 0x63abe8 | (unique, 0x100007ab, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0x10000633, 8), (const, 0x0, 8) | inferred |
| 170 | 0x63abe8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000063b, 8), (const, 0x4, 8) | inferred |
| 171 | 0x63abec | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x63abec | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x63abec | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 174 | 0x63abf0 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x63abf0 | (unique, 0x1000030b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 176 | 0x63abf0 | (unique, 0x10000653, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 177 | 0x63abf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000653, 8), (const, 0x8, 8) | inferred |
| 178 | 0x63abf4 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 179 | 0x63abf8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 180 | 0x63abf8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x63abfc | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 182 | 0x63abfc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 183 | 0x63ac00 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 184 | 0x63ac00 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x29e, 4) | inferred |
| 185 | 0x63ac00 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x29e, 4) | inferred |
| 186 | 0x63ac00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x29e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x29e, 4) | inferred |
| 187 | 0x63ac04 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 188 | 0x63ac0c | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x63ac0c | if ((unique, 0x2b00, 1)) goto (ram, 0x63aca0, 1) |  | (ram, 0x63aca0, 1), (unique, 0x2b00, 1) | inferred |
| 190 | 0x63ac10 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 191 | 0x63ac14 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (register, 0x51a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (register, 0x51a0, 4) | inferred |
| 192 | 0x63ac14 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 193 | 0x63ac1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007c3, 8) | exact |
| 194 | 0x63ac1c | (unique, 0x1000031b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 195 | 0x63ac1c | (unique, 0x10000663, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 196 | 0x63ac1c | (unique, 0x100007c3, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x10000663, 8), (const, 0x0, 8) | inferred |
| 197 | 0x63ac24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 198 | 0x63ac28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 199 | 0x63ac2c | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x63ac30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 201 | 0x63ac34 | (unique, 0x199c00, 4) = float_mult((register, 0x51e0, 4), (register, 0x5180, 4)) | (unique, 0x199c00, 4) | (register, 0x51e0, 4), (register, 0x5180, 4) | inferred |
| 202 | 0x63ac34 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 203 | 0x63ac3c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 204 | 0x63ac44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007cb, 8) | exact |
| 205 | 0x63ac44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 206 | 0x63ac44 | (unique, 0x10000333, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 207 | 0x63ac44 | (unique, 0x1000033b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x63ac44 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 209 | 0x63ac44 | (unique, 0x10000673, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 210 | 0x63ac44 | (unique, 0x100007cb, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 211 | 0x63ac44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000673, 8), (const, 0x4, 8) | inferred |
| 212 | 0x63ac48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 213 | 0x63ac4c | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x63ac50 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x63ac54 | (unique, 0x199c00, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x63ac54 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x63ac5c | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x63ac5c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5020, 4), (const, 0x321, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4), (const, 0x321, 4) | inferred |
| 219 | 0x63ac5c | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x321, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x321, 4) | inferred |
| 220 | 0x63ac5c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x321, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x321, 4) | inferred |
| 221 | 0x63ac60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x63ac60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 223 | 0x63ac64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 224 | 0x63ac70 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 225 | 0x63ac70 | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 226 | 0x63ac70 | (unique, 0x100007db, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x0, 8)) | (unique, 0x100007db, 8) | (unique, 0x10000683, 8), (const, 0x0, 8) | inferred |
| 227 | 0x63ac70 | (unique, 0x1000091b, 8) = (unique, 0x10000913, 8) + (register, 0x40a8, 8) | (unique, 0x1000091b, 8) | (unique, 0x10000913, 8), (register, 0x40a8, 8) | exact |
| 228 | 0x63ac70 | (unique, 0x10000913, 8) = cast((unique, 0x100007db, 8)) | (unique, 0x10000913, 8) | (unique, 0x100007db, 8) | inferred |
| 229 | 0x63ac70 | (unique, 0x24100, 8) = cast((unique, 0x1000091b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000091b, 8) | inferred |
| 230 | 0x63ac74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x63ac74 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000036b, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 232 | 0x63ac74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036b, 8), (const, 0x8, 8) | inferred |
| 233 | 0x63ac7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000923, 8) | exact |
| 234 | 0x63ac7c | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 235 | 0x63ac7c | (unique, 0x10000923, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000923, 8) | (unique, 0xc200, 8) | inferred |
| 236 | 0x63ac84 | (ram, 0x31a630, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x5120, 4), (const, 0x2, 4)) |  | (ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 237 | 0x63ac84 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x340, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x340, 4) | inferred |
| 238 | 0x63ac84 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x340, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x340, 4) | inferred |
| 239 | 0x63ac84 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x340, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x340, 4) | inferred |
| 240 | 0x63ac88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x63ac88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 242 | 0x63ac94 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 243 | 0x63ac94 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x63ac94 | (unique, 0x100006a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x30, 8)) | (unique, 0x100006a3, 8) | (unique, 0x1000039b, 8), (const, 0x30, 8) | inferred |
| 245 | 0x63ac94 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x8, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100006a3, 8), (const, 0x8, 8) | inferred |
| 246 | 0x63ac94 | (unique, 0x10000933, 8) = (unique, 0x1000092b, 8) + (register, 0x40a8, 8) | (unique, 0x10000933, 8) | (unique, 0x1000092b, 8), (register, 0x40a8, 8) | exact |
| 247 | 0x63ac94 | (unique, 0x1000092b, 8) = cast((unique, 0x100007f3, 8)) | (unique, 0x1000092b, 8) | (unique, 0x100007f3, 8) | inferred |
| 248 | 0x63ac94 | (unique, 0xc000, 8) = cast((unique, 0x10000933, 8)) | (unique, 0xc000, 8) | (unique, 0x10000933, 8) | inferred |
| 249 | 0x63ac9c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 250 | 0x63ac9c | (unique, 0x100003ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x63ac9c | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x30, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100003ab, 8), (const, 0x30, 8) | inferred |
| 252 | 0x63ac9c | (unique, 0x10000803, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 253 | 0x63ac9c | (unique, 0x10000943, 8) = (unique, 0x1000093b, 8) + (register, 0x40a8, 8) | (unique, 0x10000943, 8) | (unique, 0x1000093b, 8), (register, 0x40a8, 8) | exact |
| 254 | 0x63ac9c | (unique, 0x1000093b, 8) = cast((unique, 0x10000803, 8)) | (unique, 0x1000093b, 8) | (unique, 0x10000803, 8) | inferred |
| 255 | 0x63ac9c | (unique, 0xc200, 8) = cast((unique, 0x10000943, 8)) | (unique, 0xc200, 8) | (unique, 0x10000943, 8) | inferred |
| 256 | 0x63aca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x63aca0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 258 | 0x63aca0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 259 | 0x63aca0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 260 | 0x63aca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 261 | 0x63aca4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x63aca4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 263 | 0x63aca8 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 264 | 0x63aca8 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 265 | 0x63aca8 | (unique, 0x10000813, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 266 | 0x63aca8 | (unique, 0x1000096b, 8) = (unique, 0x10000963, 8) + (register, 0x40a8, 8) | (unique, 0x1000096b, 8) | (unique, 0x10000963, 8), (register, 0x40a8, 8) | exact |
| 267 | 0x63aca8 | (unique, 0x10000963, 8) = cast((unique, 0x10000813, 8)) | (unique, 0x10000963, 8) | (unique, 0x10000813, 8) | inferred |
| 268 | 0x63aca8 | (unique, 0x24100, 8) = cast((unique, 0x1000096b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000096b, 8) | inferred |
| 269 | 0x63acac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x63acac | (unique, 0x100003db, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 271 | 0x63acac | (unique, 0x100006db, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x30, 8)) | (unique, 0x100006db, 8) | (unique, 0x100003db, 8), (const, 0x30, 8) | inferred |
| 272 | 0x63acac | (unique, 0xc000, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006db, 8), (const, 0x8, 8) | inferred |
| 273 | 0x63acb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x63acb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x64, 8) | inferred |
| 275 | 0x63acb4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 276 | 0x63acb8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x63acbc | if ((register, 0x100, 1)) goto (ram, 0x63acd4, 1) |  | (ram, 0x63acd4, 1), (register, 0x100, 1) | inferred |
| 278 | 0x63accc | (ram, 0x63a700, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x5020, 4)) |  | (ram, 0x63a700, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 279 | 0x63accc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x145, 4) | inferred |
| 280 | 0x63accc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x145, 4) | inferred |
| 281 | 0x63accc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x145, 4) | inferred |
| 282 | 0x63acd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x63acd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 284 | 0x63acd4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 285 | 0x63acd4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 286 | 0x63acd4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 287 | 0x63acd4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 288 | 0x63acd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x63acd8 | (unique, 0x10000413, 8) = ptrsub((register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0x10000413, 8) | (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 290 | 0x63acd8 | (unique, 0x1000097b, 8) = (unique, 0x10000973, 8) + (register, 0x40a8, 8) | (unique, 0x1000097b, 8) | (unique, 0x10000973, 8), (register, 0x40a8, 8) | exact |
| 291 | 0x63acd8 | (unique, 0x10000973, 8) = cast((unique, 0x10000413, 8)) | (unique, 0x10000973, 8) | (unique, 0x10000413, 8) | inferred |
| 292 | 0x63acd8 | (unique, 0xc000, 8) = cast((unique, 0x1000097b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097b, 8) | inferred |
| 293 | 0x63acdc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 294 | 0x63ace0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 295 | 0x63ace0 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0x1000042b, 8) | (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 296 | 0x63ace0 | (unique, 0x1000098b, 8) = (unique, 0x10000983, 8) + (register, 0x40a8, 8) | (unique, 0x1000098b, 8) | (unique, 0x10000983, 8), (register, 0x40a8, 8) | exact |
| 297 | 0x63ace0 | (unique, 0x10000983, 8) = cast((unique, 0x1000042b, 8)) | (unique, 0x10000983, 8) | (unique, 0x1000042b, 8) | inferred |
| 298 | 0x63ace0 | (unique, 0xc000, 8) = cast((unique, 0x1000098b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098b, 8) | inferred |
| 299 | 0x63ace4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x63ace4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 301 | 0x63acec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x63acec | (unique, 0x1000045b, 8) = ptrsub((register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0x1000045b, 8) | (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 303 | 0x63acec | (unique, 0x1000099b, 8) = (unique, 0x10000993, 8) + (register, 0x40a8, 8) | (unique, 0x1000099b, 8) | (unique, 0x10000993, 8), (register, 0x40a8, 8) | exact |
| 304 | 0x63acec | (unique, 0x10000993, 8) = cast((unique, 0x1000045b, 8)) | (unique, 0x10000993, 8) | (unique, 0x1000045b, 8) | inferred |
| 305 | 0x63acec | (unique, 0xc000, 8) = cast((unique, 0x1000099b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000099b, 8) | inferred |
| 306 | 0x63acf4 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 307 | 0x63acf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x63ad00, 1) |  | (ram, 0x63ad00, 1), (unique, 0x2b00, 1) | inferred |
| 308 | 0x63acf8 | (unique, 0x10000080, 1) = copy((const, 0x0, 1)) | (unique, 0x10000080, 1) | (const, 0x0, 1) | inferred |
| 309 | 0x63acfc | branch((ram, 0x63ad04, 1)) |  | (ram, 0x63ad04, 1) | inferred |
| 310 | 0x63ad00 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 311 | 0x63ad00 | (unique, 0x10000473, 8) = ptrsub((register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0x10000473, 8) | (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 312 | 0x63ad00 | (unique, 0x100009ab, 8) = (unique, 0x100009a3, 8) + (register, 0x40a8, 8) | (unique, 0x100009ab, 8) | (unique, 0x100009a3, 8), (register, 0x40a8, 8) | exact |
| 313 | 0x63ad00 | (unique, 0x100009a3, 8) = cast((unique, 0x10000473, 8)) | (unique, 0x100009a3, 8) | (unique, 0x10000473, 8) | inferred |
| 314 | 0x63ad00 | (unique, 0xc000, 8) = cast((unique, 0x100009ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ab, 8) | inferred |
| 315 | 0x63ad04 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x63ad04 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 317 | 0x63ad04 | (unique, 0x1000007c, 1) = phi((unique, 0x10000080, 1), (unique, 0x1000007e, 1)) | (unique, 0x1000007c, 1) | (unique, 0x10000080, 1), (unique, 0x1000007e, 1) | inferred |
| 318 | 0x63ad04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 319 | 0x63ad08 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 320 | 0x63ad0c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x80, 8) | exact |
| 321 | 0x63ad14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 322 | 0x63ad14 | if ((unique, 0x2400, 1)) goto (ram, 0x63ab18, 1) |  | (ram, 0x63ab18, 1), (unique, 0x2400, 1) | inferred |
| 323 | 0x63ad1c | if ((unique, 0x1000007a, 1)) goto (ram, 0x63ad8c, 1) |  | (ram, 0x63ad8c, 1), (unique, 0x1000007a, 1) | inferred |
| 324 | 0x63ad1c | (unique, 0x1000007a, 1) = bool_negate((unique, 0x1000007c, 1)) | (unique, 0x1000007a, 1) | (unique, 0x1000007c, 1) | inferred |
| 325 | 0x63ad20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x63ad20 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 327 | 0x63ad20 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 328 | 0x63ad20 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 329 | 0x63ad20 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 330 | 0x63ad20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 331 | 0x63ad24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x63ad24 | if ((unique, 0x31600, 1)) goto (ram, 0x63ad88, 1) |  | (ram, 0x63ad88, 1), (unique, 0x31600, 1) | inferred |
| 333 | 0x63ad2c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 334 | 0x63ad2c | if ((unique, 0x2400, 1)) goto (ram, 0x63ad84, 1) |  | (ram, 0x63ad84, 1), (unique, 0x2400, 1) | inferred |
| 335 | 0x63ad30 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 336 | 0x63ad34 | (register, 0x40a8, 8) = copy((const, 0x58, 8)) | (register, 0x40a8, 8) | (const, 0x58, 8) | inferred |
| 337 | 0x63ad38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 338 | 0x63ad38 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x63ad38 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x63ad38 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 341 | 0x63ad38 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 342 | 0x63ad38 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 343 | 0x63ad38 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 344 | 0x63ad38 | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x63ad38 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 346 | 0x63ad38 | (unique, 0x1000082b, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x100006eb, 8), (const, 0x0, 8) | inferred |
| 347 | 0x63ad38 | (unique, 0x100009bb, 8) = (unique, 0x100009b3, 8) + (register, 0x40a8, 8) | (unique, 0x100009bb, 8) | (unique, 0x100009b3, 8), (register, 0x40a8, 8) | exact |
| 348 | 0x63ad38 | (unique, 0x100009b3, 8) = cast((unique, 0x1000082b, 8)) | (unique, 0x100009b3, 8) | (unique, 0x1000082b, 8) | inferred |
| 349 | 0x63ad38 | (unique, 0xe300, 8) = cast((unique, 0x100009bb, 8)) | (unique, 0xe300, 8) | (unique, 0x100009bb, 8) | inferred |
| 350 | 0x63ad3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 351 | 0x63ad3c | if ((unique, 0x31600, 1)) goto (ram, 0x63ad54, 1) |  | (ram, 0x63ad54, 1), (unique, 0x31600, 1) | inferred |
| 352 | 0x63ad44 | (ram, 0x328c80, 8)((register, 0x4040, 8)) |  | (ram, 0x328c80, 8), (register, 0x4040, 8) | inferred |
| 353 | 0x63ad44 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4) | inferred |
| 354 | 0x63ad44 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4) | inferred |
| 355 | 0x63ad44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4) | inferred |
| 356 | 0x63ad48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x63ad48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 358 | 0x63ad4c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 359 | 0x63ad4c | (unique, 0x100004ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 360 | 0x63ad4c | (unique, 0x100006fb, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 361 | 0x63ad4c | (unique, 0x1000083b, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (unique, 0x100006fb, 8), (const, 0x0, 8) | inferred |
| 362 | 0x63ad4c | (unique, 0x100009cb, 8) = (unique, 0x100009c3, 8) + (register, 0x40a8, 8) | (unique, 0x100009cb, 8) | (unique, 0x100009c3, 8), (register, 0x40a8, 8) | exact |
| 363 | 0x63ad4c | (unique, 0x100009c3, 8) = cast((unique, 0x1000083b, 8)) | (unique, 0x100009c3, 8) | (unique, 0x1000083b, 8) | inferred |
| 364 | 0x63ad4c | (unique, 0xe300, 8) = cast((unique, 0x100009cb, 8)) | (unique, 0xe300, 8) | (unique, 0x100009cb, 8) | inferred |
| 365 | 0x63ad50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x63ad50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 367 | 0x63ad54 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 368 | 0x63ad54 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 369 | 0x63ad54 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 370 | 0x63ad54 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 371 | 0x63ad58 | (unique, 0x100009db, 8) = (unique, 0x100009d3, 8) + (unique, 0x100004c3, 8) | (unique, 0x100009db, 8) | (unique, 0x100009d3, 8), (unique, 0x100004c3, 8) | exact |
| 372 | 0x63ad58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 373 | 0x63ad58 | (unique, 0x100004c3, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100004c3, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 374 | 0x63ad58 | (unique, 0x100009d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009d3, 8) | (register, 0x4000, 8) | inferred |
| 375 | 0x63ad58 | (unique, 0xcb00, 8) = cast((unique, 0x100009db, 8)) | (unique, 0xcb00, 8) | (unique, 0x100009db, 8) | inferred |
| 376 | 0x63ad5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 377 | 0x63ad5c | if ((unique, 0x31600, 1)) goto (ram, 0x63ad6c, 1) |  | (ram, 0x63ad6c, 1), (unique, 0x31600, 1) | inferred |
| 378 | 0x63ad64 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 379 | 0x63ad64 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4) | inferred |
| 380 | 0x63ad64 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4) | inferred |
| 381 | 0x63ad64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4) | inferred |
| 382 | 0x63ad68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x63ad68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 384 | 0x63ad6c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x63ad6c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 386 | 0x63ad6c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x63ad6c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 388 | 0x63ad6c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 389 | 0x63ad6c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 390 | 0x63ad6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 391 | 0x63ad70 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 392 | 0x63ad74 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x80, 8) | exact |
| 393 | 0x63ad7c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 394 | 0x63ad7c | if ((unique, 0x2400, 1)) goto (ram, 0x63ad38, 1) |  | (ram, 0x63ad38, 1), (unique, 0x2400, 1) | inferred |
| 395 | 0x63ad80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x63ad80 | if ((unique, 0x31600, 1)) goto (ram, 0x63ad88, 1) |  | (ram, 0x63ad88, 1), (unique, 0x31600, 1) | inferred |
| 397 | 0x63ad84 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 398 | 0x63ad84 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 399 | 0x63ad84 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1e8, 4) | inferred |
| 400 | 0x63ad84 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 401 | 0x63ad84 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e8, 4) | inferred |
| 402 | 0x63ad84 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 403 | 0x63ad84 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e8, 4) | inferred |
| 404 | 0x63ad84 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 405 | 0x63ad88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 406 | 0x63ad88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 407 | 0x63ad8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x63ad8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 409 | 0x63ad90 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 410 | 0x63ad94 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 411 | 0x63ad94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 412 | 0x63adbc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x63aa94\n0x63aacc"]
    BB1["Block 1\n0x63aad0\n0x63ab14"]
    BB2["Block 2\n0x63ab18\n0x63ab24"]
    BB3["Block 3\n0x63ab28\n0x63ab88"]
    BB4["Block 4\n0x63aba8\n0x63abb4"]
    BB5["Block 5\n0x63abcc\n0x63abd0"]
    BB6["Block 6\n0x63abb8\n0x63abbc"]
    BB7["Block 7\n0x63abd4\n0x63abdc"]
    BB8["Block 8\n0x63abc0\n0x63abc0"]
    BB9["Block 9\n0x63abe0\n0x63abe0"]
    BB10["Block 10\n0x63abc4\n0x63abc8"]
    BB11["Block 11\n0x63abe4\n0x63ac0c"]
    BB12["Block 12\n0x63ac10\n0x63ac9c"]
    BB13["Block 13\n0x63ab8c\n0x63aba4"]
    BB14["Block 14\n0x63aca0\n0x63acbc"]
    BB15["Block 15\n0x63acc0\n0x63acd0"]
    BB16["Block 16\n0x63acd4\n0x63acf4"]
    BB17["Block 17\n0x63ad00\n0x63ad00"]
    BB18["Block 18\n0x63acf8\n0x63acfc"]
    BB19["Block 19\n0x63ad04\n0x63ad14"]
    BB20["Block 20\n0x63ad18\n0x63ad1c"]
    BB21["Block 21\n0x63ad20\n0x63ad24"]
    BB22["Block 22\n0x63ad28\n0x63ad2c"]
    BB23["Block 23\n0x63ad30\n0x63ad34"]
    BB24["Block 24\n0x63ad38\n0x63ad3c"]
    BB25["Block 25\n0x63ad40\n0x63ad50"]
    BB26["Block 26\n0x63ad54\n0x63ad5c"]
    BB27["Block 27\n0x63ad60\n0x63ad68"]
    BB28["Block 28\n0x63ad6c\n0x63ad7c"]
    BB29["Block 29\n0x63ad80\n0x63ad80"]
    BB30["Block 30\n0x63ad84\n0x63ad84"]
    BB31["Block 31\n0x63ad88\n0x63ad88"]
    BB32["Block 32\n0x63ad8c\n0x63adbc"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB2
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63aa94 | 0x63aacc | 0 | 2 |
| 1 | 0x63aad0 | 0x63ab14 | 1 | 1 |
| 2 | 0x63ab18 | 0x63ab24 | 2 | 2 |
| 3 | 0x63ab28 | 0x63ab88 | 1 | 2 |
| 4 | 0x63aba8 | 0x63abb4 | 1 | 2 |
| 5 | 0x63abcc | 0x63abd0 | 1 | 1 |
| 6 | 0x63abb8 | 0x63abbc | 1 | 2 |
| 7 | 0x63abd4 | 0x63abdc | 1 | 1 |
| 8 | 0x63abc0 | 0x63abc0 | 1 | 2 |
| 9 | 0x63abe0 | 0x63abe0 | 1 | 1 |
| 10 | 0x63abc4 | 0x63abc8 | 1 | 1 |
| 11 | 0x63abe4 | 0x63ac0c | 4 | 2 |
| 12 | 0x63ac10 | 0x63ac9c | 1 | 1 |
| 13 | 0x63ab8c | 0x63aba4 | 1 | 1 |
| 14 | 0x63aca0 | 0x63acbc | 3 | 2 |
| 15 | 0x63acc0 | 0x63acd0 | 1 | 1 |
| 16 | 0x63acd4 | 0x63acf4 | 3 | 2 |
| 17 | 0x63ad00 | 0x63ad00 | 1 | 1 |
| 18 | 0x63acf8 | 0x63acfc | 1 | 1 |
| 19 | 0x63ad04 | 0x63ad14 | 2 | 2 |
| 20 | 0x63ad18 | 0x63ad1c | 1 | 2 |
| 21 | 0x63ad20 | 0x63ad24 | 2 | 2 |
| 22 | 0x63ad28 | 0x63ad2c | 1 | 2 |
| 23 | 0x63ad30 | 0x63ad34 | 1 | 1 |
| 24 | 0x63ad38 | 0x63ad3c | 2 | 2 |
| 25 | 0x63ad40 | 0x63ad50 | 1 | 1 |
| 26 | 0x63ad54 | 0x63ad5c | 2 | 2 |
| 27 | 0x63ad60 | 0x63ad68 | 1 | 1 |
| 28 | 0x63ad6c | 0x63ad7c | 2 | 2 |
| 29 | 0x63ad80 | 0x63ad80 | 1 | 2 |
| 30 | 0x63ad84 | 0x63ad84 | 2 | 1 |
| 31 | 0x63ad88 | 0x63ad88 | 3 | 1 |
| 32 | 0x63ad8c | 0x63adbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x63aa94\n0x63aacf"]
    BB1["Block 1\n0x63aad0\n0x63ab17"]
    BB2["Block 2\n0x63ab18\n0x63ab27"]
    BB3["Block 3\n0x63ab28\n0x63ab8b"]
    BB4["Block 4\n0x63ab8c\n0x63aba7"]
    BB5["Block 5\n0x63aba8\n0x63abb7"]
    BB6["Block 6\n0x63abb8\n0x63abbf"]
    BB7["Block 7\n0x63abc0\n0x63abc3"]
    BB8["Block 8\n0x63abc4\n0x63abcb"]
    BB9["Block 9\n0x63abcc\n0x63abd3"]
    BB10["Block 10\n0x63abd4\n0x63abdf"]
    BB11["Block 11\n0x63abe0\n0x63abe3"]
    BB12["Block 12\n0x63abe4\n0x63ac0f"]
    BB13["Block 13\n0x63ac10\n0x63ac9f"]
    BB14["Block 14\n0x63aca0\n0x63acbf"]
    BB15["Block 15\n0x63acc0\n0x63acd3"]
    BB16["Block 16\n0x63acd4\n0x63acf7"]
    BB17["Block 17\n0x63acf8\n0x63acff"]
    BB18["Block 18\n0x63ad00\n0x63ad03"]
    BB19["Block 19\n0x63ad04\n0x63ad17"]
    BB20["Block 20\n0x63ad18\n0x63ad1f"]
    BB21["Block 21\n0x63ad20\n0x63ad27"]
    BB22["Block 22\n0x63ad28\n0x63ad2f"]
    BB23["Block 23\n0x63ad30\n0x63ad37"]
    BB24["Block 24\n0x63ad38\n0x63ad3f"]
    BB25["Block 25\n0x63ad40\n0x63ad53"]
    BB26["Block 26\n0x63ad54\n0x63ad5f"]
    BB27["Block 27\n0x63ad60\n0x63ad6b"]
    BB28["Block 28\n0x63ad6c\n0x63ad7f"]
    BB29["Block 29\n0x63ad80\n0x63ad83"]
    BB30["Block 30\n0x63ad84\n0x63ad87"]
    BB31["Block 31\n0x63ad88\n0x63ad8b"]
    BB32["Block 32\n0x63ad8c\n0x63adbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB24
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63aa94 | 0x63aacf | 15 |
| 1 | 0x63aad0 | 0x63ab17 | 18 |
| 2 | 0x63ab18 | 0x63ab27 | 4 |
| 3 | 0x63ab28 | 0x63ab8b | 25 |
| 4 | 0x63ab8c | 0x63aba7 | 7 |
| 5 | 0x63aba8 | 0x63abb7 | 4 |
| 6 | 0x63abb8 | 0x63abbf | 2 |
| 7 | 0x63abc0 | 0x63abc3 | 1 |
| 8 | 0x63abc4 | 0x63abcb | 2 |
| 9 | 0x63abcc | 0x63abd3 | 2 |
| 10 | 0x63abd4 | 0x63abdf | 3 |
| 11 | 0x63abe0 | 0x63abe3 | 1 |
| 12 | 0x63abe4 | 0x63ac0f | 11 |
| 13 | 0x63ac10 | 0x63ac9f | 36 |
| 14 | 0x63aca0 | 0x63acbf | 8 |
| 15 | 0x63acc0 | 0x63acd3 | 5 |
| 16 | 0x63acd4 | 0x63acf7 | 9 |
| 17 | 0x63acf8 | 0x63acff | 2 |
| 18 | 0x63ad00 | 0x63ad03 | 1 |
| 19 | 0x63ad04 | 0x63ad17 | 5 |
| 20 | 0x63ad18 | 0x63ad1f | 2 |
| 21 | 0x63ad20 | 0x63ad27 | 2 |
| 22 | 0x63ad28 | 0x63ad2f | 2 |
| 23 | 0x63ad30 | 0x63ad37 | 2 |
| 24 | 0x63ad38 | 0x63ad3f | 2 |
| 25 | 0x63ad40 | 0x63ad53 | 5 |
| 26 | 0x63ad54 | 0x63ad5f | 3 |
| 27 | 0x63ad60 | 0x63ad6b | 3 |
| 28 | 0x63ad6c | 0x63ad7f | 5 |
| 29 | 0x63ad80 | 0x63ad83 | 1 |
| 30 | 0x63ad84 | 0x63ad87 | 1 |
| 31 | 0x63ad88 | 0x63ad8b | 1 |
| 32 | 0x63ad8c | 0x63adbf | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |
| 11 | 12 |
| 3 | 13 |
| 3 | 14 |
| 14 | 15 |
| 2 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 22 | 30 |
| 21 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | timeStep | float |
| parameter | this | BreakObject_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x63a700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    RwMatrixRotate_callee["RwMatrixRotate"]
    Update -->|"call"| RwMatrixRotate_callee
    acosf_callee["acosf"]
    Update -->|"call"| acosf_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    Update -->|"call"| RwV3dNormalize_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    Update -->|"call"| RwMatrixRotate_callee
    DoCollisionResponse_callee["DoCollisionResponse"]
    Update -->|"call"| DoCollisionResponse_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Update -->|"call"| RwTextureDestroy_callee
    operator_delete___callee["operator.delete[]"]
    Update -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Update -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `BreakManager_c` | `0x63afdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x63aba0` | No | Yes | RwMatrixRotate |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x63ac00` | No | Yes | acosf |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x63ac5c` | No | Yes | RwV3dNormalize |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x63ac84` | No | Yes | RwMatrixRotate |
| `DoCollisionResponse` | `BreakObject_c` | `0x63a700` | `0x63accc` | No | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x63ad44` | No | Yes | RwTextureDestroy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x63ad64` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x63ad84` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac58` | — | — | INDIRECTION | No | Yes |
| `0x8d9b80` | — | — | DATA | No | Yes |
| `0x63b008` | BreakManager_c::Update | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |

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

