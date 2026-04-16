# Function: `ProcessAI`

> **Qualified Name:** `CTrailer::ProcessAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79ec18` |
| **Signature** | `bool ProcessAI(CTrailer * this, uint32 * nProcContFlags)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x79ec18` .. `0x79ed3b` |

## Function Metadata

**Comment:**

Trailer.cpp:304
DWARF DIE: 1182a56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessAI(CTrailer * this, uint32 * nProcContFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79ec18
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: bool ProcessAI(CTrailer * this, uint32 * nProcContFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessAI @ 0x326a30 | CAutomobile
 * CALLEE: ScanForTowLink @ 0x79ed3c | CTrailer
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: uint32 * | uint32
 * TYPE: CTrailer * | CTrailer
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:304
   DWARF DIE: 1182a56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessAI(CTrailer * this, uint32 * nProcContFlags) */

bool __thiscall CTrailer::ProcessAI(CTrailer *this,uint32 *nProcContFlags)

{
  byte bVar1;
  bool bVar2;
  CVehicle *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: bool nReturnValue@[???] */
  bVar2 = CAutomobile::ProcessAI(&this->super_CAutomobile,nProcContFlags);
  bVar1 = (byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 0xf8
  ;
  if (bVar1 != 0x50) {
    if (bVar1 != 0x20) {
      return bVar2;
    }
    if ((this->m_fSupportExtension <= 0.5) && (this->m_fSupportExtension != -1000.0)) {
      return bVar2;
    }
    ScanForTowLink(this);
    return bVar2;
  }
  pCVar3 = (this->super_CAutomobile).super_CVehicle.m_pTowingVehicle;
  if (pCVar3 == (CVehicle *)0x0) {
    return bVar2;
  }
  if (this->m_fSupportExtension != -1000.0) {
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
    (this->super_CAutomobile).super_CVehicle.m_fBrakePedal = pCVar3->m_fBrakePedal;
    return bVar2;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fThisHeading@[???]
                       Unresolved local var: float fHeadingDiff@[???]
                       Begin: inline float GetHeading(CPlaceable * this) */
  pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    fVar5 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    pCVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
    if (pCVar4 != (CMatrix *)0x0) goto LAB_0079ecb4;
LAB_0079ecdc:
    fVar6 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar5 = atan2f(-pCVar4->xy,pCVar4->yy);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
    if (pCVar4 == (CMatrix *)0x0) goto LAB_0079ecdc;
LAB_0079ecb4:
                    /* Begin: inline float ATan2(float y, float x) */
    fVar6 = atan2f(-pCVar4->xy,pCVar4->yy);
  }
  if (fVar5 <= fVar6 + 3.1415927) {
    if (fVar6 + -3.1415927 <= fVar5) goto LAB_0079ed20;
    fVar7 = 6.2831855;
  }
  else {
    fVar7 = -6.2831855;
  }
  fVar5 = fVar5 + fVar7;
LAB_0079ed20:
  (this->super_CAutomobile).super_CVehicle.m_fSteerAngle = fVar5 - fVar6;
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79ec2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a30, 8), (unique, 0x100002f8, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x79ec2c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x79ec30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x79ec30` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79ec30` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79ec30` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79ec30` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79ec30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000232, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79ec38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000300, 1), (const, 0xf8, 1)` | Bitwise AND |
| 9 | `0x79ec38` | **CAST** | `(unique, 0x10000300, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x79ec3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x50, 1)` | Integer inequality comparison (!=) |
| 11 | `0x79ec40` | **CBRANCH** | `` | `(ram, 0x79ec78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x79ec44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 13 | `0x79ec48` | **CBRANCH** | `` | `(ram, 0x79ed28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x79ec4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x79ec4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79ec58` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 17 | `0x79ec58` | **CBRANCH** | `` | `(ram, 0x79ec6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x79ec64` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point inequality comparison |
| 19 | `0x79ec68` | **CBRANCH** | `` | `(ram, 0x79ed28, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 20 | `0x79ec70` | **CALL** | `` | `(ram, 0x79ed3c, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x79ec78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x79ec78` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79ec78` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79ec78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79ec7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x79ec7c` | **CBRANCH** | `` | `(ram, 0x79ed28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x79ec84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x79ec84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79ec8c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point inequality comparison |
| 30 | `0x79ec90` | **CBRANCH** | `` | `(ram, 0x79ecc4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x79ec94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x79ec94` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79ec94` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79ec94` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79ec94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x79ec98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x79ec98` | **CBRANCH** | `` | `(ram, 0x79ecd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x79ec9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x79ec9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x79ec9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79ec9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79eca0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 43 | `0x79eca4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 44 | `0x79ecac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x79ecac` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79ecac` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79ecac` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79ecac` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79ecac` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79ecac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000292, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79ecb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x79ecb0` | **CBRANCH** | `` | `(ram, 0x79ecdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x79ecb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x79ecb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x79ecb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x79ecb4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x79ecb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79ecb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79ecb8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 60 | `0x79ecbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 61 | `0x79ecc0` | **BRANCH** | `` | `(ram, 0x79ece0, 1)` | Unconditional jump to target address |
| 62 | `0x79ecc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x79ecc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79ecc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x79ecc8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x79ecc8` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x79ecc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x79ecd0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x79ecd0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x79ecd0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x79ecd0` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79ecd0` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x79ecd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79ecd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x79ecd4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x79ecd4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x79ecd4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79ecd4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x79ecd4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79ecd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79ecd8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x79ecd8` | **CBRANCH** | `` | `(ram, 0x79ecb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x79ecdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x79ecdc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x79ecdc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x79ecdc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x79ecdc` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79ecdc` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x79ecdc` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x79ecdc` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x79ecdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79ece0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x79ece0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x79ece8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 95 | `0x79ecf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 96 | `0x79ecf0` | **CBRANCH** | `` | `(ram, 0x79ed00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x79ecf8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 98 | `0x79ecfc` | **BRANCH** | `` | `(ram, 0x79ed1c, 1)` | Unconditional jump to target address |
| 99 | `0x79ed08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 100 | `0x79ed0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 101 | `0x79ed10` | **CBRANCH** | `` | `(ram, 0x79ed20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 102 | `0x79ed18` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 103 | `0x79ed1c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 104 | `0x79ed1c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x79ed20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 106 | `0x79ed20` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x79ed24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x79ed24` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x79ed24` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x79ed24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x79ed38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x79ed38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 113 | `0x79ed38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 114 | `0x79ed38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 115 | `0x79ed38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 116 | `0x79ed38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x79ed38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 118 | `0x79ed38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 119 | `0x79ed38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 120 | `0x79ed38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 121 | `0x79ed38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 122 | `0x79ed38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 23 | 880 | 857 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 35 | 764 | 729 |
| nProcContFlags | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 103 | 888 | 785 |
| fVar7 | (register, 0x5020, 4) | ? | — | 243 | 573 | 330 |
| fVar7 | (register, 0x5020, 4) | ? | — | 237 | 573 | 336 |
| fVar7 | (register, 0x5020, 4) | ? | — | 283 | 573 | 290 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 515 | 797 | 282 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 185 | 515 | 330 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 301 | 515 | 214 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 159 | 793 | 634 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 128 | 801 | 673 |
| fVar6 | (register, 0x5000, 4) | ? | — | 215 | 534 | 319 |
| fVar6 | (register, 0x5000, 4) | ? | — | 206 | 534 | 328 |
| fVar6 | (register, 0x5000, 4) | ? | — | 289 | 534 | 245 |
| fVar5 | (register, 0x5000, 4) | ? | — | 180 | 703 | 523 |
| fVar5 | (register, 0x5100, 4) | ? | — | 248 | 705 | 457 |
| fVar5 | (register, 0x5100, 4) | ? | — | 243 | 705 | 462 |
| fVar5 | (register, 0x5100, 4) | ? | — | 233 | 719 | 486 |
| fVar5 | (register, 0x5100, 4) | ? | — | 703 | 704 | 1 |
| fVar5 | (register, 0x5100, 4) | ? | — | 702 | 704 | 2 |
| fVar5 | (register, 0x5100, 4) | ? | — | 295 | 703 | 408 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nProcContFlags | uint32 * | 1 |
| this | CTrailer * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | 0x79ed1c | FLOAT_ADD@0x79ed1c |
| pCVar4 | (register, 0x4040, 8) | 0x79ecb4 | PTRSUB@0x79ecb4, PTRSUB@0x79ecb4 |
| fVar6 | (register, 0x5000, 4) | 0x79ece0 | FLOAT_ADD@0x79ece8, FLOAT_ADD@0x79ed08, FLOAT_SUB@0x79ed20 |
| fVar5 | (register, 0x5100, 4) | 0x79ed20 | FLOAT_SUB@0x79ed20 |
| fVar5 | (register, 0x5100, 4) | 0x79ece0 | FLOAT_LESSEQUAL@0x79ecf0, FLOAT_LESSEQUAL@0x79ed0c, FLOAT_ADD@0x79ed1c, MULTIEQUAL@0x79... |
| fVar5 | (register, 0x5100, 4) | 0x79ecdc | MULTIEQUAL@0x79ece0 |
| fVar5 | (register, 0x5100, 4) | 0x79ecb4 | MULTIEQUAL@0x79ece0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 73

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79ec18 | — |
| block_1 | BlockNode | B1 | 0x79ec44 | — |
| block_2 | BlockNode | B2 | 0x79ec4c | — |
| block_3 | BlockNode | B3 | 0x79ec5c | — |
| block_4 | BlockNode | B4 | 0x79ec6c | — |
| block_5 | BlockNode | B5 | 0x79ed28 | — |
| block_6 | BlockNode | B6 | 0x79ed28 | — |
| block_7 | BlockNode | B7 | 0x79ec78 | — |
| block_8 | BlockNode | B8 | 0x79ed28 | — |
| block_9 | BlockNode | B9 | 0x79ec80 | — |
| block_10 | BlockNode | B10 | 0x79ecc4 | — |
| block_11 | BlockNode | B11 | 0x79ec94 | — |
| block_12 | BlockNode | B12 | 0x79ecd0 | — |
| block_13 | BlockNode | B13 | 0x79ec9c | — |
| block_14 | BlockNode | B14 | 0x79ecb4 | — |
| block_15 | BlockNode | B15 | 0x79ecdc | — |
| block_16 | BlockNode | B16 | 0x79ece0 | — |
| block_17 | BlockNode | B17 | 0x79ed00 | — |
| block_18 | BlockNode | B18 | 0x79ed14 | — |
| block_19 | BlockNode | B19 | 0x79ecf4 | — |
| block_20 | BlockNode | B20 | 0x79ed1c | — |
| block_21 | BlockNode | B21 | 0x79ed20 | — |
| stmt_0 | StmtNode | call | 0x79ec2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326a30, 8), (unique, 0x100002f8, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x79ec2c | 1 |
| expr_3 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x79ec30 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79ec30 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79ec30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79ec30 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79ec30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79ec30 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000232, 8), (const, 0x5a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79ec38 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000300, 1), (const, 0xf8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x79ec38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000300, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x79ec3c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x50, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x79ec40 | 11 |
| expr_23 | ExprNode | None (ram, 0x79ec78, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x79ec44 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x79ec48 | 13 |
| expr_27 | ExprNode | None (ram, 0x79ed28, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x79ec4c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79ec4c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79ec58 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x79ec58 | 17 |
| expr_35 | ExprNode | None (ram, 0x79ec6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x79ec64 | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x79ec68 | 19 |
| expr_39 | ExprNode | None (ram, 0x79ed28, 1), (register, 0x101, 1) | — | — |
| stmt_40 | StmtNode | call | 0x79ec70 | 20 |
| expr_41 | ExprNode | None (ram, 0x79ed3c, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x79ec78 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79ec78 | 22 |
| expr_45 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79ec78 | 23 |
| expr_47 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79ec78 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x638, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79ec7c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x79ec7c | 26 |
| expr_53 | ExprNode | None (ram, 0x79ed28, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x79ec84 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79ec84 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79ec8c | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x79ec90 | 30 |
| expr_61 | ExprNode | None (ram, 0x79ecc4, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | load | 0x79ec94 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79ec94 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79ec94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79ec94 | 34 |
| expr_69 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79ec94 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79ec98 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x79ec98 | 37 |
| expr_75 | ExprNode | None (ram, 0x79ecd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x79ec9c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x79ec9c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79ec9c | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79ec9c | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79eca0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | call | 0x79eca4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_88 | StmtNode | load | 0x79ecac | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79ecac | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79ecac | 46 |
| expr_93 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79ecac | 47 |
| expr_95 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79ecac | 48 |
| expr_97 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79ecac | 49 |
| expr_99 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79ecac | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000292, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79ecb0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x79ecb0 | 52 |
| expr_105 | ExprNode | None (ram, 0x79ecdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x79ecb4 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x79ecb4 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79ecb4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79ecb4 | 56 |
| expr_113 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x79ecb4 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79ecb4 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79ecb8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x79ecbc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_122 | StmtNode | branch | 0x79ecc0 | 61 |
| expr_123 | ExprNode | None (ram, 0x79ece0, 1) | — | — |
| stmt_124 | StmtNode | load | 0x79ecc4 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79ecc4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x60c, 8) | — | — |
| stmt_128 | StmtNode | store | 0x79ecc8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x79ecc8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79ecc8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79ecc8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x60c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x79ecd0 | 68 |
| expr_137 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79ecd0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79ecd0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79ecd0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79ecd0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x79ecd0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | load | 0x79ecd4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x79ecd4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x79ecd4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79ecd4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x79ecd4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79ecd4 | 79 |
| expr_159 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79ecd4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002aa, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79ecd8 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x79ecd8 | 82 |
| expr_165 | ExprNode | None (ram, 0x79ecb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | load | 0x79ecdc | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79ecdc | 84 |
| expr_169 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x79ecdc | 85 |
| expr_171 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79ecdc | 86 |
| expr_173 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79ecdc | 87 |
| expr_175 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79ecdc | 88 |
| expr_177 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79ecdc | 89 |
| expr_179 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x79ecdc | 90 |
| expr_181 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79ecdc | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79ece0 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x79ece0 | 93 |
| expr_187 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79ece8 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79ecf0 | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x79ecf0 | 96 |
| expr_193 | ExprNode | None (ram, 0x79ed00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x79ecf8 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x79ecfc | 98 |
| expr_197 | ExprNode | None (ram, 0x79ed1c, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x79ed08 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x79ed0c | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x79ed10 | 101 |
| expr_203 | ExprNode | None (ram, 0x79ed20, 1), (register, 0x100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x79ed18 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79ed1c | 103 |
| expr_207 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79ed1c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x79ed20 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79ed20 | 106 |
| expr_213 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_214 | StmtNode | store | 0x79ed24 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79ed24 | 108 |
| expr_217 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x79ed24 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x79ed24 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x600, 8) | — | — |
| stmt_222 | StmtNode | return | 0x79ed38 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x79ed38 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x79ed38 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | return | 0x79ed38 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x79ed38 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | return | 0x79ed38 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x79ed38 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | return | 0x79ed38 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x79ed38 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | return | 0x79ed38 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x79ed38 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | return | 0x79ed38 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79ec2c | (register, 0x4000, 1) = (ram, 0x326a30, 8)((unique, 0x100002f8, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326a30, 8), (unique, 0x100002f8, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x79ec2c | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x79ec30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x79ec30 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79ec30 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79ec30 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79ec30 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79ec30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000232, 8), (const, 0x5a, 8) | inferred |
| 8 | 0x79ec38 | (unique, 0x24300, 1) = int_and((unique, 0x10000300, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000300, 1), (const, 0xf8, 1) | inferred |
| 9 | 0x79ec38 | (unique, 0x10000300, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000300, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x79ec3c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x50, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x50, 1) | inferred |
| 11 | 0x79ec40 | if ((register, 0x108, 1)) goto (ram, 0x79ec78, 1) |  | (ram, 0x79ec78, 1), (register, 0x108, 1) | inferred |
| 12 | 0x79ec44 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 13 | 0x79ec48 | if ((register, 0x108, 1)) goto (ram, 0x79ed28, 1) |  | (ram, 0x79ed28, 1), (register, 0x108, 1) | inferred |
| 14 | 0x79ec4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x79ec4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 16 | 0x79ec58 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 17 | 0x79ec58 | if ((unique, 0x2800, 1)) goto (ram, 0x79ec6c, 1) |  | (ram, 0x79ec6c, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x79ec64 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 19 | 0x79ec68 | if ((register, 0x101, 1)) goto (ram, 0x79ed28, 1) |  | (ram, 0x79ed28, 1), (register, 0x101, 1) | inferred |
| 20 | 0x79ec70 | (ram, 0x79ed3c, 8)((register, 0x4000, 8)) |  | (ram, 0x79ed3c, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x79ec78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x79ec78 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x79ec78 | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 24 | 0x79ec78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x638, 8) | inferred |
| 25 | 0x79ec7c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x79ec7c | if ((unique, 0x31600, 1)) goto (ram, 0x79ed28, 1) |  | (ram, 0x79ed28, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x79ec84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x79ec84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 29 | 0x79ec8c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 30 | 0x79ec90 | if ((register, 0x101, 1)) goto (ram, 0x79ecc4, 1) |  | (ram, 0x79ecc4, 1), (register, 0x101, 1) | inferred |
| 31 | 0x79ec94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x79ec94 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x79ec94 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x79ec94 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 35 | 0x79ec94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x79ec98 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 37 | 0x79ec98 | if ((unique, 0x31600, 1)) goto (ram, 0x79ecd0, 1) |  | (ram, 0x79ecd0, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x79ec9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x79ec9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x79ec9c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 41 | 0x79ec9c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 42 | 0x79eca0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x79eca4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x79ecac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x79ecac | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x79ecac | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79ecac | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 48 | 0x79ecac | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x79ecac | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x79ecac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000292, 8), (const, 0x18, 8) | inferred |
| 51 | 0x79ecb0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x79ecb0 | if ((unique, 0x31600, 1)) goto (ram, 0x79ecdc, 1) |  | (ram, 0x79ecdc, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x79ecb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x79ecb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x79ecb4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x79ecb4 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 57 | 0x79ecb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 58 | 0x79ecb4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 59 | 0x79ecb8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x79ecbc | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x79ecc0 | branch((ram, 0x79ece0, 1)) |  | (ram, 0x79ece0, 1) | inferred |
| 62 | 0x79ecc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x79ecc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60c, 8) | inferred |
| 64 | 0x79ecc8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x79ecc8 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x79ecc8 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 67 | 0x79ecc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x60c, 8) | inferred |
| 68 | 0x79ecd0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x79ecd0 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x79ecd0 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 71 | 0x79ecd0 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 72 | 0x79ecd0 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 73 | 0x79ecd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0xc, 8) | inferred |
| 74 | 0x79ecd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x79ecd4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x79ecd4 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 77 | 0x79ecd4 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 78 | 0x79ecd4 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x79ecd4 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x79ecd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002aa, 8), (const, 0x18, 8) | inferred |
| 81 | 0x79ecd8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x79ecd8 | if ((unique, 0x31400, 1)) goto (ram, 0x79ecb4, 1) |  | (ram, 0x79ecb4, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x79ecdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x79ecdc | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 85 | 0x79ecdc | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x79ecdc | (unique, 0x10000196, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 87 | 0x79ecdc | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 88 | 0x79ecdc | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x79ecdc | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 90 | 0x79ecdc | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 91 | 0x79ecdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002da, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0xc, 8) | inferred |
| 92 | 0x79ece0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x79ece0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 94 | 0x79ece8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 95 | 0x79ecf0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x79ecf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x79ed00, 1) |  | (ram, 0x79ed00, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x79ecf8 | (register, 0x5020, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 98 | 0x79ecfc | branch((ram, 0x79ed1c, 1)) |  | (ram, 0x79ed1c, 1) | inferred |
| 99 | 0x79ed08 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 100 | 0x79ed0c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 101 | 0x79ed10 | if ((register, 0x100, 1)) goto (ram, 0x79ed20, 1) |  | (ram, 0x79ed20, 1), (register, 0x100, 1) | inferred |
| 102 | 0x79ed18 | (register, 0x5020, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (const, 0x40c90fdb, 4) | inferred |
| 103 | 0x79ed1c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x79ed1c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x79ed20 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x79ed20 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 107 | 0x79ed24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 108 | 0x79ed24 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x79ed24 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 110 | 0x79ed24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x600, 8) | inferred |
| 111 | 0x79ed38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x79ed38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 113 | 0x79ed38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 114 | 0x79ed38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 115 | 0x79ed38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 116 | 0x79ed38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x79ed38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 118 | 0x79ed38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 119 | 0x79ed38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 120 | 0x79ed38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 121 | 0x79ed38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 122 | 0x79ed38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x79ec18\n0x79ec40"]
    BB1["Block 1\n0x79ec44\n0x79ec48"]
    BB2["Block 2\n0x79ec4c\n0x79ec58"]
    BB3["Block 3\n0x79ec5c\n0x79ec68"]
    BB4["Block 4\n0x79ec6c\n0x79ed38"]
    BB5["Block 5\n0x79ed28\n0x79ed38"]
    BB6["Block 6\n0x79ed28\n0x79ed38"]
    BB7["Block 7\n0x79ec78\n0x79ec7c"]
    BB8["Block 8\n0x79ed28\n0x79ed38"]
    BB9["Block 9\n0x79ec80\n0x79ec90"]
    BB10["Block 10\n0x79ecc4\n0x79ed38"]
    BB11["Block 11\n0x79ec94\n0x79ec98"]
    BB12["Block 12\n0x79ecd0\n0x79ecd8"]
    BB13["Block 13\n0x79ec9c\n0x79ecb0"]
    BB14["Block 14\n0x79ecb4\n0x79ecc0"]
    BB15["Block 15\n0x79ecdc\n0x79ecdc"]
    BB16["Block 16\n0x79ece0\n0x79ecf0"]
    BB17["Block 17\n0x79ed00\n0x79ed10"]
    BB18["Block 18\n0x79ed14\n0x79ed18"]
    BB19["Block 19\n0x79ecf4\n0x79ecfc"]
    BB20["Block 20\n0x79ed1c\n0x79ed1c"]
    BB21["Block 21\n0x79ed20\n0x79ed38"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79ec18 | 0x79ec40 | 0 | 2 |
| 1 | 0x79ec44 | 0x79ec48 | 1 | 2 |
| 2 | 0x79ec4c | 0x79ec58 | 1 | 2 |
| 3 | 0x79ec5c | 0x79ec68 | 1 | 2 |
| 4 | 0x79ec6c | 0x79ed38 | 2 | 0 |
| 5 | 0x79ed28 | 0x79ed38 | 1 | 0 |
| 6 | 0x79ed28 | 0x79ed38 | 1 | 0 |
| 7 | 0x79ec78 | 0x79ec7c | 1 | 2 |
| 8 | 0x79ed28 | 0x79ed38 | 1 | 0 |
| 9 | 0x79ec80 | 0x79ec90 | 1 | 2 |
| 10 | 0x79ecc4 | 0x79ed38 | 1 | 0 |
| 11 | 0x79ec94 | 0x79ec98 | 1 | 2 |
| 12 | 0x79ecd0 | 0x79ecd8 | 1 | 2 |
| 13 | 0x79ec9c | 0x79ecb0 | 1 | 2 |
| 14 | 0x79ecb4 | 0x79ecc0 | 2 | 1 |
| 15 | 0x79ecdc | 0x79ecdc | 2 | 1 |
| 16 | 0x79ece0 | 0x79ecf0 | 2 | 2 |
| 17 | 0x79ed00 | 0x79ed10 | 1 | 2 |
| 18 | 0x79ed14 | 0x79ed18 | 1 | 1 |
| 19 | 0x79ecf4 | 0x79ecfc | 1 | 1 |
| 20 | 0x79ed1c | 0x79ed1c | 2 | 1 |
| 21 | 0x79ed20 | 0x79ed38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x79ec18\n0x79ec43"]
    BB1["Block 1\n0x79ec44\n0x79ec4b"]
    BB2["Block 2\n0x79ec4c\n0x79ec5b"]
    BB3["Block 3\n0x79ec5c\n0x79ec6b"]
    BB4["Block 4\n0x79ec6c\n0x79ec77"]
    BB5["Block 5\n0x79ec78\n0x79ec7f"]
    BB6["Block 6\n0x79ec80\n0x79ec93"]
    BB7["Block 7\n0x79ec94\n0x79ec9b"]
    BB8["Block 8\n0x79ec9c\n0x79ecb3"]
    BB9["Block 9\n0x79ecb4\n0x79ecc3"]
    BB10["Block 10\n0x79ecc4\n0x79eccf"]
    BB11["Block 11\n0x79ecd0\n0x79ecdb"]
    BB12["Block 12\n0x79ecdc\n0x79ecdf"]
    BB13["Block 13\n0x79ece0\n0x79ecf3"]
    BB14["Block 14\n0x79ecf4\n0x79ecff"]
    BB15["Block 15\n0x79ed00\n0x79ed13"]
    BB16["Block 16\n0x79ed14\n0x79ed1b"]
    BB17["Block 17\n0x79ed1c\n0x79ed1f"]
    BB18["Block 18\n0x79ed20\n0x79ed27"]
    BB19["Block 19\n0x79ed28\n0x79ed3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79ec18 | 0x79ec43 | 11 |
| 1 | 0x79ec44 | 0x79ec4b | 2 |
| 2 | 0x79ec4c | 0x79ec5b | 4 |
| 3 | 0x79ec5c | 0x79ec6b | 4 |
| 4 | 0x79ec6c | 0x79ec77 | 3 |
| 5 | 0x79ec78 | 0x79ec7f | 2 |
| 6 | 0x79ec80 | 0x79ec93 | 5 |
| 7 | 0x79ec94 | 0x79ec9b | 2 |
| 8 | 0x79ec9c | 0x79ecb3 | 6 |
| 9 | 0x79ecb4 | 0x79ecc3 | 4 |
| 10 | 0x79ecc4 | 0x79eccf | 3 |
| 11 | 0x79ecd0 | 0x79ecdb | 3 |
| 12 | 0x79ecdc | 0x79ecdf | 1 |
| 13 | 0x79ece0 | 0x79ecf3 | 5 |
| 14 | 0x79ecf4 | 0x79ecff | 3 |
| 15 | 0x79ed00 | 0x79ed13 | 5 |
| 16 | 0x79ed14 | 0x79ed1b | 2 |
| 17 | 0x79ed1c | 0x79ed1f | 1 |
| 18 | 0x79ed20 | 0x79ed27 | 2 |
| 19 | 0x79ed28 | 0x79ed3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 7 |
| 0 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 16 | 20 |
| 16 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nProcContFlags | uint32 * |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326a30, 8) |
| call_arg | callee: (ram, 0x79ed3c, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessAI["ProcessAI"]
    ProcessAI_callee["ProcessAI"]
    ProcessAI -->|"call"| ProcessAI_callee
    ScanForTowLink_callee["ScanForTowLink"]
    ProcessAI -->|"call"| ScanForTowLink_callee
    atan2f_callee["atan2f"]
    ProcessAI -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    ProcessAI -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessAI` | `CAutomobile` | `0x326a30` | `0x79ec2c` | No | Yes | ProcessAI |
| `ScanForTowLink` | `CTrailer` | `0x79ed3c` | `0x79ec70` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x79eca4` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x79ecbc` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885518` | — | — | INDIRECTION | No | Yes |
| `0x905c98` | — | — | DATA | No | Yes |
| `0x93d020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTrailer::ProcessAI | CTrailer | WRITE | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
