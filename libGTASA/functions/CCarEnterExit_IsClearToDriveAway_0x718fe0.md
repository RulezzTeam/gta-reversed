# Function: `IsClearToDriveAway`

> **Qualified Name:** `CCarEnterExit::IsClearToDriveAway`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718fe0` |
| **Signature** | `bool IsClearToDriveAway(CVehicle * vehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x718fe0` .. `0x7190b3` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1300
DWARF DIE: f3fb77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718fe0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsClearToDriveAway(CVehicle * vehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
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
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1300
   DWARF DIE: f3fb77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::IsClearToDriveAway(CVehicle *vehicle)

{
  CSimpleTransform *vecEnd;
  bool bVar1;
  CMatrix *pCVar2;
  float fVar3;
  CVector local_60;
  CColPoint CStack_50;
  CVehicle *local_18;
  
                    /* Unresolved local var: CBox * colBox@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector * vCentre@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: CEntity * pColEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vDir@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  vecEnd = &(vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    vecEnd = (CSimpleTransform *)&pCVar2->tx;
  }
  local_18 = (CVehicle *)0x0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar3 = ((CModelInfo::ms_modelInfoPtrs[(vehicle->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
          (CModelInfo::ms_modelInfoPtrs[(vehicle->super_CPhysical).super_CEntity.m_nModelIndex]->
           m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) * 0.5 + 1.5;
  local_60.super_RwV3d.x = (vecEnd->m_translate).super_RwV3d.x + fVar3 * pCVar2->xy;
  local_60.super_RwV3d.y = (vecEnd->m_translate).super_RwV3d.y + pCVar2->yy * fVar3;
  local_60.super_RwV3d.z = (vecEnd->m_translate).super_RwV3d.z + pCVar2->zy * fVar3;
  bVar1 = CWorld::ProcessLineOfSight
                    (&local_60,&vecEnd->m_translate,&CStack_50,(CEntity **)&local_18,true,true,false
                     ,false,false,true,true,false);
  return (bool)(local_18 == vehicle | (bVar1 ^ 0xffU) & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718ff8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x718ff8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x718ff8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x718ff8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x718ff8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ed, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x719000` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x719000` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x719000` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x719000` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x719000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71900c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x71900c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71900c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x719010` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x719010` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x719010` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x719010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x719014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x719018` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x719018` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x719018` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x719018` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71901c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x71901c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x719020` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x719020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x719024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x719028` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x719028` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000205, 8), (unique, 0x1000020d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x719028` | **COPY** | `(unique, 0x10000205, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x719028` | **COPY** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000215, 8)` | Direct copy/assignment of a value |
| 31 | `0x719028` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x71902c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x71902c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71902c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71902c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000185, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71902c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x71902c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x719030` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x719030` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x719030` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x719030` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x719030` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x719030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x719034` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x719038` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 46 | `0x719038` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x719038` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x719038` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x719038` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x719038` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x719038` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x719038` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x719040` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 54 | `0x719044` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x719044` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x719044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x719044` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x719048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 59 | `0x719048` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 60 | `0x71904c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 61 | `0x71904c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x719050` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x719050` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x719054` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x719054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x719058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71905c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x719060` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71908c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10000235, 8), (u...` | Direct function call |
| 70 | `0x71908c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x71908c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x71908c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x71908c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x71908c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x71908c` | **CAST** | `(unique, 0x1000023d, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 76 | `0x719098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffe8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 77 | `0x7190a4` | **INT_XOR** | `(unique, 0x10000047, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 78 | `0x7190a8` | **INT_OR** | `(unique, 0x10000245, 1)` | `(register, 0x108, 1), (unique, 0x1000004b, 1)` | Bitwise OR |
| 79 | `0x7190a8` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x10000047, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x7190a8` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000245, 1)` | Type cast without changing bit representation |
| 81 | `0x7190b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x5000, 4) | ? | — | 135 | 333 | 198 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 333 | 333 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 178 | 200 | 22 |
| vehicle | (register, 0x4000, 8) | ? | — | 191 | 345 | 154 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 223 | 400 | 177 |
| vecEnd | (unique, 0x10000205, 8) | ? | — | 223 | 394 | 171 |
| vecEnd | (unique, 0x1000020d, 8) | ? | — | 223 | 395 | 172 |
| fVar3 | (register, 0x5000, 4) | ? | — | 129 | 134 | 5 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 103 | 335 | 232 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 191 | 335 | 144 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 24 | 350 | 326 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecEnd | (unique, 0x3b500, 8) | 0x719028 | PTRSUB@0x719038, PTRSUB@0x719038, PTRSUB@0x719044, PTRSUB@0x71908c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718fe0 | — |
| block_1 | BlockNode | B1 | 0x719028 | — |
| block_2 | BlockNode | B2 | 0x719028 | — |
| stmt_0 | StmtNode | load | 0x718ff8 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x718ff8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x718ff8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x718ff8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x718ff8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ed, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x719000 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x719000 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x719000 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x719000 | 8 |
| expr_17 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x719000 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x71900c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71900c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71900c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x719010 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x719010 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x719010 | 15 |
| expr_31 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x719010 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x719014 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x719018 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x719018 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x719018 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x719018 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | load | 0x71901c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71901c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x719020 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x719020 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x719024 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x719028 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x719028 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000205, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x719028 | 29 |
| expr_59 | ExprNode | (unique, 0x10000205, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x719028 | 30 |
| expr_61 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000215, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x719028 | 31 |
| expr_63 | ExprNode | (unique, 0x10000215, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x71902c | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71902c | 33 |
| expr_67 | ExprNode | (unique, 0x10000125, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71902c | 34 |
| expr_69 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71902c | 35 |
| expr_71 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000185, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71902c | 36 |
| expr_73 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71902c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x719030 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x719030 | 39 |
| expr_79 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x719030 | 40 |
| expr_81 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x719030 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x719030 | 42 |
| expr_85 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x719030 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x719034 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x719038 | 45 |
| expr_91 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_92 | StmtNode | load | 0x719038 | 46 |
| expr_93 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x719038 | 47 |
| expr_95 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x719038 | 48 |
| expr_97 | ExprNode | (unique, 0x10000225, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x719038 | 49 |
| expr_99 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x719038 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b5, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x719038 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000021d, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x719038 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000225, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x719040 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x719044 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x719044 | 55 |
| expr_111 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x719044 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x719044 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1000022d, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x719048 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x719048 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71904c | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71904c | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x719050 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x719050 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x719054 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x719054 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x719058 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71905c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x719060 | 68 |
| expr_137 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x71908c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_140 | StmtNode | assignment | 0x71908c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0xb2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x71908c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0xb2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x71908c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0xb2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x71908c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xb2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x71908c | 74 |
| expr_149 | ExprNode | (unique, 0x10000235, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x71908c | 75 |
| expr_151 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4018, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x719098 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffe8, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7190a4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000047, 1) (register, 0x4000, 1), (const, 0xff, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7190a8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000245, 1) (register, 0x108, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7190a8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x10000047, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7190a8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (unique, 0x10000245, 1) | — | — |
| stmt_162 | StmtNode | return | 0x7190b0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718ff8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x718ff8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x718ff8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x718ff8 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 4 | 0x718ff8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ed, 8), (const, 0x32, 8) | inferred |
| 5 | 0x719000 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x719000 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x719000 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 8 | 0x719000 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 9 | 0x719000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x18, 8) | inferred |
| 10 | 0x71900c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x71900c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x71900c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x719010 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x719010 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x719010 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x719010 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 17 | 0x719014 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x719018 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x719018 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x719018 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 21 | 0x719018 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 22 | 0x71901c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x71901c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x719020 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x719020 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 26 | 0x719024 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 27 | 0x719028 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x719028 | (unique, 0x3b500, 8) = phi((unique, 0x10000205, 8), (unique, 0x1000020d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000205, 8), (unique, 0x1000020d, 8) | inferred |
| 29 | 0x719028 | (unique, 0x10000205, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000205, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x719028 | (unique, 0x1000020d, 8) = copy((unique, 0x10000215, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000215, 8) | inferred |
| 31 | 0x719028 | (unique, 0x10000215, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000215, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x71902c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x71902c | (unique, 0x10000125, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71902c | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71902c | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000185, 8), (const, 0xc, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000185, 8), (const, 0xc, 8) | inferred |
| 36 | 0x71902c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 37 | 0x71902c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x4, 8) | inferred |
| 38 | 0x719030 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x719030 | (unique, 0x10000135, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x719030 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 41 | 0x719030 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 42 | 0x719030 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x719030 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 44 | 0x719034 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x719038 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 46 | 0x719038 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x719038 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x719038 | (unique, 0x10000225, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x719038 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 50 | 0x719038 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b5, 8), (const, 0x4, 8) | inferred |
| 51 | 0x719038 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 4)) | (unique, 0x100000ad, 8) | (unique, 0x1000021d, 8), (const, 0x0, 4) | inferred |
| 52 | 0x719038 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 4)) | (unique, 0x100000b5, 8) | (unique, 0x10000225, 8), (const, 0x0, 4) | inferred |
| 53 | 0x719040 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 54 | 0x719044 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x719044 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x719044 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 57 | 0x719044 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 4)) | (unique, 0x100000c5, 8) | (unique, 0x1000022d, 8), (const, 0x0, 4) | inferred |
| 58 | 0x719048 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 59 | 0x719048 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3fc00000, 4) | inferred |
| 60 | 0x71904c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x71904c | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x719050 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x719050 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x719054 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x719054 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x719058 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 67 | 0x71905c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 68 | 0x719060 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 69 | 0x71908c | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x10000235, 8), (unique, 0x23700, 8), (unique, 0x1000023d, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10000235, 8), ... | inferred |
| 70 | 0x71908c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0xb2, 4) | inferred |
| 71 | 0x71908c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0xb2, 4) | inferred |
| 72 | 0x71908c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0xb2, 4) | inferred |
| 73 | 0x71908c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xb2, 4) | inferred |
| 74 | 0x71908c | (unique, 0x10000235, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000235, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 75 | 0x71908c | (unique, 0x1000023d, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000023d, 8) | (register, 0x4018, 8) | inferred |
| 76 | 0x719098 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffe8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffffe8, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x7190a4 | (unique, 0x10000047, 1) = int_xor((register, 0x4000, 1), (const, 0xff, 1)) | (unique, 0x10000047, 1) | (register, 0x4000, 1), (const, 0xff, 1) | inferred |
| 78 | 0x7190a8 | (unique, 0x10000245, 1) = int_or((register, 0x108, 1), (unique, 0x1000004b, 1)) | (unique, 0x10000245, 1) | (register, 0x108, 1), (unique, 0x1000004b, 1) | inferred |
| 79 | 0x7190a8 | (unique, 0x1000004b, 1) = int_and((unique, 0x10000047, 1), (const, 0x1, 1)) | (unique, 0x1000004b, 1) | (unique, 0x10000047, 1), (const, 0x1, 1) | inferred |
| 80 | 0x7190a8 | (register, 0x4000, 1) = cast((unique, 0x10000245, 1)) | (register, 0x4000, 1) | (unique, 0x10000245, 1) | inferred |
| 81 | 0x7190b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x718fe0\n0x719028"]
    BB1["Block 1\n0x719028\n0x719028"]
    BB2["Block 2\n0x719028\n0x7190b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718fe0 | 0x719028 | 0 | 2 |
| 1 | 0x719028 | 0x719028 | 1 | 1 |
| 2 | 0x719028 | 0x7190b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x718fe0\n0x7190b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718fe0 | 0x7190b3 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsClearToDriveAway["IsClearToDriveAway"]
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    IsClearToDriveAway -->|"call"| ProcessLineOfSight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x71908c` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881830` | — | — | INDIRECTION | No | Yes |
| `0x8f5ba8` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

