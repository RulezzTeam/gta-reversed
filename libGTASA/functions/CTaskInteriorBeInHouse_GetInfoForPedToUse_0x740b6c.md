# Function: `GetInfoForPedToUse`

> **Qualified Name:** `CTaskInteriorBeInHouse::GetInfoForPedToUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x740b6c` |
| **Signature** | `void GetInfoForPedToUse(CTaskInteriorBeInHouse * this, CPed * pPed, int32 * pTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorBeInHouse` |
| **Class** | `CTaskInteriorBeInHouse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x740b6c` .. `0x740d1f` |

## Function Metadata

**Comment:**

TaskInterior.cpp:137
DWARF DIE: fdccae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetInfoForPedToUse(CTaskInteriorBeInHouse * this, CPed * pPed, int32 * pTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x740b6c
 * Qualified namespace: CTaskInteriorBeInHouse
 * Class / struct (namespace): CTaskInteriorBeInHouse
 * Signature: void GetInfoForPedToUse(CTaskInteriorBeInHouse * this, CPed * pPed, int32 * pTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindInteriorInfo @ 0x31eb30 | InteriorGroup_c
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: int32 * | int32
 * TYPE: InteriorInfo_t * * | InteriorInfo_t
 * TYPE: CTaskInteriorBeInHouse * | CTaskInteriorBeInHouse
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Interior_c * * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:137
   DWARF DIE: fdccae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetInfoForPedToUse(CTaskInteriorBeInHouse * this, CPed * pPed,
   int32 * pTime) */

void __thiscall
CTaskInteriorBeInHouse::GetInfoForPedToUse(CTaskInteriorBeInHouse *this,CPed *pPed,int32 *pTime)

{
  Interior_c **ppInterior;
  bool8 bVar1;
  uint uVar2;
  InteriorGroup_c *this_00;
  int32 infoType;
  InteriorInfo_t *pIVar3;
  int iVar4;
  InteriorInfo_t **ppInteriorInfo;
  int iVar5;
  
                    /* Unresolved local var: int32 probAtSink@[???]
                       Unresolved local var: int32 probInChair@[???]
                       Unresolved local var: int32 probInBed@[???]
                       Unresolved local var: int32 randNum@[???] */
                    /* Begin: inline int32 GetPedType(CPed * this) */
  iVar4 = 0;
  if (9 < pPed->m_nPedType - 7U) {
    iVar4 = 0x5a;
  }
  ppInteriorInfo = &this->m_pCurrInteriorInfo;
  *ppInteriorInfo = (InteriorInfo_t *)0x0;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iVar5 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar4 <= iVar5) goto LAB_00740c44;
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
  uVar2 = rand();
  ppInterior = &this->m_pCurrInterior;
  if ((uVar2 & 1) == 0) {
    bVar1 = InteriorGroup_c::FindInteriorInfo(this->m_pInteriorGroup,4,ppInteriorInfo,ppInterior);
    if (bVar1 == '\0') {
      this_00 = this->m_pInteriorGroup;
      infoType = 3;
LAB_00740c30:
      InteriorGroup_c::FindInteriorInfo(this_00,infoType,ppInteriorInfo,ppInterior);
    }
  }
  else {
    bVar1 = InteriorGroup_c::FindInteriorInfo(this->m_pInteriorGroup,3,ppInteriorInfo,ppInterior);
    if (bVar1 == '\0') {
      this_00 = this->m_pInteriorGroup;
      infoType = 4;
      goto LAB_00740c30;
    }
  }
  *pTime = -1;
LAB_00740c44:
  pIVar3 = *ppInteriorInfo;
  if ((iVar5 < 100) && (pIVar3 == (InteriorInfo_t *)0x0)) {
    InteriorGroup_c::FindInteriorInfo
              (this->m_pInteriorGroup,1,ppInteriorInfo,&this->m_pCurrInterior);
    *pTime = -1;
    pIVar3 = this->m_pCurrInteriorInfo;
  }
  if ((iVar5 < 100) && (pIVar3 == (InteriorInfo_t *)0x0)) {
    InteriorGroup_c::FindInteriorInfo
              (this->m_pInteriorGroup,5,ppInteriorInfo,&this->m_pCurrInterior);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    *pTime = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 25000.0) + 5000;
    pIVar3 = this->m_pCurrInteriorInfo;
  }
  if (pIVar3 == (InteriorInfo_t *)0x0) {
    InteriorGroup_c::FindInteriorInfo
              (this->m_pInteriorGroup,1,ppInteriorInfo,&this->m_pCurrInterior);
    *pTime = -1;
    if (this->m_pCurrInteriorInfo == (InteriorInfo_t *)0x0) {
      InteriorGroup_c::FindInteriorInfo
                (this->m_pInteriorGroup,2,ppInteriorInfo,&this->m_pCurrInterior);
      *pTime = -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x740b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x740b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x740b94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 3 | `0x740b98` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x740ba0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x740ba0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x740ba0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x740ba0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 8 | `0x740ba4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x740ba4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x740ba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x740bbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 12 | `0x740bc0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 13 | `0x740bc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 14 | `0x740bc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 15 | `0x740bcc` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x740bd4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x3b200, 4), (register, 0x40b8, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x740bd4` | **CBRANCH** | `` | `(ram, 0x740c44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x740bd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 19 | `0x740be0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x740be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x740be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x740be8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x740be8` | **CBRANCH** | `` | `(ram, 0x740c10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x740be8` | **INT_AND** | `(unique, 0x10000072, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x740bf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 26 | `0x740c00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x740c00` | **CBRANCH** | `` | `(ram, 0x740c3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x740c04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x740c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x740c08` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 31 | `0x740c0c` | **BRANCH** | `` | `(ram, 0x740c30, 1)` | Unconditional jump to target address |
| 32 | `0x740c1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x3, 4), (register...` | Direct function call |
| 33 | `0x740c24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x740c24` | **CBRANCH** | `` | `(ram, 0x740c3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x740c28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x740c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x740c2c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 38 | `0x740c30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x740c30` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x740c38` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 41 | `0x740c40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 42 | `0x740c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 43 | `0x740c4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40b8, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 44 | `0x740c4c` | **CBRANCH** | `` | `(ram, 0x740c74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x740c50` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x740c50` | **CBRANCH** | `` | `(ram, 0x740c74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x740c54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x740c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x740c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x740c64` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 51 | `0x740c6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 52 | `0x740c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x740c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x740c74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x740c78` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40b8, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 56 | `0x740c78` | **CBRANCH** | `` | `(ram, 0x740cc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x740c7c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x740c7c` | **CBRANCH** | `` | `(ram, 0x740cc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x740c80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x740c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x740c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x740c90` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x5, 4), (register...` | Direct function call |
| 63 | `0x740c94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 64 | `0x740ca0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 65 | `0x740ca4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 66 | `0x740ca8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 67 | `0x740cac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x46c35000, 4)` | Floating-point multiplication |
| 68 | `0x740cb0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 69 | `0x740cb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1388, 4)` | Integer addition |
| 70 | `0x740cbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 71 | `0x740cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x740cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x740cc4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x740cc4` | **CBRANCH** | `` | `(ram, 0x740d08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x740cc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x740cc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x740cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x740ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x740cdc` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 80 | `0x740ce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 81 | `0x740ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x740ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x740cec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x740cec` | **CBRANCH** | `` | `(ram, 0x740d08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x740cf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x740cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x740d00` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x2, 4), (register...` | Direct function call |
| 88 | `0x740d04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 89 | `0x740d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 1104 | 1104 | 0 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 91 | 192 | 101 |
| pTime | (register, 0x4010, 8) | ? | — | 143 | 280 | 137 |
| ppInteriorInfo | (register, 0x40a8, 8) | ? | — | 57 | 1105 | 1048 |
| this | (register, 0x4000, 8) | ? | — | 1105 | 1119 | 14 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 103 | 390 | 287 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 50 | 390 | 340 |
| iVar4 | (register, 0x4048, 4) | ? | — | 390 | 680 | 290 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 249 | 675 | 426 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 194 | 676 | 482 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 248 | 675 | 427 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 145 | 676 | 531 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 179 | 676 | 497 |
| infoType | (register, 0x4008, 4) | ? | — | 140 | 955 | 815 |
| infoType | (register, 0x4008, 4) | ? | — | 954 | 955 | 1 |
| infoType | (register, 0x4008, 4) | ? | — | 955 | 956 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 140 | 586 | 446 |
| this_00 | (register, 0x4000, 8) | ? | — | 132 | 586 | 454 |
| this_00 | (register, 0x4000, 8) | ? | — | 321 | 586 | 265 |
| uVar2 | (register, 0x4000, 4) | ? | — | 59 | 74 | 15 |
| uVar2 | (register, 0x4000, 4) | ? | — | 106 | 966 | 860 |
| uVar2 | (register, 0x4000, 4) | ? | — | 210 | 218 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 315 | 318 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 126 | 129 | 3 |
| ppInterior | (unique, 0x23700, 8) | ? | — | 126 | 1107 | 981 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pTime | int32 * | 1 |
| this | CTaskInteriorBeInHouse * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x3b200, 4) | 0x740ba0 | INT_SLESSEQUAL@0x740bd4 |
| pIVar3 | (register, 0x4040, 8) | 0x740cc4 | INT_EQUAL@0x740cc4 |
| pIVar3 | (register, 0x4040, 8) | 0x740c74 | INT_EQUAL@0x740c7c, MULTIEQUAL@0x740cc4, MULTIEQUAL@0x740cc4 |
| infoType | (register, 0x4008, 4) | 0x740c30 | CALL@0x740c38 |
| this_00 | (register, 0x4000, 8) | 0x740c30 | CALL@0x740c38 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 81

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x740b6c | — |
| block_1 | BlockNode | B1 | 0x740ba0 | — |
| block_2 | BlockNode | B2 | 0x740ba0 | — |
| block_3 | BlockNode | B3 | 0x740bd8 | — |
| block_4 | BlockNode | B4 | 0x740c10 | — |
| block_5 | BlockNode | B5 | 0x740c28 | — |
| block_6 | BlockNode | B6 | 0x740bec | — |
| block_7 | BlockNode | B7 | 0x740c04 | — |
| block_8 | BlockNode | B8 | 0x740c30 | — |
| block_9 | BlockNode | B9 | 0x740c3c | — |
| block_10 | BlockNode | B10 | 0x740c44 | — |
| block_11 | BlockNode | B11 | 0x740c50 | — |
| block_12 | BlockNode | B12 | 0x740c54 | — |
| block_13 | BlockNode | B13 | 0x740c74 | — |
| block_14 | BlockNode | B14 | 0x740c7c | — |
| block_15 | BlockNode | B15 | 0x740c80 | — |
| block_16 | BlockNode | B16 | 0x740cc4 | — |
| block_17 | BlockNode | B17 | 0x740cc8 | — |
| block_18 | BlockNode | B18 | 0x740cf0 | — |
| block_19 | BlockNode | B19 | 0x740d08 | — |
| stmt_0 | StmtNode | load | 0x740b84 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x740b84 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x740b94 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x740b98 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x740ba0 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x740ba0 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x740ba0 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x740ba0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (const, 0x5a, 4) | — | — |
| stmt_16 | StmtNode | store | 0x740ba4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x740ba4 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | call | 0x740ba8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x740bbc | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x740bc0 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x740bc4 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x740bc8 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x740bcc | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x740bd4 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (unique, 0x3b200, 4), (register, 0x40b8, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x740bd4 | 17 |
| expr_35 | ExprNode | None (ram, 0x740c44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | call | 0x740bd8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_38 | StmtNode | load | 0x740be0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x740be0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x740be4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x740be8 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x740be8 | 23 |
| expr_47 | ExprNode | None (ram, 0x740c10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x740be8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000072, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | call | 0x740bf8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x4,... | — | — |
| stmt_52 | StmtNode | assignment | 0x740c00 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x740c00 | 27 |
| expr_55 | ExprNode | None (ram, 0x740c3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x740c04 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x740c04 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x740c08 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x740c0c | 31 |
| expr_63 | ExprNode | None (ram, 0x740c30, 1) | — | — |
| stmt_64 | StmtNode | call | 0x740c1c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x3,... | — | — |
| stmt_66 | StmtNode | assignment | 0x740c24 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x740c24 | 34 |
| expr_69 | ExprNode | None (ram, 0x740c3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | load | 0x740c28 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x740c28 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x740c2c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x740c30 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x740c30 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | call | 0x740c38 | 40 |
| expr_81 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_82 | StmtNode | store | 0x740c40 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | load | 0x740c44 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x740c4c | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x40b8, 4), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x740c4c | 44 |
| expr_89 | ExprNode | None (ram, 0x740c74, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x740c50 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x740c50 | 46 |
| expr_93 | ExprNode | None (ram, 0x740c74, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | load | 0x740c54 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x740c54 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x740c58 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | call | 0x740c64 | 50 |
| expr_101 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_102 | StmtNode | store | 0x740c6c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | load | 0x740c70 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x740c70 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x740c74 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x740c78 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (register, 0x40b8, 4), (const, 0x64, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x740c78 | 56 |
| expr_113 | ExprNode | None (ram, 0x740cc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x740c7c | 57 |
| expr_115 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x740c7c | 58 |
| expr_117 | ExprNode | None (ram, 0x740cc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_118 | StmtNode | load | 0x740c80 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x740c80 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x740c84 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | call | 0x740c90 | 62 |
| expr_125 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x5, 4), (register, 0... | — | — |
| stmt_126 | StmtNode | call | 0x740c94 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x740ca0 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x740ca4 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x740ca8 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x740cac | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x46c35000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x740cb0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x740cb8 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1388, 4) | — | — |
| stmt_140 | StmtNode | store | 0x740cbc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | load | 0x740cc0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x740cc0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x740cc4 | 73 |
| expr_147 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x740cc4 | 74 |
| expr_149 | ExprNode | None (ram, 0x740d08, 1), (unique, 0x31400, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x740cc4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_152 | StmtNode | load | 0x740cc8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x740cc8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x740ccc | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | call | 0x740cdc | 79 |
| expr_159 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_160 | StmtNode | store | 0x740ce4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | load | 0x740ce8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x740ce8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x740cec | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x740cec | 84 |
| expr_169 | ExprNode | None (ram, 0x740d08, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | load | 0x740cf0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x740cf0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | call | 0x740d00 | 87 |
| expr_175 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x2, 4), (register, 0... | — | — |
| stmt_176 | StmtNode | store | 0x740d04 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | return | 0x740d1c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x740b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x740b84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 2 | 0x740b94 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 3 | 0x740b98 | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 4 | 0x740ba0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x740ba0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 6 | 0x740ba0 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | inferred |
| 7 | 0x740ba0 | (register, 0x4048, 4) = copy((const, 0x5a, 4)) | (register, 0x4048, 4) | (const, 0x5a, 4) | inferred |
| 8 | 0x740ba4 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 9 | 0x740ba4 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x740ba8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x740bbc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 12 | 0x740bc0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 13 | 0x740bc4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 14 | 0x740bc8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 15 | 0x740bcc | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x740bd4 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x3b200, 4), (register, 0x40b8, 4)) | (unique, 0x2b00, 1) | (unique, 0x3b200, 4), (register, 0x40b8, 4) | inferred |
| 17 | 0x740bd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x740c44, 1) |  | (ram, 0x740c44, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x740bd8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 19 | 0x740be0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x740be0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x740be4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x740be8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000072, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 4), (const, 0x0, 4) | inferred |
| 23 | 0x740be8 | if ((unique, 0x30c00, 1)) goto (ram, 0x740c10, 1) |  | (ram, 0x740c10, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x740be8 | (unique, 0x10000072, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x10000072, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 25 | 0x740bf8 | (register, 0x4000, 1) = (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 26 | 0x740c00 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 27 | 0x740c00 | if ((unique, 0x31300, 1)) goto (ram, 0x740c3c, 1) |  | (ram, 0x740c3c, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x740c04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x740c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x740c08 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 31 | 0x740c0c | branch((ram, 0x740c30, 1)) |  | (ram, 0x740c30, 1) | inferred |
| 32 | 0x740c1c | (register, 0x4000, 1) = (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x3, 4), (register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x3, 4), (regist... | inferred |
| 33 | 0x740c24 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 34 | 0x740c24 | if ((unique, 0x31300, 1)) goto (ram, 0x740c3c, 1) |  | (ram, 0x740c3c, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x740c28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x740c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x740c2c | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 38 | 0x740c30 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x740c30 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 40 | 0x740c38 | (ram, 0x31eb30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 41 | 0x740c40 | *((register, 0x4010, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | exact |
| 42 | 0x740c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 43 | 0x740c4c | (unique, 0x2800, 1) = int_sless((register, 0x40b8, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (register, 0x40b8, 4), (const, 0x64, 4) | inferred |
| 44 | 0x740c4c | if ((unique, 0x2800, 1)) goto (ram, 0x740c74, 1) |  | (ram, 0x740c74, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x740c50 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x740c50 | if ((unique, 0x31400, 1)) goto (ram, 0x740c74, 1) |  | (ram, 0x740c74, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x740c54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x740c54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x740c58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x740c64 | (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 51 | 0x740c6c | *((register, 0x4010, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | exact |
| 52 | 0x740c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x740c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x740c74 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x740c78 | (unique, 0x2800, 1) = int_sless((register, 0x40b8, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (register, 0x40b8, 4), (const, 0x64, 4) | inferred |
| 56 | 0x740c78 | if ((unique, 0x2800, 1)) goto (ram, 0x740cc4, 1) |  | (ram, 0x740cc4, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x740c7c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x740c7c | if ((unique, 0x31400, 1)) goto (ram, 0x740cc4, 1) |  | (ram, 0x740cc4, 1), (unique, 0x31400, 1) | inferred |
| 59 | 0x740c80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x740c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x740c84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x740c90 | (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x5, 4), (register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x5, 4), (regist... | inferred |
| 63 | 0x740c94 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 64 | 0x740ca0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 65 | 0x740ca4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 66 | 0x740ca8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 67 | 0x740cac | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x46c35000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x46c35000, 4) | inferred |
| 68 | 0x740cb0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x740cb8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1388, 4) | exact |
| 70 | 0x740cbc | *((register, 0x4010, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4) | exact |
| 71 | 0x740cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x740cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x740cc4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x740cc4 | if ((unique, 0x31400, 1)) goto (ram, 0x740d08, 1) |  | (ram, 0x740d08, 1), (unique, 0x31400, 1) | inferred |
| 75 | 0x740cc4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x740cc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x740cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x740ccc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 79 | 0x740cdc | (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 80 | 0x740ce4 | *((register, 0x4010, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | exact |
| 81 | 0x740ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x740ce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x740cec | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x740cec | if ((unique, 0x31400, 1)) goto (ram, 0x740d08, 1) |  | (ram, 0x740d08, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x740cf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x740cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x740d00 | (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x2, 4), (register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x2, 4), (regist... | inferred |
| 88 | 0x740d04 | *((register, 0x4010, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xffffffff, 4) | exact |
| 89 | 0x740d1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x740b6c\n0x740ba0"]
    BB1["Block 1\n0x740ba0\n0x740ba0"]
    BB2["Block 2\n0x740ba0\n0x740bd4"]
    BB3["Block 3\n0x740bd8\n0x740be8"]
    BB4["Block 4\n0x740c10\n0x740c24"]
    BB5["Block 5\n0x740c28\n0x740c2c"]
    BB6["Block 6\n0x740bec\n0x740c00"]
    BB7["Block 7\n0x740c04\n0x740c0c"]
    BB8["Block 8\n0x740c30\n0x740c38"]
    BB9["Block 9\n0x740c3c\n0x740c40"]
    BB10["Block 10\n0x740c44\n0x740c4c"]
    BB11["Block 11\n0x740c50\n0x740c50"]
    BB12["Block 12\n0x740c54\n0x740c70"]
    BB13["Block 13\n0x740c74\n0x740c78"]
    BB14["Block 14\n0x740c7c\n0x740c7c"]
    BB15["Block 15\n0x740c80\n0x740cc0"]
    BB16["Block 16\n0x740cc4\n0x740cc4"]
    BB17["Block 17\n0x740cc8\n0x740cec"]
    BB18["Block 18\n0x740cf0\n0x740d04"]
    BB19["Block 19\n0x740d08\n0x740d1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x740b6c | 0x740ba0 | 0 | 2 |
| 1 | 0x740ba0 | 0x740ba0 | 1 | 1 |
| 2 | 0x740ba0 | 0x740bd4 | 2 | 2 |
| 3 | 0x740bd8 | 0x740be8 | 1 | 2 |
| 4 | 0x740c10 | 0x740c24 | 1 | 2 |
| 5 | 0x740c28 | 0x740c2c | 1 | 1 |
| 6 | 0x740bec | 0x740c00 | 1 | 2 |
| 7 | 0x740c04 | 0x740c0c | 1 | 1 |
| 8 | 0x740c30 | 0x740c38 | 2 | 1 |
| 9 | 0x740c3c | 0x740c40 | 3 | 1 |
| 10 | 0x740c44 | 0x740c4c | 2 | 2 |
| 11 | 0x740c50 | 0x740c50 | 1 | 2 |
| 12 | 0x740c54 | 0x740c70 | 1 | 1 |
| 13 | 0x740c74 | 0x740c78 | 3 | 2 |
| 14 | 0x740c7c | 0x740c7c | 1 | 2 |
| 15 | 0x740c80 | 0x740cc0 | 1 | 1 |
| 16 | 0x740cc4 | 0x740cc4 | 3 | 2 |
| 17 | 0x740cc8 | 0x740cec | 1 | 2 |
| 18 | 0x740cf0 | 0x740d04 | 1 | 1 |
| 19 | 0x740d08 | 0x740d1c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x740b6c\n0x740bd7"]
    BB1["Block 1\n0x740bd8\n0x740beb"]
    BB2["Block 2\n0x740bec\n0x740c03"]
    BB3["Block 3\n0x740c04\n0x740c0f"]
    BB4["Block 4\n0x740c10\n0x740c27"]
    BB5["Block 5\n0x740c28\n0x740c2f"]
    BB6["Block 6\n0x740c30\n0x740c3b"]
    BB7["Block 7\n0x740c3c\n0x740c43"]
    BB8["Block 8\n0x740c44\n0x740c4f"]
    BB9["Block 9\n0x740c50\n0x740c53"]
    BB10["Block 10\n0x740c54\n0x740c73"]
    BB11["Block 11\n0x740c74\n0x740c7b"]
    BB12["Block 12\n0x740c7c\n0x740c7f"]
    BB13["Block 13\n0x740c80\n0x740cc3"]
    BB14["Block 14\n0x740cc4\n0x740cc7"]
    BB15["Block 15\n0x740cc8\n0x740cef"]
    BB16["Block 16\n0x740cf0\n0x740d07"]
    BB17["Block 17\n0x740d08\n0x740d1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x740b6c | 0x740bd7 | 27 |
| 1 | 0x740bd8 | 0x740beb | 5 |
| 2 | 0x740bec | 0x740c03 | 6 |
| 3 | 0x740c04 | 0x740c0f | 3 |
| 4 | 0x740c10 | 0x740c27 | 6 |
| 5 | 0x740c28 | 0x740c2f | 2 |
| 6 | 0x740c30 | 0x740c3b | 3 |
| 7 | 0x740c3c | 0x740c43 | 2 |
| 8 | 0x740c44 | 0x740c4f | 3 |
| 9 | 0x740c50 | 0x740c53 | 1 |
| 10 | 0x740c54 | 0x740c73 | 8 |
| 11 | 0x740c74 | 0x740c7b | 2 |
| 12 | 0x740c7c | 0x740c7f | 1 |
| 13 | 0x740c80 | 0x740cc3 | 17 |
| 14 | 0x740cc4 | 0x740cc7 | 1 |
| 15 | 0x740cc8 | 0x740cef | 10 |
| 16 | 0x740cf0 | 0x740d07 | 6 |
| 17 | 0x740d08 | 0x740d1f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 3 | 8 |
| 3 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pTime | int32 * |
| parameter | this | CTaskInteriorBeInHouse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetInfoForPedToUse["GetInfoForPedToUse"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetInfoForPedToUse
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetInfoForPedToUse
    rand_callee["rand"]
    GetInfoForPedToUse -->|"call"| rand_callee
    rand_callee["rand"]
    GetInfoForPedToUse -->|"call"| rand_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    rand_callee["rand"]
    GetInfoForPedToUse -->|"call"| rand_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskInteriorBeInHouse` | `0x740af0` |
| `CreateFirstSubTask` | `CTaskInteriorBeInHouse` | `0x740d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x740ba8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x740bd8` | No | Yes | rand |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740bf8` | No | Yes | FindInteriorInfo |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740c1c` | No | Yes | FindInteriorInfo |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740c38` | No | Yes | FindInteriorInfo |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740c64` | No | Yes | FindInteriorInfo |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740c90` | No | Yes | FindInteriorInfo |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x740c94` | No | Yes | rand |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740cdc` | No | Yes | FindInteriorInfo |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740d00` | No | Yes | FindInteriorInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883110` | — | — | INDIRECTION | No | Yes |
| `0x8fc2d8` | — | — | DATA | No | Yes |
| `0x740b1c` | CTaskInteriorBeInHouse::CreateNextSubTask | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740d3c` | CTaskInteriorBeInHouse::CreateFirstSubTask | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskInteriorBeInHouse::GetInfoForPedToUse | CTaskInteriorBeInHouse | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorBeInHouse`

```mermaid
classDiagram
    class CTaskInteriorBeInHouse {
        CTaskComplex super_CTaskComplex
        InteriorGroup_c * m_pInteriorGroup
        Interior_c * m_pCurrInterior
        InteriorInfo_t * m_pCurrInteriorInfo
        CTaskInteriorBeInHouse()
        CTaskInteriorBeInHouse()
        virtual ~CTaskInteriorBeInHouse()
        virtual ~CTaskInteriorBeInHouse()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ca8`
