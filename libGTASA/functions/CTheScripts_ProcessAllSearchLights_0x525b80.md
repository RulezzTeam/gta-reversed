# Function: `ProcessAllSearchLights`

> **Qualified Name:** `CTheScripts::ProcessAllSearchLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525b80` |
| **Signature** | `void ProcessAllSearchLights(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 254 |
| **Body Range** | `0x525b80` .. `0x525f77` |

## Function Metadata

**Comment:**

script9.cpp:564
DWARF DIE: 7272d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525b80
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ProcessAllSearchLights(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateX @ 0x326560 | CMatrix
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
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
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:564
   DWARF DIE: 7272d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::ProcessAllSearchLights(void)

{
  RwMatrix *pRVar1;
  float *pfVar2;
  RwReal RVar3;
  RwReal RVar4;
  CMatrix *this;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector local_80;
  
                    /* Unresolved local var: UInt8 loop@[???]
                       Unresolved local var: float DistanceToPoint@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Unresolved local var: script_searchlight_struct * pSearchLight@[???]
                       Unresolved local var: CVector vecTranslation@[???] */
  lVar8 = 0;
  do {
    if (((&ScriptSearchLightArray[0].bUsed)[lVar8] != '\0') &&
       ((char)(&ScriptSearchLightArray[0].SearchLightState)[lVar8] < '\0')) {
      switch((&ScriptSearchLightArray[0].SearchLightState)[lVar8] & 0x7f) {
      case 1:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_80.super_RwV3d.x =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.x + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8);
        local_80.super_RwV3d.y =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.y + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y + lVar8);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        local_80.super_RwV3d.z =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.z + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8);
        if (*(float *)((long)&ScriptSearchLightArray[0].MoveSpeed + lVar8) <
            SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
                 local_80.super_RwV3d.x * local_80.super_RwV3d.x +
                 local_80.super_RwV3d.z * local_80.super_RwV3d.z)) {
LAB_00525d6c:
          CVector::Normalise(&local_80);
          fVar9 = *(float *)((long)&ScriptSearchLightArray[0].MoveSpeed + lVar8);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar11 = *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y +
                             lVar8);
          *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8) =
               fVar9 * local_80.super_RwV3d.x +
               *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8)
          ;
          fVar10 = *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z +
                             lVar8);
          *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y + lVar8) =
               fVar9 * local_80.super_RwV3d.y + fVar11;
          *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8) =
               fVar9 * local_80.super_RwV3d.z + fVar10;
        }
        else {
          uVar7 = *(undefined8 *)
                   ((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.x + lVar8);
          *(undefined4 *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8)
               = *(undefined4 *)
                  ((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.z + lVar8);
          *(undefined8 *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8)
               = uVar7;
          (&ScriptSearchLightArray[0].SearchLightState)[lVar8] = 0x82;
        }
        break;
      case 2:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_80.super_RwV3d.x =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint2.super_RwV3d.x + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8);
        local_80.super_RwV3d.y =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint2.super_RwV3d.y + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y + lVar8);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        local_80.super_RwV3d.z =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint2.super_RwV3d.z + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8);
        if (*(float *)((long)&ScriptSearchLightArray[0].MoveSpeed + lVar8) <
            SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
                 local_80.super_RwV3d.x * local_80.super_RwV3d.x +
                 local_80.super_RwV3d.z * local_80.super_RwV3d.z)) goto LAB_00525d6c;
        uVar7 = *(undefined8 *)
                 ((long)&ScriptSearchLightArray[0].SearchLightPoint2.super_RwV3d.x + lVar8);
        *(undefined4 *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8) =
             *(undefined4 *)
              ((long)&ScriptSearchLightArray[0].SearchLightPoint2.super_RwV3d.z + lVar8);
        *(undefined8 *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8) =
             uVar7;
        (&ScriptSearchLightArray[0].SearchLightState)[lVar8] = 0x81;
        break;
      case 3:
        lVar5 = *(long *)((long)&ScriptSearchLightArray[0].pSearchLightTargetEntity + lVar8);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        lVar6 = *(long *)(lVar5 + 0x18);
        pfVar2 = (float *)(lVar5 + 8);
        if (lVar6 != 0) {
          pfVar2 = (float *)(lVar6 + 0x30);
        }
        local_80.super_RwV3d.x =
             *pfVar2 - *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x
                                 + lVar8);
        local_80.super_RwV3d.y =
             pfVar2[1] -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y + lVar8);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        local_80.super_RwV3d.z =
             pfVar2[2] -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8);
        if (*(float *)((long)&ScriptSearchLightArray[0].MoveSpeed + lVar8) <
            SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
                 local_80.super_RwV3d.x * local_80.super_RwV3d.x +
                 local_80.super_RwV3d.z * local_80.super_RwV3d.z)) goto LAB_00525d6c;
        *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8) =
             pfVar2[2];
        *(undefined8 *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8) =
             *(undefined8 *)pfVar2;
        break;
      case 4:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_80.super_RwV3d.x =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.x + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8);
        local_80.super_RwV3d.y =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.y + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y + lVar8);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        local_80.super_RwV3d.z =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.z + lVar8) -
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8);
        if (*(float *)((long)&ScriptSearchLightArray[0].MoveSpeed + lVar8) <
            SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
                 local_80.super_RwV3d.x * local_80.super_RwV3d.x +
                 local_80.super_RwV3d.z * local_80.super_RwV3d.z)) goto LAB_00525d6c;
        uVar7 = *(undefined8 *)
                 ((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.x + lVar8);
        *(undefined4 *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8) =
             *(undefined4 *)
              ((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.z + lVar8);
        *(undefined8 *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8) =
             uVar7;
        (&ScriptSearchLightArray[0].SearchLightState)[lVar8] = 0x80;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
        *(undefined8 *)((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.x + lVar8) =
             0;
        *(undefined4 *)((long)&ScriptSearchLightArray[0].SearchLightPoint1.super_RwV3d.z + lVar8) =
             0;
        *(undefined4 *)((long)&ScriptSearchLightArray[0].MoveSpeed + lVar8) = 0;
      }
      lVar5 = *(long *)((long)&ScriptSearchLightArray[0].pSearchLightBulb + lVar8);
      if (lVar5 != 0) {
                    /* Begin: lexical_block_12
                       Unresolved local var: float fRotZ@[???]
                       Unresolved local var: float fRotX@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pfVar2 = (float *)(lVar5 + 8);
        if (*(long *)(lVar5 + 0x18) != 0) {
          pfVar2 = (float *)(*(long *)(lVar5 + 0x18) + 0x30);
        }
        local_80.super_RwV3d.x =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar8) -
             *pfVar2;
        local_80.super_RwV3d.y =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y + lVar8) -
             pfVar2[1];
        local_80.super_RwV3d.z =
             *(float *)((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar8) -
             pfVar2[2];
        CVector::Normalise(&local_80);
        RVar4 = local_80.super_RwV3d.y;
        RVar3 = local_80.super_RwV3d.x;
                    /* Begin: inline float ATan2(float y, float x) */
        fVar9 = atan2f(-local_80.super_RwV3d.x,local_80.super_RwV3d.y);
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float ATan2(float y, float x) */
        fVar10 = atan2f(local_80.super_RwV3d.z,SQRT(RVar4 * RVar4 + RVar3 * RVar3));
        this = *(CMatrix **)
                (*(long *)((long)&ScriptSearchLightArray[0].pSearchLightBulb + lVar8) + 0x18);
        fVar11 = this->tx;
        fVar12 = this->ty;
        fVar13 = this->tz;
        CMatrix::SetRotateX(this,fVar10);
        CMatrix::RotateZ(*(CMatrix **)
                          (*(long *)((long)&ScriptSearchLightArray[0].pSearchLightBulb + lVar8) +
                          0x18),fVar9);
        lVar5 = *(long *)(*(long *)((long)&ScriptSearchLightArray[0].pSearchLightBulb + lVar8) +
                         0x18);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
        *(float *)(lVar5 + 0x30) = fVar11 + *(float *)(lVar5 + 0x30);
        *(float *)(lVar5 + 0x34) = fVar12 + *(float *)(lVar5 + 0x34);
        *(float *)(lVar5 + 0x38) = fVar13 + *(float *)(lVar5 + 0x38);
        lVar5 = *(long *)((long)&ScriptSearchLightArray[0].pSearchLightBulb + lVar8);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        if (*(long *)(lVar5 + 0x20) != 0) {
                    /* Begin: lexical_block_12_9_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pRVar1 = (RwMatrix *)(*(long *)(*(long *)(lVar5 + 0x20) + 8) + 0x20);
          if (*(CMatrix **)(lVar5 + 0x18) == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix((CSimpleTransform *)(lVar5 + 8),pRVar1);
          }
          else {
            CMatrix::UpdateRwMatrix(*(CMatrix **)(lVar5 + 0x18),pRVar1);
          }
        }
        CEntity::UpdateRwFrame
                  (*(CEntity **)((long)&ScriptSearchLightArray[0].pSearchLightBulb + lVar8));
        CMatrix::SetRotateX(*(CMatrix **)
                             (*(long *)((long)&ScriptSearchLightArray[0].pSearchLightHousing + lVar8
                                       ) + 0x18),fVar10);
        CMatrix::RotateZ(*(CMatrix **)
                          (*(long *)((long)&ScriptSearchLightArray[0].pSearchLightHousing + lVar8) +
                          0x18),fVar9);
        lVar5 = *(long *)(*(long *)((long)&ScriptSearchLightArray[0].pSearchLightHousing + lVar8) +
                         0x18);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
        *(float *)(lVar5 + 0x30) = fVar11 + *(float *)(lVar5 + 0x30);
        *(float *)(lVar5 + 0x34) = fVar12 + *(float *)(lVar5 + 0x34);
        *(float *)(lVar5 + 0x38) = fVar13 + *(float *)(lVar5 + 0x38);
        lVar5 = *(long *)((long)&ScriptSearchLightArray[0].pSearchLightHousing + lVar8);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        if (*(long *)(lVar5 + 0x20) != 0) {
                    /* Begin: lexical_block_12_14_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pRVar1 = (RwMatrix *)(*(long *)(*(long *)(lVar5 + 0x20) + 8) + 0x20);
          if (*(CMatrix **)(lVar5 + 0x18) == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix((CSimpleTransform *)(lVar5 + 8),pRVar1);
          }
          else {
            CMatrix::UpdateRwMatrix(*(CMatrix **)(lVar5 + 0x18),pRVar1);
          }
        }
        CEntity::UpdateRwFrame
                  (*(CEntity **)((long)&ScriptSearchLightArray[0].pSearchLightHousing + lVar8));
      }
    }
    lVar8 = lVar8 + 0x98;
    if (lVar8 == 0x4c0) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525b80` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x525b80` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x525bb4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x525bc8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x525bc8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x525bc8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x525bc8` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x525bc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000053c, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x525bcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x525bcc` | **CBRANCH** | `` | `(ram, 0x525f44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x525bd4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x525bd4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x525bd4` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100000ec, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x525bd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b4, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x525bd8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100014d4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 15 | `0x525bd8` | **CBRANCH** | `` | `(ram, 0x525f44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x525bd8` | **CAST** | `(unique, 0x100014d4, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 17 | `0x525bdc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4ab00, 1), (const, 0x7f, 1)` | Bitwise AND |
| 18 | `0x525bf4` | **BRANCHIND** | `` | `(unique, 0x24300, 1)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x525bfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x525bfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x525bfc` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x525bfc` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x525bfc` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x100002fc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x525bfc` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x1000034c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x525bfc` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(unique, 0x100007cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x525bfc` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x100007e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x525bfc` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x10000e0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x525bfc` | **INT_ADD** | `(unique, 0x100016fd, 8)` | `(unique, 0x100016f5, 8), (register, 0x4098, 8)` | Integer addition |
| 29 | `0x525bfc` | **PTRSUB** | `(unique, 0x10001104, 8)` | `(unique, 0x10000e1c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x525bfc` | **INT_ADD** | `(unique, 0x1000170d, 8)` | `(unique, 0x10001705, 8), (register, 0x4098, 8)` | Integer addition |
| 31 | `0x525bfc` | **CAST** | `(unique, 0x100016f5, 8)` | `(unique, 0x100010ec, 8)` | Type cast without changing bit representation |
| 32 | `0x525bfc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100016fd, 8)` | Type cast without changing bit representation |
| 33 | `0x525bfc` | **CAST** | `(unique, 0x10001705, 8)` | `(unique, 0x10001104, 8)` | Type cast without changing bit representation |
| 34 | `0x525bfc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000170d, 8)` | Type cast without changing bit representation |
| 35 | `0x525c00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 36 | `0x525c00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x525c00` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x525c00` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x525c00` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x1000012c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x525c00` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x100001dc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x525c00` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x525c00` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x525c00` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(unique, 0x10000e2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x525c00` | **INT_ADD** | `(unique, 0x1000171d, 8)` | `(unique, 0x10001715, 8), (register, 0x4098, 8)` | Integer addition |
| 45 | `0x525c00` | **PTRSUB** | `(unique, 0x1000112c, 8)` | `(unique, 0x10000e3c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x525c00` | **INT_ADD** | `(unique, 0x1000172d, 8)` | `(unique, 0x10001725, 8), (register, 0x4098, 8)` | Integer addition |
| 47 | `0x525c00` | **CAST** | `(unique, 0x10001715, 8)` | `(unique, 0x10001114, 8)` | Type cast without changing bit representation |
| 48 | `0x525c00` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000171d, 8)` | Type cast without changing bit representation |
| 49 | `0x525c00` | **CAST** | `(unique, 0x10001725, 8)` | `(unique, 0x1000112c, 8)` | Type cast without changing bit representation |
| 50 | `0x525c00` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000172d, 8)` | Type cast without changing bit representation |
| 51 | `0x525c04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x525c04` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x525c04` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x1000036c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x525c04` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x1000082c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x525c04` | **PTRSUB** | `(unique, 0x10001144, 8)` | `(unique, 0x10000e4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x525c04` | **INT_ADD** | `(unique, 0x1000173d, 8)` | `(unique, 0x10001735, 8), (register, 0x4098, 8)` | Integer addition |
| 57 | `0x525c04` | **CAST** | `(unique, 0x10001735, 8)` | `(unique, 0x10001144, 8)` | Type cast without changing bit representation |
| 58 | `0x525c04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000173d, 8)` | Type cast without changing bit representation |
| 59 | `0x525c08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x525c08` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x525c08` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x1000024c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x525c08` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x525c08` | **PTRSUB** | `(unique, 0x1000115c, 8)` | `(unique, 0x10000e5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x525c08` | **INT_ADD** | `(unique, 0x1000174d, 8)` | `(unique, 0x10001745, 8), (register, 0x4098, 8)` | Integer addition |
| 65 | `0x525c08` | **CAST** | `(unique, 0x10001745, 8)` | `(unique, 0x1000115c, 8)` | Type cast without changing bit representation |
| 66 | `0x525c08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000174d, 8)` | Type cast without changing bit representation |
| 67 | `0x525c0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 68 | `0x525c10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 69 | `0x525c18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x525c1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x525c1c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x525c1c` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x1000040c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x525c1c` | **INT_ADD** | `(unique, 0x1000175d, 8)` | `(unique, 0x10001755, 8), (register, 0x4098, 8)` | Integer addition |
| 74 | `0x525c1c` | **CAST** | `(unique, 0x10001755, 8)` | `(unique, 0x1000085c, 8)` | Type cast without changing bit representation |
| 75 | `0x525c1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000175d, 8)` | Type cast without changing bit representation |
| 76 | `0x525c20` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 77 | `0x525c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 78 | `0x525c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x525c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x525c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x525c2c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 82 | `0x525c38` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 83 | `0x525c38` | **CBRANCH** | `` | `(ram, 0x525d6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x525c3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x525c3c` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x525c3c` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x1000037c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x525c3c` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(unique, 0x10000874, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x525c3c` | **PTRSUB** | `(unique, 0x10001174, 8)` | `(unique, 0x10000e6c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x525c3c` | **INT_ADD** | `(unique, 0x100017dd, 8)` | `(unique, 0x100017d5, 8), (register, 0x4098, 8)` | Integer addition |
| 90 | `0x525c3c` | **CAST** | `(unique, 0x100017d5, 8)` | `(unique, 0x10001174, 8)` | Type cast without changing bit representation |
| 91 | `0x525c3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017dd, 8)` | Type cast without changing bit representation |
| 92 | `0x525c40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x525c40` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x525c40` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x1000030c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x525c40` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(unique, 0x1000088c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x525c40` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(unique, 0x10000e7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x525c40` | **INT_ADD** | `(unique, 0x100017ed, 8)` | `(unique, 0x100017e5, 8), (register, 0x4098, 8)` | Integer addition |
| 98 | `0x525c40` | **CAST** | `(unique, 0x100017e5, 8)` | `(unique, 0x10001184, 8)` | Type cast without changing bit representation |
| 99 | `0x525c40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100017ed, 8)` | Type cast without changing bit representation |
| 100 | `0x525c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x525c44` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x525c44` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x1000025c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x525c44` | **PTRSUB** | `(unique, 0x10000e8c, 8)` | `(unique, 0x100008a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x525c44` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(unique, 0x10000e8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x525c44` | **INT_ADD** | `(unique, 0x100017fd, 8)` | `(unique, 0x100017f5, 8), (register, 0x4098, 8)` | Integer addition |
| 106 | `0x525c44` | **CAST** | `(unique, 0x100017f5, 8)` | `(unique, 0x1000119c, 8)` | Type cast without changing bit representation |
| 107 | `0x525c44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017fd, 8)` | Type cast without changing bit representation |
| 108 | `0x525c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 109 | `0x525c48` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x525c48` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x1000013c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x525c48` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0x100008bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x525c48` | **PTRSUB** | `(unique, 0x100011ac, 8)` | `(unique, 0x10000e9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x525c48` | **INT_ADD** | `(unique, 0x1000180d, 8)` | `(unique, 0x10001805, 8), (register, 0x4098, 8)` | Integer addition |
| 114 | `0x525c48` | **CAST** | `(unique, 0x10001805, 8)` | `(unique, 0x100011ac, 8)` | Type cast without changing bit representation |
| 115 | `0x525c48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000180d, 8)` | Type cast without changing bit representation |
| 116 | `0x525c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x82, 1)` | Store value to memory address |
| 117 | `0x525c4c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x525c4c` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x100000fc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x525c4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008d4, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x525c50` | **BRANCH** | `` | `(ram, 0x525dd4, 1)` | Unconditional jump to target address |
| 121 | `0x525c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x525c58` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x525c58` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x1000046c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x525c58` | **INT_ADD** | `(unique, 0x100015bd, 8)` | `(unique, 0x100015b5, 8), (register, 0x4098, 8)` | Integer addition |
| 125 | `0x525c58` | **CAST** | `(unique, 0x100015b5, 8)` | `(unique, 0x100008ec, 8)` | Type cast without changing bit representation |
| 126 | `0x525c58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100015bd, 8)` | Type cast without changing bit representation |
| 127 | `0x525c5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 128 | `0x525c5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x525c5c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x525c5c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x525c5c` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x1000014c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x525c5c` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x100001ec, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x525c5c` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000904, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x525c5c` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x525c5c` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(unique, 0x10000eac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x525c5c` | **INT_ADD** | `(unique, 0x100015cd, 8)` | `(unique, 0x100015c5, 8), (register, 0x4098, 8)` | Integer addition |
| 137 | `0x525c5c` | **PTRSUB** | `(unique, 0x100011d4, 8)` | `(unique, 0x10000ebc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x525c5c` | **INT_ADD** | `(unique, 0x100015dd, 8)` | `(unique, 0x100015d5, 8), (register, 0x4098, 8)` | Integer addition |
| 139 | `0x525c5c` | **CAST** | `(unique, 0x100015c5, 8)` | `(unique, 0x100011bc, 8)` | Type cast without changing bit representation |
| 140 | `0x525c5c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100015cd, 8)` | Type cast without changing bit representation |
| 141 | `0x525c5c` | **CAST** | `(unique, 0x100015d5, 8)` | `(unique, 0x100011d4, 8)` | Type cast without changing bit representation |
| 142 | `0x525c5c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015dd, 8)` | Type cast without changing bit representation |
| 143 | `0x525c60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x525c60` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x525c60` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x1000026c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x525c60` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000934, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x525c60` | **PTRSUB** | `(unique, 0x100011ec, 8)` | `(unique, 0x10000ecc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x525c60` | **INT_ADD** | `(unique, 0x100015ed, 8)` | `(unique, 0x100015e5, 8), (register, 0x4098, 8)` | Integer addition |
| 149 | `0x525c60` | **CAST** | `(unique, 0x100015e5, 8)` | `(unique, 0x100011ec, 8)` | Type cast without changing bit representation |
| 150 | `0x525c60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015ed, 8)` | Type cast without changing bit representation |
| 151 | `0x525c64` | **INT_ADD** | `(unique, 0x100015f5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 152 | `0x525c64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x525c64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100015f5, 8)` | Type cast without changing bit representation |
| 154 | `0x525c68` | **INT_ADD** | `(unique, 0x100015fd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 155 | `0x525c68` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100015fd, 8)` | Type cast without changing bit representation |
| 156 | `0x525c6c` | **INT_ADD** | `(unique, 0x10001605, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 157 | `0x525c6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001605, 8)` | Type cast without changing bit representation |
| 158 | `0x525c70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x525c74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x525c74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100014c4, 8), (unique, 0x100014cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x525c74` | **COPY** | `(unique, 0x100014c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 162 | `0x525c74` | **COPY** | `(unique, 0x100014cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 163 | `0x525c78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 164 | `0x525c78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x525c78` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x525c7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x525c7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x525c80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 169 | `0x525c84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 170 | `0x525c8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 171 | `0x525c90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x525c90` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x525c90` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x1000041c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x525c90` | **INT_ADD** | `(unique, 0x10001615, 8)` | `(unique, 0x1000160d, 8), (register, 0x4098, 8)` | Integer addition |
| 175 | `0x525c90` | **CAST** | `(unique, 0x1000160d, 8)` | `(unique, 0x1000094c, 8)` | Type cast without changing bit representation |
| 176 | `0x525c90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001615, 8)` | Type cast without changing bit representation |
| 177 | `0x525c94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 178 | `0x525c98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 179 | `0x525c98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x525c9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 181 | `0x525c9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x525ca0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 183 | `0x525cac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 184 | `0x525cac` | **CBRANCH** | `` | `(ram, 0x525d6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 185 | `0x525cb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x525cb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x525cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 188 | `0x525cb4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x525cb4` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x1000027c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x525cb4` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x10000964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x525cb4` | **PTRSUB** | `(unique, 0x10001204, 8)` | `(unique, 0x10000edc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x525cb4` | **INT_ADD** | `(unique, 0x10001625, 8)` | `(unique, 0x1000161d, 8), (register, 0x4098, 8)` | Integer addition |
| 193 | `0x525cb4` | **CAST** | `(unique, 0x1000161d, 8)` | `(unique, 0x10001204, 8)` | Type cast without changing bit representation |
| 194 | `0x525cb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001625, 8)` | Type cast without changing bit representation |
| 195 | `0x525cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000162d, 8)` | Load value from memory address |
| 196 | `0x525cb8` | **CAST** | `(unique, 0x1000162d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 197 | `0x525cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 198 | `0x525cbc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x525cbc` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x1000015c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x525cbc` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x525cbc` | **PTRSUB** | `(unique, 0x10001214, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x525cbc` | **INT_ADD** | `(unique, 0x1000163d, 8)` | `(unique, 0x10001635, 8), (register, 0x4098, 8)` | Integer addition |
| 203 | `0x525cbc` | **CAST** | `(unique, 0x10001635, 8)` | `(unique, 0x10001214, 8)` | Type cast without changing bit representation |
| 204 | `0x525cbc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000163d, 8)` | Type cast without changing bit representation |
| 205 | `0x525cc0` | **BRANCH** | `` | `(ram, 0x525dd4, 1)` | Unconditional jump to target address |
| 206 | `0x525cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 207 | `0x525cc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 208 | `0x525cc8` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x525cc8` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x525cc8` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x1000031c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x525cc8` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x1000035c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x525cc8` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x525cc8` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x525cc8` | **PTRSUB** | `(unique, 0x10001224, 8)` | `(unique, 0x10000efc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x525cc8` | **INT_ADD** | `(unique, 0x100014dd, 8)` | `(unique, 0x100014d5, 8), (register, 0x4098, 8)` | Integer addition |
| 216 | `0x525cc8` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(unique, 0x10000f0c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x525cc8` | **INT_ADD** | `(unique, 0x100014ed, 8)` | `(unique, 0x100014e5, 8), (register, 0x4098, 8)` | Integer addition |
| 218 | `0x525cc8` | **CAST** | `(unique, 0x100014d5, 8)` | `(unique, 0x10001224, 8)` | Type cast without changing bit representation |
| 219 | `0x525cc8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100014dd, 8)` | Type cast without changing bit representation |
| 220 | `0x525cc8` | **CAST** | `(unique, 0x100014e5, 8)` | `(unique, 0x1000123c, 8)` | Type cast without changing bit representation |
| 221 | `0x525cc8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014ed, 8)` | Type cast without changing bit representation |
| 222 | `0x525ccc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x525ccc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x525ccc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x525ccc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x525ccc` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x1000016c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x525ccc` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x100001fc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x525ccc` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x100009c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x525ccc` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x100009dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x525ccc` | **PTRSUB** | `(unique, 0x1000124c, 8)` | `(unique, 0x10000f1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x525ccc` | **INT_ADD** | `(unique, 0x100014fd, 8)` | `(unique, 0x100014f5, 8), (register, 0x4098, 8)` | Integer addition |
| 232 | `0x525ccc` | **PTRSUB** | `(unique, 0x10001264, 8)` | `(unique, 0x10000f2c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x525ccc` | **INT_ADD** | `(unique, 0x1000150d, 8)` | `(unique, 0x10001505, 8), (register, 0x4098, 8)` | Integer addition |
| 234 | `0x525ccc` | **CAST** | `(unique, 0x100014f5, 8)` | `(unique, 0x1000124c, 8)` | Type cast without changing bit representation |
| 235 | `0x525ccc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100014fd, 8)` | Type cast without changing bit representation |
| 236 | `0x525ccc` | **CAST** | `(unique, 0x10001505, 8)` | `(unique, 0x10001264, 8)` | Type cast without changing bit representation |
| 237 | `0x525ccc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000150d, 8)` | Type cast without changing bit representation |
| 238 | `0x525cd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x525cd0` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x525cd0` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x1000038c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x525cd0` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0x100009f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x525cd0` | **PTRSUB** | `(unique, 0x1000127c, 8)` | `(unique, 0x10000f3c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x525cd0` | **INT_ADD** | `(unique, 0x1000151d, 8)` | `(unique, 0x10001515, 8), (register, 0x4098, 8)` | Integer addition |
| 244 | `0x525cd0` | **CAST** | `(unique, 0x10001515, 8)` | `(unique, 0x1000127c, 8)` | Type cast without changing bit representation |
| 245 | `0x525cd0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000151d, 8)` | Type cast without changing bit representation |
| 246 | `0x525cd4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x525cd4` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x525cd4` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x1000028c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x525cd4` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000a0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x525cd4` | **PTRSUB** | `(unique, 0x10001294, 8)` | `(unique, 0x10000f4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x525cd4` | **INT_ADD** | `(unique, 0x1000152d, 8)` | `(unique, 0x10001525, 8), (register, 0x4098, 8)` | Integer addition |
| 252 | `0x525cd4` | **CAST** | `(unique, 0x10001525, 8)` | `(unique, 0x10001294, 8)` | Type cast without changing bit representation |
| 253 | `0x525cd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000152d, 8)` | Type cast without changing bit representation |
| 254 | `0x525cd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 255 | `0x525cdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 256 | `0x525ce4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 257 | `0x525ce8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x525ce8` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x525ce8` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x1000042c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x525ce8` | **INT_ADD** | `(unique, 0x1000153d, 8)` | `(unique, 0x10001535, 8), (register, 0x4098, 8)` | Integer addition |
| 261 | `0x525ce8` | **CAST** | `(unique, 0x10001535, 8)` | `(unique, 0x10000a24, 8)` | Type cast without changing bit representation |
| 262 | `0x525ce8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000153d, 8)` | Type cast without changing bit representation |
| 263 | `0x525cec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 264 | `0x525cf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 265 | `0x525cf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x525cf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 267 | `0x525cf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x525cf8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 269 | `0x525d04` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 270 | `0x525d04` | **CBRANCH** | `` | `(ram, 0x525d6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 271 | `0x525d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x525d08` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x525d08` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x1000039c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x525d08` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000a3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x525d08` | **PTRSUB** | `(unique, 0x100012ac, 8)` | `(unique, 0x10000f5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x525d08` | **INT_ADD** | `(unique, 0x1000154d, 8)` | `(unique, 0x10001545, 8), (register, 0x4098, 8)` | Integer addition |
| 277 | `0x525d08` | **CAST** | `(unique, 0x10001545, 8)` | `(unique, 0x100012ac, 8)` | Type cast without changing bit representation |
| 278 | `0x525d08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000154d, 8)` | Type cast without changing bit representation |
| 279 | `0x525d0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x525d0c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x525d0c` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x1000032c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x525d0c` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x525d0c` | **PTRSUB** | `(unique, 0x100012bc, 8)` | `(unique, 0x10000f6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x525d0c` | **INT_ADD** | `(unique, 0x1000155d, 8)` | `(unique, 0x10001555, 8), (register, 0x4098, 8)` | Integer addition |
| 285 | `0x525d0c` | **CAST** | `(unique, 0x10001555, 8)` | `(unique, 0x100012bc, 8)` | Type cast without changing bit representation |
| 286 | `0x525d0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000155d, 8)` | Type cast without changing bit representation |
| 287 | `0x525d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 288 | `0x525d10` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x525d10` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x1000029c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x525d10` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x525d10` | **PTRSUB** | `(unique, 0x100012d4, 8)` | `(unique, 0x10000f7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x525d10` | **INT_ADD** | `(unique, 0x1000156d, 8)` | `(unique, 0x10001565, 8), (register, 0x4098, 8)` | Integer addition |
| 293 | `0x525d10` | **CAST** | `(unique, 0x10001565, 8)` | `(unique, 0x100012d4, 8)` | Type cast without changing bit representation |
| 294 | `0x525d10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000156d, 8)` | Type cast without changing bit representation |
| 295 | `0x525d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 296 | `0x525d14` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x525d14` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x1000017c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x525d14` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000a84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x525d14` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(unique, 0x10000f8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x525d14` | **INT_ADD** | `(unique, 0x1000157d, 8)` | `(unique, 0x10001575, 8), (register, 0x4098, 8)` | Integer addition |
| 301 | `0x525d14` | **CAST** | `(unique, 0x10001575, 8)` | `(unique, 0x100012e4, 8)` | Type cast without changing bit representation |
| 302 | `0x525d14` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000157d, 8)` | Type cast without changing bit representation |
| 303 | `0x525d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1)` | Store value to memory address |
| 304 | `0x525d18` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x525d18` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x1000010c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x525d18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a9c, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x525d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 308 | `0x525d1c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x525d1c` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x1000033c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x525d1c` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000ab4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x525d1c` | **PTRSUB** | `(unique, 0x100012f4, 8)` | `(unique, 0x10000f9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x525d1c` | **INT_ADD** | `(unique, 0x1000158d, 8)` | `(unique, 0x10001585, 8), (register, 0x4098, 8)` | Integer addition |
| 313 | `0x525d1c` | **CAST** | `(unique, 0x10001585, 8)` | `(unique, 0x100012f4, 8)` | Type cast without changing bit representation |
| 314 | `0x525d1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000158d, 8)` | Type cast without changing bit representation |
| 315 | `0x525d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x525d20` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x525d20` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x100003ac, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x525d20` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000acc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x525d20` | **PTRSUB** | `(unique, 0x1000130c, 8)` | `(unique, 0x10000fac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x525d20` | **INT_ADD** | `(unique, 0x1000159d, 8)` | `(unique, 0x10001595, 8), (register, 0x4098, 8)` | Integer addition |
| 321 | `0x525d20` | **CAST** | `(unique, 0x10001595, 8)` | `(unique, 0x1000130c, 8)` | Type cast without changing bit representation |
| 322 | `0x525d20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000159d, 8)` | Type cast without changing bit representation |
| 323 | `0x525d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 324 | `0x525d24` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x525d24` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x1000043c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x525d24` | **INT_ADD** | `(unique, 0x100015ad, 8)` | `(unique, 0x100015a5, 8), (register, 0x4098, 8)` | Integer addition |
| 327 | `0x525d24` | **CAST** | `(unique, 0x100015a5, 8)` | `(unique, 0x10000ae4, 8)` | Type cast without changing bit representation |
| 328 | `0x525d24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015ad, 8)` | Type cast without changing bit representation |
| 329 | `0x525d28` | **BRANCH** | `` | `(ram, 0x525dd4, 1)` | Unconditional jump to target address |
| 330 | `0x525d30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 331 | `0x525d30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 332 | `0x525d30` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x525d30` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x525d30` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x100003bc, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x525d30` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x100003dc, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x525d30` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x525d30` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000b14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x525d30` | **PTRSUB** | `(unique, 0x1000131c, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x525d30` | **INT_ADD** | `(unique, 0x1000164d, 8)` | `(unique, 0x10001645, 8), (register, 0x4098, 8)` | Integer addition |
| 340 | `0x525d30` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(unique, 0x10000fcc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x525d30` | **INT_ADD** | `(unique, 0x1000165d, 8)` | `(unique, 0x10001655, 8), (register, 0x4098, 8)` | Integer addition |
| 342 | `0x525d30` | **CAST** | `(unique, 0x10001645, 8)` | `(unique, 0x1000131c, 8)` | Type cast without changing bit representation |
| 343 | `0x525d30` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000164d, 8)` | Type cast without changing bit representation |
| 344 | `0x525d30` | **CAST** | `(unique, 0x10001655, 8)` | `(unique, 0x10001334, 8)` | Type cast without changing bit representation |
| 345 | `0x525d30` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000165d, 8)` | Type cast without changing bit representation |
| 346 | `0x525d34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 347 | `0x525d34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 348 | `0x525d34` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x525d34` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x525d34` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x1000018c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x525d34` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x1000020c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x525d34` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x525d34` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0x10000b44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x525d34` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0x10000fdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x525d34` | **INT_ADD** | `(unique, 0x1000166d, 8)` | `(unique, 0x10001665, 8), (register, 0x4098, 8)` | Integer addition |
| 356 | `0x525d34` | **PTRSUB** | `(unique, 0x1000135c, 8)` | `(unique, 0x10000fec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x525d34` | **INT_ADD** | `(unique, 0x1000167d, 8)` | `(unique, 0x10001675, 8), (register, 0x4098, 8)` | Integer addition |
| 358 | `0x525d34` | **CAST** | `(unique, 0x10001665, 8)` | `(unique, 0x10001344, 8)` | Type cast without changing bit representation |
| 359 | `0x525d34` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000166d, 8)` | Type cast without changing bit representation |
| 360 | `0x525d34` | **CAST** | `(unique, 0x10001675, 8)` | `(unique, 0x1000135c, 8)` | Type cast without changing bit representation |
| 361 | `0x525d34` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000167d, 8)` | Type cast without changing bit representation |
| 362 | `0x525d38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x525d38` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x525d38` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x100002ac, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x525d38` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(unique, 0x10000b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x525d38` | **PTRSUB** | `(unique, 0x10001374, 8)` | `(unique, 0x10000ffc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x525d38` | **INT_ADD** | `(unique, 0x1000168d, 8)` | `(unique, 0x10001685, 8), (register, 0x4098, 8)` | Integer addition |
| 368 | `0x525d38` | **CAST** | `(unique, 0x10001685, 8)` | `(unique, 0x10001374, 8)` | Type cast without changing bit representation |
| 369 | `0x525d38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000168d, 8)` | Type cast without changing bit representation |
| 370 | `0x525d3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 371 | `0x525d40` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 372 | `0x525d40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 373 | `0x525d40` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x525d40` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x525d40` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x100003ec, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x525d40` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x1000044c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x525d40` | **INT_ADD** | `(unique, 0x100016ad, 8)` | `(unique, 0x100016a5, 8), (register, 0x4098, 8)` | Integer addition |
| 378 | `0x525d40` | **PTRSUB** | `(unique, 0x1000100c, 8)` | `(unique, 0x10000b74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x525d40` | **PTRSUB** | `(unique, 0x1000138c, 8)` | `(unique, 0x1000100c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x525d40` | **INT_ADD** | `(unique, 0x1000169d, 8)` | `(unique, 0x10001695, 8), (register, 0x4098, 8)` | Integer addition |
| 381 | `0x525d40` | **CAST** | `(unique, 0x10001695, 8)` | `(unique, 0x1000138c, 8)` | Type cast without changing bit representation |
| 382 | `0x525d40` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000169d, 8)` | Type cast without changing bit representation |
| 383 | `0x525d40` | **CAST** | `(unique, 0x100016a5, 8)` | `(unique, 0x10000b8c, 8)` | Type cast without changing bit representation |
| 384 | `0x525d40` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100016ad, 8)` | Type cast without changing bit representation |
| 385 | `0x525d44` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 386 | `0x525d4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 387 | `0x525d50` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 388 | `0x525d54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 389 | `0x525d54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 390 | `0x525d58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 391 | `0x525d58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 392 | `0x525d5c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 393 | `0x525d68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 394 | `0x525d68` | **CBRANCH** | `` | `(ram, 0x525dc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 395 | `0x525d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x525d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x525d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x525d70` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 399 | `0x525d70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x525d70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x525d70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x525d74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x525d74` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x525d74` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x1000045c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x525d74` | **INT_ADD** | `(unique, 0x1000176d, 8)` | `(unique, 0x10001765, 8), (register, 0x4098, 8)` | Integer addition |
| 406 | `0x525d74` | **CAST** | `(unique, 0x10001765, 8)` | `(unique, 0x10000ba4, 8)` | Type cast without changing bit representation |
| 407 | `0x525d74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000176d, 8)` | Type cast without changing bit representation |
| 408 | `0x525d7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x525d7c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x525d7c` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x1000019c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x525d7c` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(unique, 0x10000bbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x525d7c` | **PTRSUB** | `(unique, 0x1000139c, 8)` | `(unique, 0x1000101c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x525d7c` | **INT_ADD** | `(unique, 0x1000177d, 8)` | `(unique, 0x10001775, 8), (register, 0x4098, 8)` | Integer addition |
| 414 | `0x525d7c` | **CAST** | `(unique, 0x10001775, 8)` | `(unique, 0x1000139c, 8)` | Type cast without changing bit representation |
| 415 | `0x525d7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000177d, 8)` | Type cast without changing bit representation |
| 416 | `0x525d80` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x525d80` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x525d80` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x1000021c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x525d80` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(unique, 0x10000bd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x525d80` | **PTRSUB** | `(unique, 0x100013b4, 8)` | `(unique, 0x1000102c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x525d80` | **INT_ADD** | `(unique, 0x1000178d, 8)` | `(unique, 0x10001785, 8), (register, 0x4098, 8)` | Integer addition |
| 422 | `0x525d80` | **CAST** | `(unique, 0x10001785, 8)` | `(unique, 0x100013b4, 8)` | Type cast without changing bit representation |
| 423 | `0x525d80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000178d, 8)` | Type cast without changing bit representation |
| 424 | `0x525d84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 425 | `0x525d8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 426 | `0x525d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 427 | `0x525d94` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x525d94` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x100001ac, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x525d94` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(unique, 0x10000bec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x525d94` | **PTRSUB** | `(unique, 0x100013c4, 8)` | `(unique, 0x1000103c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x525d94` | **INT_ADD** | `(unique, 0x1000179d, 8)` | `(unique, 0x10001795, 8), (register, 0x4098, 8)` | Integer addition |
| 432 | `0x525d94` | **CAST** | `(unique, 0x10001795, 8)` | `(unique, 0x100013c4, 8)` | Type cast without changing bit representation |
| 433 | `0x525d94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000179d, 8)` | Type cast without changing bit representation |
| 434 | `0x525d98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 435 | `0x525d9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 436 | `0x525d9c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x525d9c` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x100002bc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x525d9c` | **PTRSUB** | `(unique, 0x1000104c, 8)` | `(unique, 0x10000c04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x525d9c` | **PTRSUB** | `(unique, 0x100013dc, 8)` | `(unique, 0x1000104c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x525d9c` | **INT_ADD** | `(unique, 0x100017ad, 8)` | `(unique, 0x100017a5, 8), (register, 0x4098, 8)` | Integer addition |
| 441 | `0x525d9c` | **CAST** | `(unique, 0x100017a5, 8)` | `(unique, 0x100013dc, 8)` | Type cast without changing bit representation |
| 442 | `0x525d9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017ad, 8)` | Type cast without changing bit representation |
| 443 | `0x525da0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 444 | `0x525da8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 445 | `0x525db0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 446 | `0x525db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 447 | `0x525db4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x525db4` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(unique, 0x1000022c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x525db4` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(unique, 0x10000c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x525db4` | **PTRSUB** | `(unique, 0x100013f4, 8)` | `(unique, 0x1000105c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x525db4` | **INT_ADD** | `(unique, 0x100017bd, 8)` | `(unique, 0x100017b5, 8), (register, 0x4098, 8)` | Integer addition |
| 452 | `0x525db4` | **CAST** | `(unique, 0x100017b5, 8)` | `(unique, 0x100013f4, 8)` | Type cast without changing bit representation |
| 453 | `0x525db4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017bd, 8)` | Type cast without changing bit representation |
| 454 | `0x525db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 455 | `0x525db8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x525db8` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x100002cc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x525db8` | **PTRSUB** | `(unique, 0x1000106c, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x525db8` | **PTRSUB** | `(unique, 0x1000140c, 8)` | `(unique, 0x1000106c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x525db8` | **INT_ADD** | `(unique, 0x100017cd, 8)` | `(unique, 0x100017c5, 8), (register, 0x4098, 8)` | Integer addition |
| 460 | `0x525db8` | **CAST** | `(unique, 0x100017c5, 8)` | `(unique, 0x1000140c, 8)` | Type cast without changing bit representation |
| 461 | `0x525db8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017cd, 8)` | Type cast without changing bit representation |
| 462 | `0x525dbc` | **BRANCH** | `` | `(ram, 0x525dd4, 1)` | Unconditional jump to target address |
| 463 | `0x525dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x525dc0` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x525dc0` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x100003fc, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x525dc0` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(unique, 0x10000c4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x525dc0` | **PTRSUB** | `(unique, 0x10001424, 8)` | `(unique, 0x1000107c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x525dc0` | **INT_ADD** | `(unique, 0x100016bd, 8)` | `(unique, 0x100016b5, 8), (register, 0x4098, 8)` | Integer addition |
| 469 | `0x525dc0` | **CAST** | `(unique, 0x100016b5, 8)` | `(unique, 0x10001424, 8)` | Type cast without changing bit representation |
| 470 | `0x525dc0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100016bd, 8)` | Type cast without changing bit representation |
| 471 | `0x525dc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 472 | `0x525dc4` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x525dc4` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x100003cc, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x525dc4` | **PTRSUB** | `(unique, 0x1000108c, 8)` | `(unique, 0x10000c64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x525dc4` | **PTRSUB** | `(unique, 0x10001434, 8)` | `(unique, 0x1000108c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x525dc4` | **INT_ADD** | `(unique, 0x100016cd, 8)` | `(unique, 0x100016c5, 8), (register, 0x4098, 8)` | Integer addition |
| 477 | `0x525dc4` | **CAST** | `(unique, 0x100016c5, 8)` | `(unique, 0x10001434, 8)` | Type cast without changing bit representation |
| 478 | `0x525dc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100016cd, 8)` | Type cast without changing bit representation |
| 479 | `0x525dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 480 | `0x525dc8` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x525dc8` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0x100002dc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x525dc8` | **PTRSUB** | `(unique, 0x1000109c, 8)` | `(unique, 0x10000c7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x525dc8` | **PTRSUB** | `(unique, 0x1000144c, 8)` | `(unique, 0x1000109c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x525dc8` | **INT_ADD** | `(unique, 0x100016dd, 8)` | `(unique, 0x100016d5, 8), (register, 0x4098, 8)` | Integer addition |
| 485 | `0x525dc8` | **CAST** | `(unique, 0x100016d5, 8)` | `(unique, 0x1000144c, 8)` | Type cast without changing bit representation |
| 486 | `0x525dc8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100016dd, 8)` | Type cast without changing bit representation |
| 487 | `0x525dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 488 | `0x525dcc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x525dcc` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x100001bc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x525dcc` | **PTRSUB** | `(unique, 0x100010ac, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x525dcc` | **PTRSUB** | `(unique, 0x1000145c, 8)` | `(unique, 0x100010ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x525dcc` | **INT_ADD** | `(unique, 0x100016ed, 8)` | `(unique, 0x100016e5, 8), (register, 0x4098, 8)` | Integer addition |
| 493 | `0x525dcc` | **CAST** | `(unique, 0x100016e5, 8)` | `(unique, 0x1000145c, 8)` | Type cast without changing bit representation |
| 494 | `0x525dcc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100016ed, 8)` | Type cast without changing bit representation |
| 495 | `0x525dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x81, 1)` | Store value to memory address |
| 496 | `0x525dd0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x525dd0` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(unique, 0x1000011c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x525dd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cac, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x525dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x525dd8` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x525dd8` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x100004cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x525dd8` | **INT_ADD** | `(unique, 0x1000181d, 8)` | `(unique, 0x10001815, 8), (register, 0x4098, 8)` | Integer addition |
| 503 | `0x525dd8` | **CAST** | `(unique, 0x10001815, 8)` | `(unique, 0x10000cc4, 8)` | Type cast without changing bit representation |
| 504 | `0x525dd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000181d, 8)` | Type cast without changing bit representation |
| 505 | `0x525ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 506 | `0x525ddc` | **CBRANCH** | `` | `(ram, 0x525f44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 507 | `0x525de0` | **INT_ADD** | `(unique, 0x10001825, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 508 | `0x525de0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x525de0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001825, 8)` | Type cast without changing bit representation |
| 510 | `0x525de4` | **INT_ADD** | `(unique, 0x1000182d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 511 | `0x525de4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000182d, 8)` | Type cast without changing bit representation |
| 512 | `0x525de8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 513 | `0x525de8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 514 | `0x525de8` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x525de8` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x525de8` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x100001cc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x525de8` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(unique, 0x1000023c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x525de8` | **PTRSUB** | `(unique, 0x100010bc, 8)` | `(unique, 0x10000cdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x525de8` | **PTRSUB** | `(unique, 0x100010cc, 8)` | `(unique, 0x10000cf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x525de8` | **PTRSUB** | `(unique, 0x1000146c, 8)` | `(unique, 0x100010bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x525de8` | **INT_ADD** | `(unique, 0x1000183d, 8)` | `(unique, 0x10001835, 8), (register, 0x4098, 8)` | Integer addition |
| 522 | `0x525de8` | **PTRSUB** | `(unique, 0x10001484, 8)` | `(unique, 0x100010cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x525de8` | **INT_ADD** | `(unique, 0x1000184d, 8)` | `(unique, 0x10001845, 8), (register, 0x4098, 8)` | Integer addition |
| 524 | `0x525de8` | **CAST** | `(unique, 0x10001835, 8)` | `(unique, 0x1000146c, 8)` | Type cast without changing bit representation |
| 525 | `0x525de8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000183d, 8)` | Type cast without changing bit representation |
| 526 | `0x525de8` | **CAST** | `(unique, 0x10001845, 8)` | `(unique, 0x10001484, 8)` | Type cast without changing bit representation |
| 527 | `0x525de8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000184d, 8)` | Type cast without changing bit representation |
| 528 | `0x525dec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x525dec` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x525dec` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x100002ec, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x525dec` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(unique, 0x10000d0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x525dec` | **PTRSUB** | `(unique, 0x1000149c, 8)` | `(unique, 0x100010dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x525dec` | **INT_ADD** | `(unique, 0x1000185d, 8)` | `(unique, 0x10001855, 8), (register, 0x4098, 8)` | Integer addition |
| 534 | `0x525dec` | **CAST** | `(unique, 0x10001855, 8)` | `(unique, 0x1000149c, 8)` | Type cast without changing bit representation |
| 535 | `0x525dec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000185d, 8)` | Type cast without changing bit representation |
| 536 | `0x525df0` | **INT_ADD** | `(unique, 0x10001865, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 537 | `0x525df0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001865, 8)` | Type cast without changing bit representation |
| 538 | `0x525df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 539 | `0x525df8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 540 | `0x525df8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100014b4, 8), (unique, 0x100014bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x525df8` | **COPY** | `(unique, 0x100014b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 542 | `0x525df8` | **COPY** | `(unique, 0x100014bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 543 | `0x525dfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 544 | `0x525dfc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 545 | `0x525dfc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x525e00` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 547 | `0x525e00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x525e08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 549 | `0x525e0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 550 | `0x525e10` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 551 | `0x525e1c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 552 | `0x525e1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x525e1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x525e1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x525e1c` | **COPY** | `(unique, 0x100014ac, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 556 | `0x525e1c` | **COPY** | `(unique, 0x100014b0, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 557 | `0x525e24` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4)` | Floating-point negation (unary minus) |
| 558 | `0x525e2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff84...` | Direct function call |
| 559 | `0x525e2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x525e2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x525e2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x525e38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100014b0, 4), (unique, 0x100014b0, 4)` | Floating-point multiplication |
| 563 | `0x525e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100014ac, 4), (unique, 0x100014ac, 4)` | Floating-point multiplication |
| 564 | `0x525e3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x525e40` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 566 | `0x525e44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (stack, 0xffffffffffffff88, 4), (register, 0x5020...` | Direct function call |
| 567 | `0x525e44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x525e44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x525e44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x525e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 571 | `0x525e48` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x525e48` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x100004dc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x525e48` | **INT_ADD** | `(unique, 0x10001875, 8)` | `(unique, 0x1000186d, 8), (register, 0x4098, 8)` | Integer addition |
| 574 | `0x525e48` | **CAST** | `(unique, 0x1000186d, 8)` | `(unique, 0x10000d24, 8)` | Type cast without changing bit representation |
| 575 | `0x525e48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001875, 8)` | Type cast without changing bit representation |
| 576 | `0x525e50` | **INT_ADD** | `(unique, 0x1000187d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 577 | `0x525e50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x525e50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000187d, 8)` | Type cast without changing bit representation |
| 579 | `0x525e54` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 580 | `0x525e54` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 581 | `0x525e54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x525e54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x525e58` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 584 | `0x525e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x525e5c` | **CALL** | `` | `(ram, 0x326560, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 586 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x525e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 590 | `0x525e60` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x525e60` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(unique, 0x100004ec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x525e60` | **INT_ADD** | `(unique, 0x1000188d, 8)` | `(unique, 0x10001885, 8), (register, 0x4098, 8)` | Integer addition |
| 593 | `0x525e60` | **CAST** | `(unique, 0x10001885, 8)` | `(unique, 0x10000d3c, 8)` | Type cast without changing bit representation |
| 594 | `0x525e60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000188d, 8)` | Type cast without changing bit representation |
| 595 | `0x525e68` | **INT_ADD** | `(unique, 0x10001895, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 596 | `0x525e68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x525e68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001895, 8)` | Type cast without changing bit representation |
| 598 | `0x525e6c` | **CALL** | `` | `(ram, 0x32b610, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 599 | `0x525e6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x525e6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x525e6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x525e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x525e70` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x525e70` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x100004fc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x525e70` | **INT_ADD** | `(unique, 0x100018a5, 8)` | `(unique, 0x1000189d, 8), (register, 0x4098, 8)` | Integer addition |
| 606 | `0x525e70` | **CAST** | `(unique, 0x1000189d, 8)` | `(unique, 0x10000d54, 8)` | Type cast without changing bit representation |
| 607 | `0x525e70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018a5, 8)` | Type cast without changing bit representation |
| 608 | `0x525e74` | **INT_ADD** | `(unique, 0x100018ad, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 609 | `0x525e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x525e74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018ad, 8)` | Type cast without changing bit representation |
| 611 | `0x525e78` | **INT_ADD** | `(unique, 0x100018b5, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 612 | `0x525e78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 613 | `0x525e78` | **INT_ADD** | `(unique, 0x100018bd, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 614 | `0x525e78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 615 | `0x525e78` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100018b5, 8)` | Type cast without changing bit representation |
| 616 | `0x525e78` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018bd, 8)` | Type cast without changing bit representation |
| 617 | `0x525e7c` | **INT_ADD** | `(unique, 0x100018c5, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 618 | `0x525e7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x525e7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018c5, 8)` | Type cast without changing bit representation |
| 620 | `0x525e80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 621 | `0x525e84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 622 | `0x525e88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point addition |
| 623 | `0x525e8c` | **INT_ADD** | `(unique, 0x100018cd, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 624 | `0x525e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 625 | `0x525e8c` | **INT_ADD** | `(unique, 0x100018d5, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 626 | `0x525e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 627 | `0x525e8c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100018cd, 8)` | Type cast without changing bit representation |
| 628 | `0x525e8c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100018d5, 8)` | Type cast without changing bit representation |
| 629 | `0x525e90` | **INT_ADD** | `(unique, 0x100018dd, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 630 | `0x525e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 631 | `0x525e90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018dd, 8)` | Type cast without changing bit representation |
| 632 | `0x525e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x525e94` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x525e94` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x1000050c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x525e94` | **INT_ADD** | `(unique, 0x100018ed, 8)` | `(unique, 0x100018e5, 8), (register, 0x4098, 8)` | Integer addition |
| 636 | `0x525e94` | **CAST** | `(unique, 0x100018e5, 8)` | `(unique, 0x10000d6c, 8)` | Type cast without changing bit representation |
| 637 | `0x525e94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018ed, 8)` | Type cast without changing bit representation |
| 638 | `0x525e98` | **INT_ADD** | `(unique, 0x100018f5, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 639 | `0x525e98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 640 | `0x525e98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018f5, 8)` | Type cast without changing bit representation |
| 641 | `0x525e9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 642 | `0x525e9c` | **CBRANCH** | `` | `(ram, 0x525ec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 643 | `0x525ea0` | **INT_ADD** | `(unique, 0x100018fd, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 644 | `0x525ea0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x525ea0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018fd, 8)` | Type cast without changing bit representation |
| 646 | `0x525ea4` | **INT_ADD** | `(unique, 0x10001905, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 647 | `0x525ea4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x525ea4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001905, 8)` | Type cast without changing bit representation |
| 649 | `0x525ea8` | **INT_ADD** | `(unique, 0x1000190d, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 650 | `0x525ea8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000190d, 8)` | Type cast without changing bit representation |
| 651 | `0x525eac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 652 | `0x525eac` | **CBRANCH** | `` | `(ram, 0x525eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 653 | `0x525eb0` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 654 | `0x525eb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x525eb0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x525eb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x525eb4` | **BRANCH** | `` | `(ram, 0x525ec0, 1)` | Unconditional jump to target address |
| 658 | `0x525eb8` | **INT_ADD** | `(unique, 0x10001915, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 659 | `0x525eb8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001915, 8)` | Type cast without changing bit representation |
| 660 | `0x525ebc` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 661 | `0x525ebc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x525ebc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x525ebc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x525ec0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 665 | `0x525ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x525ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x525ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x525ec0` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x525ec0` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x1000051c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x525ec0` | **INT_ADD** | `(unique, 0x10001925, 8)` | `(unique, 0x1000191d, 8), (register, 0x4098, 8)` | Integer addition |
| 671 | `0x525ec0` | **CAST** | `(unique, 0x1000191d, 8)` | `(unique, 0x10000d84, 8)` | Type cast without changing bit representation |
| 672 | `0x525ec0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001925, 8)` | Type cast without changing bit representation |
| 673 | `0x525ec4` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 674 | `0x525ec4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x525ec4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x525ec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x525ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x525ecc` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x525ecc` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x1000047c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x525ecc` | **INT_ADD** | `(unique, 0x10001935, 8)` | `(unique, 0x1000192d, 8), (register, 0x4098, 8)` | Integer addition |
| 681 | `0x525ecc` | **CAST** | `(unique, 0x1000192d, 8)` | `(unique, 0x10000d9c, 8)` | Type cast without changing bit representation |
| 682 | `0x525ecc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001935, 8)` | Type cast without changing bit representation |
| 683 | `0x525ed4` | **INT_ADD** | `(unique, 0x1000193d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 684 | `0x525ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 685 | `0x525ed4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000193d, 8)` | Type cast without changing bit representation |
| 686 | `0x525ed8` | **CALL** | `` | `(ram, 0x326560, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 687 | `0x525ed8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x525ed8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x525ed8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x525edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x525edc` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x525edc` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x1000048c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x525edc` | **INT_ADD** | `(unique, 0x1000194d, 8)` | `(unique, 0x10001945, 8), (register, 0x4098, 8)` | Integer addition |
| 694 | `0x525edc` | **CAST** | `(unique, 0x10001945, 8)` | `(unique, 0x10000db4, 8)` | Type cast without changing bit representation |
| 695 | `0x525edc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000194d, 8)` | Type cast without changing bit representation |
| 696 | `0x525ee4` | **INT_ADD** | `(unique, 0x10001955, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 697 | `0x525ee4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 698 | `0x525ee4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001955, 8)` | Type cast without changing bit representation |
| 699 | `0x525ee8` | **CALL** | `` | `(ram, 0x32b610, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 700 | `0x525ee8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x525ee8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x525ee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x525eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x525eec` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x525eec` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x1000049c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x525eec` | **INT_ADD** | `(unique, 0x10001965, 8)` | `(unique, 0x1000195d, 8), (register, 0x4098, 8)` | Integer addition |
| 707 | `0x525eec` | **CAST** | `(unique, 0x1000195d, 8)` | `(unique, 0x10000dcc, 8)` | Type cast without changing bit representation |
| 708 | `0x525eec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001965, 8)` | Type cast without changing bit representation |
| 709 | `0x525ef0` | **INT_ADD** | `(unique, 0x1000196d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 710 | `0x525ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 711 | `0x525ef0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000196d, 8)` | Type cast without changing bit representation |
| 712 | `0x525ef4` | **INT_ADD** | `(unique, 0x10001975, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 713 | `0x525ef4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 714 | `0x525ef4` | **INT_ADD** | `(unique, 0x1000197d, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 715 | `0x525ef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 716 | `0x525ef4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001975, 8)` | Type cast without changing bit representation |
| 717 | `0x525ef4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000197d, 8)` | Type cast without changing bit representation |
| 718 | `0x525ef8` | **INT_ADD** | `(unique, 0x10001985, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 719 | `0x525ef8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x525ef8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001985, 8)` | Type cast without changing bit representation |
| 721 | `0x525efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 722 | `0x525f00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 723 | `0x525f04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point addition |
| 724 | `0x525f08` | **INT_ADD** | `(unique, 0x1000198d, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 725 | `0x525f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 726 | `0x525f08` | **INT_ADD** | `(unique, 0x10001995, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 727 | `0x525f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 728 | `0x525f08` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000198d, 8)` | Type cast without changing bit representation |
| 729 | `0x525f08` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10001995, 8)` | Type cast without changing bit representation |
| 730 | `0x525f0c` | **INT_ADD** | `(unique, 0x1000199d, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 731 | `0x525f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 732 | `0x525f0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000199d, 8)` | Type cast without changing bit representation |
| 733 | `0x525f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 734 | `0x525f10` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x525f10` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x100004ac, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x525f10` | **INT_ADD** | `(unique, 0x100019ad, 8)` | `(unique, 0x100019a5, 8), (register, 0x4098, 8)` | Integer addition |
| 737 | `0x525f10` | **CAST** | `(unique, 0x100019a5, 8)` | `(unique, 0x10000de4, 8)` | Type cast without changing bit representation |
| 738 | `0x525f10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100019ad, 8)` | Type cast without changing bit representation |
| 739 | `0x525f14` | **INT_ADD** | `(unique, 0x100019b5, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 740 | `0x525f14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 741 | `0x525f14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100019b5, 8)` | Type cast without changing bit representation |
| 742 | `0x525f18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 743 | `0x525f18` | **CBRANCH** | `` | `(ram, 0x525f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 744 | `0x525f1c` | **INT_ADD** | `(unique, 0x100019bd, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 745 | `0x525f1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 746 | `0x525f1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100019bd, 8)` | Type cast without changing bit representation |
| 747 | `0x525f20` | **INT_ADD** | `(unique, 0x100019c5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 748 | `0x525f20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 749 | `0x525f20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100019c5, 8)` | Type cast without changing bit representation |
| 750 | `0x525f24` | **INT_ADD** | `(unique, 0x100019cd, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 751 | `0x525f24` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100019cd, 8)` | Type cast without changing bit representation |
| 752 | `0x525f28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 753 | `0x525f28` | **CBRANCH** | `` | `(ram, 0x525f34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 754 | `0x525f2c` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 755 | `0x525f2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x525f2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x525f2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x525f30` | **BRANCH** | `` | `(ram, 0x525f3c, 1)` | Unconditional jump to target address |
| 759 | `0x525f34` | **INT_ADD** | `(unique, 0x100019d5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 760 | `0x525f34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100019d5, 8)` | Type cast without changing bit representation |
| 761 | `0x525f38` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 762 | `0x525f38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x525f38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x525f38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x525f3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x525f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x525f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x525f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x525f3c` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x525f3c` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0x100004bc, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x525f3c` | **INT_ADD** | `(unique, 0x100019e5, 8)` | `(unique, 0x100019dd, 8), (register, 0x4098, 8)` | Integer addition |
| 772 | `0x525f3c` | **CAST** | `(unique, 0x100019dd, 8)` | `(unique, 0x10000dfc, 8)` | Type cast without changing bit representation |
| 773 | `0x525f3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100019e5, 8)` | Type cast without changing bit representation |
| 774 | `0x525f40` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 775 | `0x525f40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x525f40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x525f40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x525f44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x98, 8)` | Integer addition |
| 779 | `0x525f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4c0, 8)` | Integer equality comparison (==) |
| 780 | `0x525f4c` | **CBRANCH** | `` | `(ram, 0x525bc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 781 | `0x525f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5080, 4) | ? | — | 707 | 750 | 43 |
| fVar11 | (register, 0x5140, 4) | ? | — | 268 | 412 | 144 |
| fVar12 | (register, 0x5160, 4) | ? | — | 274 | 417 | 143 |
| fVar9 | (register, 0x5000, 4) | ? | — | 683 | 743 | 60 |
| fVar9 | (register, 0x5000, 4) | ? | — | 236 | 389 | 153 |
| fVar10 | (register, 0x5000, 4) | ? | — | 259 | 380 | 121 |
| fVar10 | (register, 0x5060, 4) | ? | — | 738 | 757 | 19 |
| fVar13 | (register, 0x5180, 4) | ? | — | 280 | 422 | 142 |
| RVar4 | (unique, 0x100014b0, 4) | ? | — | 246 | 4029 | 3783 |
| this | (register, 0x4000, 8) | ? | — | 266 | 3602 | 3336 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 825 | 4078 | 3253 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 174 | 3598 | 3424 |
| pfVar2 | (unique, 0x100014b4, 8) | ? | — | 1303 | 4030 | 2727 |
| pfVar2 | (unique, 0x100014bc, 8) | ? | — | 1303 | 4031 | 2728 |
| pfVar2 | (unique, 0x100014c4, 8) | ? | — | 1305 | 4032 | 2727 |
| pfVar2 | (unique, 0x100014cc, 8) | ? | — | 1305 | 4033 | 2728 |
| RVar3 | (unique, 0x100014ac, 4) | ? | — | 251 | 4028 | 3777 |
| uVar7 | (register, 0x4050, 8) | ? | — | 660 | 665 | 5 |
| uVar7 | (register, 0x4050, 8) | ? | — | 1013 | 1018 | 5 |
| uVar7 | (register, 0x4050, 8) | ? | — | 1126 | 1131 | 5 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 462 | 1647 | 1185 |
| lVar8 | (register, 0x4098, 8) | ? | — | 462 | 4027 | 3565 |
| lVar8 | (register, 0x4098, 8) | ? | — | 48 | 1647 | 1599 |
| lVar5 | (register, 0x4040, 8) | ? | — | 775 | 799 | 24 |
| lVar5 | (register, 0x4040, 8) | ? | — | 122 | 130 | 8 |
| lVar5 | (register, 0x4040, 8) | ? | — | 299 | 337 | 38 |
| lVar5 | (register, 0x4040, 8) | ? | — | 340 | 550 | 210 |
| lVar5 | (register, 0x4040, 8) | ? | — | 393 | 431 | 38 |
| lVar5 | (register, 0x4040, 8) | ? | — | 434 | 541 | 107 |
| lVar6 | (register, 0x4048, 8) | ? | — | 795 | 815 | 20 |
| local_80 | (register, 0x5000, 4) | ? | — | 192 | 3044 | 2852 |
| local_80 | (register, 0x5000, 4) | ? | — | 599 | 3061 | 2462 |
| local_80 | (register, 0x5000, 4) | ? | — | 842 | 3061 | 2219 |
| local_80 | (register, 0x5000, 4) | ? | — | 947 | 3061 | 2114 |
| local_80 | (register, 0x5000, 4) | ? | — | 1065 | 3061 | 1996 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3043 | 3061 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 712 | 3043 | 2331 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 227 | 4028 | 3801 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3045 | 3046 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3046 | 3047 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3047 | 3048 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3048 | 3059 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3050 | 3059 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3049 | 3059 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3051 | 3059 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3051 | 3052 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3052 | 3053 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3053 | 3057 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3055 | 3057 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3054 | 3057 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3056 | 3057 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3056 | 3056 | 0 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 359 | 4170 | 3811 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 453 | 4194 | 3741 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar2 | (unique, 0x3b500, 8) | 0x525c74 | LOAD@0x525c78, PTRADD@0x525c78, PTRADD@0x525c7c, PTRADD@0x525cb0, CAST@0x525cb8 |
| pfVar2 | (unique, 0x3b500, 8) | 0x525df8 | LOAD@0x525dfc, PTRADD@0x525dfc, PTRADD@0x525e00 |
| lVar8 | (register, 0x4098, 8) | 0x525bc8 | PTRADD@0x525bc8, PTRADD@0x525bd4, INT_ADD@0x525cc8, INT_ADD@0x525cc8, INT_ADD@0x525ccc,... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x525d6c | INDIRECT@0x525d70 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x525ec0 | INDIRECT@0x525ec4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x525f3c | INDIRECT@0x525f40 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 229

## Decompiler AST

Nodes: 1594 | Edges: 1593

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525b80 | — |
| block_1 | BlockNode | B1 | 0x525bc8 | — |
| block_2 | BlockNode | B2 | 0x525bd0 | — |
| block_3 | BlockNode | B3 | 0x525bdc | — |
| block_4 | BlockNode | B4 | 0x525cc4 | — |
| block_5 | BlockNode | B5 | 0x525d08 | — |
| block_6 | BlockNode | B6 | 0x525c54 | — |
| block_7 | BlockNode | B7 | 0x525c74 | — |
| block_8 | BlockNode | B8 | 0x525c74 | — |
| block_9 | BlockNode | B9 | 0x525cb0 | — |
| block_10 | BlockNode | B10 | 0x525d2c | — |
| block_11 | BlockNode | B11 | 0x525dc0 | — |
| block_12 | BlockNode | B12 | 0x525bf8 | — |
| block_13 | BlockNode | B13 | 0x525d6c | — |
| block_14 | BlockNode | B14 | 0x525c3c | — |
| block_15 | BlockNode | B15 | 0x525dd4 | — |
| block_16 | BlockNode | B16 | 0x525de0 | — |
| block_17 | BlockNode | B17 | 0x525df8 | — |
| block_18 | BlockNode | B18 | 0x525df8 | — |
| block_19 | BlockNode | B19 | 0x525ea0 | — |
| block_20 | BlockNode | B20 | 0x525eb8 | — |
| block_21 | BlockNode | B21 | 0x525eb0 | — |
| block_22 | BlockNode | B22 | 0x525ec0 | — |
| block_23 | BlockNode | B23 | 0x525f1c | — |
| block_24 | BlockNode | B24 | 0x525f34 | — |
| block_25 | BlockNode | B25 | 0x525f2c | — |
| block_26 | BlockNode | B26 | 0x525f3c | — |
| block_27 | BlockNode | B27 | 0x525f44 | — |
| block_28 | BlockNode | B28 | 0x525f50 | — |
| stmt_0 | StmtNode | assignment | 0x525b80 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x525b80 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x525bb4 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x525bc8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x525bc8 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x525bc8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x525bc8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x525bc8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000053c, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x525bcc | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x525bcc | 9 |
| expr_19 | ExprNode | None (ram, 0x525f44, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x525bd4 | 10 |
| expr_21 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x525bd4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x525bd4 | 12 |
| expr_25 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x100000ec, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x525bd4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007b4, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x525bd8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100014d4, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x525bd8 | 15 |
| expr_31 | ExprNode | None (ram, 0x525f44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x525bd8 | 16 |
| expr_33 | ExprNode | (unique, 0x100014d4, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x525bdc | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x4ab00, 1), (const, 0x7f, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x525bf4 | 18 |
| expr_37 | ExprNode | None (unique, 0x24300, 1) | — | — |
| stmt_38 | StmtNode | load | 0x525bfc | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x525bfc | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x525bfc | 21 |
| expr_43 | ExprNode | (unique, 0x100002fc, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x525bfc | 22 |
| expr_45 | ExprNode | (unique, 0x1000034c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x525bfc | 23 |
| expr_47 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x100002fc, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x525bfc | 24 |
| expr_49 | ExprNode | (unique, 0x100007e4, 8) (unique, 0x1000034c, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x525bfc | 25 |
| expr_51 | ExprNode | (unique, 0x10000e0c, 8) (unique, 0x100007cc, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x525bfc | 26 |
| expr_53 | ExprNode | (unique, 0x10000e1c, 8) (unique, 0x100007e4, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x525bfc | 27 |
| expr_55 | ExprNode | (unique, 0x100010ec, 8) (unique, 0x10000e0c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x525bfc | 28 |
| expr_57 | ExprNode | (unique, 0x100016fd, 8) (unique, 0x100016f5, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x525bfc | 29 |
| expr_59 | ExprNode | (unique, 0x10001104, 8) (unique, 0x10000e1c, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x525bfc | 30 |
| expr_61 | ExprNode | (unique, 0x1000170d, 8) (unique, 0x10001705, 8), (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x525bfc | 31 |
| expr_63 | ExprNode | (unique, 0x100016f5, 8) (unique, 0x100010ec, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x525bfc | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x100016fd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x525bfc | 33 |
| expr_67 | ExprNode | (unique, 0x10001705, 8) (unique, 0x10001104, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x525bfc | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000170d, 8) | — | — |
| stmt_70 | StmtNode | load | 0x525c00 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x525c00 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x525c00 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x525c00 | 38 |
| expr_77 | ExprNode | (unique, 0x100001dc, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x525c00 | 39 |
| expr_79 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x1000012c, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x525c00 | 40 |
| expr_81 | ExprNode | (unique, 0x10000814, 8) (unique, 0x100001dc, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x525c00 | 41 |
| expr_83 | ExprNode | (unique, 0x10000e2c, 8) (unique, 0x100007fc, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x525c00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000e3c, 8) (unique, 0x10000814, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x525c00 | 43 |
| expr_87 | ExprNode | (unique, 0x10001114, 8) (unique, 0x10000e2c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x525c00 | 44 |
| expr_89 | ExprNode | (unique, 0x1000171d, 8) (unique, 0x10001715, 8), (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x525c00 | 45 |
| expr_91 | ExprNode | (unique, 0x1000112c, 8) (unique, 0x10000e3c, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x525c00 | 46 |
| expr_93 | ExprNode | (unique, 0x1000172d, 8) (unique, 0x10001725, 8), (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x525c00 | 47 |
| expr_95 | ExprNode | (unique, 0x10001715, 8) (unique, 0x10001114, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x525c00 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000171d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x525c00 | 49 |
| expr_99 | ExprNode | (unique, 0x10001725, 8) (unique, 0x1000112c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x525c00 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000172d, 8) | — | — |
| stmt_102 | StmtNode | load | 0x525c04 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x525c04 | 52 |
| expr_105 | ExprNode | (unique, 0x1000036c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x525c04 | 53 |
| expr_107 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x1000036c, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x525c04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000e4c, 8) (unique, 0x1000082c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x525c04 | 55 |
| expr_111 | ExprNode | (unique, 0x10001144, 8) (unique, 0x10000e4c, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x525c04 | 56 |
| expr_113 | ExprNode | (unique, 0x1000173d, 8) (unique, 0x10001735, 8), (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x525c04 | 57 |
| expr_115 | ExprNode | (unique, 0x10001735, 8) (unique, 0x10001144, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x525c04 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000173d, 8) | — | — |
| stmt_118 | StmtNode | load | 0x525c08 | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x525c08 | 60 |
| expr_121 | ExprNode | (unique, 0x1000024c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x525c08 | 61 |
| expr_123 | ExprNode | (unique, 0x10000844, 8) (unique, 0x1000024c, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x525c08 | 62 |
| expr_125 | ExprNode | (unique, 0x10000e5c, 8) (unique, 0x10000844, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x525c08 | 63 |
| expr_127 | ExprNode | (unique, 0x1000115c, 8) (unique, 0x10000e5c, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x525c08 | 64 |
| expr_129 | ExprNode | (unique, 0x1000174d, 8) (unique, 0x10001745, 8), (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x525c08 | 65 |
| expr_131 | ExprNode | (unique, 0x10001745, 8) (unique, 0x1000115c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x525c08 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000174d, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x525c0c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x525c10 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x525c18 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | load | 0x525c1c | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x525c1c | 71 |
| expr_143 | ExprNode | (unique, 0x1000040c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x525c1c | 72 |
| expr_145 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x1000040c, 8), (const, 0x40, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x525c1c | 73 |
| expr_147 | ExprNode | (unique, 0x1000175d, 8) (unique, 0x10001755, 8), (register, 0x4098, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x525c1c | 74 |
| expr_149 | ExprNode | (unique, 0x10001755, 8) (unique, 0x1000085c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x525c1c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000175d, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x525c20 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x525c24 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x525c24 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x525c28 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x525c28 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x525c2c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x525c38 | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x525c38 | 83 |
| expr_167 | ExprNode | None (ram, 0x525d6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | load | 0x525c3c | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x525c3c | 85 |
| expr_171 | ExprNode | (unique, 0x1000037c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x525c3c | 86 |
| expr_173 | ExprNode | (unique, 0x10000874, 8) (unique, 0x1000037c, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x525c3c | 87 |
| expr_175 | ExprNode | (unique, 0x10000e6c, 8) (unique, 0x10000874, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x525c3c | 88 |
| expr_177 | ExprNode | (unique, 0x10001174, 8) (unique, 0x10000e6c, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x525c3c | 89 |
| expr_179 | ExprNode | (unique, 0x100017dd, 8) (unique, 0x100017d5, 8), (register, 0x4098, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x525c3c | 90 |
| expr_181 | ExprNode | (unique, 0x100017d5, 8) (unique, 0x10001174, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x525c3c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100017dd, 8) | — | — |
| stmt_184 | StmtNode | load | 0x525c40 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x525c40 | 93 |
| expr_187 | ExprNode | (unique, 0x1000030c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x525c40 | 94 |
| expr_189 | ExprNode | (unique, 0x1000088c, 8) (unique, 0x1000030c, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x525c40 | 95 |
| expr_191 | ExprNode | (unique, 0x10000e7c, 8) (unique, 0x1000088c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x525c40 | 96 |
| expr_193 | ExprNode | (unique, 0x10001184, 8) (unique, 0x10000e7c, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x525c40 | 97 |
| expr_195 | ExprNode | (unique, 0x100017ed, 8) (unique, 0x100017e5, 8), (register, 0x4098, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x525c40 | 98 |
| expr_197 | ExprNode | (unique, 0x100017e5, 8) (unique, 0x10001184, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x525c40 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100017ed, 8) | — | — |
| stmt_200 | StmtNode | store | 0x525c44 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x525c44 | 101 |
| expr_203 | ExprNode | (unique, 0x1000025c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x525c44 | 102 |
| expr_205 | ExprNode | (unique, 0x100008a4, 8) (unique, 0x1000025c, 8), (const, 0x14, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x525c44 | 103 |
| expr_207 | ExprNode | (unique, 0x10000e8c, 8) (unique, 0x100008a4, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x525c44 | 104 |
| expr_209 | ExprNode | (unique, 0x1000119c, 8) (unique, 0x10000e8c, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x525c44 | 105 |
| expr_211 | ExprNode | (unique, 0x100017fd, 8) (unique, 0x100017f5, 8), (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x525c44 | 106 |
| expr_213 | ExprNode | (unique, 0x100017f5, 8) (unique, 0x1000119c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x525c44 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100017fd, 8) | — | — |
| stmt_216 | StmtNode | store | 0x525c48 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x525c48 | 109 |
| expr_219 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x525c48 | 110 |
| expr_221 | ExprNode | (unique, 0x100008bc, 8) (unique, 0x1000013c, 8), (const, 0x14, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x525c48 | 111 |
| expr_223 | ExprNode | (unique, 0x10000e9c, 8) (unique, 0x100008bc, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x525c48 | 112 |
| expr_225 | ExprNode | (unique, 0x100011ac, 8) (unique, 0x10000e9c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x525c48 | 113 |
| expr_227 | ExprNode | (unique, 0x1000180d, 8) (unique, 0x10001805, 8), (register, 0x4098, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x525c48 | 114 |
| expr_229 | ExprNode | (unique, 0x10001805, 8) (unique, 0x100011ac, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x525c48 | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000180d, 8) | — | — |
| stmt_232 | StmtNode | store | 0x525c4c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x82, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x525c4c | 117 |
| expr_235 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x525c4c | 118 |
| expr_237 | ExprNode | (unique, 0x100008d4, 8) (unique, 0x100000fc, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x525c4c | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008d4, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | branch | 0x525c50 | 120 |
| expr_241 | ExprNode | None (ram, 0x525dd4, 1) | — | — |
| stmt_242 | StmtNode | load | 0x525c58 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x525c58 | 122 |
| expr_245 | ExprNode | (unique, 0x1000046c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x525c58 | 123 |
| expr_247 | ExprNode | (unique, 0x100008ec, 8) (unique, 0x1000046c, 8), (const, 0x50, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x525c58 | 124 |
| expr_249 | ExprNode | (unique, 0x100015bd, 8) (unique, 0x100015b5, 8), (register, 0x4098, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x525c58 | 125 |
| expr_251 | ExprNode | (unique, 0x100015b5, 8) (unique, 0x100008ec, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x525c58 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100015bd, 8) | — | — |
| stmt_254 | StmtNode | load | 0x525c5c | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_256 | StmtNode | load | 0x525c5c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x525c5c | 129 |
| expr_259 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x525c5c | 130 |
| expr_261 | ExprNode | (unique, 0x100001ec, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x525c5c | 131 |
| expr_263 | ExprNode | (unique, 0x10000904, 8) (unique, 0x1000014c, 8), (const, 0x14, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x525c5c | 132 |
| expr_265 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x100001ec, 8), (const, 0x14, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x525c5c | 133 |
| expr_267 | ExprNode | (unique, 0x10000eac, 8) (unique, 0x10000904, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x525c5c | 134 |
| expr_269 | ExprNode | (unique, 0x10000ebc, 8) (unique, 0x1000091c, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x525c5c | 135 |
| expr_271 | ExprNode | (unique, 0x100011bc, 8) (unique, 0x10000eac, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x525c5c | 136 |
| expr_273 | ExprNode | (unique, 0x100015cd, 8) (unique, 0x100015c5, 8), (register, 0x4098, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x525c5c | 137 |
| expr_275 | ExprNode | (unique, 0x100011d4, 8) (unique, 0x10000ebc, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x525c5c | 138 |
| expr_277 | ExprNode | (unique, 0x100015dd, 8) (unique, 0x100015d5, 8), (register, 0x4098, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x525c5c | 139 |
| expr_279 | ExprNode | (unique, 0x100015c5, 8) (unique, 0x100011bc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x525c5c | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (unique, 0x100015cd, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x525c5c | 141 |
| expr_283 | ExprNode | (unique, 0x100015d5, 8) (unique, 0x100011d4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x525c5c | 142 |
| expr_285 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100015dd, 8) | — | — |
| stmt_286 | StmtNode | load | 0x525c60 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x525c60 | 144 |
| expr_289 | ExprNode | (unique, 0x1000026c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x525c60 | 145 |
| expr_291 | ExprNode | (unique, 0x10000934, 8) (unique, 0x1000026c, 8), (const, 0x14, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x525c60 | 146 |
| expr_293 | ExprNode | (unique, 0x10000ecc, 8) (unique, 0x10000934, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x525c60 | 147 |
| expr_295 | ExprNode | (unique, 0x100011ec, 8) (unique, 0x10000ecc, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x525c60 | 148 |
| expr_297 | ExprNode | (unique, 0x100015ed, 8) (unique, 0x100015e5, 8), (register, 0x4098, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x525c60 | 149 |
| expr_299 | ExprNode | (unique, 0x100015e5, 8) (unique, 0x100011ec, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x525c60 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100015ed, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x525c64 | 151 |
| expr_303 | ExprNode | (unique, 0x100015f5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | load | 0x525c64 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x525c64 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x100015f5, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x525c68 | 154 |
| expr_309 | ExprNode | (unique, 0x100015fd, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x525c68 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x100015fd, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x525c6c | 156 |
| expr_313 | ExprNode | (unique, 0x10001605, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x525c6c | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001605, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x525c70 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x525c74 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x525c74 | 160 |
| expr_321 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100014c4, 8), (unique, 0x100014cc, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x525c74 | 161 |
| expr_323 | ExprNode | (unique, 0x100014c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x525c74 | 162 |
| expr_325 | ExprNode | (unique, 0x100014cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x525c78 | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_328 | StmtNode | load | 0x525c78 | 164 |
| expr_329 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x525c78 | 165 |
| expr_331 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | load | 0x525c7c | 166 |
| expr_333 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x525c7c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x525c80 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x525c84 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x525c8c | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | load | 0x525c90 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x525c90 | 172 |
| expr_345 | ExprNode | (unique, 0x1000041c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x525c90 | 173 |
| expr_347 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x1000041c, 8), (const, 0x40, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x525c90 | 174 |
| expr_349 | ExprNode | (unique, 0x10001615, 8) (unique, 0x1000160d, 8), (register, 0x4098, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x525c90 | 175 |
| expr_351 | ExprNode | (unique, 0x1000160d, 8) (unique, 0x1000094c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x525c90 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001615, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x525c94 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x525c98 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x525c98 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x525c9c | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x525c9c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x525ca0 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x525cac | 183 |
| expr_367 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x525cac | 184 |
| expr_369 | ExprNode | None (ram, 0x525d6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_370 | StmtNode | load | 0x525cb0 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x525cb0 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | store | 0x525cb4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x525cb4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000027c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x525cb4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000964, 8) (unique, 0x1000027c, 8), (const, 0x14, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x525cb4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000edc, 8) (unique, 0x10000964, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x525cb4 | 191 |
| expr_383 | ExprNode | (unique, 0x10001204, 8) (unique, 0x10000edc, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x525cb4 | 192 |
| expr_385 | ExprNode | (unique, 0x10001625, 8) (unique, 0x1000161d, 8), (register, 0x4098, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x525cb4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000161d, 8) (unique, 0x10001204, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x525cb4 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001625, 8) | — | — |
| stmt_390 | StmtNode | load | 0x525cb8 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000162d, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x525cb8 | 196 |
| expr_393 | ExprNode | (unique, 0x1000162d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_394 | StmtNode | store | 0x525cbc | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x525cbc | 198 |
| expr_397 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x525cbc | 199 |
| expr_399 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x1000015c, 8), (const, 0x14, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x525cbc | 200 |
| expr_401 | ExprNode | (unique, 0x10000eec, 8) (unique, 0x1000097c, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x525cbc | 201 |
| expr_403 | ExprNode | (unique, 0x10001214, 8) (unique, 0x10000eec, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x525cbc | 202 |
| expr_405 | ExprNode | (unique, 0x1000163d, 8) (unique, 0x10001635, 8), (register, 0x4098, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x525cbc | 203 |
| expr_407 | ExprNode | (unique, 0x10001635, 8) (unique, 0x10001214, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x525cbc | 204 |
| expr_409 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000163d, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x525cc0 | 205 |
| expr_411 | ExprNode | None (ram, 0x525dd4, 1) | — | — |
| stmt_412 | StmtNode | load | 0x525cc8 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_414 | StmtNode | load | 0x525cc8 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x525cc8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000031c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x525cc8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000035c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x525cc8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000994, 8) (unique, 0x1000031c, 8), (const, 0x28, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x525cc8 | 211 |
| expr_423 | ExprNode | (unique, 0x100009ac, 8) (unique, 0x1000035c, 8), (const, 0x28, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x525cc8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000efc, 8) (unique, 0x10000994, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x525cc8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000f0c, 8) (unique, 0x100009ac, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x525cc8 | 214 |
| expr_429 | ExprNode | (unique, 0x10001224, 8) (unique, 0x10000efc, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x525cc8 | 215 |
| expr_431 | ExprNode | (unique, 0x100014dd, 8) (unique, 0x100014d5, 8), (register, 0x4098, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x525cc8 | 216 |
| expr_433 | ExprNode | (unique, 0x1000123c, 8) (unique, 0x10000f0c, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x525cc8 | 217 |
| expr_435 | ExprNode | (unique, 0x100014ed, 8) (unique, 0x100014e5, 8), (register, 0x4098, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x525cc8 | 218 |
| expr_437 | ExprNode | (unique, 0x100014d5, 8) (unique, 0x10001224, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x525cc8 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (unique, 0x100014dd, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x525cc8 | 220 |
| expr_441 | ExprNode | (unique, 0x100014e5, 8) (unique, 0x1000123c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x525cc8 | 221 |
| expr_443 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100014ed, 8) | — | — |
| stmt_444 | StmtNode | load | 0x525ccc | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_446 | StmtNode | load | 0x525ccc | 223 |
| expr_447 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x525ccc | 224 |
| expr_449 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x525ccc | 225 |
| expr_451 | ExprNode | (unique, 0x100001fc, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x525ccc | 226 |
| expr_453 | ExprNode | (unique, 0x100009c4, 8) (unique, 0x1000016c, 8), (const, 0x14, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x525ccc | 227 |
| expr_455 | ExprNode | (unique, 0x100009dc, 8) (unique, 0x100001fc, 8), (const, 0x14, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x525ccc | 228 |
| expr_457 | ExprNode | (unique, 0x10000f1c, 8) (unique, 0x100009c4, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x525ccc | 229 |
| expr_459 | ExprNode | (unique, 0x10000f2c, 8) (unique, 0x100009dc, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x525ccc | 230 |
| expr_461 | ExprNode | (unique, 0x1000124c, 8) (unique, 0x10000f1c, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x525ccc | 231 |
| expr_463 | ExprNode | (unique, 0x100014fd, 8) (unique, 0x100014f5, 8), (register, 0x4098, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x525ccc | 232 |
| expr_465 | ExprNode | (unique, 0x10001264, 8) (unique, 0x10000f2c, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x525ccc | 233 |
| expr_467 | ExprNode | (unique, 0x1000150d, 8) (unique, 0x10001505, 8), (register, 0x4098, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x525ccc | 234 |
| expr_469 | ExprNode | (unique, 0x100014f5, 8) (unique, 0x1000124c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525b80 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x525b80 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x525bb4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x525bc8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x525bc8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x525bc8 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 6 | 0x525bc8 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 7 | 0x525bc8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000053c, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000053c, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 8 | 0x525bcc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 9 | 0x525bcc | if ((unique, 0x31500, 1)) goto (ram, 0x525f44, 1) |  | (ram, 0x525f44, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x525bd4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x525bd4 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 12 | 0x525bd4 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x3, 8)) | (unique, 0x100007b4, 8) | (unique, 0x100000ec, 8), (const, 0x3, 8) | inferred |
| 13 | 0x525bd4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007b4, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b4, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 14 | 0x525bd8 | (unique, 0x30c00, 1) = int_sless((unique, 0x100014d4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100014d4, 1), (const, 0x0, 1) | inferred |
| 15 | 0x525bd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x525f44, 1) |  | (ram, 0x525f44, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x525bd8 | (unique, 0x100014d4, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100014d4, 1) | (unique, 0x4ab00, 1) | inferred |
| 17 | 0x525bdc | (unique, 0x24300, 1) = int_and((unique, 0x4ab00, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4ab00, 1), (const, 0x7f, 1) | inferred |
| 18 | 0x525bf4 | goto *((unique, 0x24300, 1)) |  | (unique, 0x24300, 1) | inferred |
| 19 | 0x525bfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x525bfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x525bfc | (unique, 0x100002fc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100002fc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 22 | 0x525bfc | (unique, 0x1000034c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000034c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 23 | 0x525bfc | (unique, 0x100007cc, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x28, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100002fc, 8), (const, 0x28, 8) | inferred |
| 24 | 0x525bfc | (unique, 0x100007e4, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x28, 8)) | (unique, 0x100007e4, 8) | (unique, 0x1000034c, 8), (const, 0x28, 8) | inferred |
| 25 | 0x525bfc | (unique, 0x10000e0c, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x0, 8)) | (unique, 0x10000e0c, 8) | (unique, 0x100007cc, 8), (const, 0x0, 8) | inferred |
| 26 | 0x525bfc | (unique, 0x10000e1c, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x0, 8)) | (unique, 0x10000e1c, 8) | (unique, 0x100007e4, 8), (const, 0x0, 8) | inferred |
| 27 | 0x525bfc | (unique, 0x100010ec, 8) = ptrsub((unique, 0x10000e0c, 8), (const, 0x0, 8)) | (unique, 0x100010ec, 8) | (unique, 0x10000e0c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x525bfc | (unique, 0x100016fd, 8) = (unique, 0x100016f5, 8) + (register, 0x4098, 8) | (unique, 0x100016fd, 8) | (unique, 0x100016f5, 8), (register, 0x4098, 8) | exact |
| 29 | 0x525bfc | (unique, 0x10001104, 8) = ptrsub((unique, 0x10000e1c, 8), (const, 0x4, 8)) | (unique, 0x10001104, 8) | (unique, 0x10000e1c, 8), (const, 0x4, 8) | inferred |
| 30 | 0x525bfc | (unique, 0x1000170d, 8) = (unique, 0x10001705, 8) + (register, 0x4098, 8) | (unique, 0x1000170d, 8) | (unique, 0x10001705, 8), (register, 0x4098, 8) | exact |
| 31 | 0x525bfc | (unique, 0x100016f5, 8) = cast((unique, 0x100010ec, 8)) | (unique, 0x100016f5, 8) | (unique, 0x100010ec, 8) | inferred |
| 32 | 0x525bfc | (unique, 0xef00, 8) = cast((unique, 0x100016fd, 8)) | (unique, 0xef00, 8) | (unique, 0x100016fd, 8) | inferred |
| 33 | 0x525bfc | (unique, 0x10001705, 8) = cast((unique, 0x10001104, 8)) | (unique, 0x10001705, 8) | (unique, 0x10001104, 8) | inferred |
| 34 | 0x525bfc | (unique, 0x1a2300, 8) = cast((unique, 0x1000170d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000170d, 8) | inferred |
| 35 | 0x525c00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 36 | 0x525c00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x525c00 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 38 | 0x525c00 | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 39 | 0x525c00 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x14, 8)) | (unique, 0x100007fc, 8) | (unique, 0x1000012c, 8), (const, 0x14, 8) | inferred |
| 40 | 0x525c00 | (unique, 0x10000814, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x14, 8)) | (unique, 0x10000814, 8) | (unique, 0x100001dc, 8), (const, 0x14, 8) | inferred |
| 41 | 0x525c00 | (unique, 0x10000e2c, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x0, 8)) | (unique, 0x10000e2c, 8) | (unique, 0x100007fc, 8), (const, 0x0, 8) | inferred |
| 42 | 0x525c00 | (unique, 0x10000e3c, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x0, 8)) | (unique, 0x10000e3c, 8) | (unique, 0x10000814, 8), (const, 0x0, 8) | inferred |
| 43 | 0x525c00 | (unique, 0x10001114, 8) = ptrsub((unique, 0x10000e2c, 8), (const, 0x0, 8)) | (unique, 0x10001114, 8) | (unique, 0x10000e2c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x525c00 | (unique, 0x1000171d, 8) = (unique, 0x10001715, 8) + (register, 0x4098, 8) | (unique, 0x1000171d, 8) | (unique, 0x10001715, 8), (register, 0x4098, 8) | exact |
| 45 | 0x525c00 | (unique, 0x1000112c, 8) = ptrsub((unique, 0x10000e3c, 8), (const, 0x4, 8)) | (unique, 0x1000112c, 8) | (unique, 0x10000e3c, 8), (const, 0x4, 8) | inferred |
| 46 | 0x525c00 | (unique, 0x1000172d, 8) = (unique, 0x10001725, 8) + (register, 0x4098, 8) | (unique, 0x1000172d, 8) | (unique, 0x10001725, 8), (register, 0x4098, 8) | exact |
| 47 | 0x525c00 | (unique, 0x10001715, 8) = cast((unique, 0x10001114, 8)) | (unique, 0x10001715, 8) | (unique, 0x10001114, 8) | inferred |
| 48 | 0x525c00 | (unique, 0xef00, 8) = cast((unique, 0x1000171d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000171d, 8) | inferred |
| 49 | 0x525c00 | (unique, 0x10001725, 8) = cast((unique, 0x1000112c, 8)) | (unique, 0x10001725, 8) | (unique, 0x1000112c, 8) | inferred |
| 50 | 0x525c00 | (unique, 0x1a2300, 8) = cast((unique, 0x1000172d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000172d, 8) | inferred |
| 51 | 0x525c04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x525c04 | (unique, 0x1000036c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000036c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 53 | 0x525c04 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x28, 8)) | (unique, 0x1000082c, 8) | (unique, 0x1000036c, 8), (const, 0x28, 8) | inferred |
| 54 | 0x525c04 | (unique, 0x10000e4c, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x0, 8)) | (unique, 0x10000e4c, 8) | (unique, 0x1000082c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x525c04 | (unique, 0x10001144, 8) = ptrsub((unique, 0x10000e4c, 8), (const, 0x8, 8)) | (unique, 0x10001144, 8) | (unique, 0x10000e4c, 8), (const, 0x8, 8) | inferred |
| 56 | 0x525c04 | (unique, 0x1000173d, 8) = (unique, 0x10001735, 8) + (register, 0x4098, 8) | (unique, 0x1000173d, 8) | (unique, 0x10001735, 8), (register, 0x4098, 8) | exact |
| 57 | 0x525c04 | (unique, 0x10001735, 8) = cast((unique, 0x10001144, 8)) | (unique, 0x10001735, 8) | (unique, 0x10001144, 8) | inferred |
| 58 | 0x525c04 | (unique, 0xc000, 8) = cast((unique, 0x1000173d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000173d, 8) | inferred |
| 59 | 0x525c08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x525c08 | (unique, 0x1000024c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000024c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 61 | 0x525c08 | (unique, 0x10000844, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x14, 8)) | (unique, 0x10000844, 8) | (unique, 0x1000024c, 8), (const, 0x14, 8) | inferred |
| 62 | 0x525c08 | (unique, 0x10000e5c, 8) = ptrsub((unique, 0x10000844, 8), (const, 0x0, 8)) | (unique, 0x10000e5c, 8) | (unique, 0x10000844, 8), (const, 0x0, 8) | inferred |
| 63 | 0x525c08 | (unique, 0x1000115c, 8) = ptrsub((unique, 0x10000e5c, 8), (const, 0x8, 8)) | (unique, 0x1000115c, 8) | (unique, 0x10000e5c, 8), (const, 0x8, 8) | inferred |
| 64 | 0x525c08 | (unique, 0x1000174d, 8) = (unique, 0x10001745, 8) + (register, 0x4098, 8) | (unique, 0x1000174d, 8) | (unique, 0x10001745, 8), (register, 0x4098, 8) | exact |
| 65 | 0x525c08 | (unique, 0x10001745, 8) = cast((unique, 0x1000115c, 8)) | (unique, 0x10001745, 8) | (unique, 0x1000115c, 8) | inferred |
| 66 | 0x525c08 | (unique, 0xc000, 8) = cast((unique, 0x1000174d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000174d, 8) | inferred |
| 67 | 0x525c0c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x525c10 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x525c18 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x525c1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x525c1c | (unique, 0x1000040c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000040c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 72 | 0x525c1c | (unique, 0x1000085c, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x40, 8)) | (unique, 0x1000085c, 8) | (unique, 0x1000040c, 8), (const, 0x40, 8) | inferred |
| 73 | 0x525c1c | (unique, 0x1000175d, 8) = (unique, 0x10001755, 8) + (register, 0x4098, 8) | (unique, 0x1000175d, 8) | (unique, 0x10001755, 8), (register, 0x4098, 8) | exact |
| 74 | 0x525c1c | (unique, 0x10001755, 8) = cast((unique, 0x1000085c, 8)) | (unique, 0x10001755, 8) | (unique, 0x1000085c, 8) | inferred |
| 75 | 0x525c1c | (unique, 0xc000, 8) = cast((unique, 0x1000175d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000175d, 8) | inferred |
| 76 | 0x525c20 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 77 | 0x525c24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x525c24 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x525c28 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x525c28 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x525c2c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x525c38 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x525c38 | if ((unique, 0x2800, 1)) goto (ram, 0x525d6c, 1) |  | (ram, 0x525d6c, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x525c3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x525c3c | (unique, 0x1000037c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000037c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 86 | 0x525c3c | (unique, 0x10000874, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x28, 8)) | (unique, 0x10000874, 8) | (unique, 0x1000037c, 8), (const, 0x28, 8) | inferred |
| 87 | 0x525c3c | (unique, 0x10000e6c, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x0, 8)) | (unique, 0x10000e6c, 8) | (unique, 0x10000874, 8), (const, 0x0, 8) | inferred |
| 88 | 0x525c3c | (unique, 0x10001174, 8) = ptrsub((unique, 0x10000e6c, 8), (const, 0x8, 8)) | (unique, 0x10001174, 8) | (unique, 0x10000e6c, 8), (const, 0x8, 8) | inferred |
| 89 | 0x525c3c | (unique, 0x100017dd, 8) = (unique, 0x100017d5, 8) + (register, 0x4098, 8) | (unique, 0x100017dd, 8) | (unique, 0x100017d5, 8), (register, 0x4098, 8) | exact |
| 90 | 0x525c3c | (unique, 0x100017d5, 8) = cast((unique, 0x10001174, 8)) | (unique, 0x100017d5, 8) | (unique, 0x10001174, 8) | inferred |
| 91 | 0x525c3c | (unique, 0xc000, 8) = cast((unique, 0x100017dd, 8)) | (unique, 0xc000, 8) | (unique, 0x100017dd, 8) | inferred |
| 92 | 0x525c40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x525c40 | (unique, 0x1000030c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000030c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 94 | 0x525c40 | (unique, 0x1000088c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x28, 8)) | (unique, 0x1000088c, 8) | (unique, 0x1000030c, 8), (const, 0x28, 8) | inferred |
| 95 | 0x525c40 | (unique, 0x10000e7c, 8) = ptrsub((unique, 0x1000088c, 8), (const, 0x0, 8)) | (unique, 0x10000e7c, 8) | (unique, 0x1000088c, 8), (const, 0x0, 8) | inferred |
| 96 | 0x525c40 | (unique, 0x10001184, 8) = ptrsub((unique, 0x10000e7c, 8), (const, 0x0, 8)) | (unique, 0x10001184, 8) | (unique, 0x10000e7c, 8), (const, 0x0, 8) | inferred |
| 97 | 0x525c40 | (unique, 0x100017ed, 8) = (unique, 0x100017e5, 8) + (register, 0x4098, 8) | (unique, 0x100017ed, 8) | (unique, 0x100017e5, 8), (register, 0x4098, 8) | exact |
| 98 | 0x525c40 | (unique, 0x100017e5, 8) = cast((unique, 0x10001184, 8)) | (unique, 0x100017e5, 8) | (unique, 0x10001184, 8) | inferred |
| 99 | 0x525c40 | (unique, 0xc200, 8) = cast((unique, 0x100017ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100017ed, 8) | inferred |
| 100 | 0x525c44 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x525c44 | (unique, 0x1000025c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000025c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 102 | 0x525c44 | (unique, 0x100008a4, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x14, 8)) | (unique, 0x100008a4, 8) | (unique, 0x1000025c, 8), (const, 0x14, 8) | inferred |
| 103 | 0x525c44 | (unique, 0x10000e8c, 8) = ptrsub((unique, 0x100008a4, 8), (const, 0x0, 8)) | (unique, 0x10000e8c, 8) | (unique, 0x100008a4, 8), (const, 0x0, 8) | inferred |
| 104 | 0x525c44 | (unique, 0x1000119c, 8) = ptrsub((unique, 0x10000e8c, 8), (const, 0x8, 8)) | (unique, 0x1000119c, 8) | (unique, 0x10000e8c, 8), (const, 0x8, 8) | inferred |
| 105 | 0x525c44 | (unique, 0x100017fd, 8) = (unique, 0x100017f5, 8) + (register, 0x4098, 8) | (unique, 0x100017fd, 8) | (unique, 0x100017f5, 8), (register, 0x4098, 8) | exact |
| 106 | 0x525c44 | (unique, 0x100017f5, 8) = cast((unique, 0x1000119c, 8)) | (unique, 0x100017f5, 8) | (unique, 0x1000119c, 8) | inferred |
| 107 | 0x525c44 | (unique, 0xc000, 8) = cast((unique, 0x100017fd, 8)) | (unique, 0xc000, 8) | (unique, 0x100017fd, 8) | inferred |
| 108 | 0x525c48 | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 109 | 0x525c48 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 110 | 0x525c48 | (unique, 0x100008bc, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x14, 8)) | (unique, 0x100008bc, 8) | (unique, 0x1000013c, 8), (const, 0x14, 8) | inferred |
| 111 | 0x525c48 | (unique, 0x10000e9c, 8) = ptrsub((unique, 0x100008bc, 8), (const, 0x0, 8)) | (unique, 0x10000e9c, 8) | (unique, 0x100008bc, 8), (const, 0x0, 8) | inferred |
| 112 | 0x525c48 | (unique, 0x100011ac, 8) = ptrsub((unique, 0x10000e9c, 8), (const, 0x0, 8)) | (unique, 0x100011ac, 8) | (unique, 0x10000e9c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x525c48 | (unique, 0x1000180d, 8) = (unique, 0x10001805, 8) + (register, 0x4098, 8) | (unique, 0x1000180d, 8) | (unique, 0x10001805, 8), (register, 0x4098, 8) | exact |
| 114 | 0x525c48 | (unique, 0x10001805, 8) = cast((unique, 0x100011ac, 8)) | (unique, 0x10001805, 8) | (unique, 0x100011ac, 8) | inferred |
| 115 | 0x525c48 | (unique, 0xcb00, 8) = cast((unique, 0x1000180d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000180d, 8) | inferred |
| 116 | 0x525c4c | *((unique, 0xbc00, 8)) = (const, 0x82, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x82, 1) | exact |
| 117 | 0x525c4c | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 118 | 0x525c4c | (unique, 0x100008d4, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x3, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100000fc, 8), (const, 0x3, 8) | inferred |
| 119 | 0x525c4c | (unique, 0xbc00, 8) = ptradd((unique, 0x100008d4, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008d4, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 120 | 0x525c50 | branch((ram, 0x525dd4, 1)) |  | (ram, 0x525dd4, 1) | inferred |
| 121 | 0x525c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x525c58 | (unique, 0x1000046c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000046c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 123 | 0x525c58 | (unique, 0x100008ec, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x50, 8)) | (unique, 0x100008ec, 8) | (unique, 0x1000046c, 8), (const, 0x50, 8) | inferred |
| 124 | 0x525c58 | (unique, 0x100015bd, 8) = (unique, 0x100015b5, 8) + (register, 0x4098, 8) | (unique, 0x100015bd, 8) | (unique, 0x100015b5, 8), (register, 0x4098, 8) | exact |
| 125 | 0x525c58 | (unique, 0x100015b5, 8) = cast((unique, 0x100008ec, 8)) | (unique, 0x100015b5, 8) | (unique, 0x100008ec, 8) | inferred |
| 126 | 0x525c58 | (unique, 0xc200, 8) = cast((unique, 0x100015bd, 8)) | (unique, 0xc200, 8) | (unique, 0x100015bd, 8) | inferred |
| 127 | 0x525c5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 128 | 0x525c5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x525c5c | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 130 | 0x525c5c | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 131 | 0x525c5c | (unique, 0x10000904, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x14, 8)) | (unique, 0x10000904, 8) | (unique, 0x1000014c, 8), (const, 0x14, 8) | inferred |
| 132 | 0x525c5c | (unique, 0x1000091c, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x14, 8)) | (unique, 0x1000091c, 8) | (unique, 0x100001ec, 8), (const, 0x14, 8) | inferred |
| 133 | 0x525c5c | (unique, 0x10000eac, 8) = ptrsub((unique, 0x10000904, 8), (const, 0x0, 8)) | (unique, 0x10000eac, 8) | (unique, 0x10000904, 8), (const, 0x0, 8) | inferred |
| 134 | 0x525c5c | (unique, 0x10000ebc, 8) = ptrsub((unique, 0x1000091c, 8), (const, 0x0, 8)) | (unique, 0x10000ebc, 8) | (unique, 0x1000091c, 8), (const, 0x0, 8) | inferred |
| 135 | 0x525c5c | (unique, 0x100011bc, 8) = ptrsub((unique, 0x10000eac, 8), (const, 0x0, 8)) | (unique, 0x100011bc, 8) | (unique, 0x10000eac, 8), (const, 0x0, 8) | inferred |
| 136 | 0x525c5c | (unique, 0x100015cd, 8) = (unique, 0x100015c5, 8) + (register, 0x4098, 8) | (unique, 0x100015cd, 8) | (unique, 0x100015c5, 8), (register, 0x4098, 8) | exact |
| 137 | 0x525c5c | (unique, 0x100011d4, 8) = ptrsub((unique, 0x10000ebc, 8), (const, 0x4, 8)) | (unique, 0x100011d4, 8) | (unique, 0x10000ebc, 8), (const, 0x4, 8) | inferred |
| 138 | 0x525c5c | (unique, 0x100015dd, 8) = (unique, 0x100015d5, 8) + (register, 0x4098, 8) | (unique, 0x100015dd, 8) | (unique, 0x100015d5, 8), (register, 0x4098, 8) | exact |
| 139 | 0x525c5c | (unique, 0x100015c5, 8) = cast((unique, 0x100011bc, 8)) | (unique, 0x100015c5, 8) | (unique, 0x100011bc, 8) | inferred |
| 140 | 0x525c5c | (unique, 0xef00, 8) = cast((unique, 0x100015cd, 8)) | (unique, 0xef00, 8) | (unique, 0x100015cd, 8) | inferred |
| 141 | 0x525c5c | (unique, 0x100015d5, 8) = cast((unique, 0x100011d4, 8)) | (unique, 0x100015d5, 8) | (unique, 0x100011d4, 8) | inferred |
| 142 | 0x525c5c | (unique, 0x1a2300, 8) = cast((unique, 0x100015dd, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100015dd, 8) | inferred |
| 143 | 0x525c60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x525c60 | (unique, 0x1000026c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000026c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 145 | 0x525c60 | (unique, 0x10000934, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x14, 8)) | (unique, 0x10000934, 8) | (unique, 0x1000026c, 8), (const, 0x14, 8) | inferred |
| 146 | 0x525c60 | (unique, 0x10000ecc, 8) = ptrsub((unique, 0x10000934, 8), (const, 0x0, 8)) | (unique, 0x10000ecc, 8) | (unique, 0x10000934, 8), (const, 0x0, 8) | inferred |
| 147 | 0x525c60 | (unique, 0x100011ec, 8) = ptrsub((unique, 0x10000ecc, 8), (const, 0x8, 8)) | (unique, 0x100011ec, 8) | (unique, 0x10000ecc, 8), (const, 0x8, 8) | inferred |
| 148 | 0x525c60 | (unique, 0x100015ed, 8) = (unique, 0x100015e5, 8) + (register, 0x4098, 8) | (unique, 0x100015ed, 8) | (unique, 0x100015e5, 8), (register, 0x4098, 8) | exact |
| 149 | 0x525c60 | (unique, 0x100015e5, 8) = cast((unique, 0x100011ec, 8)) | (unique, 0x100015e5, 8) | (unique, 0x100011ec, 8) | inferred |
| 150 | 0x525c60 | (unique, 0xc000, 8) = cast((unique, 0x100015ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100015ed, 8) | inferred |
| 151 | 0x525c64 | (unique, 0x100015f5, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100015f5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 152 | 0x525c64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x525c64 | (unique, 0xc200, 8) = cast((unique, 0x100015f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100015f5, 8) | inferred |
| 154 | 0x525c68 | (unique, 0x100015fd, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100015fd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 155 | 0x525c68 | (unique, 0x23700, 8) = cast((unique, 0x100015fd, 8)) | (unique, 0x23700, 8) | (unique, 0x100015fd, 8) | inferred |
| 156 | 0x525c6c | (unique, 0x10001605, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10001605, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 157 | 0x525c6c | (unique, 0x23700, 8) = cast((unique, 0x10001605, 8)) | (unique, 0x23700, 8) | (unique, 0x10001605, 8) | inferred |
| 158 | 0x525c70 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 159 | 0x525c74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 160 | 0x525c74 | (unique, 0x3b500, 8) = phi((unique, 0x100014c4, 8), (unique, 0x100014cc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100014c4, 8), (unique, 0x100014cc, 8) | inferred |
| 161 | 0x525c74 | (unique, 0x100014c4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100014c4, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x525c74 | (unique, 0x100014cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100014cc, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x525c78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 164 | 0x525c78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x525c78 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 166 | 0x525c7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x525c7c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 168 | 0x525c80 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x525c84 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x525c8c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x525c90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x525c90 | (unique, 0x1000041c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000041c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 173 | 0x525c90 | (unique, 0x1000094c, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x40, 8)) | (unique, 0x1000094c, 8) | (unique, 0x1000041c, 8), (const, 0x40, 8) | inferred |
| 174 | 0x525c90 | (unique, 0x10001615, 8) = (unique, 0x1000160d, 8) + (register, 0x4098, 8) | (unique, 0x10001615, 8) | (unique, 0x1000160d, 8), (register, 0x4098, 8) | exact |
| 175 | 0x525c90 | (unique, 0x1000160d, 8) = cast((unique, 0x1000094c, 8)) | (unique, 0x1000160d, 8) | (unique, 0x1000094c, 8) | inferred |
| 176 | 0x525c90 | (unique, 0xc000, 8) = cast((unique, 0x10001615, 8)) | (unique, 0xc000, 8) | (unique, 0x10001615, 8) | inferred |
| 177 | 0x525c94 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x525c98 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x525c98 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x525c9c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 181 | 0x525c9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x525ca0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x525cac | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x525cac | if ((unique, 0x2800, 1)) goto (ram, 0x525d6c, 1) |  | (ram, 0x525d6c, 1), (unique, 0x2800, 1) | inferred |
| 185 | 0x525cb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x525cb0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 187 | 0x525cb4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 188 | 0x525cb4 | (unique, 0x1000027c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000027c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 189 | 0x525cb4 | (unique, 0x10000964, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x14, 8)) | (unique, 0x10000964, 8) | (unique, 0x1000027c, 8), (const, 0x14, 8) | inferred |
| 190 | 0x525cb4 | (unique, 0x10000edc, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x0, 8)) | (unique, 0x10000edc, 8) | (unique, 0x10000964, 8), (const, 0x0, 8) | inferred |
| 191 | 0x525cb4 | (unique, 0x10001204, 8) = ptrsub((unique, 0x10000edc, 8), (const, 0x8, 8)) | (unique, 0x10001204, 8) | (unique, 0x10000edc, 8), (const, 0x8, 8) | inferred |
| 192 | 0x525cb4 | (unique, 0x10001625, 8) = (unique, 0x1000161d, 8) + (register, 0x4098, 8) | (unique, 0x10001625, 8) | (unique, 0x1000161d, 8), (register, 0x4098, 8) | exact |
| 193 | 0x525cb4 | (unique, 0x1000161d, 8) = cast((unique, 0x10001204, 8)) | (unique, 0x1000161d, 8) | (unique, 0x10001204, 8) | inferred |
| 194 | 0x525cb4 | (unique, 0xc000, 8) = cast((unique, 0x10001625, 8)) | (unique, 0xc000, 8) | (unique, 0x10001625, 8) | inferred |
| 195 | 0x525cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000162d, 8) | exact |
| 196 | 0x525cb8 | (unique, 0x1000162d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000162d, 8) | (unique, 0x3b500, 8) | inferred |
| 197 | 0x525cbc | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 198 | 0x525cbc | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 199 | 0x525cbc | (unique, 0x1000097c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x14, 8)) | (unique, 0x1000097c, 8) | (unique, 0x1000015c, 8), (const, 0x14, 8) | inferred |
| 200 | 0x525cbc | (unique, 0x10000eec, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x0, 8)) | (unique, 0x10000eec, 8) | (unique, 0x1000097c, 8), (const, 0x0, 8) | inferred |
| 201 | 0x525cbc | (unique, 0x10001214, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x0, 8)) | (unique, 0x10001214, 8) | (unique, 0x10000eec, 8), (const, 0x0, 8) | inferred |
| 202 | 0x525cbc | (unique, 0x1000163d, 8) = (unique, 0x10001635, 8) + (register, 0x4098, 8) | (unique, 0x1000163d, 8) | (unique, 0x10001635, 8), (register, 0x4098, 8) | exact |
| 203 | 0x525cbc | (unique, 0x10001635, 8) = cast((unique, 0x10001214, 8)) | (unique, 0x10001635, 8) | (unique, 0x10001214, 8) | inferred |
| 204 | 0x525cbc | (unique, 0xcb00, 8) = cast((unique, 0x1000163d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000163d, 8) | inferred |
| 205 | 0x525cc0 | branch((ram, 0x525dd4, 1)) |  | (ram, 0x525dd4, 1) | inferred |
| 206 | 0x525cc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 207 | 0x525cc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 208 | 0x525cc8 | (unique, 0x1000031c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000031c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 209 | 0x525cc8 | (unique, 0x1000035c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000035c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 210 | 0x525cc8 | (unique, 0x10000994, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x28, 8)) | (unique, 0x10000994, 8) | (unique, 0x1000031c, 8), (const, 0x28, 8) | inferred |
| 211 | 0x525cc8 | (unique, 0x100009ac, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x28, 8)) | (unique, 0x100009ac, 8) | (unique, 0x1000035c, 8), (const, 0x28, 8) | inferred |
| 212 | 0x525cc8 | (unique, 0x10000efc, 8) = ptrsub((unique, 0x10000994, 8), (const, 0x0, 8)) | (unique, 0x10000efc, 8) | (unique, 0x10000994, 8), (const, 0x0, 8) | inferred |
| 213 | 0x525cc8 | (unique, 0x10000f0c, 8) = ptrsub((unique, 0x100009ac, 8), (const, 0x0, 8)) | (unique, 0x10000f0c, 8) | (unique, 0x100009ac, 8), (const, 0x0, 8) | inferred |
| 214 | 0x525cc8 | (unique, 0x10001224, 8) = ptrsub((unique, 0x10000efc, 8), (const, 0x0, 8)) | (unique, 0x10001224, 8) | (unique, 0x10000efc, 8), (const, 0x0, 8) | inferred |
| 215 | 0x525cc8 | (unique, 0x100014dd, 8) = (unique, 0x100014d5, 8) + (register, 0x4098, 8) | (unique, 0x100014dd, 8) | (unique, 0x100014d5, 8), (register, 0x4098, 8) | exact |
| 216 | 0x525cc8 | (unique, 0x1000123c, 8) = ptrsub((unique, 0x10000f0c, 8), (const, 0x4, 8)) | (unique, 0x1000123c, 8) | (unique, 0x10000f0c, 8), (const, 0x4, 8) | inferred |
| 217 | 0x525cc8 | (unique, 0x100014ed, 8) = (unique, 0x100014e5, 8) + (register, 0x4098, 8) | (unique, 0x100014ed, 8) | (unique, 0x100014e5, 8), (register, 0x4098, 8) | exact |
| 218 | 0x525cc8 | (unique, 0x100014d5, 8) = cast((unique, 0x10001224, 8)) | (unique, 0x100014d5, 8) | (unique, 0x10001224, 8) | inferred |
| 219 | 0x525cc8 | (unique, 0xef00, 8) = cast((unique, 0x100014dd, 8)) | (unique, 0xef00, 8) | (unique, 0x100014dd, 8) | inferred |
| 220 | 0x525cc8 | (unique, 0x100014e5, 8) = cast((unique, 0x1000123c, 8)) | (unique, 0x100014e5, 8) | (unique, 0x1000123c, 8) | inferred |
| 221 | 0x525cc8 | (unique, 0x1a2300, 8) = cast((unique, 0x100014ed, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100014ed, 8) | inferred |
| 222 | 0x525ccc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x525ccc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x525ccc | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 225 | 0x525ccc | (unique, 0x100001fc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001fc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 226 | 0x525ccc | (unique, 0x100009c4, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x14, 8)) | (unique, 0x100009c4, 8) | (unique, 0x1000016c, 8), (const, 0x14, 8) | inferred |
| 227 | 0x525ccc | (unique, 0x100009dc, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x14, 8)) | (unique, 0x100009dc, 8) | (unique, 0x100001fc, 8), (const, 0x14, 8) | inferred |
| 228 | 0x525ccc | (unique, 0x10000f1c, 8) = ptrsub((unique, 0x100009c4, 8), (const, 0x0, 8)) | (unique, 0x10000f1c, 8) | (unique, 0x100009c4, 8), (const, 0x0, 8) | inferred |
| 229 | 0x525ccc | (unique, 0x10000f2c, 8) = ptrsub((unique, 0x100009dc, 8), (const, 0x0, 8)) | (unique, 0x10000f2c, 8) | (unique, 0x100009dc, 8), (const, 0x0, 8) | inferred |
| 230 | 0x525ccc | (unique, 0x1000124c, 8) = ptrsub((unique, 0x10000f1c, 8), (const, 0x0, 8)) | (unique, 0x1000124c, 8) | (unique, 0x10000f1c, 8), (const, 0x0, 8) | inferred |
| 231 | 0x525ccc | (unique, 0x100014fd, 8) = (unique, 0x100014f5, 8) + (register, 0x4098, 8) | (unique, 0x100014fd, 8) | (unique, 0x100014f5, 8), (register, 0x4098, 8) | exact |
| 232 | 0x525ccc | (unique, 0x10001264, 8) = ptrsub((unique, 0x10000f2c, 8), (const, 0x4, 8)) | (unique, 0x10001264, 8) | (unique, 0x10000f2c, 8), (const, 0x4, 8) | inferred |
| 233 | 0x525ccc | (unique, 0x1000150d, 8) = (unique, 0x10001505, 8) + (register, 0x4098, 8) | (unique, 0x1000150d, 8) | (unique, 0x10001505, 8), (register, 0x4098, 8) | exact |
| 234 | 0x525ccc | (unique, 0x100014f5, 8) = cast((unique, 0x1000124c, 8)) | (unique, 0x100014f5, 8) | (unique, 0x1000124c, 8) | inferred |
| 235 | 0x525ccc | (unique, 0xef00, 8) = cast((unique, 0x100014fd, 8)) | (unique, 0xef00, 8) | (unique, 0x100014fd, 8) | inferred |
| 236 | 0x525ccc | (unique, 0x10001505, 8) = cast((unique, 0x10001264, 8)) | (unique, 0x10001505, 8) | (unique, 0x10001264, 8) | inferred |
| 237 | 0x525ccc | (unique, 0x1a2300, 8) = cast((unique, 0x1000150d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000150d, 8) | inferred |
| 238 | 0x525cd0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x525cd0 | (unique, 0x1000038c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000038c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 240 | 0x525cd0 | (unique, 0x100009f4, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x28, 8)) | (unique, 0x100009f4, 8) | (unique, 0x1000038c, 8), (const, 0x28, 8) | inferred |
| 241 | 0x525cd0 | (unique, 0x10000f3c, 8) = ptrsub((unique, 0x100009f4, 8), (const, 0x0, 8)) | (unique, 0x10000f3c, 8) | (unique, 0x100009f4, 8), (const, 0x0, 8) | inferred |
| 242 | 0x525cd0 | (unique, 0x1000127c, 8) = ptrsub((unique, 0x10000f3c, 8), (const, 0x8, 8)) | (unique, 0x1000127c, 8) | (unique, 0x10000f3c, 8), (const, 0x8, 8) | inferred |
| 243 | 0x525cd0 | (unique, 0x1000151d, 8) = (unique, 0x10001515, 8) + (register, 0x4098, 8) | (unique, 0x1000151d, 8) | (unique, 0x10001515, 8), (register, 0x4098, 8) | exact |
| 244 | 0x525cd0 | (unique, 0x10001515, 8) = cast((unique, 0x1000127c, 8)) | (unique, 0x10001515, 8) | (unique, 0x1000127c, 8) | inferred |
| 245 | 0x525cd0 | (unique, 0xc000, 8) = cast((unique, 0x1000151d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000151d, 8) | inferred |
| 246 | 0x525cd4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x525cd4 | (unique, 0x1000028c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000028c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 248 | 0x525cd4 | (unique, 0x10000a0c, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x14, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x1000028c, 8), (const, 0x14, 8) | inferred |
| 249 | 0x525cd4 | (unique, 0x10000f4c, 8) = ptrsub((unique, 0x10000a0c, 8), (const, 0x0, 8)) | (unique, 0x10000f4c, 8) | (unique, 0x10000a0c, 8), (const, 0x0, 8) | inferred |
| 250 | 0x525cd4 | (unique, 0x10001294, 8) = ptrsub((unique, 0x10000f4c, 8), (const, 0x8, 8)) | (unique, 0x10001294, 8) | (unique, 0x10000f4c, 8), (const, 0x8, 8) | inferred |
| 251 | 0x525cd4 | (unique, 0x1000152d, 8) = (unique, 0x10001525, 8) + (register, 0x4098, 8) | (unique, 0x1000152d, 8) | (unique, 0x10001525, 8), (register, 0x4098, 8) | exact |
| 252 | 0x525cd4 | (unique, 0x10001525, 8) = cast((unique, 0x10001294, 8)) | (unique, 0x10001525, 8) | (unique, 0x10001294, 8) | inferred |
| 253 | 0x525cd4 | (unique, 0xc000, 8) = cast((unique, 0x1000152d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000152d, 8) | inferred |
| 254 | 0x525cd8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 255 | 0x525cdc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x525ce4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x525ce8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x525ce8 | (unique, 0x1000042c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000042c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 259 | 0x525ce8 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x40, 8)) | (unique, 0x10000a24, 8) | (unique, 0x1000042c, 8), (const, 0x40, 8) | inferred |
| 260 | 0x525ce8 | (unique, 0x1000153d, 8) = (unique, 0x10001535, 8) + (register, 0x4098, 8) | (unique, 0x1000153d, 8) | (unique, 0x10001535, 8), (register, 0x4098, 8) | exact |
| 261 | 0x525ce8 | (unique, 0x10001535, 8) = cast((unique, 0x10000a24, 8)) | (unique, 0x10001535, 8) | (unique, 0x10000a24, 8) | inferred |
| 262 | 0x525ce8 | (unique, 0xc000, 8) = cast((unique, 0x1000153d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000153d, 8) | inferred |
| 263 | 0x525cec | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 264 | 0x525cf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x525cf0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x525cf4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 267 | 0x525cf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x525cf8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 269 | 0x525d04 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x525d04 | if ((unique, 0x2800, 1)) goto (ram, 0x525d6c, 1) |  | (ram, 0x525d6c, 1), (unique, 0x2800, 1) | inferred |
| 271 | 0x525d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x525d08 | (unique, 0x1000039c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000039c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 273 | 0x525d08 | (unique, 0x10000a3c, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x28, 8)) | (unique, 0x10000a3c, 8) | (unique, 0x1000039c, 8), (const, 0x28, 8) | inferred |
| 274 | 0x525d08 | (unique, 0x10000f5c, 8) = ptrsub((unique, 0x10000a3c, 8), (const, 0x0, 8)) | (unique, 0x10000f5c, 8) | (unique, 0x10000a3c, 8), (const, 0x0, 8) | inferred |
| 275 | 0x525d08 | (unique, 0x100012ac, 8) = ptrsub((unique, 0x10000f5c, 8), (const, 0x8, 8)) | (unique, 0x100012ac, 8) | (unique, 0x10000f5c, 8), (const, 0x8, 8) | inferred |
| 276 | 0x525d08 | (unique, 0x1000154d, 8) = (unique, 0x10001545, 8) + (register, 0x4098, 8) | (unique, 0x1000154d, 8) | (unique, 0x10001545, 8), (register, 0x4098, 8) | exact |
| 277 | 0x525d08 | (unique, 0x10001545, 8) = cast((unique, 0x100012ac, 8)) | (unique, 0x10001545, 8) | (unique, 0x100012ac, 8) | inferred |
| 278 | 0x525d08 | (unique, 0xc000, 8) = cast((unique, 0x1000154d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000154d, 8) | inferred |
| 279 | 0x525d0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x525d0c | (unique, 0x1000032c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000032c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 281 | 0x525d0c | (unique, 0x10000a54, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x28, 8)) | (unique, 0x10000a54, 8) | (unique, 0x1000032c, 8), (const, 0x28, 8) | inferred |
| 282 | 0x525d0c | (unique, 0x10000f6c, 8) = ptrsub((unique, 0x10000a54, 8), (const, 0x0, 8)) | (unique, 0x10000f6c, 8) | (unique, 0x10000a54, 8), (const, 0x0, 8) | inferred |
| 283 | 0x525d0c | (unique, 0x100012bc, 8) = ptrsub((unique, 0x10000f6c, 8), (const, 0x0, 8)) | (unique, 0x100012bc, 8) | (unique, 0x10000f6c, 8), (const, 0x0, 8) | inferred |
| 284 | 0x525d0c | (unique, 0x1000155d, 8) = (unique, 0x10001555, 8) + (register, 0x4098, 8) | (unique, 0x1000155d, 8) | (unique, 0x10001555, 8), (register, 0x4098, 8) | exact |
| 285 | 0x525d0c | (unique, 0x10001555, 8) = cast((unique, 0x100012bc, 8)) | (unique, 0x10001555, 8) | (unique, 0x100012bc, 8) | inferred |
| 286 | 0x525d0c | (unique, 0xc200, 8) = cast((unique, 0x1000155d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000155d, 8) | inferred |
| 287 | 0x525d10 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 288 | 0x525d10 | (unique, 0x1000029c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000029c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 289 | 0x525d10 | (unique, 0x10000a6c, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x14, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x1000029c, 8), (const, 0x14, 8) | inferred |
| 290 | 0x525d10 | (unique, 0x10000f7c, 8) = ptrsub((unique, 0x10000a6c, 8), (const, 0x0, 8)) | (unique, 0x10000f7c, 8) | (unique, 0x10000a6c, 8), (const, 0x0, 8) | inferred |
| 291 | 0x525d10 | (unique, 0x100012d4, 8) = ptrsub((unique, 0x10000f7c, 8), (const, 0x8, 8)) | (unique, 0x100012d4, 8) | (unique, 0x10000f7c, 8), (const, 0x8, 8) | inferred |
| 292 | 0x525d10 | (unique, 0x1000156d, 8) = (unique, 0x10001565, 8) + (register, 0x4098, 8) | (unique, 0x1000156d, 8) | (unique, 0x10001565, 8), (register, 0x4098, 8) | exact |
| 293 | 0x525d10 | (unique, 0x10001565, 8) = cast((unique, 0x100012d4, 8)) | (unique, 0x10001565, 8) | (unique, 0x100012d4, 8) | inferred |
| 294 | 0x525d10 | (unique, 0xc000, 8) = cast((unique, 0x1000156d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000156d, 8) | inferred |
| 295 | 0x525d14 | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 296 | 0x525d14 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 297 | 0x525d14 | (unique, 0x10000a84, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x14, 8)) | (unique, 0x10000a84, 8) | (unique, 0x1000017c, 8), (const, 0x14, 8) | inferred |
| 298 | 0x525d14 | (unique, 0x10000f8c, 8) = ptrsub((unique, 0x10000a84, 8), (const, 0x0, 8)) | (unique, 0x10000f8c, 8) | (unique, 0x10000a84, 8), (const, 0x0, 8) | inferred |
| 299 | 0x525d14 | (unique, 0x100012e4, 8) = ptrsub((unique, 0x10000f8c, 8), (const, 0x0, 8)) | (unique, 0x100012e4, 8) | (unique, 0x10000f8c, 8), (const, 0x0, 8) | inferred |
| 300 | 0x525d14 | (unique, 0x1000157d, 8) = (unique, 0x10001575, 8) + (register, 0x4098, 8) | (unique, 0x1000157d, 8) | (unique, 0x10001575, 8), (register, 0x4098, 8) | exact |
| 301 | 0x525d14 | (unique, 0x10001575, 8) = cast((unique, 0x100012e4, 8)) | (unique, 0x10001575, 8) | (unique, 0x100012e4, 8) | inferred |
| 302 | 0x525d14 | (unique, 0xcb00, 8) = cast((unique, 0x1000157d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000157d, 8) | inferred |
| 303 | 0x525d18 | *((unique, 0xbc00, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | exact |
| 304 | 0x525d18 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 305 | 0x525d18 | (unique, 0x10000a9c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x3, 8)) | (unique, 0x10000a9c, 8) | (unique, 0x1000010c, 8), (const, 0x3, 8) | inferred |
| 306 | 0x525d18 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a9c, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a9c, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 307 | 0x525d1c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 308 | 0x525d1c | (unique, 0x1000033c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000033c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 309 | 0x525d1c | (unique, 0x10000ab4, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x28, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x1000033c, 8), (const, 0x28, 8) | inferred |
| 310 | 0x525d1c | (unique, 0x10000f9c, 8) = ptrsub((unique, 0x10000ab4, 8), (const, 0x0, 8)) | (unique, 0x10000f9c, 8) | (unique, 0x10000ab4, 8), (const, 0x0, 8) | inferred |
| 311 | 0x525d1c | (unique, 0x100012f4, 8) = ptrsub((unique, 0x10000f9c, 8), (const, 0x0, 8)) | (unique, 0x100012f4, 8) | (unique, 0x10000f9c, 8), (const, 0x0, 8) | inferred |
| 312 | 0x525d1c | (unique, 0x1000158d, 8) = (unique, 0x10001585, 8) + (register, 0x4098, 8) | (unique, 0x1000158d, 8) | (unique, 0x10001585, 8), (register, 0x4098, 8) | exact |
| 313 | 0x525d1c | (unique, 0x10001585, 8) = cast((unique, 0x100012f4, 8)) | (unique, 0x10001585, 8) | (unique, 0x100012f4, 8) | inferred |
| 314 | 0x525d1c | (unique, 0xc200, 8) = cast((unique, 0x1000158d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000158d, 8) | inferred |
| 315 | 0x525d20 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 316 | 0x525d20 | (unique, 0x100003ac, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100003ac, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 317 | 0x525d20 | (unique, 0x10000acc, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x28, 8)) | (unique, 0x10000acc, 8) | (unique, 0x100003ac, 8), (const, 0x28, 8) | inferred |
| 318 | 0x525d20 | (unique, 0x10000fac, 8) = ptrsub((unique, 0x10000acc, 8), (const, 0x0, 8)) | (unique, 0x10000fac, 8) | (unique, 0x10000acc, 8), (const, 0x0, 8) | inferred |
| 319 | 0x525d20 | (unique, 0x1000130c, 8) = ptrsub((unique, 0x10000fac, 8), (const, 0x8, 8)) | (unique, 0x1000130c, 8) | (unique, 0x10000fac, 8), (const, 0x8, 8) | inferred |
| 320 | 0x525d20 | (unique, 0x1000159d, 8) = (unique, 0x10001595, 8) + (register, 0x4098, 8) | (unique, 0x1000159d, 8) | (unique, 0x10001595, 8), (register, 0x4098, 8) | exact |
| 321 | 0x525d20 | (unique, 0x10001595, 8) = cast((unique, 0x1000130c, 8)) | (unique, 0x10001595, 8) | (unique, 0x1000130c, 8) | inferred |
| 322 | 0x525d20 | (unique, 0xc000, 8) = cast((unique, 0x1000159d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000159d, 8) | inferred |
| 323 | 0x525d24 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 324 | 0x525d24 | (unique, 0x1000043c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000043c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 325 | 0x525d24 | (unique, 0x10000ae4, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x40, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x1000043c, 8), (const, 0x40, 8) | inferred |
| 326 | 0x525d24 | (unique, 0x100015ad, 8) = (unique, 0x100015a5, 8) + (register, 0x4098, 8) | (unique, 0x100015ad, 8) | (unique, 0x100015a5, 8), (register, 0x4098, 8) | exact |
| 327 | 0x525d24 | (unique, 0x100015a5, 8) = cast((unique, 0x10000ae4, 8)) | (unique, 0x100015a5, 8) | (unique, 0x10000ae4, 8) | inferred |
| 328 | 0x525d24 | (unique, 0xc000, 8) = cast((unique, 0x100015ad, 8)) | (unique, 0xc000, 8) | (unique, 0x100015ad, 8) | inferred |
| 329 | 0x525d28 | branch((ram, 0x525dd4, 1)) |  | (ram, 0x525dd4, 1) | inferred |
| 330 | 0x525d30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 331 | 0x525d30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 332 | 0x525d30 | (unique, 0x100003bc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100003bc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 333 | 0x525d30 | (unique, 0x100003dc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100003dc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 334 | 0x525d30 | (unique, 0x10000afc, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x34, 8)) | (unique, 0x10000afc, 8) | (unique, 0x100003bc, 8), (const, 0x34, 8) | inferred |
| 335 | 0x525d30 | (unique, 0x10000b14, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x34, 8)) | (unique, 0x10000b14, 8) | (unique, 0x100003dc, 8), (const, 0x34, 8) | inferred |
| 336 | 0x525d30 | (unique, 0x10000fbc, 8) = ptrsub((unique, 0x10000afc, 8), (const, 0x0, 8)) | (unique, 0x10000fbc, 8) | (unique, 0x10000afc, 8), (const, 0x0, 8) | inferred |
| 337 | 0x525d30 | (unique, 0x10000fcc, 8) = ptrsub((unique, 0x10000b14, 8), (const, 0x0, 8)) | (unique, 0x10000fcc, 8) | (unique, 0x10000b14, 8), (const, 0x0, 8) | inferred |
| 338 | 0x525d30 | (unique, 0x1000131c, 8) = ptrsub((unique, 0x10000fbc, 8), (const, 0x0, 8)) | (unique, 0x1000131c, 8) | (unique, 0x10000fbc, 8), (const, 0x0, 8) | inferred |
| 339 | 0x525d30 | (unique, 0x1000164d, 8) = (unique, 0x10001645, 8) + (register, 0x4098, 8) | (unique, 0x1000164d, 8) | (unique, 0x10001645, 8), (register, 0x4098, 8) | exact |
| 340 | 0x525d30 | (unique, 0x10001334, 8) = ptrsub((unique, 0x10000fcc, 8), (const, 0x4, 8)) | (unique, 0x10001334, 8) | (unique, 0x10000fcc, 8), (const, 0x4, 8) | inferred |
| 341 | 0x525d30 | (unique, 0x1000165d, 8) = (unique, 0x10001655, 8) + (register, 0x4098, 8) | (unique, 0x1000165d, 8) | (unique, 0x10001655, 8), (register, 0x4098, 8) | exact |
| 342 | 0x525d30 | (unique, 0x10001645, 8) = cast((unique, 0x1000131c, 8)) | (unique, 0x10001645, 8) | (unique, 0x1000131c, 8) | inferred |
| 343 | 0x525d30 | (unique, 0xef00, 8) = cast((unique, 0x1000164d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000164d, 8) | inferred |
| 344 | 0x525d30 | (unique, 0x10001655, 8) = cast((unique, 0x10001334, 8)) | (unique, 0x10001655, 8) | (unique, 0x10001334, 8) | inferred |
| 345 | 0x525d30 | (unique, 0x1a2300, 8) = cast((unique, 0x1000165d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000165d, 8) | inferred |
| 346 | 0x525d34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 347 | 0x525d34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 348 | 0x525d34 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 349 | 0x525d34 | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 350 | 0x525d34 | (unique, 0x10000b2c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x14, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x1000018c, 8), (const, 0x14, 8) | inferred |
| 351 | 0x525d34 | (unique, 0x10000b44, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x14, 8)) | (unique, 0x10000b44, 8) | (unique, 0x1000020c, 8), (const, 0x14, 8) | inferred |
| 352 | 0x525d34 | (unique, 0x10000fdc, 8) = ptrsub((unique, 0x10000b2c, 8), (const, 0x0, 8)) | (unique, 0x10000fdc, 8) | (unique, 0x10000b2c, 8), (const, 0x0, 8) | inferred |
| 353 | 0x525d34 | (unique, 0x10000fec, 8) = ptrsub((unique, 0x10000b44, 8), (const, 0x0, 8)) | (unique, 0x10000fec, 8) | (unique, 0x10000b44, 8), (const, 0x0, 8) | inferred |
| 354 | 0x525d34 | (unique, 0x10001344, 8) = ptrsub((unique, 0x10000fdc, 8), (const, 0x0, 8)) | (unique, 0x10001344, 8) | (unique, 0x10000fdc, 8), (const, 0x0, 8) | inferred |
| 355 | 0x525d34 | (unique, 0x1000166d, 8) = (unique, 0x10001665, 8) + (register, 0x4098, 8) | (unique, 0x1000166d, 8) | (unique, 0x10001665, 8), (register, 0x4098, 8) | exact |
| 356 | 0x525d34 | (unique, 0x1000135c, 8) = ptrsub((unique, 0x10000fec, 8), (const, 0x4, 8)) | (unique, 0x1000135c, 8) | (unique, 0x10000fec, 8), (const, 0x4, 8) | inferred |
| 357 | 0x525d34 | (unique, 0x1000167d, 8) = (unique, 0x10001675, 8) + (register, 0x4098, 8) | (unique, 0x1000167d, 8) | (unique, 0x10001675, 8), (register, 0x4098, 8) | exact |
| 358 | 0x525d34 | (unique, 0x10001665, 8) = cast((unique, 0x10001344, 8)) | (unique, 0x10001665, 8) | (unique, 0x10001344, 8) | inferred |
| 359 | 0x525d34 | (unique, 0xef00, 8) = cast((unique, 0x1000166d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000166d, 8) | inferred |
| 360 | 0x525d34 | (unique, 0x10001675, 8) = cast((unique, 0x1000135c, 8)) | (unique, 0x10001675, 8) | (unique, 0x1000135c, 8) | inferred |
| 361 | 0x525d34 | (unique, 0x1a2300, 8) = cast((unique, 0x1000167d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000167d, 8) | inferred |
| 362 | 0x525d38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x525d38 | (unique, 0x100002ac, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100002ac, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 364 | 0x525d38 | (unique, 0x10000b5c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x14, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x100002ac, 8), (const, 0x14, 8) | inferred |
| 365 | 0x525d38 | (unique, 0x10000ffc, 8) = ptrsub((unique, 0x10000b5c, 8), (const, 0x0, 8)) | (unique, 0x10000ffc, 8) | (unique, 0x10000b5c, 8), (const, 0x0, 8) | inferred |
| 366 | 0x525d38 | (unique, 0x10001374, 8) = ptrsub((unique, 0x10000ffc, 8), (const, 0x8, 8)) | (unique, 0x10001374, 8) | (unique, 0x10000ffc, 8), (const, 0x8, 8) | inferred |
| 367 | 0x525d38 | (unique, 0x1000168d, 8) = (unique, 0x10001685, 8) + (register, 0x4098, 8) | (unique, 0x1000168d, 8) | (unique, 0x10001685, 8), (register, 0x4098, 8) | exact |
| 368 | 0x525d38 | (unique, 0x10001685, 8) = cast((unique, 0x10001374, 8)) | (unique, 0x10001685, 8) | (unique, 0x10001374, 8) | inferred |
| 369 | 0x525d38 | (unique, 0xc000, 8) = cast((unique, 0x1000168d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000168d, 8) | inferred |
| 370 | 0x525d3c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x525d40 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 372 | 0x525d40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 373 | 0x525d40 | (unique, 0x100003ec, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100003ec, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 374 | 0x525d40 | (unique, 0x1000044c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000044c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 375 | 0x525d40 | (unique, 0x10000b74, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x34, 8)) | (unique, 0x10000b74, 8) | (unique, 0x100003ec, 8), (const, 0x34, 8) | inferred |
| 376 | 0x525d40 | (unique, 0x10000b8c, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x40, 8)) | (unique, 0x10000b8c, 8) | (unique, 0x1000044c, 8), (const, 0x40, 8) | inferred |
| 377 | 0x525d40 | (unique, 0x100016ad, 8) = (unique, 0x100016a5, 8) + (register, 0x4098, 8) | (unique, 0x100016ad, 8) | (unique, 0x100016a5, 8), (register, 0x4098, 8) | exact |
| 378 | 0x525d40 | (unique, 0x1000100c, 8) = ptrsub((unique, 0x10000b74, 8), (const, 0x0, 8)) | (unique, 0x1000100c, 8) | (unique, 0x10000b74, 8), (const, 0x0, 8) | inferred |
| 379 | 0x525d40 | (unique, 0x1000138c, 8) = ptrsub((unique, 0x1000100c, 8), (const, 0x8, 8)) | (unique, 0x1000138c, 8) | (unique, 0x1000100c, 8), (const, 0x8, 8) | inferred |
| 380 | 0x525d40 | (unique, 0x1000169d, 8) = (unique, 0x10001695, 8) + (register, 0x4098, 8) | (unique, 0x1000169d, 8) | (unique, 0x10001695, 8), (register, 0x4098, 8) | exact |
| 381 | 0x525d40 | (unique, 0x10001695, 8) = cast((unique, 0x1000138c, 8)) | (unique, 0x10001695, 8) | (unique, 0x1000138c, 8) | inferred |
| 382 | 0x525d40 | (unique, 0xef00, 8) = cast((unique, 0x1000169d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000169d, 8) | inferred |
| 383 | 0x525d40 | (unique, 0x100016a5, 8) = cast((unique, 0x10000b8c, 8)) | (unique, 0x100016a5, 8) | (unique, 0x10000b8c, 8) | inferred |
| 384 | 0x525d40 | (unique, 0x1a2300, 8) = cast((unique, 0x100016ad, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100016ad, 8) | inferred |
| 385 | 0x525d44 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 386 | 0x525d4c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 387 | 0x525d50 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 388 | 0x525d54 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 389 | 0x525d54 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 390 | 0x525d58 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 391 | 0x525d58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 392 | 0x525d5c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 393 | 0x525d68 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 394 | 0x525d68 | if ((unique, 0x2b00, 1)) goto (ram, 0x525dc0, 1) |  | (ram, 0x525dc0, 1), (unique, 0x2b00, 1) | inferred |
| 395 | 0x525d6c | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 396 | 0x525d6c | (stack, 0xffffffffffffff84, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 397 | 0x525d6c | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5060, 4)... | inferred |
| 398 | 0x525d70 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 399 | 0x525d70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4) | inferred |
| 400 | 0x525d70 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2a9, 4) | inferred |
| 401 | 0x525d70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a9, 4) | inferred |
| 402 | 0x525d74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x525d74 | (unique, 0x1000045c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000045c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 404 | 0x525d74 | (unique, 0x10000ba4, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x40, 8)) | (unique, 0x10000ba4, 8) | (unique, 0x1000045c, 8), (const, 0x40, 8) | inferred |
| 405 | 0x525d74 | (unique, 0x1000176d, 8) = (unique, 0x10001765, 8) + (register, 0x4098, 8) | (unique, 0x1000176d, 8) | (unique, 0x10001765, 8), (register, 0x4098, 8) | exact |
| 406 | 0x525d74 | (unique, 0x10001765, 8) = cast((unique, 0x10000ba4, 8)) | (unique, 0x10001765, 8) | (unique, 0x10000ba4, 8) | inferred |
| 407 | 0x525d74 | (unique, 0xc000, 8) = cast((unique, 0x1000176d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000176d, 8) | inferred |
| 408 | 0x525d7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x525d7c | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 410 | 0x525d7c | (unique, 0x10000bbc, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x14, 8)) | (unique, 0x10000bbc, 8) | (unique, 0x1000019c, 8), (const, 0x14, 8) | inferred |
| 411 | 0x525d7c | (unique, 0x1000101c, 8) = ptrsub((unique, 0x10000bbc, 8), (const, 0x0, 8)) | (unique, 0x1000101c, 8) | (unique, 0x10000bbc, 8), (const, 0x0, 8) | inferred |
| 412 | 0x525d7c | (unique, 0x1000139c, 8) = ptrsub((unique, 0x1000101c, 8), (const, 0x0, 8)) | (unique, 0x1000139c, 8) | (unique, 0x1000101c, 8), (const, 0x0, 8) | inferred |
| 413 | 0x525d7c | (unique, 0x1000177d, 8) = (unique, 0x10001775, 8) + (register, 0x4098, 8) | (unique, 0x1000177d, 8) | (unique, 0x10001775, 8), (register, 0x4098, 8) | exact |
| 414 | 0x525d7c | (unique, 0x10001775, 8) = cast((unique, 0x1000139c, 8)) | (unique, 0x10001775, 8) | (unique, 0x1000139c, 8) | inferred |
| 415 | 0x525d7c | (unique, 0xc000, 8) = cast((unique, 0x1000177d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000177d, 8) | inferred |
| 416 | 0x525d80 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x525d80 | (unique, 0x1000021c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000021c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 418 | 0x525d80 | (unique, 0x10000bd4, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x14, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x1000021c, 8), (const, 0x14, 8) | inferred |
| 419 | 0x525d80 | (unique, 0x1000102c, 8) = ptrsub((unique, 0x10000bd4, 8), (const, 0x0, 8)) | (unique, 0x1000102c, 8) | (unique, 0x10000bd4, 8), (const, 0x0, 8) | inferred |
| 420 | 0x525d80 | (unique, 0x100013b4, 8) = ptrsub((unique, 0x1000102c, 8), (const, 0x4, 8)) | (unique, 0x100013b4, 8) | (unique, 0x1000102c, 8), (const, 0x4, 8) | inferred |
| 421 | 0x525d80 | (unique, 0x1000178d, 8) = (unique, 0x10001785, 8) + (register, 0x4098, 8) | (unique, 0x1000178d, 8) | (unique, 0x10001785, 8), (register, 0x4098, 8) | exact |
| 422 | 0x525d80 | (unique, 0x10001785, 8) = cast((unique, 0x100013b4, 8)) | (unique, 0x10001785, 8) | (unique, 0x100013b4, 8) | inferred |
| 423 | 0x525d80 | (unique, 0xc000, 8) = cast((unique, 0x1000178d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000178d, 8) | inferred |
| 424 | 0x525d84 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 425 | 0x525d8c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 426 | 0x525d94 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 427 | 0x525d94 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 428 | 0x525d94 | (unique, 0x10000bec, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x14, 8)) | (unique, 0x10000bec, 8) | (unique, 0x100001ac, 8), (const, 0x14, 8) | inferred |
| 429 | 0x525d94 | (unique, 0x1000103c, 8) = ptrsub((unique, 0x10000bec, 8), (const, 0x0, 8)) | (unique, 0x1000103c, 8) | (unique, 0x10000bec, 8), (const, 0x0, 8) | inferred |
| 430 | 0x525d94 | (unique, 0x100013c4, 8) = ptrsub((unique, 0x1000103c, 8), (const, 0x0, 8)) | (unique, 0x100013c4, 8) | (unique, 0x1000103c, 8), (const, 0x0, 8) | inferred |
| 431 | 0x525d94 | (unique, 0x1000179d, 8) = (unique, 0x10001795, 8) + (register, 0x4098, 8) | (unique, 0x1000179d, 8) | (unique, 0x10001795, 8), (register, 0x4098, 8) | exact |
| 432 | 0x525d94 | (unique, 0x10001795, 8) = cast((unique, 0x100013c4, 8)) | (unique, 0x10001795, 8) | (unique, 0x100013c4, 8) | inferred |
| 433 | 0x525d94 | (unique, 0xc000, 8) = cast((unique, 0x1000179d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000179d, 8) | inferred |
| 434 | 0x525d98 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 435 | 0x525d9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 436 | 0x525d9c | (unique, 0x100002bc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100002bc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 437 | 0x525d9c | (unique, 0x10000c04, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x14, 8)) | (unique, 0x10000c04, 8) | (unique, 0x100002bc, 8), (const, 0x14, 8) | inferred |
| 438 | 0x525d9c | (unique, 0x1000104c, 8) = ptrsub((unique, 0x10000c04, 8), (const, 0x0, 8)) | (unique, 0x1000104c, 8) | (unique, 0x10000c04, 8), (const, 0x0, 8) | inferred |
| 439 | 0x525d9c | (unique, 0x100013dc, 8) = ptrsub((unique, 0x1000104c, 8), (const, 0x8, 8)) | (unique, 0x100013dc, 8) | (unique, 0x1000104c, 8), (const, 0x8, 8) | inferred |
| 440 | 0x525d9c | (unique, 0x100017ad, 8) = (unique, 0x100017a5, 8) + (register, 0x4098, 8) | (unique, 0x100017ad, 8) | (unique, 0x100017a5, 8), (register, 0x4098, 8) | exact |
| 441 | 0x525d9c | (unique, 0x100017a5, 8) = cast((unique, 0x100013dc, 8)) | (unique, 0x100017a5, 8) | (unique, 0x100013dc, 8) | inferred |
| 442 | 0x525d9c | (unique, 0xc000, 8) = cast((unique, 0x100017ad, 8)) | (unique, 0xc000, 8) | (unique, 0x100017ad, 8) | inferred |
| 443 | 0x525da0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 444 | 0x525da8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 445 | 0x525db0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 446 | 0x525db4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 447 | 0x525db4 | (unique, 0x1000022c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000022c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 448 | 0x525db4 | (unique, 0x10000c1c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x14, 8)) | (unique, 0x10000c1c, 8) | (unique, 0x1000022c, 8), (const, 0x14, 8) | inferred |
| 449 | 0x525db4 | (unique, 0x1000105c, 8) = ptrsub((unique, 0x10000c1c, 8), (const, 0x0, 8)) | (unique, 0x1000105c, 8) | (unique, 0x10000c1c, 8), (const, 0x0, 8) | inferred |
| 450 | 0x525db4 | (unique, 0x100013f4, 8) = ptrsub((unique, 0x1000105c, 8), (const, 0x4, 8)) | (unique, 0x100013f4, 8) | (unique, 0x1000105c, 8), (const, 0x4, 8) | inferred |
| 451 | 0x525db4 | (unique, 0x100017bd, 8) = (unique, 0x100017b5, 8) + (register, 0x4098, 8) | (unique, 0x100017bd, 8) | (unique, 0x100017b5, 8), (register, 0x4098, 8) | exact |
| 452 | 0x525db4 | (unique, 0x100017b5, 8) = cast((unique, 0x100013f4, 8)) | (unique, 0x100017b5, 8) | (unique, 0x100013f4, 8) | inferred |
| 453 | 0x525db4 | (unique, 0xc000, 8) = cast((unique, 0x100017bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100017bd, 8) | inferred |
| 454 | 0x525db8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 455 | 0x525db8 | (unique, 0x100002cc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100002cc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 456 | 0x525db8 | (unique, 0x10000c34, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x14, 8)) | (unique, 0x10000c34, 8) | (unique, 0x100002cc, 8), (const, 0x14, 8) | inferred |
| 457 | 0x525db8 | (unique, 0x1000106c, 8) = ptrsub((unique, 0x10000c34, 8), (const, 0x0, 8)) | (unique, 0x1000106c, 8) | (unique, 0x10000c34, 8), (const, 0x0, 8) | inferred |
| 458 | 0x525db8 | (unique, 0x1000140c, 8) = ptrsub((unique, 0x1000106c, 8), (const, 0x8, 8)) | (unique, 0x1000140c, 8) | (unique, 0x1000106c, 8), (const, 0x8, 8) | inferred |
| 459 | 0x525db8 | (unique, 0x100017cd, 8) = (unique, 0x100017c5, 8) + (register, 0x4098, 8) | (unique, 0x100017cd, 8) | (unique, 0x100017c5, 8), (register, 0x4098, 8) | exact |
| 460 | 0x525db8 | (unique, 0x100017c5, 8) = cast((unique, 0x1000140c, 8)) | (unique, 0x100017c5, 8) | (unique, 0x1000140c, 8) | inferred |
| 461 | 0x525db8 | (unique, 0xc000, 8) = cast((unique, 0x100017cd, 8)) | (unique, 0xc000, 8) | (unique, 0x100017cd, 8) | inferred |
| 462 | 0x525dbc | branch((ram, 0x525dd4, 1)) |  | (ram, 0x525dd4, 1) | inferred |
| 463 | 0x525dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x525dc0 | (unique, 0x100003fc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100003fc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 465 | 0x525dc0 | (unique, 0x10000c4c, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x34, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x100003fc, 8), (const, 0x34, 8) | inferred |
| 466 | 0x525dc0 | (unique, 0x1000107c, 8) = ptrsub((unique, 0x10000c4c, 8), (const, 0x0, 8)) | (unique, 0x1000107c, 8) | (unique, 0x10000c4c, 8), (const, 0x0, 8) | inferred |
| 467 | 0x525dc0 | (unique, 0x10001424, 8) = ptrsub((unique, 0x1000107c, 8), (const, 0x8, 8)) | (unique, 0x10001424, 8) | (unique, 0x1000107c, 8), (const, 0x8, 8) | inferred |
| 468 | 0x525dc0 | (unique, 0x100016bd, 8) = (unique, 0x100016b5, 8) + (register, 0x4098, 8) | (unique, 0x100016bd, 8) | (unique, 0x100016b5, 8), (register, 0x4098, 8) | exact |
| 469 | 0x525dc0 | (unique, 0x100016b5, 8) = cast((unique, 0x10001424, 8)) | (unique, 0x100016b5, 8) | (unique, 0x10001424, 8) | inferred |
| 470 | 0x525dc0 | (unique, 0xc000, 8) = cast((unique, 0x100016bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100016bd, 8) | inferred |
| 471 | 0x525dc4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 472 | 0x525dc4 | (unique, 0x100003cc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100003cc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 473 | 0x525dc4 | (unique, 0x10000c64, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x34, 8)) | (unique, 0x10000c64, 8) | (unique, 0x100003cc, 8), (const, 0x34, 8) | inferred |
| 474 | 0x525dc4 | (unique, 0x1000108c, 8) = ptrsub((unique, 0x10000c64, 8), (const, 0x0, 8)) | (unique, 0x1000108c, 8) | (unique, 0x10000c64, 8), (const, 0x0, 8) | inferred |
| 475 | 0x525dc4 | (unique, 0x10001434, 8) = ptrsub((unique, 0x1000108c, 8), (const, 0x0, 8)) | (unique, 0x10001434, 8) | (unique, 0x1000108c, 8), (const, 0x0, 8) | inferred |
| 476 | 0x525dc4 | (unique, 0x100016cd, 8) = (unique, 0x100016c5, 8) + (register, 0x4098, 8) | (unique, 0x100016cd, 8) | (unique, 0x100016c5, 8), (register, 0x4098, 8) | exact |
| 477 | 0x525dc4 | (unique, 0x100016c5, 8) = cast((unique, 0x10001434, 8)) | (unique, 0x100016c5, 8) | (unique, 0x10001434, 8) | inferred |
| 478 | 0x525dc4 | (unique, 0xcb00, 8) = cast((unique, 0x100016cd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100016cd, 8) | inferred |
| 479 | 0x525dc8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 480 | 0x525dc8 | (unique, 0x100002dc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100002dc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 481 | 0x525dc8 | (unique, 0x10000c7c, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x14, 8)) | (unique, 0x10000c7c, 8) | (unique, 0x100002dc, 8), (const, 0x14, 8) | inferred |
| 482 | 0x525dc8 | (unique, 0x1000109c, 8) = ptrsub((unique, 0x10000c7c, 8), (const, 0x0, 8)) | (unique, 0x1000109c, 8) | (unique, 0x10000c7c, 8), (const, 0x0, 8) | inferred |
| 483 | 0x525dc8 | (unique, 0x1000144c, 8) = ptrsub((unique, 0x1000109c, 8), (const, 0x8, 8)) | (unique, 0x1000144c, 8) | (unique, 0x1000109c, 8), (const, 0x8, 8) | inferred |
| 484 | 0x525dc8 | (unique, 0x100016dd, 8) = (unique, 0x100016d5, 8) + (register, 0x4098, 8) | (unique, 0x100016dd, 8) | (unique, 0x100016d5, 8), (register, 0x4098, 8) | exact |
| 485 | 0x525dc8 | (unique, 0x100016d5, 8) = cast((unique, 0x1000144c, 8)) | (unique, 0x100016d5, 8) | (unique, 0x1000144c, 8) | inferred |
| 486 | 0x525dc8 | (unique, 0xc000, 8) = cast((unique, 0x100016dd, 8)) | (unique, 0xc000, 8) | (unique, 0x100016dd, 8) | inferred |
| 487 | 0x525dcc | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 488 | 0x525dcc | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 489 | 0x525dcc | (unique, 0x10000c94, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x14, 8)) | (unique, 0x10000c94, 8) | (unique, 0x100001bc, 8), (const, 0x14, 8) | inferred |
| 490 | 0x525dcc | (unique, 0x100010ac, 8) = ptrsub((unique, 0x10000c94, 8), (const, 0x0, 8)) | (unique, 0x100010ac, 8) | (unique, 0x10000c94, 8), (const, 0x0, 8) | inferred |
| 491 | 0x525dcc | (unique, 0x1000145c, 8) = ptrsub((unique, 0x100010ac, 8), (const, 0x0, 8)) | (unique, 0x1000145c, 8) | (unique, 0x100010ac, 8), (const, 0x0, 8) | inferred |
| 492 | 0x525dcc | (unique, 0x100016ed, 8) = (unique, 0x100016e5, 8) + (register, 0x4098, 8) | (unique, 0x100016ed, 8) | (unique, 0x100016e5, 8), (register, 0x4098, 8) | exact |
| 493 | 0x525dcc | (unique, 0x100016e5, 8) = cast((unique, 0x1000145c, 8)) | (unique, 0x100016e5, 8) | (unique, 0x1000145c, 8) | inferred |
| 494 | 0x525dcc | (unique, 0xcb00, 8) = cast((unique, 0x100016ed, 8)) | (unique, 0xcb00, 8) | (unique, 0x100016ed, 8) | inferred |
| 495 | 0x525dd0 | *((unique, 0xbc00, 8)) = (const, 0x81, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x81, 1) | exact |
| 496 | 0x525dd0 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 497 | 0x525dd0 | (unique, 0x10000cac, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x3, 8)) | (unique, 0x10000cac, 8) | (unique, 0x1000011c, 8), (const, 0x3, 8) | inferred |
| 498 | 0x525dd0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000cac, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000cac, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 499 | 0x525dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x525b80\n0x525bc4"]
    BB1["Block 1\n0x525bc8\n0x525bcc"]
    BB2["Block 2\n0x525bd0\n0x525bd8"]
    BB3["Block 3\n0x525bdc\n0x525bf4"]
    BB4["Block 4\n0x525cc4\n0x525d04"]
    BB5["Block 5\n0x525d08\n0x525d28"]
    BB6["Block 6\n0x525c54\n0x525c74"]
    BB7["Block 7\n0x525c74\n0x525c74"]
    BB8["Block 8\n0x525c74\n0x525cac"]
    BB9["Block 9\n0x525cb0\n0x525cc0"]
    BB10["Block 10\n0x525d2c\n0x525d68"]
    BB11["Block 11\n0x525dc0\n0x525dd0"]
    BB12["Block 12\n0x525bf8\n0x525c38"]
    BB13["Block 13\n0x525d6c\n0x525dbc"]
    BB14["Block 14\n0x525c3c\n0x525c50"]
    BB15["Block 15\n0x525dd4\n0x525ddc"]
    BB16["Block 16\n0x525de0\n0x525df8"]
    BB17["Block 17\n0x525df8\n0x525df8"]
    BB18["Block 18\n0x525df8\n0x525e9c"]
    BB19["Block 19\n0x525ea0\n0x525eac"]
    BB20["Block 20\n0x525eb8\n0x525ebc"]
    BB21["Block 21\n0x525eb0\n0x525eb4"]
    BB22["Block 22\n0x525ec0\n0x525f18"]
    BB23["Block 23\n0x525f1c\n0x525f28"]
    BB24["Block 24\n0x525f34\n0x525f38"]
    BB25["Block 25\n0x525f2c\n0x525f30"]
    BB26["Block 26\n0x525f3c\n0x525f40"]
    BB27["Block 27\n0x525f44\n0x525f4c"]
    BB28["Block 28\n0x525f50\n0x525f74"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525b80 | 0x525bc4 | 0 | 1 |
| 1 | 0x525bc8 | 0x525bcc | 2 | 2 |
| 2 | 0x525bd0 | 0x525bd8 | 1 | 2 |
| 3 | 0x525bdc | 0x525bf4 | 1 | 5 |
| 4 | 0x525cc4 | 0x525d04 | 1 | 2 |
| 5 | 0x525d08 | 0x525d28 | 1 | 1 |
| 6 | 0x525c54 | 0x525c74 | 1 | 2 |
| 7 | 0x525c74 | 0x525c74 | 1 | 1 |
| 8 | 0x525c74 | 0x525cac | 2 | 2 |
| 9 | 0x525cb0 | 0x525cc0 | 1 | 1 |
| 10 | 0x525d2c | 0x525d68 | 1 | 2 |
| 11 | 0x525dc0 | 0x525dd0 | 1 | 1 |
| 12 | 0x525bf8 | 0x525c38 | 1 | 2 |
| 13 | 0x525d6c | 0x525dbc | 4 | 1 |
| 14 | 0x525c3c | 0x525c50 | 1 | 1 |
| 15 | 0x525dd4 | 0x525ddc | 6 | 2 |
| 16 | 0x525de0 | 0x525df8 | 1 | 2 |
| 17 | 0x525df8 | 0x525df8 | 1 | 1 |
| 18 | 0x525df8 | 0x525e9c | 2 | 2 |
| 19 | 0x525ea0 | 0x525eac | 1 | 2 |
| 20 | 0x525eb8 | 0x525ebc | 1 | 1 |
| 21 | 0x525eb0 | 0x525eb4 | 1 | 1 |
| 22 | 0x525ec0 | 0x525f18 | 3 | 2 |
| 23 | 0x525f1c | 0x525f28 | 1 | 2 |
| 24 | 0x525f34 | 0x525f38 | 1 | 1 |
| 25 | 0x525f2c | 0x525f30 | 1 | 1 |
| 26 | 0x525f3c | 0x525f40 | 3 | 1 |
| 27 | 0x525f44 | 0x525f4c | 4 | 2 |
| 28 | 0x525f50 | 0x525f74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x525b80\n0x525bc7"]
    BB1["Block 1\n0x525bc8\n0x525bcf"]
    BB2["Block 2\n0x525bd0\n0x525bdb"]
    BB3["Block 3\n0x525bdc\n0x525beb"]
    BB4["Block 4\n0x525bec\n0x525bf3"]
    BB5["Block 5\n0x525bf4\n0x525bf7"]
    BB6["Block 6\n0x525bf8\n0x525c3b"]
    BB7["Block 7\n0x525c3c\n0x525c53"]
    BB8["Block 8\n0x525c54\n0x525caf"]
    BB9["Block 9\n0x525cb0\n0x525cc3"]
    BB10["Block 10\n0x525cc4\n0x525d07"]
    BB11["Block 11\n0x525d08\n0x525d2b"]
    BB12["Block 12\n0x525d2c\n0x525d6b"]
    BB13["Block 13\n0x525d6c\n0x525dbf"]
    BB14["Block 14\n0x525dc0\n0x525dd3"]
    BB15["Block 15\n0x525dd4\n0x525ddf"]
    BB16["Block 16\n0x525de0\n0x525e9f"]
    BB17["Block 17\n0x525ea0\n0x525eaf"]
    BB18["Block 18\n0x525eb0\n0x525eb7"]
    BB19["Block 19\n0x525eb8\n0x525ebf"]
    BB20["Block 20\n0x525ec0\n0x525f1b"]
    BB21["Block 21\n0x525f1c\n0x525f2b"]
    BB22["Block 22\n0x525f2c\n0x525f33"]
    BB23["Block 23\n0x525f34\n0x525f3b"]
    BB24["Block 24\n0x525f3c\n0x525f43"]
    BB25["Block 25\n0x525f44\n0x525f4f"]
    BB26["Block 26\n0x525f50\n0x525f77"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB1
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525b80 | 0x525bc7 | 18 |
| 1 | 0x525bc8 | 0x525bcf | 2 |
| 2 | 0x525bd0 | 0x525bdb | 3 |
| 3 | 0x525bdc | 0x525beb | 4 |
| 4 | 0x525bec | 0x525bf3 | 2 |
| 5 | 0x525bf4 | 0x525bf7 | 1 |
| 6 | 0x525bf8 | 0x525c3b | 17 |
| 7 | 0x525c3c | 0x525c53 | 6 |
| 8 | 0x525c54 | 0x525caf | 23 |
| 9 | 0x525cb0 | 0x525cc3 | 5 |
| 10 | 0x525cc4 | 0x525d07 | 17 |
| 11 | 0x525d08 | 0x525d2b | 9 |
| 12 | 0x525d2c | 0x525d6b | 16 |
| 13 | 0x525d6c | 0x525dbf | 21 |
| 14 | 0x525dc0 | 0x525dd3 | 5 |
| 15 | 0x525dd4 | 0x525ddf | 3 |
| 16 | 0x525de0 | 0x525e9f | 48 |
| 17 | 0x525ea0 | 0x525eaf | 4 |
| 18 | 0x525eb0 | 0x525eb7 | 2 |
| 19 | 0x525eb8 | 0x525ebf | 2 |
| 20 | 0x525ec0 | 0x525f1b | 23 |
| 21 | 0x525f1c | 0x525f2b | 4 |
| 22 | 0x525f2c | 0x525f33 | 2 |
| 23 | 0x525f34 | 0x525f3b | 2 |
| 24 | 0x525f3c | 0x525f43 | 2 |
| 25 | 0x525f44 | 0x525f4f | 3 |
| 26 | 0x525f50 | 0x525f77 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 3 | 12 |
| 12 | 14 |
| 15 | 16 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 27 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 5 | 0..4 | 12, 10, 6, 4, 15 | out_edges=5 |
| jump_table_candidate | 3 | 0x525bf4 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x326560, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessAllSearchLights["ProcessAllSearchLights"]
    ProcessAllSearchLights_caller["ProcessAllSearchLights"]
    ProcessAllSearchLights_caller --> ProcessAllSearchLights
    Normalise_callee["Normalise"]
    ProcessAllSearchLights -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ProcessAllSearchLights -->|"call"| Normalise_callee
    atan2f_callee["atan2f"]
    ProcessAllSearchLights -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ProcessAllSearchLights -->|"call"| atan2f_callee
    SetRotateX_callee["SetRotateX"]
    ProcessAllSearchLights -->|"call"| SetRotateX_callee
    RotateZ_callee["RotateZ"]
    ProcessAllSearchLights -->|"call"| RotateZ_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAllSearchLights -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAllSearchLights -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessAllSearchLights -->|"call"| UpdateRwFrame_callee
    SetRotateX_callee["SetRotateX"]
    ProcessAllSearchLights -->|"call"| SetRotateX_callee
    RotateZ_callee["RotateZ"]
    ProcessAllSearchLights -->|"call"| RotateZ_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAllSearchLights -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAllSearchLights -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessAllSearchLights -->|"call"| UpdateRwFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAllSearchLights` | `CTheScripts` | `0x31a9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x525d70` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x525e1c` | No | Yes | Normalise |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x525e2c` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x525e44` | No | Yes | atan2f |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x525e5c` | No | Yes | SetRotateX |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x525e6c` | No | Yes | RotateZ |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x525eb0` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x525ebc` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x525ec4` | No | Yes | UpdateRwFrame |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x525ed8` | No | Yes | SetRotateX |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x525ee8` | No | Yes | RotateZ |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x525f2c` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x525f38` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x525f40` | No | Yes | UpdateRwFrame |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5a0` | — | — | DATA | No | Yes |
| `0x31a9ec` | CTheScripts::ProcessAllSearchLights | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x873100` | — | — | INDIRECTION | No | Yes |
| `0x8baa48` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

