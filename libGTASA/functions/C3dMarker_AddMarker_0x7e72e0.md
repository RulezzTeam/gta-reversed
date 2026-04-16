# Function: `AddMarker`

> **Qualified Name:** `C3dMarker::AddMarker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e72e0` |
| **Signature** | `bool8 AddMarker(C3dMarker * this, u_native nIdentifier, uint16 nType, float fSize, uint8 setr, uint8 setg, uint8 setb, uint8 seta, uint16 nPeriod, float fPulseFrac, int16 nRotRate)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `C3dMarker` |
| **Class** | `C3dMarker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x7e72e0` .. `0x7e745f` |

## Function Metadata

**Comment:**

specialfx.cpp:2579
DWARF DIE: 12912cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 AddMarker(C3dMarker * this, u_native nIdentifier, uint16 nType, float fSize, uint8 setr, uint8 setg, uint8 setb, uint8 seta, uint16 nPeriod, float fPulseFrac, int16 nRotRate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e72e0
 * Qualified namespace: C3dMarker
 * Class / struct (namespace): C3dMarker
 * Signature: bool8 AddMarker(C3dMarker * this, u_native nIdentifier, uint16 nType, float fSize, uint8 setr, uint8 setg, uint8 setb, uint8 seta, uint16 nPeriod, float fPulseFrac, int16 nRotRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpClump * | RpClump
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwObject * | RwObject
 * TYPE: RpMaterial * | RpMaterial
 */

/* specialfx.cpp:2579
   DWARF DIE: 12912cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 AddMarker(C3dMarker * this, u_native nIdentifier, uint16 nType,
   float fSize, uint8 setr, uint8 setg, uint8 setb, uint8 seta, uint16 nPeriod, float fPulseFrac,
   int16 nRotRate) */

bool8 __thiscall
C3dMarker::AddMarker
          (C3dMarker *this,u_native nIdentifier,uint16 nType,float fSize,uint8 setr,uint8 setg,
          uint8 setb,uint8 seta,uint16 nPeriod,float fPulseFrac,int16 nRotRate)

{
  uint32 uVar1;
  RpClump *clump;
  RpAtomic *atomic;
  RwFrame *frame;
  RpMaterial *pRVar2;
  RwObject *pRVar3;
  RpGeometry *pRVar4;
  RpAtomic *local_78;
  
                    /* Unresolved local var: RpAtomic * pLoadedAtomic@[???]
                       Unresolved local var: RpAtomic * pCurrentAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RpGeometry * pGeom@[???] */
  this->m_nIdentifier = nIdentifier;
  CMatrix::SetUnity(&this->m_mat);
  local_78 = (RpAtomic *)0x0;
  clump = C3dMarkers::m_pRpClumpArray[0];
  if ((nType != 3) && (clump = C3dMarkers::m_pRpClumpArray[1], nType != 2)) {
    clump = C3dMarkers::m_pRpClumpArray[nType];
  }
  RpClumpForAllAtomics(clump,MarkerAtomicCB,&local_78);
  atomic = RpAtomicClone(local_78);
  frame = RwFrameCreate();
  RpAtomicSetFrame(atomic,frame);
  CVisibilityPlugins::SetAtomicRenderCallback(atomic,(RpAtomicCallBackRender)0x0);
  pRVar4 = atomic->geometry;
  pRVar4->flags = pRVar4->flags | 0x40;
  this->m_pRwObject = (RwObject *)atomic;
  CMatrix::Attach(&this->m_mat,(RwMatrix *)((long)(atomic->object).object.parent + 0x20),false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pRVar2 = *(pRVar4->matList).materials;
  (this->rwColour).super_RwRGBA_Base.field_0.field_0.red = setr;
  (this->rwColour).super_RwRGBA_Base.field_0.field_0.green = setg;
  (this->rwColour).super_RwRGBA_Base.field_0.field_0.blue = setb;
  this->m_fStdSize = fSize;
  this->m_fSize = fSize;
  this->m_fPulseFraction = fPulseFrac;
  (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha = seta;
  this->m_nPulsePeriod = nPeriod;
  this->m_nRotateRate = nRotRate;
  this->m_pMaterial = pRVar2;
  uVar1 = CTimer::m_snTimeInMilliseconds;
  pRVar3 = this->m_pRwObject;
  this->m_nType = nType;
  this->m_roofHeight = 65535.0;
  (this->m_lastPosition).super_RwV3d.x = 0.0;
  (this->m_lastPosition).super_RwV3d.y = 0.0;
  (this->m_lastPosition).super_RwV3d.z = 0.0;
  this->m_nStartTime = uVar1;
  this->m_OnScreenTestTime = uVar1;
  return pRVar3 != (RwObject *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e732c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x7e732c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7e732c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7e732c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e732c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e7330` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x1000029c, 8)` | Direct function call |
| 6 | `0x7e7330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e7330` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e7330` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e7330` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e7338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| 11 | `0x7e733c` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7e7340` | **CBRANCH** | `` | `(ram, 0x7e735c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7e7340` | **COPY** | `(unique, 0x10000294, 8)` | `(ram, 0xdfbb28, 8)` | Direct copy/assignment of a value |
| 14 | `0x7e7344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 15 | `0x7e7348` | **CBRANCH** | `` | `(ram, 0x7e736c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7e7348` | **COPY** | `(unique, 0x10000284, 8)` | `(ram, 0xdfbb30, 8)` | Direct copy/assignment of a value |
| 17 | `0x7e7374` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x7e7378` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x7e7378` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xdfbb28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e7378` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7e7378` | **COPY** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x7e737c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000028c, 8), (unique, 0x10000294, 8), (unique, 0x10000284...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7e7384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7e7388` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000067, 8), (...` | Direct function call |
| 25 | `0x7e7388` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e7388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e7388` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e7388` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e7388` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x7e72d8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e7390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (stack, 0xffffffffffffff88, 8)` | Direct function call |
| 31 | `0x7e7390` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e7390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e7390` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e7390` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e7398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 36 | `0x7e7398` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e7398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e7398` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e7398` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e73a4` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7e73a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e73a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e73a4` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e73a4` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e73b0` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 46 | `0x7e73b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e73b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e73b0` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e73b0` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e73b4` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x7e73b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e73c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x7e73c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e73c4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 55 | `0x7e73c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 56 | `0x7e73c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e73c8` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e73c8` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e73c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7e73cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a4, 8)` | Store value to memory address |
| 61 | `0x7e73cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e73cc` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e73cc` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e73cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e73cc` | **CAST** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x7e73d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7e73d0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e73d0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7e73d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7e73d4` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x20, 8)` | Integer addition |
| 71 | `0x7e73d4` | **CAST** | `(unique, 0x100002ac, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x7e73d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 73 | `0x7e73d8` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x100002bc, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 74 | `0x7e73d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e73d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e73d8` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e73d8` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e73d8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x7e73dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 80 | `0x7e73dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7e73dc` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7e73ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 83 | `0x7e73f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (register, 0x4018, 1)` | Store value to memory address |
| 84 | `0x7e73f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e73f0` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e73f0` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e73f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7e73f0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7e73f0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e73f0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e73f0` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e73f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 93 | `0x7e73f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e73f8` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e73f8` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e73f8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7e73f8` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7e73f8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7e73f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7e73f8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e73fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 102 | `0x7e73fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e73fc` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e73fc` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e73fc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e73fc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e73fc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e73fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e73fc` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7e7400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 111 | `0x7e7400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x7e7400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e7400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e7400` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e7400` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e7400` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e7400` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e7400` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7e7400` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e7404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 121 | `0x7e7404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e7404` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e7404` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e7404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7e7408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 126 | `0x7e7408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e7408` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e7408` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e7408` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7e7408` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7e7408` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7e7408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7e7408` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x7e740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2)` | Store value to memory address |
| 135 | `0x7e740c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e740c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e740c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e740c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7e7410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2)` | Store value to memory address |
| 140 | `0x7e7410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e7410` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e7410` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e7410` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x76, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7e7414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 145 | `0x7e7414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e7414` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e7414` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e7414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7e7414` | **COPY** | `(unique, 0x10000280, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 150 | `0x7e741c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x7e741c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7e7420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 153 | `0x7e7420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e7420` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e7420` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e7420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7e7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x477fff00, 4)` | Store value to memory address |
| 158 | `0x7e7424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e7424` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e7424` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e7424` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e7424` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e7424` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e7424` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x7e7428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x7e7428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e7428` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e7428` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e7428` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7e7428` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7e7428` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7e7428` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7e7428` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7e7428` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7e7428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x7e742c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000280, 4)` | Store value to memory address |
| 178 | `0x7e742c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e742c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e742c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e742c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7e7430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000280, 4)` | Store value to memory address |
| 183 | `0x7e7430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e7430` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e7430` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e7430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7e7450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x7e745c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 189 | `0x7e745c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 190 | `0x7e745c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 191 | `0x7e745c` | **COPY** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8)` | Direct copy/assignment of a value |
| 192 | `0x7e745c` | **COPY** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIdentifier | (register, 0x4008, 8) | ? | — | 65 | 65 | 0 |
| pRVar4 | (register, 0x40e0, 8) | ? | — | 130 | 857 | 727 |
| this | (register, 0x4000, 8) | ? | — | 848 | 924 | 76 |
| fSize | (register, 0x5000, 4) | ? | — | 175 | 177 | 2 |
| nType | (register, 0x4010, 2) | ? | — | 75 | 281 | 206 |
| setg | (register, 0x4020, 1) | ? | — | 170 | 170 | 0 |
| setr | (register, 0x4018, 1) | ? | — | 165 | 165 | 0 |
| seta | (register, 0x4030, 1) | ? | — | 182 | 182 | 0 |
| setb | (register, 0x4028, 1) | ? | — | 173 | 173 | 0 |
| fPulseFrac | (register, 0x5020, 4) | ? | — | 179 | 179 | 0 |
| nPeriod | (register, 0x4038, 2) | ? | — | 185 | 185 | 0 |
| nRotRate | (stack, 0x0, 2) | ? | — | 188 | 188 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 82 | 663 | 581 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 117 | 664 | 547 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 664 | 665 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 665 | 666 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 666 | 667 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 667 | 668 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 668 | 668 | 0 |
| clump | (unique, 0x10000284, 8) | ? | — | 408 | 917 | 509 |
| clump | (unique, 0x1000028c, 8) | ? | — | 408 | 918 | 510 |
| clump | (unique, 0x10000294, 8) | ? | — | 408 | 919 | 511 |
| clump | (register, 0x4000, 8) | ? | — | 113 | 408 | 295 |
| uVar1 | (unique, 0x10000280, 4) | ? | — | 207 | 916 | 709 |
| frame | (register, 0x4000, 8) | ? | — | 120 | 124 | 4 |
| atomic | (register, 0x4000, 8) | ? | — | 117 | 921 | 804 |
| pRVar3 | (register, 0x4058, 8) | ? | — | 195 | 261 | 66 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 162 | 190 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef u_native ulong | 1 |
| this | C3dMarker * | 1 |
| fSize | float | 1 |
| nType | typedef uint16 word | 1 |
| setg | typedef uint8 uchar | 1 |
| setr | typedef uint8 uchar | 1 |
| seta | typedef uint8 uchar | 1 |
| setb | typedef uint8 uchar | 1 |
| fPulseFrac | float | 1 |
| nPeriod | typedef uint16 word | 1 |
| nRotRate | typedef int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | 0x7e737c | CALL@0x7e7388 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 77

## Decompiler AST

Nodes: 391 | Edges: 390

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e72e0 | — |
| block_1 | BlockNode | B1 | 0x7e7344 | — |
| block_2 | BlockNode | B2 | 0x7e736c | — |
| block_3 | BlockNode | B3 | 0x7e737c | — |
| stmt_0 | StmtNode | store | 0x7e732c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e732c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e732c | 2 |
| expr_5 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x41, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e732c | 3 |
| expr_7 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x41, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e732c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7e7330 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e580, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e7330 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e7330 | 7 |
| expr_15 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e7330 | 8 |
| expr_17 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e7330 | 9 |
| expr_19 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e7338 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4010, 2), (const, 0x3, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e733c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7e7340 | 12 |
| expr_25 | ExprNode | None (ram, 0x7e735c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e7340 | 13 |
| expr_27 | ExprNode | (unique, 0x10000294, 8) (ram, 0xdfbb28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e7344 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4010, 2), (const, 0x2, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x7e7348 | 15 |
| expr_31 | ExprNode | None (ram, 0x7e736c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e7348 | 16 |
| expr_33 | ExprNode | (unique, 0x10000284, 8) (ram, 0xdfbb30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e7374 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 2) | — | — |
| stmt_36 | StmtNode | load | 0x7e7378 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e7378 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xdfbb28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e7378 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x7e7378 | 21 |
| expr_43 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e737c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028c, 8), (unique, 0x10000294, 8), (uniq... | — | — |
| stmt_46 | StmtNode | assignment | 0x7e7384 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7e7388 | 24 |
| expr_49 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000067, 8), (uni... | — | — |
| stmt_50 | StmtNode | assignment | 0x7e7388 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x71, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e7388 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e7388 | 27 |
| expr_55 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x71, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e7388 | 28 |
| expr_57 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x71, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e7388 | 29 |
| expr_59 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x7e72d8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x7e7390 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e7390 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e7390 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e7390 | 33 |
| expr_67 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x75, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e7390 | 34 |
| expr_69 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x75, 4) | — | — |
| stmt_70 | StmtNode | call | 0x7e7398 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e7398 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x78, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e7398 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e7398 | 38 |
| expr_77 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x78, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e7398 | 39 |
| expr_79 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x78, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7e73a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e73a4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e73a4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e73a4 | 43 |
| expr_87 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x7c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e73a4 | 44 |
| expr_89 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x7c, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7e73b0 | 45 |
| expr_91 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e73b0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x80, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e73b0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e73b0 | 48 |
| expr_97 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e73b0 | 49 |
| expr_99 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7e73b4 | 50 |
| expr_101 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e73b4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7e73c0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e73c0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e73c4 | 54 |
| expr_109 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | store | 0x7e73c8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e73c8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e73c8 | 57 |
| expr_115 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x8c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e73c8 | 58 |
| expr_117 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x8c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e73c8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7e73cc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e73cc | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e73cc | 62 |
| expr_125 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x8e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e73cc | 63 |
| expr_127 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x8e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e73cc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e73cc | 65 |
| expr_131 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7e73d0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e73d0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e73d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e73d0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e73d4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e73d4 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e73d4 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_146 | StmtNode | call | 0x7e73d8 | 73 |
| expr_147 | ExprNode | None (ram, 0x32fee0, 8), (unique, 0x100002bc, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x7e73d8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e73d8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e73d8 | 76 |
| expr_153 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x99, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e73d8 | 77 |
| expr_155 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x99, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e73d8 | 78 |
| expr_157 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | load | 0x7e73dc | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e73dc | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e73dc | 81 |
| expr_163 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7e73ec | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7e73f0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (register, 0x4018, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e73f0 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e73f0 | 85 |
| expr_171 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xa5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e73f0 | 86 |
| expr_173 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xa5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e73f0 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e73f0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e73f0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e73f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e73f0 | 91 |
| expr_183 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000188, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x7e73f8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e73f8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e73f8 | 94 |
| expr_189 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xaa, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e73f8 | 95 |
| expr_191 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xaa, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e73f8 | 96 |
| expr_193 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e73f8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e73f8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e73f8 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cc, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e73f8 | 100 |
| expr_201 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | store | 0x7e73fc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e73fc | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e73fc | 103 |
| expr_207 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xad, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e73fc | 104 |
| expr_209 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xad, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e73fc | 105 |
| expr_211 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e73fc | 106 |
| expr_213 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e73fc | 107 |
| expr_215 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e73fc | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d4, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e73fc | 109 |
| expr_219 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001f0, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | store | 0x7e7400 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | store | 0x7e7400 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e7400 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e7400 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e7400 | 114 |
| expr_229 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xaf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e7400 | 115 |
| expr_231 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xb1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e7400 | 116 |
| expr_233 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e7400 | 117 |
| expr_235 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xb1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e7400 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e7400 | 119 |
| expr_239 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7e7404 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e7404 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e7404 | 122 |
| expr_245 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xb3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e7404 | 123 |
| expr_247 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xb3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e7404 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7e7408 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e7408 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e7408 | 127 |
| expr_255 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xb6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e7408 | 128 |
| expr_257 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xb6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e7408 | 129 |
| expr_259 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e7408 | 130 |
| expr_261 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e7408 | 131 |
| expr_263 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e7408 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dc, 8), (const, 0x3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e7408 | 133 |
| expr_267 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x7e740c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e740c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e740c | 136 |
| expr_273 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xb9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e740c | 137 |
| expr_275 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xb9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e740c | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_278 | StmtNode | store | 0x7e7410 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e7410 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e7410 | 141 |
| expr_283 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xbc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e7410 | 142 |
| expr_285 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xbc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e7410 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x76, 8) | — | — |
| stmt_288 | StmtNode | store | 0x7e7414 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e7414 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e7414 | 146 |
| expr_293 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xbe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e7414 | 147 |
| expr_295 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xbe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e7414 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e7414 | 149 |
| expr_299 | ExprNode | (unique, 0x10000280, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_300 | StmtNode | load | 0x7e741c | 150 |
| expr_301 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e741c | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_304 | StmtNode | store | 0x7e7420 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e7420 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e7420 | 154 |
| expr_309 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xc6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e7420 | 155 |
| expr_311 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xc6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e7420 | 156 |
| expr_313 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | store | 0x7e7424 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x477fff00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e7424 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e7424 | 159 |
| expr_319 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xc9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e7424 | 160 |
| expr_321 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xc9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e7424 | 161 |
| expr_323 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e7424 | 162 |
| expr_325 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e7424 | 163 |
| expr_327 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e7424 | 164 |
| expr_329 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7e7424 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | store | 0x7e7428 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e7428 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e7428 | 168 |
| expr_337 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xcd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e7428 | 169 |
| expr_339 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xcd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e7428 | 170 |
| expr_341 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e7428 | 171 |
| expr_343 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e7428 | 172 |
| expr_345 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e7428 | 173 |
| expr_347 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e7428 | 174 |
| expr_349 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e7428 | 175 |
| expr_351 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | store | 0x7e7428 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | store | 0x7e742c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000280, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e742c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e742c | 179 |
| expr_359 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xcf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e742c | 180 |
| expr_361 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xcf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e742c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_364 | StmtNode | store | 0x7e7430 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000280, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e7430 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e7430 | 184 |
| expr_369 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xd1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e7430 | 185 |
| expr_371 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xd1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e7430 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e7450 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | return | 0x7e745c | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e745c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e745c | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e745c | 191 |
| expr_383 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e745c | 192 |
| expr_385 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e732c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x7e732c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 2 | 0x7e732c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x41, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x41, 4) | inferred |
| 3 | 0x7e732c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x41, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x41, 4) | inferred |
| 4 | 0x7e732c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 5 | 0x7e7330 | (ram, 0x32e580, 8)((unique, 0x1000029c, 8)) |  | (ram, 0x32e580, 8), (unique, 0x1000029c, 8) | inferred |
| 6 | 0x7e7330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 7 | 0x7e7330 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x43, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x43, 4) | inferred |
| 8 | 0x7e7330 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x43, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x43, 4) | inferred |
| 9 | 0x7e7330 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7e7338 | (register, 0x108, 1) = int_notequal((register, 0x4010, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0x3, 2) | inferred |
| 11 | 0x7e733c | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7e7340 | if ((register, 0x108, 1)) goto (ram, 0x7e735c, 1) |  | (ram, 0x7e735c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7e7340 | (unique, 0x10000294, 8) = copy((ram, 0xdfbb28, 8)) | (unique, 0x10000294, 8) | (ram, 0xdfbb28, 8) | inferred |
| 14 | 0x7e7344 | (register, 0x108, 1) = int_notequal((register, 0x4010, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0x2, 2) | inferred |
| 15 | 0x7e7348 | if ((register, 0x108, 1)) goto (ram, 0x7e736c, 1) |  | (ram, 0x7e736c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7e7348 | (unique, 0x10000284, 8) = copy((ram, 0xdfbb30, 8)) | (unique, 0x10000284, 8) | (ram, 0xdfbb30, 8) | inferred |
| 17 | 0x7e7374 | (register, 0x4040, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4040, 8) | (register, 0x4010, 2) | inferred |
| 18 | 0x7e7378 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x7e7378 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb28, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xdfbb28, 8) | inferred |
| 20 | 0x7e7378 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7e7378 | (unique, 0x1000028c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x7e737c | (register, 0x4000, 8) = phi((unique, 0x1000028c, 8), (unique, 0x10000294, 8), (unique, 0x10000284, 8)) | (register, 0x4000, 8) | (unique, 0x1000028c, 8), (unique, 0x10000294, 8), (unique, 0x100002... | inferred |
| 23 | 0x7e7384 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 24 | 0x7e7388 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000067, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000067, 8),... | inferred |
| 25 | 0x7e7388 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x71, 4) | inferred |
| 26 | 0x7e7388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 27 | 0x7e7388 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x71, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x71, 4) | inferred |
| 28 | 0x7e7388 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x71, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x71, 4) | inferred |
| 29 | 0x7e7388 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x7e72d8, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x7e72d8, 8) | inferred |
| 30 | 0x7e7390 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((stack, 0xffffffffffffff88, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 31 | 0x7e7390 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x75, 4) | inferred |
| 32 | 0x7e7390 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 33 | 0x7e7390 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x75, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x75, 4) | inferred |
| 34 | 0x7e7390 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x75, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x75, 4) | inferred |
| 35 | 0x7e7398 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 36 | 0x7e7398 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x78, 4) | inferred |
| 37 | 0x7e7398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 38 | 0x7e7398 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x78, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x78, 4) | inferred |
| 39 | 0x7e7398 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x78, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x78, 4) | inferred |
| 40 | 0x7e73a4 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7e73a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7c, 4) | inferred |
| 42 | 0x7e73a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 43 | 0x7e73a4 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x7c, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x7c, 4) | inferred |
| 44 | 0x7e73a4 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x7c, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x7c, 4) | inferred |
| 45 | 0x7e73b0 | (ram, 0x32b420, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7e73b0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x80, 4) | inferred |
| 47 | 0x7e73b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 48 | 0x7e73b0 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x80, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x80, 4) | inferred |
| 49 | 0x7e73b0 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x80, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x80, 4) | inferred |
| 50 | 0x7e73b4 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x7e73b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x7e73c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x7e73c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x10, 8) | inferred |
| 54 | 0x7e73c4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 55 | 0x7e73c8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 56 | 0x7e73c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 57 | 0x7e73c8 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x8c, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x8c, 4) | inferred |
| 58 | 0x7e73c8 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x8c, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x8c, 4) | inferred |
| 59 | 0x7e73c8 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x10, 8) | inferred |
| 60 | 0x7e73cc | *((unique, 0xc200, 8)) = (unique, 0x100002a4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a4, 8) | exact |
| 61 | 0x7e73cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 62 | 0x7e73cc | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x8e, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x8e, 4) | inferred |
| 63 | 0x7e73cc | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x8e, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x8e, 4) | inferred |
| 64 | 0x7e73cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 65 | 0x7e73cc | (unique, 0x100002a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x7e73d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7e73d0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7e73d0 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7e73d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 70 | 0x7e73d4 | (unique, 0x100002b4, 8) = (unique, 0x100002ac, 8) + (const, 0x20, 8) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x20, 8) | exact |
| 71 | 0x7e73d4 | (unique, 0x100002ac, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ac, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x7e73d4 | (unique, 0x23700, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b4, 8) | inferred |
| 73 | 0x7e73d8 | (ram, 0x32fee0, 8)((unique, 0x100002bc, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x100002bc, 8), (unique, 0x23700, 8), ... | inferred |
| 74 | 0x7e73d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x99, 4) | inferred |
| 75 | 0x7e73d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 76 | 0x7e73d8 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x99, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x99, 4) | inferred |
| 77 | 0x7e73d8 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x99, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x99, 4) | inferred |
| 78 | 0x7e73d8 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 79 | 0x7e73dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 80 | 0x7e73dc | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 81 | 0x7e73dc | (unique, 0x100000c7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7e73ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 83 | 0x7e73f0 | *((unique, 0x100001d8, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (register, 0x4018, 1) | exact |
| 84 | 0x7e73f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 85 | 0x7e73f0 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xa5, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xa5, 4) | inferred |
| 86 | 0x7e73f0 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xa5, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xa5, 4) | inferred |
| 87 | 0x7e73f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 88 | 0x7e73f0 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7e73f0 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7e73f0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7e73f0 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 4)) | (unique, 0x100002c4, 8) | (unique, 0x10000188, 8), (const, 0x0, 4) | inferred |
| 92 | 0x7e73f8 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 93 | 0x7e73f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 94 | 0x7e73f8 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xaa, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xaa, 4) | inferred |
| 95 | 0x7e73f8 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xaa, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xaa, 4) | inferred |
| 96 | 0x7e73f8 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 97 | 0x7e73f8 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7e73f8 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7e73f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cc, 8), (const, 0x1, 8) | inferred |
| 100 | 0x7e73f8 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 4)) | (unique, 0x100002cc, 8) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 101 | 0x7e73fc | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 102 | 0x7e73fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 103 | 0x7e73fc | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xad, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xad, 4) | inferred |
| 104 | 0x7e73fc | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xad, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xad, 4) | inferred |
| 105 | 0x7e73fc | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 106 | 0x7e73fc | (unique, 0x100001a0, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7e73fc | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7e73fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d4, 8), (const, 0x2, 8) | inferred |
| 109 | 0x7e73fc | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 4)) | (unique, 0x100002d4, 8) | (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 110 | 0x7e7400 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 111 | 0x7e7400 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 112 | 0x7e7400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 113 | 0x7e7400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 114 | 0x7e7400 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xaf, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xaf, 4) | inferred |
| 115 | 0x7e7400 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xb1, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xb1, 4) | inferred |
| 116 | 0x7e7400 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xaf, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xaf, 4) | inferred |
| 117 | 0x7e7400 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xb1, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xb1, 4) | inferred |
| 118 | 0x7e7400 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 119 | 0x7e7400 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 120 | 0x7e7404 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 121 | 0x7e7404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 122 | 0x7e7404 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xb3, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xb3, 4) | inferred |
| 123 | 0x7e7404 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xb3, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xb3, 4) | inferred |
| 124 | 0x7e7404 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 125 | 0x7e7408 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 126 | 0x7e7408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 127 | 0x7e7408 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xb6, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xb6, 4) | inferred |
| 128 | 0x7e7408 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xb6, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xb6, 4) | inferred |
| 129 | 0x7e7408 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 130 | 0x7e7408 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7e7408 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7e7408 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dc, 8), (const, 0x3, 8) | inferred |
| 133 | 0x7e7408 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 4)) | (unique, 0x100002dc, 8) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 134 | 0x7e740c | *((unique, 0xbe00, 8)) = (register, 0x4038, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | exact |
| 135 | 0x7e740c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 136 | 0x7e740c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xb9, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xb9, 4) | inferred |
| 137 | 0x7e740c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xb9, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xb9, 4) | inferred |
| 138 | 0x7e740c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 139 | 0x7e7410 | *((unique, 0xbe00, 8)) = (stack, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0x0, 2) | exact |
| 140 | 0x7e7410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 141 | 0x7e7410 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xbc, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xbc, 4) | inferred |
| 142 | 0x7e7410 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xbc, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xbc, 4) | inferred |
| 143 | 0x7e7410 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x76, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x76, 8) | inferred |
| 144 | 0x7e7414 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 145 | 0x7e7414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 146 | 0x7e7414 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xbe, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xbe, 4) | inferred |
| 147 | 0x7e7414 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xbe, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xbe, 4) | inferred |
| 148 | 0x7e7414 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 149 | 0x7e7414 | (unique, 0x10000280, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000280, 4) | (ram, 0xcdc558, 4) | inferred |
| 150 | 0x7e741c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x7e741c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 152 | 0x7e7420 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 153 | 0x7e7420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 154 | 0x7e7420 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xc6, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xc6, 4) | inferred |
| 155 | 0x7e7420 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xc6, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xc6, 4) | inferred |
| 156 | 0x7e7420 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 157 | 0x7e7424 | *((unique, 0x10000230, 8)) = (const, 0x477fff00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x477fff00, 4) | exact |
| 158 | 0x7e7424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 159 | 0x7e7424 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xc9, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xc9, 4) | inferred |
| 160 | 0x7e7424 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xc9, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xc9, 4) | inferred |
| 161 | 0x7e7424 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 162 | 0x7e7424 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 163 | 0x7e7424 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7e7424 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7e7424 | *((unique, 0x10000248, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 4) | exact |
| 166 | 0x7e7428 | *((unique, 0x10000260, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 4) | exact |
| 167 | 0x7e7428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 168 | 0x7e7428 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xcd, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xcd, 4) | inferred |
| 169 | 0x7e7428 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xcd, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xcd, 4) | inferred |
| 170 | 0x7e7428 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 171 | 0x7e7428 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7e7428 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 173 | 0x7e7428 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 174 | 0x7e7428 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7e7428 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 176 | 0x7e7428 | *((unique, 0x10000278, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 4) | exact |
| 177 | 0x7e742c | *((unique, 0xc000, 8)) = (unique, 0x10000280, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000280, 4) | exact |
| 178 | 0x7e742c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 179 | 0x7e742c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xcf, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xcf, 4) | inferred |
| 180 | 0x7e742c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xcf, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xcf, 4) | inferred |
| 181 | 0x7e742c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 182 | 0x7e7430 | *((unique, 0xc000, 8)) = (unique, 0x10000280, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000280, 4) | exact |
| 183 | 0x7e7430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 184 | 0x7e7430 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xd1, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xd1, 4) | inferred |
| 185 | 0x7e7430 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xd1, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xd1, 4) | inferred |
| 186 | 0x7e7430 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 187 | 0x7e7450 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7e745c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 189 | 0x7e745c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 190 | 0x7e745c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 191 | 0x7e745c | (ram, 0xdfbb28, 8) = copy((ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8) | inferred |
| 192 | 0x7e745c | (ram, 0xdfbb30, 8) = copy((ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | nRotRate | typedef int16 sword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7e72e0\n0x7e7340"]
    BB1["Block 1\n0x7e7344\n0x7e7348"]
    BB2["Block 2\n0x7e736c\n0x7e7378"]
    BB3["Block 3\n0x7e737c\n0x7e745c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e72e0 | 0x7e7340 | 0 | 2 |
| 1 | 0x7e7344 | 0x7e7348 | 1 | 2 |
| 2 | 0x7e736c | 0x7e7378 | 1 | 1 |
| 3 | 0x7e737c | 0x7e745c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7e72e0\n0x7e7343"]
    BB1["Block 1\n0x7e7344\n0x7e734b"]
    BB2["Block 2\n0x7e734c\n0x7e735b"]
    BB3["Block 3\n0x7e735c\n0x7e736b"]
    BB4["Block 4\n0x7e736c\n0x7e737b"]
    BB5["Block 5\n0x7e737c\n0x7e745f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e72e0 | 0x7e7343 | 25 |
| 1 | 0x7e7344 | 0x7e734b | 2 |
| 2 | 0x7e734c | 0x7e735b | 4 |
| 3 | 0x7e735c | 0x7e736b | 4 |
| 4 | 0x7e736c | 0x7e737b | 4 |
| 5 | 0x7e737c | 0x7e745f | 57 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef u_native ulong |
| parameter | this | C3dMarker * |
| parameter | fSize | float |
| parameter | nType | typedef uint16 word |
| parameter | setg | typedef uint8 uchar |
| parameter | setr | typedef uint8 uchar |
| parameter | seta | typedef uint8 uchar |
| parameter | setb | typedef uint8 uchar |
| parameter | fPulseFrac | float |
| parameter | nPeriod | typedef uint16 word |
| parameter | nRotRate | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddMarker["AddMarker"]
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> AddMarker
    SetUnity_callee["SetUnity"]
    AddMarker -->|"call"| SetUnity_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    AddMarker -->|"call"| RpClumpForAllAtomics_callee
    RpAtomicClone_callee["RpAtomicClone"]
    AddMarker -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    AddMarker -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    AddMarker -->|"call"| RpAtomicSetFrame_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    AddMarker -->|"call"| SetAtomicRenderCallback_callee
    Attach_callee["Attach"]
    AddMarker -->|"call"| Attach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x7e7330` | No | Yes | SetUnity |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7e7388` | No | Yes | RpClumpForAllAtomics |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x7e7390` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x7e7398` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x7e73a4` | No | Yes | RpAtomicSetFrame |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x7e73b0` | No | Yes | SetAtomicRenderCallback |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7e73d8` | No | Yes | Attach |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c88` | — | — | INDIRECTION | No | Yes |
| `0x90c630` | — | — | DATA | No | Yes |
| `0x7e7eec` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `C3dMarker`

```mermaid
classDiagram
    class C3dMarker {
        CMatrix m_mat
        RwObject * m_pRwObject
        RpMaterial * m_pMaterial
        uint16 m_nType
        bool m_bIsUsed
        AddMarker()
        DeleteMarkerObject()
        Render()
        UpdateZCoordinate()
        IsZCoordinateUpToDate()
    }
    note "No inheritance relations found"
```

