# Function: `VisualiseText`

> **Qualified Name:** `CPedDebugVisualiser::VisualiseText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5cdc` |
| **Signature** | `void VisualiseText(CPedDebugVisualiser * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6a5cdc` .. `0x6a5dd3` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:459
DWARF DIE: d82b00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VisualiseText(CPedDebugVisualiser * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5cdc
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void VisualiseText(CPedDebugVisualiser * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * TYPE: float | float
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
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedDebugVisualiser.cpp:459
   DWARF DIE: d82b00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VisualiseText(CPedDebugVisualiser * this, CPed * ped) */

void __thiscall CPedDebugVisualiser::VisualiseText(CPedDebugVisualiser *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CMatrix *pCVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_48;
  float fStack_44;
  RwV3d local_40;
  RwV3d RStack_30;
  
                    /* Unresolved local var: int iNoOfTexts@[???]
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: RwV3d ScreenCoors@[???]
                       Unresolved local var: RwV3d In@[???]
                       Unresolved local var: CVector origin@[???] */
  if (!TheCamera.WorldViewerBeingUsed) {
    FindPlayerPed(-1);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_40.x = (pCVar1->m_translate).super_RwV3d.x;
  local_40.y = (pCVar1->m_translate).super_RwV3d.y;
  local_40.z = (pCVar1->m_translate).super_RwV3d.z;
  fVar7 = local_40.y - (pCVar2->m_translate).super_RwV3d.y;
  fVar6 = local_40.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar8 = local_40.z - (pCVar2->m_translate).super_RwV3d.z;
  if (fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 <= 900.0) {
    local_40.z = local_40.z + 2.0;
    bVar3 = CSprite::CalcScreenCoors(&local_40,&RStack_30,&fStack_44,&local_48,true,true);
    if (bVar3) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fVertDist@[???]
                       Unresolved local var: CTask * pActiveTask@[???] */
      uVar5 = NEON_fminnm(local_48 / 60.0,0x3f333333);
      CFont::SetScale((float)(float16)ZEXT416(uVar5));
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5cfc` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xcba92c, 1)` | Boolean NOT (logical negation) |
| 1 | `0x6a5cfc` | **CBRANCH** | `` | `(ram, 0x6a5d08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a5d04` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x6a5d04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6a5d04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6a5d04` | **INDIRECT** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6a5d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6a5d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6a5d08` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6a5d08` | **MULTIEQUAL** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1), (ram, 0xcba92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6a5d08` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a5d08` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a5d08` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a5d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a5d18` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a5d18` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a5d18` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a5d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a5d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6a5d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a5d24` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a5d24` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a5d24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a5d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a5d28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000226, 8), (unique, 0x1000022e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6a5d28` | **COPY** | `(unique, 0x10000226, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x6a5d28` | **COPY** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000236, 8)` | Direct copy/assignment of a value |
| 27 | `0x6a5d28` | **CAST** | `(unique, 0x10000236, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x6a5d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a5d30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6a5d34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6a5d34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000216, 8), (unique, 0x1000021e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6a5d34` | **COPY** | `(unique, 0x10000216, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x6a5d34` | **COPY** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000023e, 8)` | Direct copy/assignment of a value |
| 34 | `0x6a5d34` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6a5d38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 36 | `0x6a5d38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x6a5d38` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a5d38` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a5d38` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a5d38` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a5d38` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a5d38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000146, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a5d3c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 44 | `0x6a5d3c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x6a5d3c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a5d3c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a5d3c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a5d3c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a5d3c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a5d3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a5d40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x6a5d40` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a5d40` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a5d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a5d44` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x6a5d44` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a5d44` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a5d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a5d48` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 60 | `0x6a5d4c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 61 | `0x6a5d50` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 62 | `0x6a5d54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 63 | `0x6a5d54` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x6a5d58` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 65 | `0x6a5d5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 66 | `0x6a5d5c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x6a5d64` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| 68 | `0x6a5d64` | **CBRANCH** | `` | `(ram, 0x6a5dc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6a5d70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 70 | `0x6a5d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a5d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a5d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6a5d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a5d90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 75 | `0x6a5d90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6a5d90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6a5d90` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6a5d90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6a5d90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6a5d90` | **INDIRECT** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6a5d94` | **CBRANCH** | `` | `(ram, 0x6a5dc4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6a5dac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42700000, 4)` | Floating-point division |
| 83 | `0x6a5db0` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x6a5db0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x6a5db4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 86 | `0x6a5db4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000246, 16)` | P-code operation |
| 87 | `0x6a5db4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6a5db4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6a5db4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6a5db4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6a5db4` | **INDIRECT** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6a5db4` | **CAST** | `(unique, 0x10000246, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 93 | `0x6a5db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6a5db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a5dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a5dc0` | **CALL** | `` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 97 | `0x6a5dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6a5dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6a5dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6a5dc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6a5dc0` | **INDIRECT** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6a5dc4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6a5dc4` | **MULTIEQUAL** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1), (ram, 0xcba92c, 1), (ram, 0xcba92c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6a5dd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x6a5dd0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 106 | `0x6a5dd0` | **COPY** | `(ram, 0xcba92c, 1)` | `(ram, 0xcba92c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 706 | 711 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 706 | 711 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 707 | 711 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 248 | 707 | 459 |
| local_40 | (register, 0x5000, 4) | ? | — | 100 | 713 | 613 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 713 | 714 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 714 | 715 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 715 | 715 | 0 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 135 | 145 | 10 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 152 | 157 | 5 |
| uVar5 | (register, 0x5000, 4) | ? | — | 253 | 454 | 201 |
| fVar6 | (register, 0x5080, 4) | ? | — | 140 | 150 | 10 |
| bVar3 | (register, 0x4000, 1) | ? | — | 222 | 227 | 5 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 33 | 781 | 748 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 308 | 789 | 481 |
| pCVar1 | (unique, 0x10000226, 8) | ? | — | 308 | 832 | 524 |
| pCVar1 | (unique, 0x1000022e, 8) | ? | — | 308 | 833 | 525 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 307 | 811 | 504 |
| pCVar2 | (unique, 0x10000216, 8) | ? | — | 307 | 830 | 523 |
| pCVar2 | (unique, 0x1000021e, 8) | ? | — | 307 | 831 | 524 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ped | (register, 0x4008, 8) | ? | — | 777 | 796 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedDebugVisualiser * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x6a5d08 | INDIRECT@0x6a5d90 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a5d28 | PTRSUB@0x6a5d38, PTRSUB@0x6a5d38, PTRSUB@0x6a5d40 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6a5d34 | PTRSUB@0x6a5d3c, PTRSUB@0x6a5d3c, PTRSUB@0x6a5d44 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 51

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5cdc | — |
| block_1 | BlockNode | B1 | 0x6a5d00 | — |
| block_2 | BlockNode | B2 | 0x6a5d08 | — |
| block_3 | BlockNode | B3 | 0x6a5d28 | — |
| block_4 | BlockNode | B4 | 0x6a5d28 | — |
| block_5 | BlockNode | B5 | 0x6a5d34 | — |
| block_6 | BlockNode | B6 | 0x6a5d34 | — |
| block_7 | BlockNode | B7 | 0x6a5d68 | — |
| block_8 | BlockNode | B8 | 0x6a5d98 | — |
| block_9 | BlockNode | B9 | 0x6a5dc4 | — |
| stmt_0 | StmtNode | assignment | 0x6a5cfc | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba92c, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6a5cfc | 1 |
| expr_3 | ExprNode | None (ram, 0x6a5d08, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6a5d04 | 2 |
| expr_5 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5d04 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5d04 | 4 |
| expr_9 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a5d04 | 5 |
| expr_11 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6a5d08 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a5d08 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x6a5d08 | 8 |
| expr_17 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a5d08 | 9 |
| expr_19 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1), (ram, 0xcba92c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a5d08 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a5d08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a5d08 | 12 |
| expr_25 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a5d08 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a5d18 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a5d18 | 15 |
| expr_31 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a5d18 | 16 |
| expr_33 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a5d18 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a5d1c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a5d20 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a5d24 | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a5d24 | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a5d24 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6a5d28 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a5d28 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000226, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a5d28 | 25 |
| expr_51 | ExprNode | (unique, 0x10000226, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a5d28 | 26 |
| expr_53 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000236, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a5d28 | 27 |
| expr_55 | ExprNode | (unique, 0x10000236, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a5d2c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a5d30 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6a5d34 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a5d34 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000216, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a5d34 | 32 |
| expr_65 | ExprNode | (unique, 0x10000216, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a5d34 | 33 |
| expr_67 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a5d34 | 34 |
| expr_69 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6a5d38 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6a5d38 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a5d38 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a5d38 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a5d38 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a5d38 | 40 |
| expr_81 | ExprNode | (unique, 0x10000146, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a5d38 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a5d38 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000146, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6a5d3c | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6a5d3c | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a5d3c | 45 |
| expr_91 | ExprNode | (unique, 0x10000156, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a5d3c | 46 |
| expr_93 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a5d3c | 47 |
| expr_95 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a5d3c | 48 |
| expr_97 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a5d3c | 49 |
| expr_99 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a5d3c | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c6, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6a5d40 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a5d40 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a5d40 | 53 |
| expr_107 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a5d40 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6a5d44 | 55 |
| expr_111 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a5d44 | 56 |
| expr_113 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a5d44 | 57 |
| expr_115 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a5d44 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a5d48 | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a5d4c | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a5d50 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a5d54 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a5d54 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a5d58 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a5d5c | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a5d5c | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a5d64 | 67 |
| expr_135 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (const, 0x44610000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6a5d64 | 68 |
| expr_137 | ExprNode | None (ram, 0x6a5dc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a5d70 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a5d74 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a5d78 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a5d7c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a5d80 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6a5d90 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_150 | StmtNode | assignment | 0x6a5d90 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xde, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a5d90 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xde, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a5d90 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0xde, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a5d90 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0xde, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a5d90 | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xde, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a5d90 | 80 |
| expr_161 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1), (const, 0xde, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x6a5d94 | 81 |
| expr_163 | ExprNode | None (ram, 0x6a5dc4, 1), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a5dac | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x42700000, 4) | — | — |
| stmt_166 | StmtNode | call | 0x6a5db0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f33... | — | — |
| stmt_168 | StmtNode | assignment | 0x6a5db0 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | call | 0x6a5db4 | 85 |
| expr_171 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a5db4 | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000246, 16) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a5db4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a5db4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a5db4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a5db4 | 90 |
| expr_181 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a5db4 | 91 |
| expr_183 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1), (const, 0xff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a5db4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000246, 16) (register, 0x5000, 16) | — | — |
| stmt_186 | StmtNode | load | 0x6a5db8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a5db8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a5dbc | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6a5dc0 | 96 |
| expr_193 | ExprNode | None (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a5dc0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x10a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a5dc0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a5dc0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a5dc0 | 100 |
| expr_201 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a5dc0 | 101 |
| expr_203 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1), (const, 0x10a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a5dc4 | 102 |
| expr_205 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a5dc4 | 103 |
| expr_207 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1), (ram, 0xcba92c, 1), (ram, 0xcba92c, 1) | — | — |
| stmt_208 | StmtNode | return | 0x6a5dd0 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a5dd0 | 105 |
| expr_211 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a5dd0 | 106 |
| expr_213 | ExprNode | (ram, 0xcba92c, 1) (ram, 0xcba92c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5cfc | (unique, 0x31300, 1) = bool_negate((ram, 0xcba92c, 1)) | (unique, 0x31300, 1) | (ram, 0xcba92c, 1) | inferred |
| 1 | 0x6a5cfc | if ((unique, 0x31300, 1)) goto (ram, 0x6a5d08, 1) |  | (ram, 0x6a5d08, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x6a5d04 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x6a5d04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x6a5d04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x6a5d04 | (ram, 0xcba92c, 1) = indirect((ram, 0xcba92c, 1), (const, 0x1f, 4)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1), (const, 0x1f, 4) | inferred |
| 6 | 0x6a5d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6a5d08 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 8 | 0x6a5d08 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 9 | 0x6a5d08 | (ram, 0xcba92c, 1) = phi((ram, 0xcba92c, 1), (ram, 0xcba92c, 1)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1), (ram, 0xcba92c, 1) | inferred |
| 10 | 0x6a5d08 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a5d08 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a5d08 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a5d08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6a5d18 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6a5d18 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6a5d18 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6a5d18 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6a5d1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a5d20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6a5d24 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 21 | 0x6a5d24 | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a5d24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6a5d28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6a5d28 | (unique, 0x3b500, 8) = phi((unique, 0x10000226, 8), (unique, 0x1000022e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000226, 8), (unique, 0x1000022e, 8) | inferred |
| 25 | 0x6a5d28 | (unique, 0x10000226, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000226, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x6a5d28 | (unique, 0x1000022e, 8) = copy((unique, 0x10000236, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000236, 8) | inferred |
| 27 | 0x6a5d28 | (unique, 0x10000236, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000236, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x6a5d2c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 29 | 0x6a5d30 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a5d34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6a5d34 | (unique, 0x3b500, 8) = phi((unique, 0x10000216, 8), (unique, 0x1000021e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000216, 8), (unique, 0x1000021e, 8) | inferred |
| 32 | 0x6a5d34 | (unique, 0x10000216, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000216, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6a5d34 | (unique, 0x1000021e, 8) = copy((unique, 0x1000023e, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000023e, 8) | inferred |
| 34 | 0x6a5d34 | (unique, 0x1000023e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023e, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6a5d38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 36 | 0x6a5d38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x6a5d38 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6a5d38 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6a5d38 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6a5d38 | (unique, 0x10000146, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a5d38 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6a5d38 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000146, 8), (const, 0x4, 8) | inferred |
| 43 | 0x6a5d3c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 44 | 0x6a5d3c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x6a5d3c | (unique, 0x10000156, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a5d3c | (unique, 0x1000015e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6a5d3c | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a5d3c | (unique, 0x100001c6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6a5d3c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6a5d3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c6, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6a5d40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x6a5d40 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6a5d40 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6a5d40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6a5d44 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x6a5d44 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6a5d44 | (unique, 0x100001de, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a5d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6a5d48 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 60 | 0x6a5d4c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x6a5d50 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x6a5d54 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x6a5d54 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x6a5d58 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 65 | 0x6a5d5c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x6a5d5c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x6a5d64 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (const, 0x44610000, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (const, 0x44610000, 4) | inferred |
| 68 | 0x6a5d64 | if ((unique, 0x2800, 1)) goto (ram, 0x6a5dc4, 1) |  | (ram, 0x6a5dc4, 1), (unique, 0x2800, 1) | inferred |
| 69 | 0x6a5d70 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 70 | 0x6a5d74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 71 | 0x6a5d78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 72 | 0x6a5d7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 73 | 0x6a5d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 74 | 0x6a5d90 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 75 | 0x6a5d90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xde, 4) | inferred |
| 76 | 0x6a5d90 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xde, 4) | inferred |
| 77 | 0x6a5d90 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0xde, 4) | inferred |
| 78 | 0x6a5d90 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0xde, 4) | inferred |
| 79 | 0x6a5d90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xde, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xde, 4) | inferred |
| 80 | 0x6a5d90 | (ram, 0xcba92c, 1) = indirect((ram, 0xcba92c, 1), (const, 0xde, 4)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1), (const, 0xde, 4) | inferred |
| 81 | 0x6a5d94 | if ((register, 0x4000, 1)) goto (ram, 0x6a5dc4, 1) |  | (ram, 0x6a5dc4, 1), (register, 0x4000, 1) | inferred |
| 82 | 0x6a5dac | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffffb8, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x42700000, 4) | inferred |
| 83 | 0x6a5db0 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 84 | 0x6a5db0 | (register, 0x5000, 16) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5000, 4) | inferred |
| 85 | 0x6a5db4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 86 | 0x6a5db4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000246, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000246, 16) | inferred |
| 87 | 0x6a5db4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xff, 4) | inferred |
| 88 | 0x6a5db4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xff, 4) | inferred |
| 89 | 0x6a5db4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | inferred |
| 90 | 0x6a5db4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xff, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xff, 4) | inferred |
| 91 | 0x6a5db4 | (ram, 0xcba92c, 1) = indirect((ram, 0xcba92c, 1), (const, 0xff, 4)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1), (const, 0xff, 4) | inferred |
| 92 | 0x6a5db4 | (unique, 0x10000246, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000246, 16) | (register, 0x5000, 16) | inferred |
| 93 | 0x6a5db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6a5db8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 95 | 0x6a5dbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6a5dc0 | (ram, 0x32cb00, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x6a5dc0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x10a, 4) | inferred |
| 98 | 0x6a5dc0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4) | inferred |
| 99 | 0x6a5dc0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4) | inferred |
| 100 | 0x6a5dc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10a, 4) | inferred |
| 101 | 0x6a5dc0 | (ram, 0xcba92c, 1) = indirect((ram, 0xcba92c, 1), (const, 0x10a, 4)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1), (const, 0x10a, 4) | inferred |
| 102 | 0x6a5dc4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 103 | 0x6a5dc4 | (ram, 0xcba92c, 1) = phi((ram, 0xcba92c, 1), (ram, 0xcba92c, 1), (ram, 0xcba92c, 1)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1), (ram, 0xcba92c, 1), (ram, 0xcba92c, 1) | inferred |
| 104 | 0x6a5dd0 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x6a5dd0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 106 | 0x6a5dd0 | (ram, 0xcba92c, 1) = copy((ram, 0xcba92c, 1)) | (ram, 0xcba92c, 1) | (ram, 0xcba92c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5cdc\n0x6a5cfc"]
    BB1["Block 1\n0x6a5d00\n0x6a5d04"]
    BB2["Block 2\n0x6a5d08\n0x6a5d28"]
    BB3["Block 3\n0x6a5d28\n0x6a5d28"]
    BB4["Block 4\n0x6a5d28\n0x6a5d34"]
    BB5["Block 5\n0x6a5d34\n0x6a5d34"]
    BB6["Block 6\n0x6a5d34\n0x6a5d64"]
    BB7["Block 7\n0x6a5d68\n0x6a5d94"]
    BB8["Block 8\n0x6a5d98\n0x6a5dc0"]
    BB9["Block 9\n0x6a5dc4\n0x6a5dd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5cdc | 0x6a5cfc | 0 | 2 |
| 1 | 0x6a5d00 | 0x6a5d04 | 1 | 1 |
| 2 | 0x6a5d08 | 0x6a5d28 | 2 | 2 |
| 3 | 0x6a5d28 | 0x6a5d28 | 1 | 1 |
| 4 | 0x6a5d28 | 0x6a5d34 | 2 | 2 |
| 5 | 0x6a5d34 | 0x6a5d34 | 1 | 1 |
| 6 | 0x6a5d34 | 0x6a5d64 | 2 | 2 |
| 7 | 0x6a5d68 | 0x6a5d94 | 1 | 2 |
| 8 | 0x6a5d98 | 0x6a5dc0 | 1 | 1 |
| 9 | 0x6a5dc4 | 0x6a5dd0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5cdc\n0x6a5cff"]
    BB1["Block 1\n0x6a5d00\n0x6a5d07"]
    BB2["Block 2\n0x6a5d08\n0x6a5d67"]
    BB3["Block 3\n0x6a5d68\n0x6a5d97"]
    BB4["Block 4\n0x6a5d98\n0x6a5dc3"]
    BB5["Block 5\n0x6a5dc4\n0x6a5dd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5cdc | 0x6a5cff | 9 |
| 1 | 0x6a5d00 | 0x6a5d07 | 2 |
| 2 | 0x6a5d08 | 0x6a5d67 | 24 |
| 3 | 0x6a5d68 | 0x6a5d97 | 12 |
| 4 | 0x6a5d98 | 0x6a5dc3 | 11 |
| 5 | 0x6a5dc4 | 0x6a5dd3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDebugVisualiser * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VisualiseText["VisualiseText"]
    FindPlayerPed_callee["FindPlayerPed"]
    VisualiseText -->|"call"| FindPlayerPed_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    VisualiseText -->|"call"| CalcScreenCoors_callee
    None_callee[""]
    VisualiseText -->|"call"| None_callee
    SetScale_callee["SetScale"]
    VisualiseText -->|"call"| SetScale_callee
    GetActiveTask_callee["GetActiveTask"]
    VisualiseText -->|"call"| GetActiveTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6a5d04` | No | Yes | FindPlayerPed |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6a5d90` | No | Yes | CalcScreenCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a5db0` | No | No |  |
| `SetScale` | `CFont` | `0x320440` | `0x6a5db4` | No | Yes | SetScale |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6a5dc0` | No | Yes | GetActiveTask |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d1e8` | — | — | INDIRECTION | No | Yes |
| `0x8e3ca8` | — | — | DATA | No | Yes |

## Class Context: `CPedDebugVisualiser`

```mermaid
classDiagram
    class CPedDebugVisualiser {
        undefined ?
        VisualisePedsNearPlayer()
        VisualiseNearbyAttractors()
        VisualiseAttractorsInPtrList()
        VisualiseOneAttractor()
        SetRenderStates()
    }
    note "No inheritance relations found"
```

