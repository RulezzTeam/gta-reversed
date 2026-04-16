# Function: `PreRender`

> **Qualified Name:** `CMonsterTruck::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x798b2c` |
| **Signature** | `void PreRender(CMonsterTruck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x798b2c` .. `0x798c6b` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:489
DWARF DIE: 1156a43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CMonsterTruck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x798b2c
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: void PreRender(CMonsterTruck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x3277a0 | CAutomobile
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: SetTransmissionRotation @ 0x32e660 | CVehicle
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetComponentRotation @ 0x32e6d0 | CVehicle
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: RwFrame * | RwFrame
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
 * TYPE: float | float
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CMonsterTruck * | CMonsterTruck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:489
   DWARF DIE: 1156a43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CMonsterTruck * this) */

void __thiscall CMonsterTruck::PreRender(CMonsterTruck *this)

{
  float fVar1;
  RwFrame *pFrame;
  CVehicleModelInfo *this_00;
  RwV3d local_80;
  CMatrix CStack_70;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector wheelPosn@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  fVar1 = (this->super_CAutomobile).m_fSuspensionLength[0];
  if (fVar1 < (this->super_CAutomobile).m_aWheelSuspensionHeights[0]) {
    (this->super_CAutomobile).m_aWheelSuspensionHeights[0] = fVar1;
  }
  fVar1 = (this->super_CAutomobile).m_fSuspensionLength[1];
  if (fVar1 < (this->super_CAutomobile).m_aWheelSuspensionHeights[1]) {
    (this->super_CAutomobile).m_aWheelSuspensionHeights[1] = fVar1;
  }
  fVar1 = (this->super_CAutomobile).m_fSuspensionLength[2];
  if (fVar1 < (this->super_CAutomobile).m_aWheelSuspensionHeights[2]) {
    (this->super_CAutomobile).m_aWheelSuspensionHeights[2] = fVar1;
  }
  fVar1 = (this->super_CAutomobile).m_fSuspensionLength[3];
  if (fVar1 < (this->super_CAutomobile).m_aWheelSuspensionHeights[3]) {
    (this->super_CAutomobile).m_aWheelSuspensionHeights[3] = fVar1;
  }
  CAutomobile::PreRender(&this->super_CAutomobile);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_70.m_pRwMat = (RwMatrix *)0x0;
  CStack_70.m_owner = 0;
  CVehicleModelInfo::GetWheelPosn(this_00,0,(CVector *)&local_80,false);
  CVehicle::SetTransmissionRotation
            ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[0x13],
             (this->super_CAutomobile).m_aWheelSuspensionHeights[0],
             (this->super_CAutomobile).m_aWheelSuspensionHeights[2],(CVector)local_80,true);
  CVehicleModelInfo::GetWheelPosn(this_00,1,(CVector *)&local_80,false);
  CVehicle::SetTransmissionRotation
            ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[0x14],
             (this->super_CAutomobile).m_aWheelSuspensionHeights[1],
             (this->super_CAutomobile).m_aWheelSuspensionHeights[3],(CVector)local_80,false);
  if (((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex == 0x196
      ) && (pFrame = (this->super_CAutomobile).m_aCarNodes[0x16], pFrame != (RwFrame *)0x0)) {
    fVar1 = (float)NEON_ucvtf((uint)(this->super_CAutomobile).m_nSuspensionHydraulics);
    CVehicle::SetComponentRotation((CVehicle *)this,pFrame,0,DUMPER_COL_ANGLEMULT * fVar1,true);
  }
  CMatrix::~CMatrix(&CStack_70);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x798b2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x798b2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x798b40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x798b40` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x798b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x798b44` | **LOAD** | `(unique, 0x100000c3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x798b44` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x798b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x798b4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000c3, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 9 | `0x798b4c` | **CBRANCH** | `` | `(ram, 0x798b54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x798b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c3, 4)` | Store value to memory address |
| 11 | `0x798b50` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x798b50` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x798b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x798b54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x798b54` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x798b54` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x798b54` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000018f, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x798b54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x798b58` | **LOAD** | `(unique, 0x100000c7, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x798b58` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x798b58` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000019f, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x798b58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x798b60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000c7, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 24 | `0x798b60` | **CBRANCH** | `` | `(ram, 0x798b68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x798b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c7, 4)` | Store value to memory address |
| 26 | `0x798b64` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x798b64` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x798b64` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100001af, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x798b64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x798b68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x798b68` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x798b68` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x798b68` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100001bf, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x798b68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x798b6c` | **LOAD** | `(unique, 0x100000cb, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x798b6c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x798b6c` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100001cf, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x798b6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x798b74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000cb, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 40 | `0x798b74` | **CBRANCH** | `` | `(ram, 0x798b7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x798b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cb, 4)` | Store value to memory address |
| 42 | `0x798b78` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x798b78` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x798b78` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x100001df, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x798b78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000337, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x798b7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x798b7c` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x798b7c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x798b7c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x100001ef, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x798b7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000347, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x798b80` | **LOAD** | `(unique, 0x100000cf, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x798b80` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x798b80` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x100001ff, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x798b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000357, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x798b88` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000cf, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 56 | `0x798b88` | **CBRANCH** | `` | `(ram, 0x798b90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x798b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cf, 4)` | Store value to memory address |
| 58 | `0x798b8c` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x798b8c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x798b8c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000020f, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x798b8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000367, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x798b90` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x798b94` | **CALL** | `` | `(ram, 0x3277a0, 8), (unique, 0x100004cf, 8)` | Direct function call |
| 64 | `0x798b94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x798b94` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x798b94` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x798b9c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x798b9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x798b9c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x798b9c` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x798b9c` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x798b9c` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x798b9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000049f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x798bb0` | **LOAD** | `(unique, 0x100004d7, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x798bb0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x798bb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x798bb0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 78 | `0x798bb4` | **COPY** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x798bb8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x798bc0` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 81 | `0x798bc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x798bc0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x798bc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x798bc0` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x798bc0` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 86 | `0x798bc4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x798bc4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x798bc4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000237, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x798bc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000387, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x798bc8` | **LOAD** | `(unique, 0x100000d3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x798bc8` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x798bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000247, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x798bcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x798bcc` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x798bcc` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000257, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x798bcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x798be0` | **CALL** | `` | `(ram, 0x32e660, 8), (unique, 0x100004e7, 8), (register, 0x4008, 8), (...` | Direct function call |
| 98 | `0x798be0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x798be0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x798be0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x798be0` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x798be0` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x798be0` | **CAST** | `(unique, 0x100004ef, 12)` | `(stack, 0xffffffffffffff80, 12)` | Type cast without changing bit representation |
| 104 | `0x798bf4` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 105 | `0x798bf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 12)` | `(stack, 0xffffffffffffff80, 12), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x798bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x798bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x798bf4` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x798bf4` | **CAST** | `(unique, 0x100004fb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 110 | `0x798bf8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x798bf8` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x798bf8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x10000267, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x798bf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003af, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x798bfc` | **LOAD** | `(unique, 0x100000d7, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x798bfc` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x798bfc` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000277, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x798bfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003bf, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x798c00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x798c00` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x798c00` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000287, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x798c00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003cf, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x798c14` | **CALL** | `` | `(ram, 0x32e660, 8), (unique, 0x10000503, 8), (register, 0x4008, 8), (...` | Direct function call |
| 123 | `0x798c14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x798c14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x798c14` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x798c14` | **CAST** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x798c14` | **CAST** | `(unique, 0x1000050b, 12)` | `(stack, 0xffffffffffffff80, 12)` | Type cast without changing bit representation |
| 128 | `0x798c18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x798c18` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x798c18` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x798c18` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x798c18` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x798c18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004af, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x798c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 135 | `0x798c20` | **CBRANCH** | `` | `(ram, 0x798c54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x798c24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x798c24` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x798c24` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100002a7, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x798c24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003ef, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x798c28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x798c28` | **CBRANCH** | `` | `(ram, 0x798c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x798c34` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 143 | `0x798c34` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x798c34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b7, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x798c44` | **CALLOTHER** | `(unique, 0x10000517, 4)` | `(const, 0x10a, 4), (unique, 0x100000af, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 146 | `0x798c44` | **INT_ZEXT** | `(unique, 0x100000af, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x798c44` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| 148 | `0x798c4c` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(ram, 0x98dc14, 4), (unique, 0x100000db, 4)` | Floating-point multiplication |
| 149 | `0x798c50` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x1000051b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 150 | `0x798c50` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x798c50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x798c50` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x798c50` | **CAST** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x798c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x798c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x798c54` | **MULTIEQUAL** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x798c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x798c58` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 159 | `0x798c58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x798c58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x798c58` | **INDIRECT** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x798c68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 163 | `0x798c68` | **COPY** | `(ram, 0x98dc14, 4)` | `(ram, 0x98dc14, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | ? | — | 164 | 1013 | 849 |
| pFrame | (register, 0x4008, 8) | ? | — | 261 | 290 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 806 | 806 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 806 | 807 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 807 | 1016 | 209 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 808 | 809 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 12) | ? | — | 809 | 1019 | 210 |
| fVar1 | (unique, 0x100000c3, 4) | ? | — | 28 | 49 | 21 |
| fVar1 | (unique, 0x100000c7, 4) | ? | — | 57 | 78 | 21 |
| fVar1 | (unique, 0x100000cb, 4) | ? | — | 86 | 107 | 21 |
| fVar1 | (unique, 0x100000cf, 4) | ? | — | 115 | 136 | 21 |
| fVar1 | (unique, 0x100000db, 4) | ? | — | 284 | 1020 | 736 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 158 | 815 | 657 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 815 | 816 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 816 | 817 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 817 | 818 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 818 | 821 | 3 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 819 | 821 | 2 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 820 | 821 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 820 | 820 | 0 |
| this | (register, 0x4000, 8) | ? | — | 902 | 1021 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | 0x798c54 | INDIRECT@0x798c58 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 73

## Decompiler AST

Nodes: 341 | Edges: 340

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x798b2c | — |
| block_1 | BlockNode | B1 | 0x798b50 | — |
| block_2 | BlockNode | B2 | 0x798b54 | — |
| block_3 | BlockNode | B3 | 0x798b64 | — |
| block_4 | BlockNode | B4 | 0x798b68 | — |
| block_5 | BlockNode | B5 | 0x798b78 | — |
| block_6 | BlockNode | B6 | 0x798b7c | — |
| block_7 | BlockNode | B7 | 0x798b8c | — |
| block_8 | BlockNode | B8 | 0x798b90 | — |
| block_9 | BlockNode | B9 | 0x798c24 | — |
| block_10 | BlockNode | B10 | 0x798c2c | — |
| block_11 | BlockNode | B11 | 0x798c54 | — |
| stmt_0 | StmtNode | assignment | 0x798b2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x798b2c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | load | 0x798b40 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x798b40 | 3 |
| expr_7 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x798b40 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0xa54, 8) | — | — |
| stmt_10 | StmtNode | load | 0x798b44 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c3, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x798b44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x798b44 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8), (const, 0xa94, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x798b4c | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000c3, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x798b4c | 9 |
| expr_19 | ExprNode | None (ram, 0x798b54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | store | 0x798b50 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x798b50 | 11 |
| expr_23 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x798b50 | 12 |
| expr_25 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x798b50 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0xa54, 8) | — | — |
| stmt_28 | StmtNode | load | 0x798b54 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x798b54 | 15 |
| expr_31 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x798b54 | 16 |
| expr_33 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x798b54 | 17 |
| expr_35 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x1000018f, 8), (const, 0xa54, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x798b54 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e7, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x798b58 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c7, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x798b58 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x798b58 | 21 |
| expr_43 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000019f, 8), (const, 0xa94, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x798b58 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x798b60 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000c7, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x798b60 | 24 |
| expr_49 | ExprNode | None (ram, 0x798b68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | store | 0x798b64 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x798b64 | 26 |
| expr_53 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x798b64 | 27 |
| expr_55 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x798b64 | 28 |
| expr_57 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100001af, 8), (const, 0xa54, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x798b64 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x798b68 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x798b68 | 31 |
| expr_63 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x798b68 | 32 |
| expr_65 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x798b68 | 33 |
| expr_67 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100001bf, 8), (const, 0xa54, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x798b68 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000317, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x798b6c | 35 |
| expr_71 | ExprNode | (unique, 0x100000cb, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x798b6c | 36 |
| expr_73 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x798b6c | 37 |
| expr_75 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100001cf, 8), (const, 0xa94, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x798b6c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000327, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x798b74 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000cb, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x798b74 | 40 |
| expr_81 | ExprNode | None (ram, 0x798b7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | store | 0x798b78 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cb, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x798b78 | 42 |
| expr_85 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x798b78 | 43 |
| expr_87 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x798b78 | 44 |
| expr_89 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100001df, 8), (const, 0xa54, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x798b78 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000337, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x798b7c | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x798b7c | 47 |
| expr_95 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x798b7c | 48 |
| expr_97 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x798b7c | 49 |
| expr_99 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100001ef, 8), (const, 0xa54, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x798b7c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000347, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x798b80 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cf, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x798b80 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x798b80 | 53 |
| expr_107 | ExprNode | (unique, 0x10000357, 8) (unique, 0x100001ff, 8), (const, 0xa94, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x798b80 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000357, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x798b88 | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000cf, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x798b88 | 56 |
| expr_113 | ExprNode | None (ram, 0x798b90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | store | 0x798b8c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cf, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x798b8c | 58 |
| expr_117 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x88, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x798b8c | 59 |
| expr_119 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x798b8c | 60 |
| expr_121 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000020f, 8), (const, 0xa54, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x798b8c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000367, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x798b90 | 62 |
| expr_125 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | — | — |
| stmt_126 | StmtNode | call | 0x798b94 | 63 |
| expr_127 | ExprNode | None (ram, 0x3277a0, 8), (unique, 0x100004cf, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x798b94 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0x8b... | — | — |
| stmt_130 | StmtNode | assignment | 0x798b94 | 65 |
| expr_131 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x8b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x798b94 | 66 |
| expr_133 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | load | 0x798b9c | 67 |
| expr_135 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x798b9c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x798b9c | 69 |
| expr_139 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x798b9c | 70 |
| expr_141 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x798b9c | 71 |
| expr_143 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x798b9c | 72 |
| expr_145 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x1000044f, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x798b9c | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000049f, 8), (const, 0x32, 8) | — | — |
| stmt_148 | StmtNode | load | 0x798bb0 | 74 |
| expr_149 | ExprNode | (unique, 0x100004d7, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x798bb0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x798bb0 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x798bb0 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (unique, 0x100004d7, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x798bb4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x798bb8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x798bc0 | 80 |
| expr_161 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x798bc0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xa4... | — | — |
| stmt_164 | StmtNode | assignment | 0x798bc0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xa4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x798bc0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x798bc0 | 84 |
| expr_169 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0xa4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x798bc0 | 85 |
| expr_171 | ExprNode | (unique, 0x100004df, 8) (register, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x798bc4 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x798bc4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x798bc4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000387, 8) (unique, 0x10000237, 8), (const, 0x800, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x798bc4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000387, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x798bc8 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d3, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x798bc8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x798bc8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000247, 8), (const, 0xa54, 8) | — | — |
| stmt_186 | StmtNode | load | 0x798bcc | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x798bcc | 94 |
| expr_189 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x798bcc | 95 |
| expr_191 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000257, 8), (const, 0xa54, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x798bcc | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | call | 0x798be0 | 97 |
| expr_195 | ExprNode | None (ram, 0x32e660, 8), (unique, 0x100004e7, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_196 | StmtNode | assignment | 0x798be0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xc8... | — | — |
| stmt_198 | StmtNode | assignment | 0x798be0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xc8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x798be0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x798be0 | 101 |
| expr_203 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0xc8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x798be0 | 102 |
| expr_205 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x798be0 | 103 |
| expr_207 | ExprNode | (unique, 0x100004ef, 12) (stack, 0xffffffffffffff80, 12) | — | — |
| stmt_208 | StmtNode | call | 0x798bf4 | 104 |
| expr_209 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x798bf4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 12) (stack, 0xffffffffffffff80, 12), (const, 0xcf... | — | — |
| stmt_212 | StmtNode | assignment | 0x798bf4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x798bf4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x798bf4 | 108 |
| expr_217 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0xcf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x798bf4 | 109 |
| expr_219 | ExprNode | (unique, 0x100004fb, 8) (register, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x798bf8 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x798bf8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x798bf8 | 112 |
| expr_225 | ExprNode | (unique, 0x100003af, 8) (unique, 0x10000267, 8), (const, 0x800, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x798bf8 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003af, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x798bfc | 114 |
| expr_229 | ExprNode | (unique, 0x100000d7, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x798bfc | 115 |
| expr_231 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x798bfc | 116 |
| expr_233 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000277, 8), (const, 0xa54, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x798bfc | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bf, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x798c00 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x798c00 | 119 |
| expr_239 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x798c00 | 120 |
| expr_241 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000287, 8), (const, 0xa54, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x798c00 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cf, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | call | 0x798c14 | 122 |
| expr_245 | ExprNode | None (ram, 0x32e660, 8), (unique, 0x10000503, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_246 | StmtNode | assignment | 0x798c14 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xf4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x798c14 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x798c14 | 125 |
| expr_251 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0xf4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x798c14 | 126 |
| expr_253 | ExprNode | (unique, 0x10000503, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x798c14 | 127 |
| expr_255 | ExprNode | (unique, 0x1000050b, 12) (stack, 0xffffffffffffff80, 12) | — | — |
| stmt_256 | StmtNode | load | 0x798c18 | 128 |
| expr_257 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x798c18 | 129 |
| expr_259 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x798c18 | 130 |
| expr_261 | ExprNode | (unique, 0x100003df, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x798c18 | 131 |
| expr_263 | ExprNode | (unique, 0x10000487, 8) (unique, 0x100003df, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x798c18 | 132 |
| expr_265 | ExprNode | (unique, 0x100004af, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x798c18 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004af, 8), (const, 0x32, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x798c1c | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x196, 2) | — | — |
| stmt_270 | StmtNode | branch | 0x798c20 | 135 |
| expr_271 | ExprNode | None (ram, 0x798c54, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | load | 0x798c24 | 136 |
| expr_273 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x798c24 | 137 |
| expr_275 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x798c24 | 138 |
| expr_277 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100002a7, 8), (const, 0x800, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x798c24 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ef, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x798c28 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x798c28 | 141 |
| expr_283 | ExprNode | None (ram, 0x798c54, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | load | 0x798c34 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x798c34 | 143 |
| expr_287 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x798c34 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b7, 8), (const, 0xa88, 8) | — | — |
| stmt_290 | StmtNode | call | 0x798c44 | 145 |
| expr_291 | ExprNode | (unique, 0x10000517, 4) (const, 0x10a, 4), (unique, 0x100000af, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x798c44 | 146 |
| expr_293 | ExprNode | (unique, 0x100000af, 4) (register, 0x5000, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x798c44 | 147 |
| expr_295 | ExprNode | (unique, 0x100000db, 4) (unique, 0x10000517, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x798c4c | 148 |
| expr_297 | ExprNode | (unique, 0x100000df, 4) (ram, 0x98dc14, 4), (unique, 0x100000db, 4) | — | — |
| stmt_298 | StmtNode | call | 0x798c50 | 149 |
| expr_299 | ExprNode | None (ram, 0x32e6d0, 8), (unique, 0x1000051b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_300 | StmtNode | assignment | 0x798c50 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x122, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x798c50 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x122, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x798c50 | 152 |
| expr_305 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x122, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x798c50 | 153 |
| expr_307 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x798c54 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x798c54 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x798c54 | 156 |
| expr_313 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x798c54 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_316 | StmtNode | call | 0x798c58 | 158 |
| expr_317 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x798c58 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x12b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x798c58 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x798c58 | 161 |
| expr_323 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4), (const, 0x12b, 4) | — | — |
| stmt_324 | StmtNode | return | 0x798c68 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x798c68 | 163 |
| expr_327 | ExprNode | (ram, 0x98dc14, 4) (ram, 0x98dc14, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x798b2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x798b2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x798b40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x798b40 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x798b40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0xa54, 8) | inferred |
| 5 | 0x798b44 | (unique, 0x100000c3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c3, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x798b44 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x798b44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8), (const, 0xa94, 8) | inferred |
| 8 | 0x798b4c | (unique, 0x2b00, 1) = float_less((unique, 0x100000c3, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000c3, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x798b4c | if ((unique, 0x2b00, 1)) goto (ram, 0x798b54, 1) |  | (ram, 0x798b54, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x798b50 | *((unique, 0xc000, 8)) = (unique, 0x100000c3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c3, 4) | exact |
| 11 | 0x798b50 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x31, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x31, 4) | inferred |
| 12 | 0x798b50 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x798b50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0xa54, 8) | inferred |
| 14 | 0x798b54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x798b54 | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 16 | 0x798b54 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x798b54 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0xa54, 8)) | (unique, 0x100002e7, 8) | (unique, 0x1000018f, 8), (const, 0xa54, 8) | inferred |
| 18 | 0x798b54 | (unique, 0xc000, 8) = ptradd((unique, 0x100002e7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x798b58 | (unique, 0x100000c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c7, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x798b58 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x798b58 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0xa94, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000019f, 8), (const, 0xa94, 8) | inferred |
| 22 | 0x798b58 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x798b60 | (unique, 0x2b00, 1) = float_less((unique, 0x100000c7, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000c7, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x798b60 | if ((unique, 0x2b00, 1)) goto (ram, 0x798b68, 1) |  | (ram, 0x798b68, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x798b64 | *((unique, 0xc000, 8)) = (unique, 0x100000c7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c7, 4) | exact |
| 26 | 0x798b64 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x4e, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x798b64 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x798b64 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100001af, 8), (const, 0xa54, 8)) | (unique, 0x10000307, 8) | (unique, 0x100001af, 8), (const, 0xa54, 8) | inferred |
| 29 | 0x798b64 | (unique, 0xc000, 8) = ptradd((unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000307, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x798b68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x798b68 | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 32 | 0x798b68 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x798b68 | (unique, 0x10000317, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0xa54, 8)) | (unique, 0x10000317, 8) | (unique, 0x100001bf, 8), (const, 0xa54, 8) | inferred |
| 34 | 0x798b68 | (unique, 0xc000, 8) = ptradd((unique, 0x10000317, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 35 | 0x798b6c | (unique, 0x100000cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cb, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x798b6c | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x798b6c | (unique, 0x10000327, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0xa94, 8)) | (unique, 0x10000327, 8) | (unique, 0x100001cf, 8), (const, 0xa94, 8) | inferred |
| 38 | 0x798b6c | (unique, 0xc000, 8) = ptradd((unique, 0x10000327, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 39 | 0x798b74 | (unique, 0x2b00, 1) = float_less((unique, 0x100000cb, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000cb, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x798b74 | if ((unique, 0x2b00, 1)) goto (ram, 0x798b7c, 1) |  | (ram, 0x798b7c, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x798b78 | *((unique, 0xc000, 8)) = (unique, 0x100000cb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cb, 4) | exact |
| 42 | 0x798b78 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x6b, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x6b, 4) | inferred |
| 43 | 0x798b78 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x798b78 | (unique, 0x10000337, 8) = ptrsub((unique, 0x100001df, 8), (const, 0xa54, 8)) | (unique, 0x10000337, 8) | (unique, 0x100001df, 8), (const, 0xa54, 8) | inferred |
| 45 | 0x798b78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000337, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000337, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 46 | 0x798b7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x798b7c | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 48 | 0x798b7c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x798b7c | (unique, 0x10000347, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0xa54, 8)) | (unique, 0x10000347, 8) | (unique, 0x100001ef, 8), (const, 0xa54, 8) | inferred |
| 50 | 0x798b7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000347, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000347, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 51 | 0x798b80 | (unique, 0x100000cf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cf, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x798b80 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x798b80 | (unique, 0x10000357, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0xa94, 8)) | (unique, 0x10000357, 8) | (unique, 0x100001ff, 8), (const, 0xa94, 8) | inferred |
| 54 | 0x798b80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000357, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000357, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 55 | 0x798b88 | (unique, 0x2b00, 1) = float_less((unique, 0x100000cf, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000cf, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x798b88 | if ((unique, 0x2b00, 1)) goto (ram, 0x798b90, 1) |  | (ram, 0x798b90, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x798b8c | *((unique, 0xc000, 8)) = (unique, 0x100000cf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cf, 4) | exact |
| 58 | 0x798b8c | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x88, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x88, 4) | inferred |
| 59 | 0x798b8c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x798b8c | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0xa54, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000020f, 8), (const, 0xa54, 8) | inferred |
| 61 | 0x798b8c | (unique, 0xc000, 8) = ptradd((unique, 0x10000367, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000367, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 62 | 0x798b90 | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 63 | 0x798b94 | (ram, 0x3277a0, 8)((unique, 0x100004cf, 8)) |  | (ram, 0x3277a0, 8), (unique, 0x100004cf, 8) | inferred |
| 64 | 0x798b94 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0x8b, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0x8b, 4) | inferred |
| 65 | 0x798b94 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x8b, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x8b, 4) | inferred |
| 66 | 0x798b94 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x798b9c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x798b9c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 69 | 0x798b9c | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x798b9c | (unique, 0x10000377, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 71 | 0x798b9c | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 72 | 0x798b9c | (unique, 0x1000049f, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 73 | 0x798b9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000049f, 8), (const, 0x32, 8) | inferred |
| 74 | 0x798bb0 | (unique, 0x100004d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004d7, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x798bb0 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 76 | 0x798bb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 77 | 0x798bb0 | (register, 0x40a0, 8) = cast((unique, 0x100004d7, 8)) | (register, 0x40a0, 8) | (unique, 0x100004d7, 8) | inferred |
| 78 | 0x798bb4 | (stack, 0xffffffffffffffd0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x798bb8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x798bc0 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x0, 4), (unique, 0x100004df, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique... | inferred |
| 81 | 0x798bc0 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xa4, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xa4, 4) | inferred |
| 82 | 0x798bc0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xa4, 4) | inferred |
| 83 | 0x798bc0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4) | inferred |
| 84 | 0x798bc0 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0xa4, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0xa4, 4) | inferred |
| 85 | 0x798bc0 | (unique, 0x100004df, 8) = cast((register, 0x8, 8)) | (unique, 0x100004df, 8) | (register, 0x8, 8) | inferred |
| 86 | 0x798bc4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x798bc4 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x798bc4 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x800, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000237, 8), (const, 0x800, 8) | inferred |
| 89 | 0x798bc4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000387, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000387, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 90 | 0x798bc8 | (unique, 0x100000d3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d3, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x798bc8 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x798bc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000247, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000247, 8), (const, 0xa54, 8) | inferred |
| 93 | 0x798bcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x798bcc | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x798bcc | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0xa54, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000257, 8), (const, 0xa54, 8) | inferred |
| 96 | 0x798bcc | (unique, 0xc000, 8) = ptradd((unique, 0x1000039f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 97 | 0x798be0 | (ram, 0x32e660, 8)((unique, 0x100004e7, 8), (register, 0x4008, 8), (unique, 0x100000d3, 4), (register, 0x5020, 4), (unique, 0x100004ef, 12), (const, 0x1, 1)) |  | (ram, 0x32e660, 8), (unique, 0x100004e7, 8), (register, 0x4008, 8),... | inferred |
| 98 | 0x798be0 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xc8, 4) | inferred |
| 99 | 0x798be0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xc8, 4) | inferred |
| 100 | 0x798be0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4) | inferred |
| 101 | 0x798be0 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0xc8, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0xc8, 4) | inferred |
| 102 | 0x798be0 | (unique, 0x100004e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x798be0 | (unique, 0x100004ef, 12) = cast((stack, 0xffffffffffffff80, 12)) | (unique, 0x100004ef, 12) | (stack, 0xffffffffffffff80, 12) | inferred |
| 104 | 0x798bf4 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x1, 4), (unique, 0x100004fb, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique... | inferred |
| 105 | 0x798bf4 | (stack, 0xffffffffffffff80, 12) = indirect((stack, 0xffffffffffffff80, 12), (const, 0xcf, 4)) | (stack, 0xffffffffffffff80, 12) | (stack, 0xffffffffffffff80, 12), (const, 0xcf, 4) | inferred |
| 106 | 0x798bf4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4) | inferred |
| 107 | 0x798bf4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | inferred |
| 108 | 0x798bf4 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0xcf, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0xcf, 4) | inferred |
| 109 | 0x798bf4 | (unique, 0x100004fb, 8) = cast((register, 0x8, 8)) | (unique, 0x100004fb, 8) | (register, 0x8, 8) | inferred |
| 110 | 0x798bf8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x798bf8 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x798bf8 | (unique, 0x100003af, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x800, 8)) | (unique, 0x100003af, 8) | (unique, 0x10000267, 8), (const, 0x800, 8) | inferred |
| 113 | 0x798bf8 | (unique, 0xc200, 8) = ptradd((unique, 0x100003af, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003af, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 114 | 0x798bfc | (unique, 0x100000d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d7, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x798bfc | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x798bfc | (unique, 0x100003bf, 8) = ptrsub((unique, 0x10000277, 8), (const, 0xa54, 8)) | (unique, 0x100003bf, 8) | (unique, 0x10000277, 8), (const, 0xa54, 8) | inferred |
| 117 | 0x798bfc | (unique, 0xc000, 8) = ptradd((unique, 0x100003bf, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bf, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 118 | 0x798c00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x798c00 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x798c00 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x10000287, 8), (const, 0xa54, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000287, 8), (const, 0xa54, 8) | inferred |
| 121 | 0x798c00 | (unique, 0xc000, 8) = ptradd((unique, 0x100003cf, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cf, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 122 | 0x798c14 | (ram, 0x32e660, 8)((unique, 0x10000503, 8), (register, 0x4008, 8), (unique, 0x100000d7, 4), (register, 0x5020, 4), (unique, 0x1000050b, 12), (const, 0x0, 1)) |  | (ram, 0x32e660, 8), (unique, 0x10000503, 8), (register, 0x4008, 8),... | inferred |
| 123 | 0x798c14 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xf4, 4) | inferred |
| 124 | 0x798c14 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4) | inferred |
| 125 | 0x798c14 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0xf4, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0xf4, 4) | inferred |
| 126 | 0x798c14 | (unique, 0x10000503, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x798c14 | (unique, 0x1000050b, 12) = cast((stack, 0xffffffffffffff80, 12)) | (unique, 0x1000050b, 12) | (stack, 0xffffffffffffff80, 12) | inferred |
| 128 | 0x798c18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x798c18 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x798c18 | (unique, 0x100003df, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 131 | 0x798c18 | (unique, 0x10000487, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 132 | 0x798c18 | (unique, 0x100004af, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 133 | 0x798c18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004af, 8), (const, 0x32, 8) | inferred |
| 134 | 0x798c1c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x196, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x196, 2) | inferred |
| 135 | 0x798c20 | if ((register, 0x108, 1)) goto (ram, 0x798c54, 1) |  | (ram, 0x798c54, 1), (register, 0x108, 1) | inferred |
| 136 | 0x798c24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x798c24 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x798c24 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x800, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100002a7, 8), (const, 0x800, 8) | inferred |
| 139 | 0x798c24 | (unique, 0xc200, 8) = ptradd((unique, 0x100003ef, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ef, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 140 | 0x798c28 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x798c28 | if ((unique, 0x31600, 1)) goto (ram, 0x798c54, 1) |  | (ram, 0x798c54, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x798c34 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 143 | 0x798c34 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x798c34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b7, 8), (const, 0xa88, 8) | inferred |
| 145 | 0x798c44 | (unique, 0x10000517, 4) = (const, 0x10a, 4)((unique, 0x100000af, 4)) | (unique, 0x10000517, 4) | (const, 0x10a, 4), (unique, 0x100000af, 4) | inferred |
| 146 | 0x798c44 | (unique, 0x100000af, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000af, 4) | (register, 0x5000, 2) | inferred |
| 147 | 0x798c44 | (unique, 0x100000db, 4) = cast((unique, 0x10000517, 4)) | (unique, 0x100000db, 4) | (unique, 0x10000517, 4) | inferred |
| 148 | 0x798c4c | (unique, 0x100000df, 4) = float_mult((ram, 0x98dc14, 4), (unique, 0x100000db, 4)) | (unique, 0x100000df, 4) | (ram, 0x98dc14, 4), (unique, 0x100000db, 4) | inferred |
| 149 | 0x798c50 | (ram, 0x32e6d0, 8)((unique, 0x1000051b, 8), (register, 0x4008, 8), (const, 0x0, 4), (unique, 0x100000df, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x1000051b, 8), (register, 0x4008, 8),... | inferred |
| 150 | 0x798c50 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x122, 4) | inferred |
| 151 | 0x798c50 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x122, 4) | inferred |
| 152 | 0x798c50 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x122, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x122, 4) | inferred |
| 153 | 0x798c50 | (unique, 0x1000051b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000051b, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x798c54 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 155 | 0x798c54 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 156 | 0x798c54 | (ram, 0x98dc14, 4) = phi((ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (ram, 0x98dc14, 4), (ram, 0x98dc14, 4) | inferred |
| 157 | 0x798c54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 158 | 0x798c58 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x798c58 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x12b, 4) | inferred |
| 160 | 0x798c58 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4) | inferred |
| 161 | 0x798c58 | (ram, 0x98dc14, 4) = indirect((ram, 0x98dc14, 4), (const, 0x12b, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4), (const, 0x12b, 4) | inferred |
| 162 | 0x798c68 | return  |  | (const, 0x0, 8) | inferred |
| 163 | 0x798c68 | (ram, 0x98dc14, 4) = copy((ram, 0x98dc14, 4)) | (ram, 0x98dc14, 4) | (ram, 0x98dc14, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x798b2c\n0x798b4c"]
    BB1["Block 1\n0x798b50\n0x798b50"]
    BB2["Block 2\n0x798b54\n0x798b60"]
    BB3["Block 3\n0x798b64\n0x798b64"]
    BB4["Block 4\n0x798b68\n0x798b74"]
    BB5["Block 5\n0x798b78\n0x798b78"]
    BB6["Block 6\n0x798b7c\n0x798b88"]
    BB7["Block 7\n0x798b8c\n0x798b8c"]
    BB8["Block 8\n0x798b90\n0x798c20"]
    BB9["Block 9\n0x798c24\n0x798c28"]
    BB10["Block 10\n0x798c2c\n0x798c50"]
    BB11["Block 11\n0x798c54\n0x798c68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x798b2c | 0x798b4c | 0 | 2 |
| 1 | 0x798b50 | 0x798b50 | 1 | 1 |
| 2 | 0x798b54 | 0x798b60 | 2 | 2 |
| 3 | 0x798b64 | 0x798b64 | 1 | 1 |
| 4 | 0x798b68 | 0x798b74 | 2 | 2 |
| 5 | 0x798b78 | 0x798b78 | 1 | 1 |
| 6 | 0x798b7c | 0x798b88 | 2 | 2 |
| 7 | 0x798b8c | 0x798b8c | 1 | 1 |
| 8 | 0x798b90 | 0x798c20 | 2 | 2 |
| 9 | 0x798c24 | 0x798c28 | 1 | 2 |
| 10 | 0x798c2c | 0x798c50 | 1 | 1 |
| 11 | 0x798c54 | 0x798c68 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x798b2c\n0x798b4f"]
    BB1["Block 1\n0x798b50\n0x798b53"]
    BB2["Block 2\n0x798b54\n0x798b63"]
    BB3["Block 3\n0x798b64\n0x798b67"]
    BB4["Block 4\n0x798b68\n0x798b77"]
    BB5["Block 5\n0x798b78\n0x798b7b"]
    BB6["Block 6\n0x798b7c\n0x798b8b"]
    BB7["Block 7\n0x798b8c\n0x798b8f"]
    BB8["Block 8\n0x798b90\n0x798c23"]
    BB9["Block 9\n0x798c24\n0x798c2b"]
    BB10["Block 10\n0x798c2c\n0x798c53"]
    BB11["Block 11\n0x798c54\n0x798c6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x798b2c | 0x798b4f | 9 |
| 1 | 0x798b50 | 0x798b53 | 1 |
| 2 | 0x798b54 | 0x798b63 | 4 |
| 3 | 0x798b64 | 0x798b67 | 1 |
| 4 | 0x798b68 | 0x798b77 | 4 |
| 5 | 0x798b78 | 0x798b7b | 1 |
| 6 | 0x798b7c | 0x798b8b | 4 |
| 7 | 0x798b8c | 0x798b8f | 1 |
| 8 | 0x798b90 | 0x798c23 | 37 |
| 9 | 0x798c24 | 0x798c2b | 2 |
| 10 | 0x798c2c | 0x798c53 | 10 |
| 11 | 0x798c54 | 0x798c6b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMonsterTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3277a0, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| call_arg | callee: (ram, 0x32e660, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| call_arg | callee: (ram, 0x32e660, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    GetWheelPosn_callee["GetWheelPosn"]
    PreRender -->|"call"| GetWheelPosn_callee
    SetTransmissionRotation_callee["SetTransmissionRotation"]
    PreRender -->|"call"| SetTransmissionRotation_callee
    GetWheelPosn_callee["GetWheelPosn"]
    PreRender -->|"call"| GetWheelPosn_callee
    SetTransmissionRotation_callee["SetTransmissionRotation"]
    PreRender -->|"call"| SetTransmissionRotation_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CAutomobile` | `0x3277a0` | `0x798b94` | No | Yes | PreRender |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x798bc0` | No | Yes | GetWheelPosn |
| `SetTransmissionRotation` | `CVehicle` | `0x32e660` | `0x798be0` | No | Yes | SetTransmissionRotation |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x798bf4` | No | Yes | GetWheelPosn |
| `SetTransmissionRotation` | `CVehicle` | `0x32e660` | `0x798c14` | No | Yes | SetTransmissionRotation |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x798c44` | No | No |  |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x798c50` | No | Yes | SetComponentRotation |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x798c58` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885398` | — | — | INDIRECTION | No | Yes |
| `0x905618` | — | — | DATA | No | Yes |
| `0x93c7a8` | — | — | DATA | No | Yes |

## Class Context: `CMonsterTruck`

```mermaid
classDiagram
    class CMonsterTruck {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CMonsterTruck()
        CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c708`
