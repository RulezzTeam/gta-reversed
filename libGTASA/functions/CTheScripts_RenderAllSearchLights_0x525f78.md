# Function: `RenderAllSearchLights`

> **Qualified Name:** `CTheScripts::RenderAllSearchLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525f78` |
| **Signature** | `void RenderAllSearchLights(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x525f78` .. `0x5260d3` |

## Function Metadata

**Comment:**

script9.cpp:705
DWARF DIE: 7277f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525f78
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RenderAllSearchLights(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: SearchLightCone @ 0x3230a0 | CHeli
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CPlaceable * | CPlaceable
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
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
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:705
   DWARF DIE: 7277f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::RenderAllSearchLights(void)

{
  CSimpleTransform *pCVar1;
  CMatrix *m;
  Bool8 clipIfColliding;
  Bool8 doGroundLight;
  int UniqueID;
  CPlaceable *this;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  RwReal RVar8;
  float radius;
  float topRadius;
  CVector CVar9;
  CVector targetPos;
  RwV3d local_50;
  
                    /* Unresolved local var: UInt8 loop@[???]
                       Unresolved local var: CEntity * pLightSource@[???] */
  lVar2 = 0;
  UniqueID = 0x216;
  do {
    if ((&ScriptSearchLightArray[0].bUsed)[lVar2] != '\0') {
      this = *(CPlaceable **)((long)&ScriptSearchLightArray[0].pSearchLightSourceEntity + lVar2);
      if ((this == (CPlaceable *)0x0) &&
         (this = *(CPlaceable **)((long)&ScriptSearchLightArray[0].pSearchLightBulb + lVar2),
         this == (CPlaceable *)0x0)) {
        fVar3 = *(float *)((long)&ScriptSearchLightArray[0].SearchLightSource.super_RwV3d.x + lVar2)
        ;
        fVar4 = *(float *)((long)&ScriptSearchLightArray[0].SearchLightSource.super_RwV3d.y + lVar2)
        ;
        fVar5 = *(float *)((long)&ScriptSearchLightArray[0].SearchLightSource.super_RwV3d.z + lVar2)
        ;
        uVar6 = *(undefined4 *)
                 ((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar2);
        uVar7 = *(undefined4 *)
                 ((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y + lVar2);
        RVar8 = *(RwReal *)
                 ((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar2);
        radius = *(float *)((long)&ScriptSearchLightArray[0].Radius + lVar2);
        topRadius = *(float *)((long)&ScriptSearchLightArray[0].SourceRadius + lVar2);
        doGroundLight = (&ScriptSearchLightArray[0].bRenderGroundLight)[lVar2];
        clipIfColliding = (&ScriptSearchLightArray[0].bClipIfColliding)[lVar2];
      }
      else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecSearchLightSource@[???] */
        local_50.z = *(RwReal *)
                      ((long)&ScriptSearchLightArray[0].SearchLightSource.super_RwV3d.z + lVar2);
        local_50._0_8_ =
             *(undefined8 *)
              ((long)&ScriptSearchLightArray[0].SearchLightSource.super_RwV3d.x + lVar2);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        m = this->m_pMat;
        if (m == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(this);
          CSimpleTransform::UpdateMatrix(&this->m_transform,this->m_pMat);
          m = this->m_pMat;
        }
        CVar9 = Multiply3x3(m,(CVector *)&local_50);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar1 = &this->m_transform;
        if (this->m_pMat != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&this->m_pMat->tx;
        }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        doGroundLight = (&ScriptSearchLightArray[0].bRenderGroundLight)[lVar2];
        clipIfColliding = (&ScriptSearchLightArray[0].bClipIfColliding)[lVar2];
        fVar3 = (pCVar1->m_translate).super_RwV3d.x + CVar9.super_RwV3d.x;
        fVar4 = (pCVar1->m_translate).super_RwV3d.y + CVar9.super_RwV3d.y;
        local_50.y = fVar4;
        local_50.x = fVar3;
        uVar6 = *(undefined4 *)
                 ((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.x + lVar2);
        uVar7 = *(undefined4 *)
                 ((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.y + lVar2);
        RVar8 = *(RwReal *)
                 ((long)&ScriptSearchLightArray[0].SearchLightPointAt.super_RwV3d.z + lVar2);
        radius = *(float *)((long)&ScriptSearchLightArray[0].Radius + lVar2);
        fVar5 = (pCVar1->m_translate).super_RwV3d.z + CVar9.super_RwV3d.z;
        topRadius = *(float *)((long)&ScriptSearchLightArray[0].SourceRadius + lVar2);
        local_50.z = fVar5;
      }
      CVar9.super_RwV3d.y = fVar4;
      CVar9.super_RwV3d.x = fVar3;
      CVar9.super_RwV3d.z = fVar5;
      targetPos.super_RwV3d.y = (RwReal)uVar7;
      targetPos.super_RwV3d.x = (RwReal)uVar6;
      targetPos.super_RwV3d.z = RVar8;
      CHeli::SearchLightCone
                (UniqueID,CVar9,targetPos,radius,1.0,clipIfColliding,doGroundLight,
                 (CVector *)
                 ((long)&ScriptSearchLightArray[0].vecEllipseCentre.super_RwV3d.x + lVar2),
                 (CVector *)
                 ((long)&ScriptSearchLightArray[0].vecEllipseForward.super_RwV3d.x + lVar2),
                 (CVector *)((long)&ScriptSearchLightArray[0].vecEllipseSide.super_RwV3d.x + lVar2),
                 true,topRadius,0.0,0.0,1.0);
    }
    lVar2 = lVar2 + 0x98;
    UniqueID = UniqueID + 1;
  } while (lVar2 != 0x4c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525f9c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x525fa0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x216, 4)` | Direct copy/assignment of a value |
| 2 | `0x525fac` | **BRANCH** | `` | `(ram, 0x525fdc, 1)` | Unconditional jump to target address |
| 3 | `0x525fb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x525fb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x525fb4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x525fb4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x525fb4` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x525fb4` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x525fb4` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x525fb4` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x525fb4` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x525fb4` | **INT_ADD** | `(unique, 0x10000807, 8)` | `(unique, 0x100007ff, 8), (register, 0x40a8, 8)` | Integer addition |
| 13 | `0x525fb4` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100005a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x525fb4` | **INT_ADD** | `(unique, 0x10000817, 8)` | `(unique, 0x1000080f, 8), (register, 0x40a8, 8)` | Integer addition |
| 15 | `0x525fb4` | **CAST** | `(unique, 0x100007ff, 8)` | `(unique, 0x1000069b, 8)` | Type cast without changing bit representation |
| 16 | `0x525fb4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000807, 8)` | Type cast without changing bit representation |
| 17 | `0x525fb4` | **CAST** | `(unique, 0x1000080f, 8)` | `(unique, 0x100006b3, 8)` | Type cast without changing bit representation |
| 18 | `0x525fb4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000817, 8)` | Type cast without changing bit representation |
| 19 | `0x525fb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x525fb8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x525fb8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x525fb8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x525fb8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x525fb8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000012b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x525fb8` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x525fb8` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x525fb8` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100005b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x525fb8` | **INT_ADD** | `(unique, 0x10000827, 8)` | `(unique, 0x1000081f, 8), (register, 0x40a8, 8)` | Integer addition |
| 29 | `0x525fb8` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x525fb8` | **INT_ADD** | `(unique, 0x10000837, 8)` | `(unique, 0x1000082f, 8), (register, 0x40a8, 8)` | Integer addition |
| 31 | `0x525fb8` | **CAST** | `(unique, 0x1000081f, 8)` | `(unique, 0x100006cb, 8)` | Type cast without changing bit representation |
| 32 | `0x525fb8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000827, 8)` | Type cast without changing bit representation |
| 33 | `0x525fb8` | **CAST** | `(unique, 0x1000082f, 8)` | `(unique, 0x100006db, 8)` | Type cast without changing bit representation |
| 34 | `0x525fb8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000837, 8)` | Type cast without changing bit representation |
| 35 | `0x525fbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 36 | `0x525fbc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x525fbc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x525fbc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x525fbc` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000014b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x525fbc` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x1000016b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x525fbc` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x525fbc` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x525fbc` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100005d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x525fbc` | **INT_ADD** | `(unique, 0x10000847, 8)` | `(unique, 0x1000083f, 8), (register, 0x40a8, 8)` | Integer addition |
| 45 | `0x525fbc` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x100005e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x525fbc` | **INT_ADD** | `(unique, 0x10000857, 8)` | `(unique, 0x1000084f, 8), (register, 0x40a8, 8)` | Integer addition |
| 47 | `0x525fbc` | **CAST** | `(unique, 0x1000083f, 8)` | `(unique, 0x100006f3, 8)` | Type cast without changing bit representation |
| 48 | `0x525fbc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000847, 8)` | Type cast without changing bit representation |
| 49 | `0x525fbc` | **CAST** | `(unique, 0x1000084f, 8)` | `(unique, 0x1000070b, 8)` | Type cast without changing bit representation |
| 50 | `0x525fbc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000857, 8)` | Type cast without changing bit representation |
| 51 | `0x525fc0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 52 | `0x525fc0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x525fc0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x525fc0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x525fc0` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x1000018b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x525fc0` | **INT_ADD** | `(unique, 0x10000867, 8)` | `(unique, 0x1000085f, 8), (register, 0x40a8, 8)` | Integer addition |
| 57 | `0x525fc0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100001ab, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x525fc0` | **INT_ADD** | `(unique, 0x10000877, 8)` | `(unique, 0x1000086f, 8), (register, 0x40a8, 8)` | Integer addition |
| 59 | `0x525fc0` | **CAST** | `(unique, 0x1000085f, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 60 | `0x525fc0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000867, 8)` | Type cast without changing bit representation |
| 61 | `0x525fc0` | **CAST** | `(unique, 0x1000086f, 8)` | `(unique, 0x10000403, 8)` | Type cast without changing bit representation |
| 62 | `0x525fc0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000877, 8)` | Type cast without changing bit representation |
| 63 | `0x525fc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x525fc4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x525fc4` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x100000bb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x525fc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041b, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x525fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x525fc8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x525fc8` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000009b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x525fc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000433, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x525fd8` | **BRANCH** | `` | `(ram, 0x526088, 1)` | Unconditional jump to target address |
| 72 | `0x525fdc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x525fdc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x525fdc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x525fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x525fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x525fdc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x525fdc` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x525fdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026b, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x525fe0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x525fe0` | **CBRANCH** | `` | `(ram, 0x5260a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x525fe8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x525fe8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x525fe8` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x100001cb, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x525fe8` | **INT_ADD** | `(unique, 0x100007e7, 8)` | `(unique, 0x100007df, 8), (register, 0x40a8, 8)` | Integer addition |
| 86 | `0x525fe8` | **CAST** | `(unique, 0x100007df, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 87 | `0x525fe8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007e7, 8)` | Type cast without changing bit representation |
| 88 | `0x525fec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x525fec` | **CBRANCH** | `` | `(ram, 0x525ff8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x525ff0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x525ff0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x525ff0` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x100001db, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x525ff0` | **INT_ADD** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007ef, 8), (register, 0x40a8, 8)` | Integer addition |
| 94 | `0x525ff0` | **CAST** | `(unique, 0x100007ef, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 95 | `0x525ff0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f7, 8)` | Type cast without changing bit representation |
| 96 | `0x525ff4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x525ff4` | **CBRANCH** | `` | `(ram, 0x525fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x525ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x525ff8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x525ff8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x525ff8` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x525ff8` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x525ff8` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x100005f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x525ff8` | **INT_ADD** | `(unique, 0x10000887, 8)` | `(unique, 0x1000087f, 8), (register, 0x40a8, 8)` | Integer addition |
| 105 | `0x525ff8` | **CAST** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000723, 8)` | Type cast without changing bit representation |
| 106 | `0x525ff8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000887, 8)` | Type cast without changing bit representation |
| 107 | `0x525ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x525ffc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x525ffc` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x525ffc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x525ffc` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x525ffc` | **INT_ADD** | `(unique, 0x10000897, 8)` | `(unique, 0x1000088f, 8), (register, 0x40a8, 8)` | Integer addition |
| 113 | `0x525ffc` | **CAST** | `(unique, 0x1000088f, 8)` | `(unique, 0x10000733, 8)` | Type cast without changing bit representation |
| 114 | `0x525ffc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000897, 8)` | Type cast without changing bit representation |
| 115 | `0x526008` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x526008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x52600c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x52600c` | **CBRANCH** | `` | `(ram, 0x526028, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x526014` | **CALL** | `` | `(ram, 0x325610, 8), (register, 0x40a0, 8)` | Direct function call |
| 120 | `0x526014` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x526014` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x526018` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x526018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x52601c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x526020` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 126 | `0x526020` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x526020` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x526024` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x526024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x526028` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x526028` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x526028` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x526028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x52602c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000089f, 8)` | Direct function call |
| 135 | `0x52602c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x52602c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x52602c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x52602c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x52602c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x52602c` | **CAST** | `(unique, 0x1000089f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x526034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x526034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x526038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x52603c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x526040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x526044` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x526044` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007cb, 8), (unique, 0x100007d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x526044` | **COPY** | `(unique, 0x100007cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x526044` | **COPY** | `(unique, 0x100007d3, 8)` | `(unique, 0x100008a7, 8)` | Direct copy/assignment of a value |
| 150 | `0x526044` | **CAST** | `(unique, 0x100008a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x526048` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000743, 8)` | Load value from memory address |
| 152 | `0x526048` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x526048` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x526048` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x526048` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x526048` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x526048` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x526048` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000061b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x526050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x526050` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x526050` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100000cb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x526050` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ab, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x526054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x526054` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x526054` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100000ab, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x526054` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c3, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x526058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 168 | `0x52605c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 169 | `0x526060` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 170 | `0x526060` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 171 | `0x526060` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 172 | `0x526064` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x526064` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x526064` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x526064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x526068` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x526068` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x526068` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x526068` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x526068` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x1000013b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x526068` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x1000015b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x526068` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x526068` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x526068` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x526068` | **INT_ADD** | `(unique, 0x100008b7, 8)` | `(unique, 0x100008af, 8), (register, 0x40a8, 8)` | Integer addition |
| 186 | `0x526068` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x1000064b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x526068` | **INT_ADD** | `(unique, 0x100008c7, 8)` | `(unique, 0x100008bf, 8), (register, 0x40a8, 8)` | Integer addition |
| 188 | `0x526068` | **CAST** | `(unique, 0x100008af, 8)` | `(unique, 0x1000075b, 8)` | Type cast without changing bit representation |
| 189 | `0x526068` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008b7, 8)` | Type cast without changing bit representation |
| 190 | `0x526068` | **CAST** | `(unique, 0x100008bf, 8)` | `(unique, 0x10000773, 8)` | Type cast without changing bit representation |
| 191 | `0x526068` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008c7, 8)` | Type cast without changing bit representation |
| 192 | `0x52606c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 193 | `0x52606c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 194 | `0x52606c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x52606c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x52606c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x1000017b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x52606c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x1000019b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x52606c` | **INT_ADD** | `(unique, 0x100008e7, 8)` | `(unique, 0x100008df, 8), (register, 0x40a8, 8)` | Integer addition |
| 199 | `0x52606c` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x52606c` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x1000065b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x52606c` | **INT_ADD** | `(unique, 0x100008d7, 8)` | `(unique, 0x100008cf, 8), (register, 0x40a8, 8)` | Integer addition |
| 202 | `0x52606c` | **CAST** | `(unique, 0x100008cf, 8)` | `(unique, 0x1000078b, 8)` | Type cast without changing bit representation |
| 203 | `0x52606c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008d7, 8)` | Type cast without changing bit representation |
| 204 | `0x52606c` | **CAST** | `(unique, 0x100008df, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 205 | `0x52606c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008e7, 8)` | Type cast without changing bit representation |
| 206 | `0x526070` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x526070` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x100001eb, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x526070` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x526070` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x526070` | **INT_ADD** | `(unique, 0x10000927, 8)` | `(unique, 0x1000091f, 8), (register, 0x40a8, 8)` | Integer addition |
| 211 | `0x526070` | **CAST** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000079b, 8)` | Type cast without changing bit representation |
| 212 | `0x526070` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000927, 8)` | Type cast without changing bit representation |
| 213 | `0x526074` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 214 | `0x526078` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x526078` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x526078` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x100001bb, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x526078` | **INT_ADD** | `(unique, 0x100008f7, 8)` | `(unique, 0x100008ef, 8), (register, 0x40a8, 8)` | Integer addition |
| 218 | `0x526078` | **CAST** | `(unique, 0x100008ef, 8)` | `(unique, 0x10000553, 8)` | Type cast without changing bit representation |
| 219 | `0x526078` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008f7, 8)` | Type cast without changing bit representation |
| 220 | `0x52607c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x52607c` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x100001fb, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x52607c` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x52607c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x52607c` | **INT_ADD** | `(unique, 0x10000917, 8)` | `(unique, 0x1000090f, 8), (register, 0x40a8, 8)` | Integer addition |
| 225 | `0x52607c` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0x100007ab, 8)` | Type cast without changing bit representation |
| 226 | `0x52607c` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10000917, 8)` | Type cast without changing bit representation |
| 227 | `0x526084` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x526084` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000020b, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x526084` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x526084` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x526084` | **INT_ADD** | `(unique, 0x10000907, 8)` | `(unique, 0x100008ff, 8), (register, 0x40a8, 8)` | Integer addition |
| 232 | `0x526084` | **COPY** | `(unique, 0x100007db, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 233 | `0x526084` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0x100007bb, 8)` | Type cast without changing bit representation |
| 234 | `0x526084` | **CAST** | `(register, 0x4028, 8)` | `(unique, 0x10000907, 8)` | Type cast without changing bit representation |
| 235 | `0x526088` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x526088` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x526088` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x526088` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x526088` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x526088` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x526088` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x526088` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x526088` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x526088` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x526088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x526088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100007db, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5260a4` | **CALL** | `` | `(ram, 0x3230a0, 8), (register, 0x4098, 4), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 248 | `0x5260a4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 249 | `0x5260a4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 250 | `0x5260a4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 251 | `0x5260a4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 252 | `0x5260a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5260a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5260a4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 255 | `0x5260a4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 256 | `0x5260a4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 257 | `0x5260a4` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 258 | `0x5260a4` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x1000092f, 4)` | Direct copy/assignment of a value |
| 259 | `0x5260a4` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x10000933, 4)` | Direct copy/assignment of a value |
| 260 | `0x5260a4` | **CAST** | `(unique, 0x1000092f, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 261 | `0x5260a4` | **CAST** | `(unique, 0x10000933, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 262 | `0x5260a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x98, 8)` | Integer addition |
| 263 | `0x5260a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5260a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5260ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4c0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x5260b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x5260b4` | **CBRANCH** | `` | `(ram, 0x525fdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x5260d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 487 | 1256 | 769 |
| pCVar1 | (unique, 0x100007cb, 8) | ? | — | 487 | 1417 | 930 |
| pCVar1 | (unique, 0x100007d3, 8) | ? | — | 487 | 1418 | 931 |
| m | (register, 0x4000, 8) | ? | — | 104 | 582 | 478 |
| m | (register, 0x4000, 8) | ? | — | 77 | 582 | 505 |
| m | (register, 0x4000, 8) | ? | — | 95 | 582 | 487 |
| clipIfColliding | (unique, 0x4a100, 1) | ? | — | 160 | 1044 | 884 |
| clipIfColliding | (unique, 0x4a100, 1) | ? | — | 376 | 1044 | 668 |
| clipIfColliding | (register, 0x4008, 1) | ? | — | 256 | 1044 | 788 |
| doGroundLight | (unique, 0x4a100, 1) | ? | — | 157 | 1041 | 884 |
| doGroundLight | (unique, 0x4a100, 1) | ? | — | 373 | 1041 | 668 |
| doGroundLight | (register, 0x4010, 1) | ? | — | 256 | 1041 | 785 |
| UniqueID | (unique, 0x22f00, 4) | ? | — | 277 | 1051 | 774 |
| UniqueID | (register, 0x4098, 4) | ? | — | 256 | 1051 | 795 |
| UniqueID | (register, 0x4098, 4) | ? | — | 1051 | 1054 | 3 |
| this | (register, 0x40a0, 8) | ? | — | 82 | 1249 | 1167 |
| this | (register, 0x40a0, 8) | ? | — | 60 | 667 | 607 |
| this | (register, 0x40a0, 8) | ? | — | 64 | 667 | 603 |
| local_50 | (register, 0x4040, 8) | ? | — | 71 | 1098 | 1027 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1100 | 1100 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1097 | 1100 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1093 | 1094 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1094 | 1098 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1095 | 1098 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1095 | 1095 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1092 | 1097 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1096 | 1097 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1096 | 1099 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1099 | 1100 | 1 |
| RVar8 | (register, 0x50a0, 4) | ? | — | 881 | 1414 | 533 |
| RVar8 | (register, 0x50a0, 4) | ? | — | 195 | 881 | 686 |
| RVar8 | (register, 0x50a0, 4) | ? | — | 355 | 881 | 526 |
| radius | (register, 0x50c0, 4) | ? | — | 256 | 921 | 665 |
| radius | (register, 0x50c0, 4) | ? | — | 201 | 921 | 720 |
| radius | (register, 0x50c0, 4) | ? | — | 361 | 921 | 560 |
| topRadius | (register, 0x50e0, 4) | ? | — | 256 | 1038 | 782 |
| topRadius | (register, 0x50e0, 4) | ? | — | 219 | 1038 | 819 |
| topRadius | (register, 0x50e0, 4) | ? | — | 367 | 1038 | 671 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 260 | 671 | 411 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 260 | 1408 | 1148 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 33 | 671 | 638 |
| fVar3 | (register, 0x5000, 4) | ? | — | 681 | 1413 | 732 |
| fVar3 | (register, 0x5000, 4) | ? | — | 162 | 1410 | 1248 |
| fVar3 | (register, 0x5000, 4) | ? | — | 325 | 681 | 356 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 104 | 417 | 313 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 256 | 418 | 162 |
| fVar4 | (register, 0x5020, 4) | ? | — | 721 | 1412 | 691 |
| fVar4 | (register, 0x5020, 4) | ? | — | 167 | 1409 | 1242 |
| fVar4 | (register, 0x5020, 4) | ? | — | 331 | 721 | 390 |
| fVar5 | (register, 0x5040, 4) | ? | — | 761 | 1411 | 650 |
| fVar5 | (register, 0x5040, 4) | ? | — | 213 | 1419 | 1206 |
| fVar5 | (register, 0x5040, 4) | ? | — | 337 | 761 | 424 |
| uVar6 | (register, 0x5060, 4) | ? | — | 801 | 1463 | 662 |
| uVar6 | (register, 0x5060, 4) | ? | — | 183 | 801 | 618 |
| uVar6 | (register, 0x5060, 4) | ? | — | 343 | 801 | 458 |
| targetPos | (VARIABLE, 0x10, 12) | ? | — | 256 | 424 | 168 |
| uVar7 | (register, 0x5080, 4) | ? | — | 841 | 1462 | 621 |
| uVar7 | (register, 0x5080, 4) | ? | — | 189 | 841 | 652 |
| uVar7 | (register, 0x5080, 4) | ? | — | 349 | 841 | 492 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x526044 | PTRSUB@0x526048, PTRSUB@0x526048, PTRSUB@0x526064 |
| m | (register, 0x4000, 8) | 0x526028 | CALL@0x52602c |
| clipIfColliding | (register, 0x4008, 1) | 0x526088 | CALL@0x5260a4 |
| doGroundLight | (register, 0x4010, 1) | 0x526088 | CALL@0x5260a4 |
| UniqueID | (register, 0x4098, 4) | 0x525fdc | CALL@0x5260a4, INT_ADD@0x5260b0 |
| this | (register, 0x40a0, 8) | 0x525ff8 | PTRSUB@0x526008, CALL@0x526014, PTRSUB@0x526018, PTRSUB@0x52601c, PTRSUB@0x526024, PTRS... |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x525fdc | MULTIEQUAL@0x526088, MULTIEQUAL@0x5260a8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x526028 | INDIRECT@0x52602c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x526088 | INDIRECT@0x5260a4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5260a8 | MULTIEQUAL@0x525fdc |
| RVar8 | (register, 0x50a0, 4) | 0x526088 | COPY@0x5260a4 |
| radius | (register, 0x50c0, 4) | 0x526088 | CALL@0x5260a4 |
| topRadius | (register, 0x50e0, 4) | 0x526088 | CALL@0x5260a4 |
| lVar2 | (register, 0x40a8, 8) | 0x525fdc | PTRADD@0x525fdc, INT_ADD@0x525fe8, INT_ADD@0x525ff0, INT_ADD@0x525fb4, INT_ADD@0x525fb4... |
| fVar3 | (register, 0x5000, 4) | 0x526088 | COPY@0x5260a4 |
| fVar4 | (register, 0x5020, 4) | 0x526088 | COPY@0x5260a4 |
| fVar5 | (register, 0x5040, 4) | 0x526088 | COPY@0x5260a4 |
| uVar6 | (register, 0x5060, 4) | 0x526088 | CAST@0x5260a4 |
| uVar7 | (register, 0x5080, 4) | 0x526088 | CAST@0x5260a4 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 161

## Decompiler AST

Nodes: 552 | Edges: 551

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525f78 | — |
| block_1 | BlockNode | B1 | 0x525fdc | — |
| block_2 | BlockNode | B2 | 0x525fe4 | — |
| block_3 | BlockNode | B3 | 0x525ff0 | — |
| block_4 | BlockNode | B4 | 0x525fb0 | — |
| block_5 | BlockNode | B5 | 0x525ff8 | — |
| block_6 | BlockNode | B6 | 0x526010 | — |
| block_7 | BlockNode | B7 | 0x526028 | — |
| block_8 | BlockNode | B8 | 0x526044 | — |
| block_9 | BlockNode | B9 | 0x526044 | — |
| block_10 | BlockNode | B10 | 0x526088 | — |
| block_11 | BlockNode | B11 | 0x5260a8 | — |
| block_12 | BlockNode | B12 | 0x5260b8 | — |
| stmt_0 | StmtNode | assignment | 0x525f9c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x525fa0 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 4) (const, 0x216, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x525fac | 2 |
| expr_5 | ExprNode | None (ram, 0x525fdc, 1) | — | — |
| stmt_6 | StmtNode | load | 0x525fb4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x525fb4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x525fb4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x525fb4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x525fb4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x525fb4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000373, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x525fb4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x525fb4 | 10 |
| expr_21 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x525fb4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x10000593, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x525fb4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000807, 8) (unique, 0x100007ff, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x525fb4 | 13 |
| expr_27 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x100005a3, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x525fb4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000817, 8) (unique, 0x1000080f, 8), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x525fb4 | 15 |
| expr_31 | ExprNode | (unique, 0x100007ff, 8) (unique, 0x1000069b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x525fb4 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000807, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x525fb4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x100006b3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x525fb4 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000817, 8) | — | — |
| stmt_38 | StmtNode | load | 0x525fb8 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x525fb8 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x525fb8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x525fb8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x525fb8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x525fb8 | 24 |
| expr_49 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000012b, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x525fb8 | 25 |
| expr_51 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x525fb8 | 26 |
| expr_53 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x525fb8 | 27 |
| expr_55 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100005b3, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x525fb8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000827, 8) (unique, 0x1000081f, 8), (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x525fb8 | 29 |
| expr_59 | ExprNode | (unique, 0x100006db, 8) (unique, 0x100005c3, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x525fb8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000837, 8) (unique, 0x1000082f, 8), (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x525fb8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000081f, 8) (unique, 0x100006cb, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x525fb8 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000827, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x525fb8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000082f, 8) (unique, 0x100006db, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x525fb8 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000837, 8) | — | — |
| stmt_70 | StmtNode | load | 0x525fbc | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x525fbc | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x525fbc | 37 |
| expr_75 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x525fbc | 38 |
| expr_77 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x525fbc | 39 |
| expr_79 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x1000014b, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x525fbc | 40 |
| expr_81 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x1000016b, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x525fbc | 41 |
| expr_83 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x525fbc | 42 |
| expr_85 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x525fbc | 43 |
| expr_87 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x100005d3, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x525fbc | 44 |
| expr_89 | ExprNode | (unique, 0x10000847, 8) (unique, 0x1000083f, 8), (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x525fbc | 45 |
| expr_91 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x100005e3, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x525fbc | 46 |
| expr_93 | ExprNode | (unique, 0x10000857, 8) (unique, 0x1000084f, 8), (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x525fbc | 47 |
| expr_95 | ExprNode | (unique, 0x1000083f, 8) (unique, 0x100006f3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x525fbc | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000847, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x525fbc | 49 |
| expr_99 | ExprNode | (unique, 0x1000084f, 8) (unique, 0x1000070b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x525fbc | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000857, 8) | — | — |
| stmt_102 | StmtNode | load | 0x525fc0 | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x525fc0 | 52 |
| expr_105 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x525fc0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x525fc0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x525fc0 | 55 |
| expr_111 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x1000018b, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x525fc0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000867, 8) (unique, 0x1000085f, 8), (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x525fc0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100001ab, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x525fc0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000877, 8) (unique, 0x1000086f, 8), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x525fc0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000085f, 8) (unique, 0x100003eb, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x525fc0 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000867, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x525fc0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x10000403, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x525fc0 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000877, 8) | — | — |
| stmt_126 | StmtNode | load | 0x525fc4 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x525fc4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x525fc4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x100000bb, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x525fc4 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041b, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | load | 0x525fc8 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x525fc8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x525fc8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000009b, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x525fc8 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000433, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | branch | 0x525fd8 | 71 |
| expr_143 | ExprNode | None (ram, 0x526088, 1) | — | — |
| stmt_144 | StmtNode | load | 0x525fdc | 72 |
| expr_145 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x525fdc | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x525fdc | 74 |
| expr_149 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x525fdc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x525fdc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x525fdc | 77 |
| expr_155 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x525fdc | 78 |
| expr_157 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x525fdc | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026b, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x525fe0 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x525fe0 | 81 |
| expr_163 | ExprNode | None (ram, 0x5260a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x525fe8 | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x525fe8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001cb, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x525fe8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x100001cb, 8), (const, 0x48, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x525fe8 | 85 |
| expr_171 | ExprNode | (unique, 0x100007e7, 8) (unique, 0x100007df, 8), (register, 0x40a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x525fe8 | 86 |
| expr_173 | ExprNode | (unique, 0x100007df, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x525fe8 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007e7, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x525fec | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x525fec | 89 |
| expr_179 | ExprNode | None (ram, 0x525ff8, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | load | 0x525ff0 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x525ff0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001db, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x525ff0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000463, 8) (unique, 0x100001db, 8), (const, 0x68, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x525ff0 | 93 |
| expr_187 | ExprNode | (unique, 0x100007f7, 8) (unique, 0x100007ef, 8), (register, 0x40a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x525ff0 | 94 |
| expr_189 | ExprNode | (unique, 0x100007ef, 8) (unique, 0x10000463, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x525ff0 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007f7, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x525ff4 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x525ff4 | 97 |
| expr_195 | ExprNode | None (ram, 0x525fb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x525ff8 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x525ff8 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x525ff8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x525ff8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x525ff8 | 102 |
| expr_205 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x1000047b, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x525ff8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000723, 8) (unique, 0x100005f3, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x525ff8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000887, 8) (unique, 0x1000087f, 8), (register, 0x40a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x525ff8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000087f, 8) (unique, 0x10000723, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x525ff8 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000887, 8) | — | — |
| stmt_214 | StmtNode | load | 0x525ffc | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x525ffc | 108 |
| expr_217 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x525ffc | 109 |
| expr_219 | ExprNode | (unique, 0x10000493, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x525ffc | 110 |
| expr_221 | ExprNode | (unique, 0x10000603, 8) (unique, 0x10000493, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x525ffc | 111 |
| expr_223 | ExprNode | (unique, 0x10000733, 8) (unique, 0x10000603, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x525ffc | 112 |
| expr_225 | ExprNode | (unique, 0x10000897, 8) (unique, 0x1000088f, 8), (register, 0x40a8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x525ffc | 113 |
| expr_227 | ExprNode | (unique, 0x1000088f, 8) (unique, 0x10000733, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x525ffc | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000897, 8) | — | — |
| stmt_230 | StmtNode | load | 0x526008 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x526008 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x52600c | 117 |
| expr_235 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x52600c | 118 |
| expr_237 | ExprNode | None (ram, 0x526028, 1), (unique, 0x31400, 1) | — | — |
| stmt_238 | StmtNode | call | 0x526014 | 119 |
| expr_239 | ExprNode | None (ram, 0x325610, 8), (register, 0x40a0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x526014 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0x52, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x526014 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x52, 4) | — | — |
| stmt_244 | StmtNode | load | 0x526018 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x526018 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x52601c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x526020 | 125 |
| expr_251 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x526020 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x526020 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | — | — |
| stmt_256 | StmtNode | load | 0x526024 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x526024 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x526028 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x526028 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x526028 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x526028 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_268 | StmtNode | call | 0x52602c | 134 |
| expr_269 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_270 | StmtNode | assignment | 0x52602c | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x52602c | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x52602c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x52602c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x68, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x52602c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x68, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x52602c | 140 |
| expr_281 | ExprNode | (unique, 0x1000089f, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | load | 0x526034 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x526034 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x526038 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x52603c | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x526040 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x526044 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x526044 | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007cb, 8), (unique, 0x100007d3, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x526044 | 148 |
| expr_297 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x526044 | 149 |
| expr_299 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x100008a7, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x526044 | 150 |
| expr_301 | ExprNode | (unique, 0x100008a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | load | 0x526048 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000743, 8) | — | — |
| stmt_304 | StmtNode | load | 0x526048 | 152 |
| expr_305 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x526048 | 153 |
| expr_307 | ExprNode | (unique, 0x100002db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x526048 | 154 |
| expr_309 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x526048 | 155 |
| expr_311 | ExprNode | (unique, 0x10000613, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x526048 | 156 |
| expr_313 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x526048 | 157 |
| expr_315 | ExprNode | (unique, 0x10000743, 8) (unique, 0x10000613, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x526048 | 158 |
| expr_317 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000061b, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | load | 0x526050 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x526050 | 160 |
| expr_321 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x526050 | 161 |
| expr_323 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100000cb, 8), (const, 0x2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x526050 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ab, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_326 | StmtNode | load | 0x526054 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x526054 | 164 |
| expr_329 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x526054 | 165 |
| expr_331 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100000ab, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x526054 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c3, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | assignment | 0x526058 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x52605c | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x526060 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x526060 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x526060 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | load | 0x526064 | 172 |
| expr_345 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x526064 | 173 |
| expr_347 | ExprNode | (unique, 0x10000303, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x526064 | 174 |
| expr_349 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x526064 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062b, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x526068 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x526068 | 177 |
| expr_355 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x526068 | 178 |
| expr_357 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x526068 | 179 |
| expr_359 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x526068 | 180 |
| expr_361 | ExprNode | (unique, 0x100004db, 8) (unique, 0x1000013b, 8), (const, 0x14, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x526068 | 181 |
| expr_363 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x1000015b, 8), (const, 0x14, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x526068 | 182 |
| expr_365 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x100004db, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x526068 | 183 |
| expr_367 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x100004f3, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x526068 | 184 |
| expr_369 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x1000063b, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x526068 | 185 |
| expr_371 | ExprNode | (unique, 0x100008b7, 8) (unique, 0x100008af, 8), (register, 0x40a8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x526068 | 186 |
| expr_373 | ExprNode | (unique, 0x10000773, 8) (unique, 0x1000064b, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x526068 | 187 |
| expr_375 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x100008bf, 8), (register, 0x40a8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x526068 | 188 |
| expr_377 | ExprNode | (unique, 0x100008af, 8) (unique, 0x1000075b, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x526068 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008b7, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x526068 | 190 |
| expr_381 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x10000773, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x526068 | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100008c7, 8) | — | — |
| stmt_384 | StmtNode | load | 0x52606c | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_386 | StmtNode | load | 0x52606c | 193 |
| expr_387 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x52606c | 194 |
| expr_389 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x52606c | 195 |
| expr_391 | ExprNode | (unique, 0x1000019b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x52606c | 196 |
| expr_393 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x1000017b, 8), (const, 0x14, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x52606c | 197 |
| expr_395 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000019b, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x52606c | 198 |
| expr_397 | ExprNode | (unique, 0x100008e7, 8) (unique, 0x100008df, 8), (register, 0x40a8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x52606c | 199 |
| expr_399 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x1000050b, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x52606c | 200 |
| expr_401 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x1000065b, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x52606c | 201 |
| expr_403 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x100008cf, 8), (register, 0x40a8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x52606c | 202 |
| expr_405 | ExprNode | (unique, 0x100008cf, 8) (unique, 0x1000078b, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x52606c | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008d7, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x52606c | 204 |
| expr_409 | ExprNode | (unique, 0x100008df, 8) (unique, 0x10000523, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x52606c | 205 |
| expr_411 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100008e7, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x526070 | 206 |
| expr_413 | ExprNode | (unique, 0x100001eb, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x526070 | 207 |
| expr_415 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x100001eb, 8), (const, 0x70, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x526070 | 208 |
| expr_417 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x1000053b, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x526070 | 209 |
| expr_419 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x1000066b, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x526070 | 210 |
| expr_421 | ExprNode | (unique, 0x10000927, 8) (unique, 0x1000091f, 8), (register, 0x40a8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x526070 | 211 |
| expr_423 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x1000079b, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x526070 | 212 |
| expr_425 | ExprNode | (register, 0x4018, 8) (unique, 0x10000927, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x526074 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | load | 0x526078 | 214 |
| expr_429 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x526078 | 215 |
| expr_431 | ExprNode | (unique, 0x100001bb, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x526078 | 216 |
| expr_433 | ExprNode | (unique, 0x10000553, 8) (unique, 0x100001bb, 8), (const, 0x24, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x526078 | 217 |
| expr_435 | ExprNode | (unique, 0x100008f7, 8) (unique, 0x100008ef, 8), (register, 0x40a8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x526078 | 218 |
| expr_437 | ExprNode | (unique, 0x100008ef, 8) (unique, 0x10000553, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x526078 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008f7, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x52607c | 220 |
| expr_441 | ExprNode | (unique, 0x100001fb, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x52607c | 221 |
| expr_443 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x100001fb, 8), (const, 0x7c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x52607c | 222 |
| expr_445 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x1000056b, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x52607c | 223 |
| expr_447 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x1000067b, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x52607c | 224 |
| expr_449 | ExprNode | (unique, 0x10000917, 8) (unique, 0x1000090f, 8), (register, 0x40a8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x52607c | 225 |
| expr_451 | ExprNode | (unique, 0x1000090f, 8) (unique, 0x100007ab, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x52607c | 226 |
| expr_453 | ExprNode | (register, 0x4020, 8) (unique, 0x10000917, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x526084 | 227 |
| expr_455 | ExprNode | (unique, 0x1000020b, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x526084 | 228 |
| expr_457 | ExprNode | (unique, 0x10000583, 8) (unique, 0x1000020b, 8), (const, 0x88, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x526084 | 229 |
| expr_459 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x10000583, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x526084 | 230 |
| expr_461 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x1000068b, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x526084 | 231 |
| expr_463 | ExprNode | (unique, 0x10000907, 8) (unique, 0x100008ff, 8), (register, 0x40a8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x526084 | 232 |
| expr_465 | ExprNode | (unique, 0x100007db, 4) (register, 0x5040, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x526084 | 233 |
| expr_467 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x100007bb, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x526084 | 234 |
| expr_469 | ExprNode | (register, 0x4028, 8) (unique, 0x10000907, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x526088 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x526088 | 236 |
| expr_473 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x526088 | 237 |
| expr_475 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x526088 | 238 |
| expr_477 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x526088 | 239 |
| expr_479 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x526088 | 240 |
| expr_481 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x526088 | 241 |
| expr_483 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x526088 | 242 |
| expr_485 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525f9c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x525fa0 | (register, 0x4098, 4) = copy((const, 0x216, 4)) | (register, 0x4098, 4) | (const, 0x216, 4) | inferred |
| 2 | 0x525fac | branch((ram, 0x525fdc, 1)) |  | (ram, 0x525fdc, 1) | inferred |
| 3 | 0x525fb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x525fb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x525fb4 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 6 | 0x525fb4 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 7 | 0x525fb4 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0x1000035b, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 8 | 0x525fb4 | (unique, 0x10000373, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0x10000373, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 9 | 0x525fb4 | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x525fb4 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 11 | 0x525fb4 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 12 | 0x525fb4 | (unique, 0x10000807, 8) = (unique, 0x100007ff, 8) + (register, 0x40a8, 8) | (unique, 0x10000807, 8) | (unique, 0x100007ff, 8), (register, 0x40a8, 8) | exact |
| 13 | 0x525fb4 | (unique, 0x100006b3, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x4, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100005a3, 8), (const, 0x4, 8) | inferred |
| 14 | 0x525fb4 | (unique, 0x10000817, 8) = (unique, 0x1000080f, 8) + (register, 0x40a8, 8) | (unique, 0x10000817, 8) | (unique, 0x1000080f, 8), (register, 0x40a8, 8) | exact |
| 15 | 0x525fb4 | (unique, 0x100007ff, 8) = cast((unique, 0x1000069b, 8)) | (unique, 0x100007ff, 8) | (unique, 0x1000069b, 8) | inferred |
| 16 | 0x525fb4 | (unique, 0xef00, 8) = cast((unique, 0x10000807, 8)) | (unique, 0xef00, 8) | (unique, 0x10000807, 8) | inferred |
| 17 | 0x525fb4 | (unique, 0x1000080f, 8) = cast((unique, 0x100006b3, 8)) | (unique, 0x1000080f, 8) | (unique, 0x100006b3, 8) | inferred |
| 18 | 0x525fb4 | (unique, 0x1a2300, 8) = cast((unique, 0x10000817, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000817, 8) | inferred |
| 19 | 0x525fb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x525fb8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x525fb8 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 22 | 0x525fb8 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 23 | 0x525fb8 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0x1000038b, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 24 | 0x525fb8 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x14, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000012b, 8), (const, 0x14, 8) | inferred |
| 25 | 0x525fb8 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x525fb8 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x525fb8 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x8, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100005b3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x525fb8 | (unique, 0x10000827, 8) = (unique, 0x1000081f, 8) + (register, 0x40a8, 8) | (unique, 0x10000827, 8) | (unique, 0x1000081f, 8), (register, 0x40a8, 8) | exact |
| 29 | 0x525fb8 | (unique, 0x100006db, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 30 | 0x525fb8 | (unique, 0x10000837, 8) = (unique, 0x1000082f, 8) + (register, 0x40a8, 8) | (unique, 0x10000837, 8) | (unique, 0x1000082f, 8), (register, 0x40a8, 8) | exact |
| 31 | 0x525fb8 | (unique, 0x1000081f, 8) = cast((unique, 0x100006cb, 8)) | (unique, 0x1000081f, 8) | (unique, 0x100006cb, 8) | inferred |
| 32 | 0x525fb8 | (unique, 0xef00, 8) = cast((unique, 0x10000827, 8)) | (unique, 0xef00, 8) | (unique, 0x10000827, 8) | inferred |
| 33 | 0x525fb8 | (unique, 0x1000082f, 8) = cast((unique, 0x100006db, 8)) | (unique, 0x1000082f, 8) | (unique, 0x100006db, 8) | inferred |
| 34 | 0x525fb8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000837, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000837, 8) | inferred |
| 35 | 0x525fbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 36 | 0x525fbc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x525fbc | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 38 | 0x525fbc | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 39 | 0x525fbc | (unique, 0x100003bb, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x14, 8)) | (unique, 0x100003bb, 8) | (unique, 0x1000014b, 8), (const, 0x14, 8) | inferred |
| 40 | 0x525fbc | (unique, 0x100003d3, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x14, 8)) | (unique, 0x100003d3, 8) | (unique, 0x1000016b, 8), (const, 0x14, 8) | inferred |
| 41 | 0x525fbc | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 42 | 0x525fbc | (unique, 0x100005e3, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 43 | 0x525fbc | (unique, 0x100006f3, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x4, 8)) | (unique, 0x100006f3, 8) | (unique, 0x100005d3, 8), (const, 0x4, 8) | inferred |
| 44 | 0x525fbc | (unique, 0x10000847, 8) = (unique, 0x1000083f, 8) + (register, 0x40a8, 8) | (unique, 0x10000847, 8) | (unique, 0x1000083f, 8), (register, 0x40a8, 8) | exact |
| 45 | 0x525fbc | (unique, 0x1000070b, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x8, 8)) | (unique, 0x1000070b, 8) | (unique, 0x100005e3, 8), (const, 0x8, 8) | inferred |
| 46 | 0x525fbc | (unique, 0x10000857, 8) = (unique, 0x1000084f, 8) + (register, 0x40a8, 8) | (unique, 0x10000857, 8) | (unique, 0x1000084f, 8), (register, 0x40a8, 8) | exact |
| 47 | 0x525fbc | (unique, 0x1000083f, 8) = cast((unique, 0x100006f3, 8)) | (unique, 0x1000083f, 8) | (unique, 0x100006f3, 8) | inferred |
| 48 | 0x525fbc | (unique, 0xef00, 8) = cast((unique, 0x10000847, 8)) | (unique, 0xef00, 8) | (unique, 0x10000847, 8) | inferred |
| 49 | 0x525fbc | (unique, 0x1000084f, 8) = cast((unique, 0x1000070b, 8)) | (unique, 0x1000084f, 8) | (unique, 0x1000070b, 8) | inferred |
| 50 | 0x525fbc | (unique, 0x1a2300, 8) = cast((unique, 0x10000857, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000857, 8) | inferred |
| 51 | 0x525fc0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 52 | 0x525fc0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x525fc0 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 54 | 0x525fc0 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 55 | 0x525fc0 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x20, 8)) | (unique, 0x100003eb, 8) | (unique, 0x1000018b, 8), (const, 0x20, 8) | inferred |
| 56 | 0x525fc0 | (unique, 0x10000867, 8) = (unique, 0x1000085f, 8) + (register, 0x40a8, 8) | (unique, 0x10000867, 8) | (unique, 0x1000085f, 8), (register, 0x40a8, 8) | exact |
| 57 | 0x525fc0 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x24, 8)) | (unique, 0x10000403, 8) | (unique, 0x100001ab, 8), (const, 0x24, 8) | inferred |
| 58 | 0x525fc0 | (unique, 0x10000877, 8) = (unique, 0x1000086f, 8) + (register, 0x40a8, 8) | (unique, 0x10000877, 8) | (unique, 0x1000086f, 8), (register, 0x40a8, 8) | exact |
| 59 | 0x525fc0 | (unique, 0x1000085f, 8) = cast((unique, 0x100003eb, 8)) | (unique, 0x1000085f, 8) | (unique, 0x100003eb, 8) | inferred |
| 60 | 0x525fc0 | (unique, 0xef00, 8) = cast((unique, 0x10000867, 8)) | (unique, 0xef00, 8) | (unique, 0x10000867, 8) | inferred |
| 61 | 0x525fc0 | (unique, 0x1000086f, 8) = cast((unique, 0x10000403, 8)) | (unique, 0x1000086f, 8) | (unique, 0x10000403, 8) | inferred |
| 62 | 0x525fc0 | (unique, 0x1a2300, 8) = cast((unique, 0x10000877, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000877, 8) | inferred |
| 63 | 0x525fc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x525fc4 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 65 | 0x525fc4 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x2, 8)) | (unique, 0x1000041b, 8) | (unique, 0x100000bb, 8), (const, 0x2, 8) | inferred |
| 66 | 0x525fc4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000041b, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041b, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 67 | 0x525fc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x525fc8 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 69 | 0x525fc8 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x1, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000009b, 8), (const, 0x1, 8) | inferred |
| 70 | 0x525fc8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000433, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000433, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 71 | 0x525fd8 | branch((ram, 0x526088, 1)) |  | (ram, 0x526088, 1) | inferred |
| 72 | 0x525fdc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x525fdc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x525fdc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 75 | 0x525fdc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 76 | 0x525fdc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 77 | 0x525fdc | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 78 | 0x525fdc | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 79 | 0x525fdc | (unique, 0xe300, 8) = ptradd((unique, 0x1000026b, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026b, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 80 | 0x525fe0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 81 | 0x525fe0 | if ((unique, 0x31500, 1)) goto (ram, 0x5260a8, 1) |  | (ram, 0x5260a8, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x525fe8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x525fe8 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 84 | 0x525fe8 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x48, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100001cb, 8), (const, 0x48, 8) | inferred |
| 85 | 0x525fe8 | (unique, 0x100007e7, 8) = (unique, 0x100007df, 8) + (register, 0x40a8, 8) | (unique, 0x100007e7, 8) | (unique, 0x100007df, 8), (register, 0x40a8, 8) | exact |
| 86 | 0x525fe8 | (unique, 0x100007df, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0x100007df, 8) | (unique, 0x1000044b, 8) | inferred |
| 87 | 0x525fe8 | (unique, 0xc200, 8) = cast((unique, 0x100007e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e7, 8) | inferred |
| 88 | 0x525fec | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 89 | 0x525fec | if ((unique, 0x31400, 1)) goto (ram, 0x525ff8, 1) |  | (ram, 0x525ff8, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x525ff0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x525ff0 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 92 | 0x525ff0 | (unique, 0x10000463, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x68, 8)) | (unique, 0x10000463, 8) | (unique, 0x100001db, 8), (const, 0x68, 8) | inferred |
| 93 | 0x525ff0 | (unique, 0x100007f7, 8) = (unique, 0x100007ef, 8) + (register, 0x40a8, 8) | (unique, 0x100007f7, 8) | (unique, 0x100007ef, 8), (register, 0x40a8, 8) | exact |
| 94 | 0x525ff0 | (unique, 0x100007ef, 8) = cast((unique, 0x10000463, 8)) | (unique, 0x100007ef, 8) | (unique, 0x10000463, 8) | inferred |
| 95 | 0x525ff0 | (unique, 0xc200, 8) = cast((unique, 0x100007f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f7, 8) | inferred |
| 96 | 0x525ff4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x525ff4 | if ((unique, 0x31600, 1)) goto (ram, 0x525fb0, 1) |  | (ram, 0x525fb0, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x525ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x525ff8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 100 | 0x525ff8 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 101 | 0x525ff8 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 102 | 0x525ff8 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 103 | 0x525ff8 | (unique, 0x10000723, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x8, 8)) | (unique, 0x10000723, 8) | (unique, 0x100005f3, 8), (const, 0x8, 8) | inferred |
| 104 | 0x525ff8 | (unique, 0x10000887, 8) = (unique, 0x1000087f, 8) + (register, 0x40a8, 8) | (unique, 0x10000887, 8) | (unique, 0x1000087f, 8), (register, 0x40a8, 8) | exact |
| 105 | 0x525ff8 | (unique, 0x1000087f, 8) = cast((unique, 0x10000723, 8)) | (unique, 0x1000087f, 8) | (unique, 0x10000723, 8) | inferred |
| 106 | 0x525ff8 | (unique, 0xc000, 8) = cast((unique, 0x10000887, 8)) | (unique, 0xc000, 8) | (unique, 0x10000887, 8) | inferred |
| 107 | 0x525ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x525ffc | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 109 | 0x525ffc | (unique, 0x10000493, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x10000493, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 110 | 0x525ffc | (unique, 0x10000603, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 111 | 0x525ffc | (unique, 0x10000733, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 112 | 0x525ffc | (unique, 0x10000897, 8) = (unique, 0x1000088f, 8) + (register, 0x40a8, 8) | (unique, 0x10000897, 8) | (unique, 0x1000088f, 8), (register, 0x40a8, 8) | exact |
| 113 | 0x525ffc | (unique, 0x1000088f, 8) = cast((unique, 0x10000733, 8)) | (unique, 0x1000088f, 8) | (unique, 0x10000733, 8) | inferred |
| 114 | 0x525ffc | (unique, 0xc200, 8) = cast((unique, 0x10000897, 8)) | (unique, 0xc200, 8) | (unique, 0x10000897, 8) | inferred |
| 115 | 0x526008 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x526008 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 117 | 0x52600c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x52600c | if ((unique, 0x31400, 1)) goto (ram, 0x526028, 1) |  | (ram, 0x526028, 1), (unique, 0x31400, 1) | inferred |
| 119 | 0x526014 | (ram, 0x325610, 8)((register, 0x40a0, 8)) |  | (ram, 0x325610, 8), (register, 0x40a0, 8) | inferred |
| 120 | 0x526014 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x52, 4) | inferred |
| 121 | 0x526014 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x52, 4) | inferred |
| 122 | 0x526018 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x526018 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 124 | 0x52601c | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 125 | 0x526020 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 126 | 0x526020 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4) | inferred |
| 127 | 0x526020 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | inferred |
| 128 | 0x526024 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x526024 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 130 | 0x526028 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x526028 | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 132 | 0x526028 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 133 | 0x526028 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 134 | 0x52602c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x1000089f, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000089f, 8) | inferred |
| 135 | 0x52602c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 136 | 0x52602c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 137 | 0x52602c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 138 | 0x52602c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x68, 4) | inferred |
| 139 | 0x52602c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x68, 4) | inferred |
| 140 | 0x52602c | (unique, 0x1000089f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089f, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x526034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x526034 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 143 | 0x526038 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 144 | 0x52603c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 145 | 0x526040 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x526044 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x526044 | (unique, 0x3b500, 8) = phi((unique, 0x100007cb, 8), (unique, 0x100007d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007cb, 8), (unique, 0x100007d3, 8) | inferred |
| 148 | 0x526044 | (unique, 0x100007cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007cb, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x526044 | (unique, 0x100007d3, 8) = copy((unique, 0x100008a7, 8)) | (unique, 0x100007d3, 8) | (unique, 0x100008a7, 8) | inferred |
| 150 | 0x526044 | (unique, 0x100008a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a7, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x526048 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000743, 8) | exact |
| 152 | 0x526048 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x526048 | (unique, 0x100002db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x526048 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x526048 | (unique, 0x10000613, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 156 | 0x526048 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 157 | 0x526048 | (unique, 0x10000743, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 158 | 0x526048 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000061b, 8), (const, 0x4, 8) | inferred |
| 159 | 0x526050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x526050 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 161 | 0x526050 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x2, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100000cb, 8), (const, 0x2, 8) | inferred |
| 162 | 0x526050 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004ab, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ab, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 163 | 0x526054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x526054 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 165 | 0x526054 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x1, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100000ab, 8), (const, 0x1, 8) | inferred |
| 166 | 0x526054 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004c3, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c3, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 167 | 0x526058 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x52605c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x526060 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 170 | 0x526060 | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4) | inferred |
| 171 | 0x526060 | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x526064 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x526064 | (unique, 0x10000303, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x526064 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 175 | 0x526064 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062b, 8), (const, 0x8, 8) | inferred |
| 176 | 0x526068 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x526068 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x526068 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 179 | 0x526068 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 180 | 0x526068 | (unique, 0x100004db, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x14, 8)) | (unique, 0x100004db, 8) | (unique, 0x1000013b, 8), (const, 0x14, 8) | inferred |
| 181 | 0x526068 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x14, 8)) | (unique, 0x100004f3, 8) | (unique, 0x1000015b, 8), (const, 0x14, 8) | inferred |
| 182 | 0x526068 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 183 | 0x526068 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 184 | 0x526068 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 185 | 0x526068 | (unique, 0x100008b7, 8) = (unique, 0x100008af, 8) + (register, 0x40a8, 8) | (unique, 0x100008b7, 8) | (unique, 0x100008af, 8), (register, 0x40a8, 8) | exact |
| 186 | 0x526068 | (unique, 0x10000773, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x4, 8)) | (unique, 0x10000773, 8) | (unique, 0x1000064b, 8), (const, 0x4, 8) | inferred |
| 187 | 0x526068 | (unique, 0x100008c7, 8) = (unique, 0x100008bf, 8) + (register, 0x40a8, 8) | (unique, 0x100008c7, 8) | (unique, 0x100008bf, 8), (register, 0x40a8, 8) | exact |
| 188 | 0x526068 | (unique, 0x100008af, 8) = cast((unique, 0x1000075b, 8)) | (unique, 0x100008af, 8) | (unique, 0x1000075b, 8) | inferred |
| 189 | 0x526068 | (unique, 0xef00, 8) = cast((unique, 0x100008b7, 8)) | (unique, 0xef00, 8) | (unique, 0x100008b7, 8) | inferred |
| 190 | 0x526068 | (unique, 0x100008bf, 8) = cast((unique, 0x10000773, 8)) | (unique, 0x100008bf, 8) | (unique, 0x10000773, 8) | inferred |
| 191 | 0x526068 | (unique, 0x1a2300, 8) = cast((unique, 0x100008c7, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008c7, 8) | inferred |
| 192 | 0x52606c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 193 | 0x52606c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 194 | 0x52606c | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 195 | 0x52606c | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 196 | 0x52606c | (unique, 0x1000050b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x14, 8)) | (unique, 0x1000050b, 8) | (unique, 0x1000017b, 8), (const, 0x14, 8) | inferred |
| 197 | 0x52606c | (unique, 0x10000523, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x20, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000019b, 8), (const, 0x20, 8) | inferred |
| 198 | 0x52606c | (unique, 0x100008e7, 8) = (unique, 0x100008df, 8) + (register, 0x40a8, 8) | (unique, 0x100008e7, 8) | (unique, 0x100008df, 8), (register, 0x40a8, 8) | exact |
| 199 | 0x52606c | (unique, 0x1000065b, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 200 | 0x52606c | (unique, 0x1000078b, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x8, 8)) | (unique, 0x1000078b, 8) | (unique, 0x1000065b, 8), (const, 0x8, 8) | inferred |
| 201 | 0x52606c | (unique, 0x100008d7, 8) = (unique, 0x100008cf, 8) + (register, 0x40a8, 8) | (unique, 0x100008d7, 8) | (unique, 0x100008cf, 8), (register, 0x40a8, 8) | exact |
| 202 | 0x52606c | (unique, 0x100008cf, 8) = cast((unique, 0x1000078b, 8)) | (unique, 0x100008cf, 8) | (unique, 0x1000078b, 8) | inferred |
| 203 | 0x52606c | (unique, 0xef00, 8) = cast((unique, 0x100008d7, 8)) | (unique, 0xef00, 8) | (unique, 0x100008d7, 8) | inferred |
| 204 | 0x52606c | (unique, 0x100008df, 8) = cast((unique, 0x10000523, 8)) | (unique, 0x100008df, 8) | (unique, 0x10000523, 8) | inferred |
| 205 | 0x52606c | (unique, 0x1a2300, 8) = cast((unique, 0x100008e7, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008e7, 8) | inferred |
| 206 | 0x526070 | (unique, 0x100001eb, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001eb, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 207 | 0x526070 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x70, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100001eb, 8), (const, 0x70, 8) | inferred |
| 208 | 0x526070 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 209 | 0x526070 | (unique, 0x1000079b, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 210 | 0x526070 | (unique, 0x10000927, 8) = (unique, 0x1000091f, 8) + (register, 0x40a8, 8) | (unique, 0x10000927, 8) | (unique, 0x1000091f, 8), (register, 0x40a8, 8) | exact |
| 211 | 0x526070 | (unique, 0x1000091f, 8) = cast((unique, 0x1000079b, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000079b, 8) | inferred |
| 212 | 0x526070 | (register, 0x4018, 8) = cast((unique, 0x10000927, 8)) | (register, 0x4018, 8) | (unique, 0x10000927, 8) | inferred |
| 213 | 0x526074 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x526078 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x526078 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 216 | 0x526078 | (unique, 0x10000553, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x24, 8)) | (unique, 0x10000553, 8) | (unique, 0x100001bb, 8), (const, 0x24, 8) | inferred |
| 217 | 0x526078 | (unique, 0x100008f7, 8) = (unique, 0x100008ef, 8) + (register, 0x40a8, 8) | (unique, 0x100008f7, 8) | (unique, 0x100008ef, 8), (register, 0x40a8, 8) | exact |
| 218 | 0x526078 | (unique, 0x100008ef, 8) = cast((unique, 0x10000553, 8)) | (unique, 0x100008ef, 8) | (unique, 0x10000553, 8) | inferred |
| 219 | 0x526078 | (unique, 0xc000, 8) = cast((unique, 0x100008f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f7, 8) | inferred |
| 220 | 0x52607c | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 221 | 0x52607c | (unique, 0x1000056b, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x7c, 8)) | (unique, 0x1000056b, 8) | (unique, 0x100001fb, 8), (const, 0x7c, 8) | inferred |
| 222 | 0x52607c | (unique, 0x1000067b, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 223 | 0x52607c | (unique, 0x100007ab, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 224 | 0x52607c | (unique, 0x10000917, 8) = (unique, 0x1000090f, 8) + (register, 0x40a8, 8) | (unique, 0x10000917, 8) | (unique, 0x1000090f, 8), (register, 0x40a8, 8) | exact |
| 225 | 0x52607c | (unique, 0x1000090f, 8) = cast((unique, 0x100007ab, 8)) | (unique, 0x1000090f, 8) | (unique, 0x100007ab, 8) | inferred |
| 226 | 0x52607c | (register, 0x4020, 8) = cast((unique, 0x10000917, 8)) | (register, 0x4020, 8) | (unique, 0x10000917, 8) | inferred |
| 227 | 0x526084 | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 228 | 0x526084 | (unique, 0x10000583, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x88, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000020b, 8), (const, 0x88, 8) | inferred |
| 229 | 0x526084 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 230 | 0x526084 | (unique, 0x100007bb, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x100007bb, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 231 | 0x526084 | (unique, 0x10000907, 8) = (unique, 0x100008ff, 8) + (register, 0x40a8, 8) | (unique, 0x10000907, 8) | (unique, 0x100008ff, 8), (register, 0x40a8, 8) | exact |
| 232 | 0x526084 | (unique, 0x100007db, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007db, 4) | (register, 0x5040, 4) | inferred |
| 233 | 0x526084 | (unique, 0x100008ff, 8) = cast((unique, 0x100007bb, 8)) | (unique, 0x100008ff, 8) | (unique, 0x100007bb, 8) | inferred |
| 234 | 0x526084 | (register, 0x4028, 8) = cast((unique, 0x10000907, 8)) | (register, 0x4028, 8) | (unique, 0x10000907, 8) | inferred |
| 235 | 0x526088 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x526088 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x526088 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 238 | 0x526088 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 239 | 0x526088 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 240 | 0x526088 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 241 | 0x526088 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 242 | 0x526088 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 243 | 0x526088 | (register, 0x4010, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4010, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 244 | 0x526088 | (register, 0x4008, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4008, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 245 | 0x526088 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 246 | 0x526088 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x100007db, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100007db, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 247 | 0x5260a4 | (ram, 0x3230a0, 8)((register, 0x4098, 4), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register, 0x50c0, 4), (const, 0x3f800000, 4), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x1, 1), (register, 0x50e0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3230a0, 8), (register, 0x4098, 4), (VARIABLE, 0x0, 12), (VA... | inferred |
| 248 | 0x5260a4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 249 | 0x5260a4 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x5260a4 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 251 | 0x5260a4 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 252 | 0x5260a4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x100, 4) | inferred |
| 253 | 0x5260a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x100, 4) | inferred |
| 254 | 0x5260a4 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 255 | 0x5260a4 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 256 | 0x5260a4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 257 | 0x5260a4 | (register, 0x50a0, 4) = copy((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 258 | 0x5260a4 | (register, 0x5080, 4) = copy((unique, 0x1000092f, 4)) | (register, 0x5080, 4) | (unique, 0x1000092f, 4) | inferred |
| 259 | 0x5260a4 | (register, 0x5060, 4) = copy((unique, 0x10000933, 4)) | (register, 0x5060, 4) | (unique, 0x10000933, 4) | inferred |
| 260 | 0x5260a4 | (unique, 0x1000092f, 4) = cast((register, 0x5080, 4)) | (unique, 0x1000092f, 4) | (register, 0x5080, 4) | inferred |
| 261 | 0x5260a4 | (unique, 0x10000933, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000933, 4) | (register, 0x5060, 4) | inferred |
| 262 | 0x5260a8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x98, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x98, 8) | exact |
| 263 | 0x5260a8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 264 | 0x5260a8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 265 | 0x5260ac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4c0, 8) | inferred |
| 266 | 0x5260b0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 267 | 0x5260b4 | if ((register, 0x108, 1)) goto (ram, 0x525fdc, 1) |  | (ram, 0x525fdc, 1), (register, 0x108, 1) | inferred |
| 268 | 0x5260d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x525f78\n0x525fac"]
    BB1["Block 1\n0x525fdc\n0x525fe0"]
    BB2["Block 2\n0x525fe4\n0x525fec"]
    BB3["Block 3\n0x525ff0\n0x525ff4"]
    BB4["Block 4\n0x525fb0\n0x525fd8"]
    BB5["Block 5\n0x525ff8\n0x52600c"]
    BB6["Block 6\n0x526010\n0x526024"]
    BB7["Block 7\n0x526028\n0x526044"]
    BB8["Block 8\n0x526044\n0x526044"]
    BB9["Block 9\n0x526044\n0x526084"]
    BB10["Block 10\n0x526088\n0x5260a4"]
    BB11["Block 11\n0x5260a8\n0x5260b4"]
    BB12["Block 12\n0x5260b8\n0x5260d0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525f78 | 0x525fac | 0 | 1 |
| 1 | 0x525fdc | 0x525fe0 | 2 | 2 |
| 2 | 0x525fe4 | 0x525fec | 1 | 2 |
| 3 | 0x525ff0 | 0x525ff4 | 1 | 2 |
| 4 | 0x525fb0 | 0x525fd8 | 1 | 1 |
| 5 | 0x525ff8 | 0x52600c | 2 | 2 |
| 6 | 0x526010 | 0x526024 | 1 | 1 |
| 7 | 0x526028 | 0x526044 | 2 | 2 |
| 8 | 0x526044 | 0x526044 | 1 | 1 |
| 9 | 0x526044 | 0x526084 | 2 | 1 |
| 10 | 0x526088 | 0x5260a4 | 2 | 1 |
| 11 | 0x5260a8 | 0x5260b4 | 2 | 2 |
| 12 | 0x5260b8 | 0x5260d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x525f78\n0x525faf"]
    BB1["Block 1\n0x525fb0\n0x525fdb"]
    BB2["Block 2\n0x525fdc\n0x525fe3"]
    BB3["Block 3\n0x525fe4\n0x525fef"]
    BB4["Block 4\n0x525ff0\n0x525ff7"]
    BB5["Block 5\n0x525ff8\n0x52600f"]
    BB6["Block 6\n0x526010\n0x526027"]
    BB7["Block 7\n0x526028\n0x526087"]
    BB8["Block 8\n0x526088\n0x5260a7"]
    BB9["Block 9\n0x5260a8\n0x5260b7"]
    BB10["Block 10\n0x5260b8\n0x5260d3"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525f78 | 0x525faf | 14 |
| 1 | 0x525fb0 | 0x525fdb | 11 |
| 2 | 0x525fdc | 0x525fe3 | 2 |
| 3 | 0x525fe4 | 0x525fef | 3 |
| 4 | 0x525ff0 | 0x525ff7 | 2 |
| 5 | 0x525ff8 | 0x52600f | 6 |
| 6 | 0x526010 | 0x526027 | 6 |
| 7 | 0x526028 | 0x526087 | 24 |
| 8 | 0x526088 | 0x5260a7 | 8 |
| 9 | 0x5260a8 | 0x5260b7 | 4 |
| 10 | 0x5260b8 | 0x5260d3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x3230a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAllSearchLights["RenderAllSearchLights"]
    RenderAllSearchLights_caller["RenderAllSearchLights"]
    RenderAllSearchLights_caller --> RenderAllSearchLights
    AllocateMatrix_callee["AllocateMatrix"]
    RenderAllSearchLights -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RenderAllSearchLights -->|"call"| UpdateMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    RenderAllSearchLights -->|"call"| Multiply3x3_callee
    SearchLightCone_callee["SearchLightCone"]
    RenderAllSearchLights -->|"call"| SearchLightCone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderAllSearchLights` | `CTheScripts` | `0x32c030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x526014` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x526020` | No | Yes | UpdateMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x52602c` | No | Yes | Multiply3x3 |
| `SearchLightCone` | `CHeli` | `0x3230a0` | `0x5260a4` | No | Yes | SearchLightCone |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470c8` | — | — | DATA | No | Yes |
| `0x32c03c` | CTheScripts::RenderAllSearchLights | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x873108` | — | — | INDIRECTION | No | Yes |
| `0x8baa80` | — | — | DATA | No | Yes |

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

