# Function: `Process_Cam_TwoPlayer_TestLOSs`

> **Qualified Name:** `CCam::Process_Cam_TwoPlayer_TestLOSs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4210` |
| **Signature** | `bool Process_Cam_TwoPlayer_TestLOSs(CCam * this, CVector TempSource)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x5b4210` .. `0x5b42f7` |

## Function Metadata

**Comment:**

Camera.cpp:7994
DWARF DIE: 97f179
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process_Cam_TwoPlayer_TestLOSs(CCam * this, CVector TempSource)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b4210
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_Cam_TwoPlayer_TestLOSs(CCam * this, CVector TempSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: CCam * | CCam
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:7994
   DWARF DIE: 97f179
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process_Cam_TwoPlayer_TestLOSs(CCam * this, CVector TempSource) */

bool __thiscall CCam::Process_Cam_TwoPlayer_TestLOSs(CCam *this,CVector TempSource)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CEntity *local_68;
  CColPoint CStack_60;
  CVector local_30;
  
                    /* Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
  local_30.super_RwV3d.z = TempSource.super_RwV3d.z;
  local_30.super_RwV3d.y = TempSource.super_RwV3d.y;
  local_30.super_RwV3d.x = TempSource.super_RwV3d.x;
  local_68 = (CEntity *)0x0;
  gCurCamColVars = '\x05';
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar1 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  bVar2 = CWorld::ProcessLineOfSight
                    (&local_30,&pCVar1->m_translate,&CStack_60,&local_68,true,false,false,false,
                     false,true,true,false);
  bVar3 = false;
  if (!bVar2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
             m_pMat;
    pCVar1 = &((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    bVar3 = CWorld::ProcessLineOfSight
                      (&local_30,&pCVar1->m_translate,&CStack_60,&local_68,true,false,false,false,
                       false,true,true,false);
    bVar3 = !bVar3;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4210` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5b4210` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5b4210` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5b4228` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x5b4248` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b424c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b4250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b4254` | **COPY** | `(ram, 0x9858bc, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 8 | `0x5b4258` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5b4258` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b4258` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b4258` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b4258` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b4258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b425c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b425c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b425c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b425c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b425c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b4268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b426c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5b4270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5b4270` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001eb, 8), (unique, 0x100001f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5b4270` | **COPY** | `(unique, 0x100001eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x5b4270` | **COPY** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001fb, 8)` | Direct copy/assignment of a value |
| 25 | `0x5b4270` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x5b428c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000203, 8), (...` | Direct function call |
| 27 | `0x5b428c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b428c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5b428c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5b428c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b428c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b428c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5b428c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5b428c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b4290` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x5b4294` | **CBRANCH** | `` | `(ram, 0x5b42e4, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5b4294` | **BOOL_NEGATE** | `(unique, 0x10000079, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 38 | `0x5b429c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5b42a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b42a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b42a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5b42a8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b42a8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b42a8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b42a8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b42a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b42ac` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b42ac` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b42ac` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b42ac` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b42ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b42b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b42bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x5b42c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5b42c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001db, 8), (unique, 0x100001e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5b42c0` | **COPY** | `(unique, 0x100001db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x5b42c0` | **COPY** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000020b, 8)` | Direct copy/assignment of a value |
| 58 | `0x5b42c0` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x5b42dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000213, 8), (...` | Direct function call |
| 60 | `0x5b42dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b42dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b42dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b42dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5b42dc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5b42dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b42dc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b42dc` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b42e0` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 69 | `0x5b42e4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5b42e4` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5b42e4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5b42e4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5b42f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x5b42f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 75 | `0x5b42f4` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 76 | `0x5b42f4` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 77 | `0x5b42f4` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar2 | (register, 0x4000, 1) | ? | — | 109 | 413 | 304 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 245 | 480 | 235 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 243 | 482 | 239 |
| pCVar1 | (unique, 0x100001db, 8) | ? | — | 243 | 475 | 232 |
| pCVar1 | (unique, 0x100001e3, 8) | ? | — | 243 | 476 | 233 |
| pCVar1 | (unique, 0x100001eb, 8) | ? | — | 245 | 477 | 232 |
| pCVar1 | (unique, 0x100001f3, 8) | ? | — | 245 | 478 | 233 |
| local_30 | (register, 0x5000, 4) | ? | — | 233 | 391 | 158 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 391 | 392 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 392 | 392 | 0 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 58 | 438 | 380 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 135 | 446 | 311 |
| bVar3 | (unique, 0x3f800, 1) | ? | — | 416 | 417 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 186 | 416 | 230 |
| bVar3 | (register, 0x4040, 1) | ? | — | 284 | 417 | 133 |
| bVar3 | (register, 0x4040, 1) | ? | — | 417 | 418 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 28 | 388 | 360 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 388 | 389 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 389 | 389 | 0 |
| TempSource | (VARIABLE, 0x0, 12) | ? | — | 230 | 233 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| TempSource | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b4270 | PTRSUB@0x5b428c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b42c0 | PTRSUB@0x5b42dc |
| bVar3 | (register, 0x4040, 1) | 0x5b42e4 | COPY@0x5b42f4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 41

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b4210 | — |
| block_1 | BlockNode | B1 | 0x5b4270 | — |
| block_2 | BlockNode | B2 | 0x5b4270 | — |
| block_3 | BlockNode | B3 | 0x5b4298 | — |
| block_4 | BlockNode | B4 | 0x5b42c0 | — |
| block_5 | BlockNode | B5 | 0x5b42c0 | — |
| block_6 | BlockNode | B6 | 0x5b42e4 | — |
| stmt_0 | StmtNode | assignment | 0x5b4210 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b4210 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b4210 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b4228 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b4248 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b424c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b4250 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b4254 | 7 |
| expr_15 | ExprNode | (ram, 0x9858bc, 1) (const, 0x5, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5b4258 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b4258 | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b4258 | 10 |
| expr_21 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b4258 | 11 |
| expr_23 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b4258 | 12 |
| expr_25 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b4258 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b425c | 14 |
| expr_29 | ExprNode | (unique, 0x100000a3, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b425c | 15 |
| expr_31 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b425c | 16 |
| expr_33 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b425c | 17 |
| expr_35 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b425c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b4268 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b426c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5b4270 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b4270 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001eb, 8), (unique, 0x100001f3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b4270 | 23 |
| expr_47 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b4270 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b4270 | 25 |
| expr_51 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5b428c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x5b428c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b428c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b428c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b428c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0x6d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b428c | 31 |
| expr_63 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b428c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b428c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b428c | 34 |
| expr_69 | ExprNode | (unique, 0x10000203, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b4290 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5b4294 | 36 |
| expr_73 | ExprNode | None (ram, 0x5b42e4, 1), (unique, 0x10000079, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b4294 | 37 |
| expr_75 | ExprNode | (unique, 0x10000079, 1) (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b429c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b42a0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b42a4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5b42a8 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b42a8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d3, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b42a8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b42a8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b42a8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b42a8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019b, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b42ac | 47 |
| expr_95 | ExprNode | (unique, 0x100000e3, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b42ac | 48 |
| expr_97 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b42ac | 49 |
| expr_99 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b42ac | 50 |
| expr_101 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b42ac | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b42b8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b42bc | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5b42c0 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b42c0 | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001db, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b42c0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001db, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b42c0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b42c0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | call | 0x5b42dc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x5b42dc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xba, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b42dc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xba, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b42dc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xba, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b42dc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xba, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b42dc | 64 |
| expr_129 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0xba, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b42dc | 65 |
| expr_131 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xba, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b42dc | 66 |
| expr_133 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xba, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b42dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000213, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b42e0 | 68 |
| expr_137 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b42e4 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x3f800, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b42e4 | 70 |
| expr_141 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b42e4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b42e4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_146 | StmtNode | return | 0x5b42f4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b42f4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b42f4 | 75 |
| expr_151 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b42f4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b42f4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b4210 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5b4210 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5b4210 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5b4228 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x5b4248 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 5 | 0x5b424c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x5b4250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 7 | 0x5b4254 | (ram, 0x9858bc, 1) = copy((const, 0x5, 1)) | (ram, 0x9858bc, 1) | (const, 0x5, 1) | inferred |
| 8 | 0x5b4258 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5b4258 | (unique, 0x10000093, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b4258 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b4258 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b4258 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5b4258 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5b425c | (unique, 0x100000a3, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5b425c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5b425c | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5b425c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5b425c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5b4268 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 20 | 0x5b426c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b4270 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5b4270 | (unique, 0x3b500, 8) = phi((unique, 0x100001eb, 8), (unique, 0x100001f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001eb, 8), (unique, 0x100001f3, 8) | inferred |
| 23 | 0x5b4270 | (unique, 0x100001eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001eb, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x5b4270 | (unique, 0x100001f3, 8) = copy((unique, 0x100001fb, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001fb, 8) | inferred |
| 25 | 0x5b4270 | (unique, 0x100001fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fb, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5b428c | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (unique, 0x10000203, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000203, 8),... | inferred |
| 27 | 0x5b428c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6d, 4) | inferred |
| 28 | 0x5b428c | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x6d, 4) | inferred |
| 29 | 0x5b428c | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x6d, 4) | inferred |
| 30 | 0x5b428c | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0x6d, 4) | inferred |
| 31 | 0x5b428c | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x6d, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x6d, 4) | inferred |
| 32 | 0x5b428c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6d, 4) | inferred |
| 33 | 0x5b428c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x6d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x6d, 4) | inferred |
| 34 | 0x5b428c | (unique, 0x10000203, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000203, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 35 | 0x5b4290 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x5b4294 | if ((unique, 0x10000079, 1)) goto (ram, 0x5b42e4, 1) |  | (ram, 0x5b42e4, 1), (unique, 0x10000079, 1) | inferred |
| 37 | 0x5b4294 | (unique, 0x10000079, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000079, 1) | (register, 0x4000, 1) | inferred |
| 38 | 0x5b429c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 39 | 0x5b42a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 40 | 0x5b42a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 41 | 0x5b42a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5b42a8 | (unique, 0x100000d3, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5b42a8 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5b42a8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5b42a8 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5b42a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019b, 8), (const, 0x18, 8) | inferred |
| 47 | 0x5b42ac | (unique, 0x100000e3, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b42ac | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5b42ac | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5b42ac | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b42ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5b42b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 53 | 0x5b42bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5b42c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x5b42c0 | (unique, 0x3b500, 8) = phi((unique, 0x100001db, 8), (unique, 0x100001e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001db, 8), (unique, 0x100001e3, 8) | inferred |
| 56 | 0x5b42c0 | (unique, 0x100001db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001db, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x5b42c0 | (unique, 0x100001e3, 8) = copy((unique, 0x1000020b, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000020b, 8) | inferred |
| 58 | 0x5b42c0 | (unique, 0x1000020b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020b, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x5b42dc | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4000, 8), (unique, 0x10000213, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x10000213, 8),... | inferred |
| 60 | 0x5b42dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xba, 4) | inferred |
| 61 | 0x5b42dc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xba, 4) | inferred |
| 62 | 0x5b42dc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xba, 4) | inferred |
| 63 | 0x5b42dc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xba, 4) | inferred |
| 64 | 0x5b42dc | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0xba, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0xba, 4) | inferred |
| 65 | 0x5b42dc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xba, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xba, 4) | inferred |
| 66 | 0x5b42dc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xba, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xba, 4) | inferred |
| 67 | 0x5b42dc | (unique, 0x10000213, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000213, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 68 | 0x5b42e0 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x5b42e4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x3f800, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x3f800, 1) | inferred |
| 70 | 0x5b42e4 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 71 | 0x5b42e4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 72 | 0x5b42e4 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 73 | 0x5b42f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x5b42f4 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 75 | 0x5b42f4 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 76 | 0x5b42f4 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 77 | 0x5b42f4 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4210\n0x5b4270"]
    BB1["Block 1\n0x5b4270\n0x5b4270"]
    BB2["Block 2\n0x5b4270\n0x5b4294"]
    BB3["Block 3\n0x5b4298\n0x5b42c0"]
    BB4["Block 4\n0x5b42c0\n0x5b42c0"]
    BB5["Block 5\n0x5b42c0\n0x5b42e0"]
    BB6["Block 6\n0x5b42e4\n0x5b42f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4210 | 0x5b4270 | 0 | 2 |
| 1 | 0x5b4270 | 0x5b4270 | 1 | 1 |
| 2 | 0x5b4270 | 0x5b4294 | 2 | 2 |
| 3 | 0x5b4298 | 0x5b42c0 | 1 | 2 |
| 4 | 0x5b42c0 | 0x5b42c0 | 1 | 1 |
| 5 | 0x5b42c0 | 0x5b42e0 | 2 | 1 |
| 6 | 0x5b42e4 | 0x5b42f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4210\n0x5b4297"]
    BB1["Block 1\n0x5b4298\n0x5b42e3"]
    BB2["Block 2\n0x5b42e4\n0x5b42f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b4210 | 0x5b4297 | 34 |
| 1 | 0x5b4298 | 0x5b42e3 | 19 |
| 2 | 0x5b42e4 | 0x5b42f7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | TempSource | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Process_Cam_TwoPlayer_TestLOSs["Process_Cam_TwoPlayer_TestLOSs"]
    Process_Cam_TwoPlayer_caller["Process_Cam_TwoPlayer"]
    Process_Cam_TwoPlayer_caller --> Process_Cam_TwoPlayer_TestLOSs
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_Cam_TwoPlayer_TestLOSs -->|"call"| ProcessLineOfSight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_Cam_TwoPlayer_TestLOSs -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5b428c` | No | Yes | ProcessLineOfSight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5b42dc` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ba8` | — | — | INDIRECTION | No | Yes |
| `0x8ccf78` | — | — | DATA | No | Yes |
| `0x5a8c60` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8f18` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9100` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

