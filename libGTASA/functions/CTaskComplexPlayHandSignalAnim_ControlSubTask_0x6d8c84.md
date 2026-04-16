# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8c84` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x6d8c84` .. `0x6d8e6b` |

## Function Metadata

**Comment:**

TaskAnims.cpp:919
DWARF DIE: e8becd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8c84
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: CTask * ControlSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x6d89f4 | CTaskComplexPlayHandSignalAnim
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: byte | byte
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:919
   DWARF DIE: e8becd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexPlayHandSignalAnim * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexPlayHandSignalAnim::ControlSubTask(CTaskComplexPlayHandSignalAnim *this,CPed *pPed)

{
  byte bVar1;
  CBaseModelInfo *this_00;
  int32 index;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  bVar1 = this->field_0x20;
  pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  if ((bVar1 >> 3 & 1) == 0) {
    if (CStreaming::ms_aInfoForModel[0x18a].m_status == '\x01') {
      if ((bVar1 & 1) == 0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        CBaseModelInfo::AddRef(CModelInfo::ms_modelInfoPtrs[0x18a]);
        this->field_0x20 = this->field_0x20 | 1;
      }
    }
    else {
      CStreaming::RequestModel(0x18a,8);
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[0x18b].m_status != '\x01') {
      index = 0x18b;
      goto LAB_006d8d98;
    }
    bVar1 = this->field_0x20;
    this_00 = CModelInfo::ms_modelInfoPtrs[0x18b];
joined_r0x006d8d68:
    if ((bVar1 >> 1 & 1) == 0) {
      CBaseModelInfo::AddRef(this_00);
      this->field_0x20 = this->field_0x20 | 2;
    }
  }
  else {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[0x18c].m_status == '\x01') {
      if ((bVar1 & 1) == 0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        CBaseModelInfo::AddRef(CModelInfo::ms_modelInfoPtrs[0x18c]);
        this->field_0x20 = this->field_0x20 | 1;
      }
    }
    else {
      CStreaming::RequestModel(0x18c,8);
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[0x18d].m_status == '\x01') {
      bVar1 = this->field_0x20;
      this_00 = CModelInfo::ms_modelInfoPtrs[0x18d];
      goto joined_r0x006d8d68;
    }
    index = 0x18d;
LAB_006d8d98:
    CStreaming::RequestModel(index,8);
  }
  uVar3 = (uint)(byte)this->field_0x20;
  if ((~this->field_0x20 & 3) == 0) {
    if (ms_animBlock == -1) {
      ms_animBlock = CAnimManager::GetAnimationBlockIndex("ghands");
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[(long)ms_animBlock + 0x63e7].m_status != '\x01') {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel((int32)((long)ms_animBlock + 0x63e7),8);
      if (((byte)this->field_0x20 >> 2 & 1) == 0) {
        return pCVar4;
      }
      goto LAB_006d8e14;
    }
    uVar3 = (uint)(byte)this->field_0x20;
    if (((byte)this->field_0x20 >> 2 & 1) == 0) {
      CAnimManager::AddAnimBlockRef(ms_animBlock);
      uVar3 = (byte)this->field_0x20 | 4;
      this->field_0x20 = (char)uVar3;
    }
  }
  if ((uVar3 >> 2 & 1) == 0) {
    return pCVar4;
  }
LAB_006d8e14:
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 != 0xcb) {
    return pCVar4;
  }
  pCVar4 = CreateSubTask(this,0x1a9);
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8c9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6d8c9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d8ca0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d8ca0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d8ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d8ca8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x6d8ca8` | **CBRANCH** | `` | `(ram, 0x6d8ce0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d8ca8` | **INT_RIGHT** | `(unique, 0x1000008c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x6d8ca8` | **INT_AND** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008c, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x6d8cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f405c, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10 | `0x6d8cb8` | **CBRANCH** | `` | `(ram, 0x6d8d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d8cbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x6d8cbc` | **CBRANCH** | `` | `(ram, 0x6d8d20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d8cbc` | **INT_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x6d8ccc` | **CALL** | `` | `(ram, 0x3314b0, 8), (ram, 0xc67330, 8)` | Direct function call |
| 15 | `0x6d8ccc` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d8ccc` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6d8ccc` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6d8ccc` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6d8ccc` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d8ccc` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6d8ccc` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d8ccc` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6d8ccc` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6d8cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6d8cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d8cd4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 27 | `0x6d8cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 28 | `0x6d8cd8` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6d8cd8` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6d8cd8` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d8cd8` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6d8cd8` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6d8cd8` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6d8cd8` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d8cd8` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d8cd8` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d8cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d8cdc` | **BRANCH** | `` | `(ram, 0x6d8d20, 1)` | Unconditional jump to target address |
| 39 | `0x6d8ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4084, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 40 | `0x6d8cec` | **CBRANCH** | `` | `(ram, 0x6d8d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6d8cf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x6d8cf0` | **CBRANCH** | `` | `(ram, 0x6d8d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6d8cf0` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x6d8d00` | **CALL** | `` | `(ram, 0x3314b0, 8), (ram, 0xc67340, 8)` | Direct function call |
| 45 | `0x6d8d00` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d8d00` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d8d00` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d8d00` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d8d00` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d8d00` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d8d00` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d8d00` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d8d00` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d8d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x6d8d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d8d08` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 57 | `0x6d8d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 58 | `0x6d8d0c` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6d8d0c` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d8d0c` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d8d0c` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d8d0c` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d8d0c` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d8d0c` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d8d0c` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d8d0c` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d8d0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d8d10` | **BRANCH** | `` | `(ram, 0x6d8d54, 1)` | Unconditional jump to target address |
| 69 | `0x6d8d1c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x18a, 4), (const, 0x8, 4)` | Direct function call |
| 70 | `0x6d8d1c` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d8d1c` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d8d1c` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d8d1c` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d8d1c` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d8d1c` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6d8d1c` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6d8d1c` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6d8d1c` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6d8d20` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6d8d28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4070, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 89 | `0x6d8d2c` | **CBRANCH** | `` | `(ram, 0x6d8d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6d8d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x6d8d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d8d34` | **COPY** | `(unique, 0x100001b9, 8)` | `(ram, 0xc67338, 8)` | Direct copy/assignment of a value |
| 93 | `0x6d8d50` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x18c, 4), (const, 0x8, 4)` | Direct function call |
| 94 | `0x6d8d50` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d8d50` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d8d50` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6d8d50` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d8d50` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d8d50` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d8d50` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d8d50` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d8d50` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6d8d54` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6d8d5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4098, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 113 | `0x6d8d60` | **CBRANCH** | `` | `(ram, 0x6d8d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6d8d64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x6d8d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d8d68` | **INT_EQUAL** | `(unique, 0x10000168, 1)` | `(unique, 0x10000199, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 117 | `0x6d8d68` | **CBRANCH** | `` | `(ram, 0x6d8da0, 1), (unique, 0x10000168, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6d8d68` | **INT_RIGHT** | `(unique, 0x1000019a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x6d8d68` | **INT_AND** | `(unique, 0x10000199, 1)` | `(unique, 0x1000019a, 1), (const, 0x1, 1)` | Bitwise AND |
| 120 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x10000169, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x1000016d, 1)` | `(ram, 0x9f405c, 1), (ram, 0x9f405c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x1000016e, 1)` | `(ram, 0x9f4070, 1), (ram, 0x9f4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x1000016f, 1)` | `(ram, 0x9f4084, 1), (ram, 0x9f4084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x10000170, 1)` | `(ram, 0x9f4098, 1), (ram, 0x9f4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x10000171, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x10000179, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x10000181, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(unique, 0x100001c1, 8), (unique, 0x100001b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x10000191, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6d8d68` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6d8d68` | **COPY** | `(unique, 0x100001c1, 8)` | `(ram, 0xc67348, 8)` | Direct copy/assignment of a value |
| 132 | `0x6d8d78` | **CALL** | `` | `(ram, 0x3314b0, 8), (unique, 0x10000189, 8)` | Direct function call |
| 133 | `0x6d8d78` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(unique, 0x10000169, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d8d78` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(unique, 0x1000016d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d8d78` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(unique, 0x1000016e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6d8d78` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(unique, 0x1000016f, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d8d78` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(unique, 0x10000170, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d8d78` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(unique, 0x10000171, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d8d78` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(unique, 0x10000179, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d8d78` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(unique, 0x10000181, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6d8d78` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(unique, 0x10000191, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6d8d7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x6d8d7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6d8d80` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 145 | `0x6d8d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 146 | `0x6d8d84` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6d8d84` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6d8d84` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6d8d84` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6d8d84` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d8d84` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d8d84` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d8d84` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6d8d84` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6d8d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6d8d88` | **BRANCH** | `` | `(ram, 0x6d8da0, 1)` | Unconditional jump to target address |
| 157 | `0x6d8d8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18b, 4)` | Direct copy/assignment of a value |
| 158 | `0x6d8d90` | **BRANCH** | `` | `(ram, 0x6d8d98, 1)` | Unconditional jump to target address |
| 159 | `0x6d8d94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18d, 4)` | Direct copy/assignment of a value |
| 160 | `0x6d8d98` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (ram, 0x9f405c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (ram, 0x9f4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (ram, 0x9f4084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (ram, 0x9f4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6d8d98` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6d8d9c` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 171 | `0x6d8d9c` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6d8d9c` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6d8d9c` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6d8d9c` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6d8d9c` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6d8d9c` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6d8d9c` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6d8d9c` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6d8d9c` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6d8da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x6d8da0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001c9, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(unique, 0x10000169, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0x9f405c, 1)` | `(unique, 0x1000016d, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0x9f4070, 1)` | `(unique, 0x1000016e, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0x9f4084, 1)` | `(unique, 0x1000016f, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0x9f4098, 1)` | `(unique, 0x10000170, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(unique, 0x10000171, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(unique, 0x10000179, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(unique, 0x10000181, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6d8da0` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(unique, 0x10000191, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6d8da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6d8da0` | **CAST** | `(unique, 0x100001c9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 193 | `0x6d8da4` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 194 | `0x6d8da8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x3, 1)` | Bitwise AND |
| 195 | `0x6d8dac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x6d8dac` | **CBRANCH** | `` | `(ram, 0x6d8e10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6d8dbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98cd54, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 198 | `0x6d8dc0` | **CBRANCH** | `` | `(ram, 0x6d8dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6d8dcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 200 | `0x6d8dcc` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6d8dcc` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6d8dcc` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6d8dcc` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6d8dcc` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6d8dcc` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6d8dcc` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6d8dcc` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6d8dcc` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6d8dcc` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x85ed00, 8)` | Direct copy/assignment of a value |
| 210 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (ram, 0x9f405c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (ram, 0x9f4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (ram, 0x9f4084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (ram, 0x9f4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6d8dd4` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6d8de4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x98cd54, 4)` | Sign-extend integer to a larger bit-width |
| 220 | `0x6d8de4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0xb700, 8), (const, 0x63e7, 8)` | Integer addition |
| 221 | `0x6d8dec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 222 | `0x6d8dec` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6d8dec` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x100000a8, 8), (unique, 0x22800, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x6d8dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6d8df0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 226 | `0x6d8df4` | **CBRANCH** | `` | `(ram, 0x6d8e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6d8df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x6d8df8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001ca, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x6d8df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6d8df8` | **CAST** | `(unique, 0x100001ca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 231 | `0x6d8dfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 232 | `0x6d8dfc` | **CBRANCH** | `` | `(ram, 0x6d8e10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6d8dfc` | **INT_RIGHT** | `(unique, 0x10000093, 1)` | `(unique, 0x100001cb, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x6d8dfc` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x10000093, 1), (const, 0x1, 1)` | Bitwise AND |
| 235 | `0x6d8dfc` | **CAST** | `(unique, 0x100001cb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 236 | `0x6d8e00` | **CALL** | `` | `(ram, 0x31cba0, 8), (ram, 0x98cd54, 4)` | Direct function call |
| 237 | `0x6d8e00` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6d8e00` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6d8e00` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6d8e00` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6d8e00` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6d8e00` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6d8e00` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6d8e00` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6d8e00` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6d8e04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x6d8e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6d8e08` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Bitwise OR |
| 249 | `0x6d8e08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001cc, 1)` | Zero-extend integer to a larger bit-width |
| 250 | `0x6d8e08` | **CAST** | `(unique, 0x100001cc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 251 | `0x6d8e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 252 | `0x6d8e0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x59b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x6d8e0c` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6d8e0c` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6d8e0c` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6d8e0c` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6d8e0c` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6d8e0c` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6d8e0c` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6d8e0c` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6d8e0c` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6d8e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6d8e10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x6d8e10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 265 | `0x6d8e10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x6d8e10` | **CBRANCH** | `` | `(ram, 0x6d8e58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6d8e10` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6d8e10` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6d8e14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (ram, 0x9f405c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (ram, 0x9f4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (ram, 0x9f4084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (ram, 0x9f4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6d8e14` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6d8e14` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6d8e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6d8e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 290 | `0x6d8e18` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6d8e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x6d8e1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x6d8e20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 294 | `0x6d8e20` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6d8e20` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6d8e20` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6d8e20` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6d8e20` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6d8e20` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6d8e20` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6d8e20` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6d8e20` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6d8e24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 304 | `0x6d8e28` | **CBRANCH** | `` | `(ram, 0x6d8e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6d8e40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d89f4, 8), (register, 0x4000, 8), (const, 0x1a9, 4)` | Direct function call |
| 306 | `0x6d8e40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 307 | `0x6d8e40` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6d8e40` | **COPY** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4)` | Direct copy/assignment of a value |
| 309 | `0x6d8e40` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6d8e40` | **COPY** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1)` | Direct copy/assignment of a value |
| 311 | `0x6d8e40` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6d8e40` | **COPY** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1)` | Direct copy/assignment of a value |
| 313 | `0x6d8e40` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6d8e40` | **COPY** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1)` | Direct copy/assignment of a value |
| 315 | `0x6d8e40` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6d8e40` | **COPY** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1)` | Direct copy/assignment of a value |
| 317 | `0x6d8e40` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6d8e40` | **COPY** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8)` | Direct copy/assignment of a value |
| 319 | `0x6d8e40` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6d8e40` | **COPY** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8)` | Direct copy/assignment of a value |
| 321 | `0x6d8e40` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6d8e40` | **COPY** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8)` | Direct copy/assignment of a value |
| 323 | `0x6d8e40` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6d8e40` | **COPY** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8)` | Direct copy/assignment of a value |
| 325 | `0x6d8e4c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x10000084, 4), (const, 0x8, 4)` | Direct function call |
| 326 | `0x6d8e4c` | **SUBPIECE** | `(unique, 0x10000084, 4)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x6d8e4c` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6d8e4c` | **INDIRECT** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6d8e4c` | **INDIRECT** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6d8e4c` | **INDIRECT** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6d8e4c` | **INDIRECT** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6d8e4c` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6d8e4c` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6d8e4c` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6d8e4c` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6d8e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x6d8e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6d8e54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000096, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 339 | `0x6d8e54` | **CBRANCH** | `` | `(ram, 0x6d8e14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x6d8e54` | **INT_RIGHT** | `(unique, 0x10000095, 1)` | `(unique, 0x100001cd, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x6d8e54` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x10000095, 1), (const, 0x1, 1)` | Bitwise AND |
| 342 | `0x6d8e54` | **CAST** | `(unique, 0x100001cd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 343 | `0x6d8e58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 344 | `0x6d8e58` | **COPY** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4)` | Direct copy/assignment of a value |
| 345 | `0x6d8e58` | **COPY** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1)` | Direct copy/assignment of a value |
| 346 | `0x6d8e58` | **COPY** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1)` | Direct copy/assignment of a value |
| 347 | `0x6d8e58` | **COPY** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1)` | Direct copy/assignment of a value |
| 348 | `0x6d8e58` | **COPY** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1)` | Direct copy/assignment of a value |
| 349 | `0x6d8e58` | **COPY** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8)` | Direct copy/assignment of a value |
| 350 | `0x6d8e58` | **COPY** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8)` | Direct copy/assignment of a value |
| 351 | `0x6d8e58` | **COPY** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8)` | Direct copy/assignment of a value |
| 352 | `0x6d8e58` | **COPY** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8)` | Direct copy/assignment of a value |
| 353 | `0x6d8e58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 354 | `0x6d8e58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 355 | `0x6d8e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 356 | `0x6d8e68` | **COPY** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4)` | Direct copy/assignment of a value |
| 357 | `0x6d8e68` | **COPY** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1)` | Direct copy/assignment of a value |
| 358 | `0x6d8e68` | **COPY** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1)` | Direct copy/assignment of a value |
| 359 | `0x6d8e68` | **COPY** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1)` | Direct copy/assignment of a value |
| 360 | `0x6d8e68` | **COPY** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1)` | Direct copy/assignment of a value |
| 361 | `0x6d8e68` | **COPY** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8)` | Direct copy/assignment of a value |
| 362 | `0x6d8e68` | **COPY** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8)` | Direct copy/assignment of a value |
| 363 | `0x6d8e68` | **COPY** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8)` | Direct copy/assignment of a value |
| 364 | `0x6d8e68` | **COPY** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8)` | Direct copy/assignment of a value |
| 365 | `0x6d8e68` | **COPY** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4)` | Direct copy/assignment of a value |
| 366 | `0x6d8e68` | **COPY** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1)` | Direct copy/assignment of a value |
| 367 | `0x6d8e68` | **COPY** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1)` | Direct copy/assignment of a value |
| 368 | `0x6d8e68` | **COPY** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1)` | Direct copy/assignment of a value |
| 369 | `0x6d8e68` | **COPY** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1)` | Direct copy/assignment of a value |
| 370 | `0x6d8e68` | **COPY** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8)` | Direct copy/assignment of a value |
| 371 | `0x6d8e68` | **COPY** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8)` | Direct copy/assignment of a value |
| 372 | `0x6d8e68` | **COPY** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8)` | Direct copy/assignment of a value |
| 373 | `0x6d8e68` | **COPY** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8)` | Direct copy/assignment of a value |
| 374 | `0x6d8e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 375 | `0x6d8e68` | **COPY** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4)` | Direct copy/assignment of a value |
| 376 | `0x6d8e68` | **COPY** | `(ram, 0x9f405c, 1)` | `(ram, 0x9f405c, 1)` | Direct copy/assignment of a value |
| 377 | `0x6d8e68` | **COPY** | `(ram, 0x9f4070, 1)` | `(ram, 0x9f4070, 1)` | Direct copy/assignment of a value |
| 378 | `0x6d8e68` | **COPY** | `(ram, 0x9f4084, 1)` | `(ram, 0x9f4084, 1)` | Direct copy/assignment of a value |
| 379 | `0x6d8e68` | **COPY** | `(ram, 0x9f4098, 1)` | `(ram, 0x9f4098, 1)` | Direct copy/assignment of a value |
| 380 | `0x6d8e68` | **COPY** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8)` | Direct copy/assignment of a value |
| 381 | `0x6d8e68` | **COPY** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8)` | Direct copy/assignment of a value |
| 382 | `0x6d8e68` | **COPY** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8)` | Direct copy/assignment of a value |
| 383 | `0x6d8e68` | **COPY** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8)` | Direct copy/assignment of a value |
| 384 | `0x6d8e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| index | (register, 0x4000, 4) | ? | — | 288 | 921 | 633 |
| index | (register, 0x4000, 4) | ? | — | 919 | 921 | 2 |
| index | (register, 0x4000, 4) | ? | — | 920 | 921 | 1 |
| this_00 | (unique, 0x10000189, 8) | ? | — | 110 | 1328 | 1218 |
| this_00 | (unique, 0x100001b9, 8) | ? | — | 1328 | 1382 | 54 |
| this_00 | (unique, 0x100001c1, 8) | ? | — | 1328 | 1383 | 55 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 25 | 939 | 914 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 942 | 1332 | 390 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 355 | 1332 | 977 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 96 | 1332 | 1236 |
| this | (register, 0x4000, 8) | ? | — | 252 | 1316 | 1064 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 252 | 253 | 1 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 28 | 1366 | 1338 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 204 | 931 | 727 |
| uVar3 | (register, 0x4040, 4) | ? | — | 209 | 931 | 722 |
| uVar3 | (register, 0x4040, 4) | ? | — | 122 | 931 | 809 |
| uVar3 | (register, 0x4040, 4) | ? | — | 193 | 931 | 738 |
| iVar2 | (register, 0x4000, 4) | ? | — | 222 | 228 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPlayHandSignalAnim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4000, 4) | 0x6d8d98 | CALL@0x6d8d9c |
| this_00 | (unique, 0x10000189, 8) | 0x6d8d68 | CALL@0x6d8d78 |
| bVar1 | (unique, 0x4a100, 1) | 0x6d8d68 | INT_RIGHT@0x6d8d68 |
| uVar3 | (register, 0x4040, 4) | 0x6d8e10 | INT_RIGHT@0x6d8e10 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 56

## Decompiler AST

Nodes: 802 | Edges: 801

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8c84 | — |
| block_1 | BlockNode | B1 | 0x6d8ce0 | — |
| block_2 | BlockNode | B2 | 0x6d8d48 | — |
| block_3 | BlockNode | B3 | 0x6d8cf0 | — |
| block_4 | BlockNode | B4 | 0x6d8cf4 | — |
| block_5 | BlockNode | B5 | 0x6d8d54 | — |
| block_6 | BlockNode | B6 | 0x6d8d94 | — |
| block_7 | BlockNode | B7 | 0x6d8d64 | — |
| block_8 | BlockNode | B8 | 0x6d8cac | — |
| block_9 | BlockNode | B9 | 0x6d8d14 | — |
| block_10 | BlockNode | B10 | 0x6d8cbc | — |
| block_11 | BlockNode | B11 | 0x6d8cc0 | — |
| block_12 | BlockNode | B12 | 0x6d8d20 | — |
| block_13 | BlockNode | B13 | 0x6d8d30 | — |
| block_14 | BlockNode | B14 | 0x6d8d68 | — |
| block_15 | BlockNode | B15 | 0x6d8d78 | — |
| block_16 | BlockNode | B16 | 0x6d8d8c | — |
| block_17 | BlockNode | B17 | 0x6d8d98 | — |
| block_18 | BlockNode | B18 | 0x6d8da0 | — |
| block_19 | BlockNode | B19 | 0x6d8db0 | — |
| block_20 | BlockNode | B20 | 0x6d8dc4 | — |
| block_21 | BlockNode | B21 | 0x6d8dd4 | — |
| block_22 | BlockNode | B22 | 0x6d8df8 | — |
| block_23 | BlockNode | B23 | 0x6d8e00 | — |
| block_24 | BlockNode | B24 | 0x6d8e10 | — |
| block_25 | BlockNode | B25 | 0x6d8e58 | — |
| block_26 | BlockNode | B26 | 0x6d8e44 | — |
| block_27 | BlockNode | B27 | 0x6d8e58 | — |
| block_28 | BlockNode | B28 | 0x6d8e14 | — |
| block_29 | BlockNode | B29 | 0x6d8e2c | — |
| block_30 | BlockNode | B30 | 0x6d8e58 | — |
| stmt_0 | StmtNode | load | 0x6d8c9c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8c9c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d8ca0 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d8ca0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d8ca0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d8ca8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008d, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6d8ca8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d8ce0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d8ca8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d8ca8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008c, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d8cb4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0x9f405c, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6d8cb8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d8d14, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d8cbc | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008e, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6d8cbc | 12 |
| expr_25 | ExprNode | None (ram, 0x6d8d20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8cbc | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6d8ccc | 14 |
| expr_29 | ExprNode | None (ram, 0x3314b0, 8), (ram, 0xc67330, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8ccc | 15 |
| expr_31 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d8ccc | 16 |
| expr_33 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d8ccc | 17 |
| expr_35 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d8ccc | 18 |
| expr_37 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d8ccc | 19 |
| expr_39 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d8ccc | 20 |
| expr_41 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d8ccc | 21 |
| expr_43 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d8ccc | 22 |
| expr_45 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d8ccc | 23 |
| expr_47 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | load | 0x6d8cd0 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d8cd0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d8cd4 | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6d8cd8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d8cd8 | 28 |
| expr_57 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d8cd8 | 29 |
| expr_59 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d8cd8 | 30 |
| expr_61 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d8cd8 | 31 |
| expr_63 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d8cd8 | 32 |
| expr_65 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d8cd8 | 33 |
| expr_67 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d8cd8 | 34 |
| expr_69 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d8cd8 | 35 |
| expr_71 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d8cd8 | 36 |
| expr_73 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d8cd8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6d8cdc | 38 |
| expr_77 | ExprNode | None (ram, 0x6d8d20, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d8ce8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (ram, 0x9f4084, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x6d8cec | 40 |
| expr_81 | ExprNode | None (ram, 0x6d8d48, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d8cf0 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000073, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6d8cf0 | 42 |
| expr_85 | ExprNode | None (ram, 0x6d8d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d8cf0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000073, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6d8d00 | 44 |
| expr_89 | ExprNode | None (ram, 0x3314b0, 8), (ram, 0xc67340, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d8d00 | 45 |
| expr_91 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x145, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d8d00 | 46 |
| expr_93 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x145, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d8d00 | 47 |
| expr_95 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x145, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d8d00 | 48 |
| expr_97 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x145, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d8d00 | 49 |
| expr_99 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x145, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d8d00 | 50 |
| expr_101 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x145, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d8d00 | 51 |
| expr_103 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x145, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d8d00 | 52 |
| expr_105 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x145, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d8d00 | 53 |
| expr_107 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x145, 4) | — | — |
| stmt_108 | StmtNode | load | 0x6d8d04 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d8d04 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d8d08 | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | store | 0x6d8d0c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d8d0c | 58 |
| expr_117 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x14d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d8d0c | 59 |
| expr_119 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x14d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d8d0c | 60 |
| expr_121 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x14d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d8d0c | 61 |
| expr_123 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x14d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d8d0c | 62 |
| expr_125 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x14d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d8d0c | 63 |
| expr_127 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x14d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d8d0c | 64 |
| expr_129 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x14d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d8d0c | 65 |
| expr_131 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x14d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d8d0c | 66 |
| expr_133 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x14d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d8d0c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6d8d10 | 68 |
| expr_137 | ExprNode | None (ram, 0x6d8d54, 1) | — | — |
| stmt_138 | StmtNode | call | 0x6d8d1c | 69 |
| expr_139 | ExprNode | None (ram, 0x322000, 8), (const, 0x18a, 4), (const, 0x8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d8d1c | 70 |
| expr_141 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x124, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d8d1c | 71 |
| expr_143 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x124, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d8d1c | 72 |
| expr_145 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x124, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d8d1c | 73 |
| expr_147 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x124, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d8d1c | 74 |
| expr_149 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x124, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d8d1c | 75 |
| expr_151 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x124, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d8d1c | 76 |
| expr_153 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x124, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d8d1c | 77 |
| expr_155 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x124, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d8d1c | 78 |
| expr_157 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x124, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d8d20 | 79 |
| expr_159 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d8d20 | 80 |
| expr_161 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d8d20 | 81 |
| expr_163 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d8d20 | 82 |
| expr_165 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d8d20 | 83 |
| expr_167 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d8d20 | 84 |
| expr_169 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d8d20 | 85 |
| expr_171 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d8d20 | 86 |
| expr_173 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d8d20 | 87 |
| expr_175 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d8d28 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (ram, 0x9f4070, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x6d8d2c | 89 |
| expr_179 | ExprNode | None (ram, 0x6d8d8c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6d8d30 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d8d30 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d8d34 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b9, 8) (ram, 0xc67338, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6d8d50 | 93 |
| expr_187 | ExprNode | None (ram, 0x322000, 8), (const, 0x18c, 4), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d8d50 | 94 |
| expr_189 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x173, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d8d50 | 95 |
| expr_191 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x173, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d8d50 | 96 |
| expr_193 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x173, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d8d50 | 97 |
| expr_195 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x173, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d8d50 | 98 |
| expr_197 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x173, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d8d50 | 99 |
| expr_199 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x173, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d8d50 | 100 |
| expr_201 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x173, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d8d50 | 101 |
| expr_203 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x173, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d8d50 | 102 |
| expr_205 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x173, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d8d54 | 103 |
| expr_207 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d8d54 | 104 |
| expr_209 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d8d54 | 105 |
| expr_211 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d8d54 | 106 |
| expr_213 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d8d54 | 107 |
| expr_215 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d8d54 | 108 |
| expr_217 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d8d54 | 109 |
| expr_219 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d8d54 | 110 |
| expr_221 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d8d54 | 111 |
| expr_223 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d8d5c | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (ram, 0x9f4098, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x6d8d60 | 113 |
| expr_227 | ExprNode | None (ram, 0x6d8d94, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6d8d64 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d8d64 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d8d68 | 116 |
| expr_233 | ExprNode | (unique, 0x10000168, 1) (unique, 0x10000199, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x6d8d68 | 117 |
| expr_235 | ExprNode | None (ram, 0x6d8da0, 1), (unique, 0x10000168, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d8d68 | 118 |
| expr_237 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d8d68 | 119 |
| expr_239 | ExprNode | (unique, 0x10000199, 1) (unique, 0x1000019a, 1), (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d8d68 | 120 |
| expr_241 | ExprNode | (unique, 0x10000169, 4) (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d8d68 | 121 |
| expr_243 | ExprNode | (unique, 0x1000016d, 1) (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d8d68 | 122 |
| expr_245 | ExprNode | (unique, 0x1000016e, 1) (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d8d68 | 123 |
| expr_247 | ExprNode | (unique, 0x1000016f, 1) (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d8d68 | 124 |
| expr_249 | ExprNode | (unique, 0x10000170, 1) (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d8d68 | 125 |
| expr_251 | ExprNode | (unique, 0x10000171, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d8d68 | 126 |
| expr_253 | ExprNode | (unique, 0x10000179, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d8d68 | 127 |
| expr_255 | ExprNode | (unique, 0x10000181, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d8d68 | 128 |
| expr_257 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100001c1, 8), (unique, 0x100001b9, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d8d68 | 129 |
| expr_259 | ExprNode | (unique, 0x10000191, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d8d68 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d8d68 | 131 |
| expr_263 | ExprNode | (unique, 0x100001c1, 8) (ram, 0xc67348, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6d8d78 | 132 |
| expr_265 | ExprNode | None (ram, 0x3314b0, 8), (unique, 0x10000189, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d8d78 | 133 |
| expr_267 | ExprNode | (ram, 0x98cd54, 4) (unique, 0x10000169, 4), (const, 0x6e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d8d78 | 134 |
| expr_269 | ExprNode | (ram, 0x9f405c, 1) (unique, 0x1000016d, 1), (const, 0x6e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d8d78 | 135 |
| expr_271 | ExprNode | (ram, 0x9f4070, 1) (unique, 0x1000016e, 1), (const, 0x6e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d8d78 | 136 |
| expr_273 | ExprNode | (ram, 0x9f4084, 1) (unique, 0x1000016f, 1), (const, 0x6e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d8d78 | 137 |
| expr_275 | ExprNode | (ram, 0x9f4098, 1) (unique, 0x10000170, 1), (const, 0x6e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d8d78 | 138 |
| expr_277 | ExprNode | (ram, 0xc67330, 8) (unique, 0x10000171, 8), (const, 0x6e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d8d78 | 139 |
| expr_279 | ExprNode | (ram, 0xc67338, 8) (unique, 0x10000179, 8), (const, 0x6e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d8d78 | 140 |
| expr_281 | ExprNode | (ram, 0xc67340, 8) (unique, 0x10000181, 8), (const, 0x6e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d8d78 | 141 |
| expr_283 | ExprNode | (ram, 0xc67348, 8) (unique, 0x10000191, 8), (const, 0x6e, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6d8d7c | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d8d7c | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d8d80 | 144 |
| expr_289 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_290 | StmtNode | store | 0x6d8d84 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d8d84 | 146 |
| expr_293 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x76, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d8d84 | 147 |
| expr_295 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x76, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d8d84 | 148 |
| expr_297 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x76, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d8d84 | 149 |
| expr_299 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x76, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d8d84 | 150 |
| expr_301 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x76, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d8d84 | 151 |
| expr_303 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x76, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d8d84 | 152 |
| expr_305 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x76, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d8d84 | 153 |
| expr_307 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x76, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d8d84 | 154 |
| expr_309 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x76, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d8d84 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6d8d88 | 156 |
| expr_313 | ExprNode | None (ram, 0x6d8da0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d8d8c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (const, 0x18b, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x6d8d90 | 158 |
| expr_317 | ExprNode | None (ram, 0x6d8d98, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d8d94 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (const, 0x18d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d8d98 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d8d98 | 161 |
| expr_323 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d8d98 | 162 |
| expr_325 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d8d98 | 163 |
| expr_327 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d8d98 | 164 |
| expr_329 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d8d98 | 165 |
| expr_331 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d8d98 | 166 |
| expr_333 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d8d98 | 167 |
| expr_335 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d8d98 | 168 |
| expr_337 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d8d98 | 169 |
| expr_339 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8) | — | — |
| stmt_340 | StmtNode | call | 0x6d8d9c | 170 |
| expr_341 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d8d9c | 171 |
| expr_343 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x120, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d8d9c | 172 |
| expr_345 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x120, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d8d9c | 173 |
| expr_347 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x120, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d8d9c | 174 |
| expr_349 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x120, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d8d9c | 175 |
| expr_351 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x120, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d8d9c | 176 |
| expr_353 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x120, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d8d9c | 177 |
| expr_355 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x120, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d8d9c | 178 |
| expr_357 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x120, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d8d9c | 179 |
| expr_359 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x120, 4) | — | — |
| stmt_360 | StmtNode | load | 0x6d8da0 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d8da0 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (unique, 0x100001c9, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d8da0 | 182 |
| expr_365 | ExprNode | (ram, 0x98cd54, 4) (unique, 0x10000169, 4), (ram, 0x98cd54, 4), (ram, 0x98cd5... | — | — |
| stmt_366 | StmtNode | assignment | 0x6d8da0 | 183 |
| expr_367 | ExprNode | (ram, 0x9f405c, 1) (unique, 0x1000016d, 1), (ram, 0x9f405c, 1), (ram, 0x9f405... | — | — |
| stmt_368 | StmtNode | assignment | 0x6d8da0 | 184 |
| expr_369 | ExprNode | (ram, 0x9f4070, 1) (unique, 0x1000016e, 1), (ram, 0x9f4070, 1), (ram, 0x9f407... | — | — |
| stmt_370 | StmtNode | assignment | 0x6d8da0 | 185 |
| expr_371 | ExprNode | (ram, 0x9f4084, 1) (unique, 0x1000016f, 1), (ram, 0x9f4084, 1), (ram, 0x9f408... | — | — |
| stmt_372 | StmtNode | assignment | 0x6d8da0 | 186 |
| expr_373 | ExprNode | (ram, 0x9f4098, 1) (unique, 0x10000170, 1), (ram, 0x9f4098, 1), (ram, 0x9f409... | — | — |
| stmt_374 | StmtNode | assignment | 0x6d8da0 | 187 |
| expr_375 | ExprNode | (ram, 0xc67330, 8) (unique, 0x10000171, 8), (ram, 0xc67330, 8), (ram, 0xc6733... | — | — |
| stmt_376 | StmtNode | assignment | 0x6d8da0 | 188 |
| expr_377 | ExprNode | (ram, 0xc67338, 8) (unique, 0x10000179, 8), (ram, 0xc67338, 8), (ram, 0xc6733... | — | — |
| stmt_378 | StmtNode | assignment | 0x6d8da0 | 189 |
| expr_379 | ExprNode | (ram, 0xc67340, 8) (unique, 0x10000181, 8), (ram, 0xc67340, 8), (ram, 0xc6734... | — | — |
| stmt_380 | StmtNode | assignment | 0x6d8da0 | 190 |
| expr_381 | ExprNode | (ram, 0xc67348, 8) (unique, 0x10000191, 8), (ram, 0xc67348, 8), (ram, 0xc6734... | — | — |
| stmt_382 | StmtNode | assignment | 0x6d8da0 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d8da0 | 192 |
| expr_385 | ExprNode | (unique, 0x100001c9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d8da4 | 193 |
| expr_387 | ExprNode | (unique, 0x56300, 1) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d8da8 | 194 |
| expr_389 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x3, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d8dac | 195 |
| expr_391 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x6d8dac | 196 |
| expr_393 | ExprNode | None (ram, 0x6d8e10, 1), (unique, 0x31300, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d8dbc | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (ram, 0x98cd54, 4), (const, 0xffffffff, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x6d8dc0 | 198 |
| expr_397 | ExprNode | None (ram, 0x6d8dd4, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | call | 0x6d8dcc | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d8dcc | 200 |
| expr_401 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x9c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d8dcc | 201 |
| expr_403 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (const, 0x9c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d8dcc | 202 |
| expr_405 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (const, 0x9c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d8dcc | 203 |
| expr_407 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (const, 0x9c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d8dcc | 204 |
| expr_409 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (const, 0x9c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d8dcc | 205 |
| expr_411 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x9c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d8dcc | 206 |
| expr_413 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x9c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d8dcc | 207 |
| expr_415 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x9c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d8dcc | 208 |
| expr_417 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x9c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d8dcc | 209 |
| expr_419 | ExprNode | (unique, 0x100000a0, 8) (const, 0x85ed00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d8dd4 | 210 |
| expr_421 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (register, 0x4000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d8dd4 | 211 |
| expr_423 | ExprNode | (ram, 0x9f405c, 1) (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d8dd4 | 212 |
| expr_425 | ExprNode | (ram, 0x9f4070, 1) (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d8dd4 | 213 |
| expr_427 | ExprNode | (ram, 0x9f4084, 1) (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d8dd4 | 214 |
| expr_429 | ExprNode | (ram, 0x9f4098, 1) (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d8dd4 | 215 |
| expr_431 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d8dd4 | 216 |
| expr_433 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d8dd4 | 217 |
| expr_435 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d8dd4 | 218 |
| expr_437 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6d8de4 | 219 |
| expr_439 | ExprNode | (unique, 0xb700, 8) (ram, 0x98cd54, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6d8de4 | 220 |
| expr_441 | ExprNode | (unique, 0x22800, 8) (unique, 0xb700, 8), (const, 0x63e7, 8) | — | — |
| stmt_442 | StmtNode | load | 0x6d8dec | 221 |
| expr_443 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d8dec | 222 |
| expr_445 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d8dec | 223 |
| expr_447 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000a8, 8), (unique, 0x22800, 8), (const... | — | — |
| stmt_448 | StmtNode | assignment | 0x6d8dec | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d8df0 | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_452 | StmtNode | branch | 0x6d8df4 | 226 |
| expr_453 | ExprNode | None (ram, 0x6d8e44, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | load | 0x6d8df8 | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6d8df8 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 4) (unique, 0x100001ca, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x6d8df8 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6d8df8 | 230 |
| expr_461 | ExprNode | (unique, 0x100001ca, 1) (unique, 0x4a100, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x6d8dfc | 231 |
| expr_463 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000094, 1), (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | branch | 0x6d8dfc | 232 |
| expr_465 | ExprNode | None (ram, 0x6d8e10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x6d8dfc | 233 |
| expr_467 | ExprNode | (unique, 0x10000093, 1) (unique, 0x100001cb, 1), (const, 0x2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8c9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6d8c9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6d8ca0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d8ca0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d8ca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6d8ca8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008d, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6d8ca8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8ce0, 1) |  | (ram, 0x6d8ce0, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x6d8ca8 | (unique, 0x1000008c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000008c, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 8 | 0x6d8ca8 | (unique, 0x1000008d, 1) = int_and((unique, 0x1000008c, 1), (const, 0x1, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008c, 1), (const, 0x1, 1) | inferred |
| 9 | 0x6d8cb4 | (register, 0x108, 1) = int_equal((ram, 0x9f405c, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f405c, 1), (const, 0x1, 1) | inferred |
| 10 | 0x6d8cb8 | if ((register, 0x108, 1)) goto (ram, 0x6d8d14, 1) |  | (ram, 0x6d8d14, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6d8cbc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008e, 1), (const, 0x0, 1) | inferred |
| 12 | 0x6d8cbc | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8d20, 1) |  | (ram, 0x6d8d20, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x6d8cbc | (unique, 0x1000008e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000008e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x6d8ccc | (ram, 0x3314b0, 8)((ram, 0xc67330, 8)) |  | (ram, 0x3314b0, 8), (ram, 0xc67330, 8) | inferred |
| 15 | 0x6d8ccc | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x42, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x42, 4) | inferred |
| 16 | 0x6d8ccc | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x42, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x42, 4) | inferred |
| 17 | 0x6d8ccc | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x42, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x42, 4) | inferred |
| 18 | 0x6d8ccc | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x42, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x42, 4) | inferred |
| 19 | 0x6d8ccc | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x42, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x42, 4) | inferred |
| 20 | 0x6d8ccc | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x42, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x42, 4) | inferred |
| 21 | 0x6d8ccc | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x42, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x42, 4) | inferred |
| 22 | 0x6d8ccc | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x42, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x42, 4) | inferred |
| 23 | 0x6d8ccc | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x42, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x42, 4) | inferred |
| 24 | 0x6d8cd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6d8cd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6d8cd4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 27 | 0x6d8cd8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 28 | 0x6d8cd8 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x4a, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x6d8cd8 | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x4a, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x4a, 4) | inferred |
| 30 | 0x6d8cd8 | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x4a, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x4a, 4) | inferred |
| 31 | 0x6d8cd8 | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x4a, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x4a, 4) | inferred |
| 32 | 0x6d8cd8 | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x4a, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x4a, 4) | inferred |
| 33 | 0x6d8cd8 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x4a, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x6d8cd8 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x4a, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x6d8cd8 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x4a, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x4a, 4) | inferred |
| 36 | 0x6d8cd8 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x4a, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x4a, 4) | inferred |
| 37 | 0x6d8cd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x6d8cdc | branch((ram, 0x6d8d20, 1)) |  | (ram, 0x6d8d20, 1) | inferred |
| 39 | 0x6d8ce8 | (register, 0x108, 1) = int_equal((ram, 0x9f4084, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4084, 1), (const, 0x1, 1) | inferred |
| 40 | 0x6d8cec | if ((register, 0x108, 1)) goto (ram, 0x6d8d48, 1) |  | (ram, 0x6d8d48, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6d8cf0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 42 | 0x6d8cf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8d54, 1) |  | (ram, 0x6d8d54, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x6d8cf0 | (unique, 0x10000073, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 44 | 0x6d8d00 | (ram, 0x3314b0, 8)((ram, 0xc67340, 8)) |  | (ram, 0x3314b0, 8), (ram, 0xc67340, 8) | inferred |
| 45 | 0x6d8d00 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x145, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x145, 4) | inferred |
| 46 | 0x6d8d00 | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x145, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x145, 4) | inferred |
| 47 | 0x6d8d00 | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x145, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x145, 4) | inferred |
| 48 | 0x6d8d00 | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x145, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x145, 4) | inferred |
| 49 | 0x6d8d00 | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x145, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x145, 4) | inferred |
| 50 | 0x6d8d00 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x145, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x145, 4) | inferred |
| 51 | 0x6d8d00 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x145, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x145, 4) | inferred |
| 52 | 0x6d8d00 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x145, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x145, 4) | inferred |
| 53 | 0x6d8d00 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x145, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x145, 4) | inferred |
| 54 | 0x6d8d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x6d8d04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6d8d08 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 57 | 0x6d8d0c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 58 | 0x6d8d0c | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x14d, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x14d, 4) | inferred |
| 59 | 0x6d8d0c | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x14d, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x14d, 4) | inferred |
| 60 | 0x6d8d0c | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x14d, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x14d, 4) | inferred |
| 61 | 0x6d8d0c | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x14d, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x14d, 4) | inferred |
| 62 | 0x6d8d0c | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x14d, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x14d, 4) | inferred |
| 63 | 0x6d8d0c | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x14d, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x14d, 4) | inferred |
| 64 | 0x6d8d0c | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x14d, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x14d, 4) | inferred |
| 65 | 0x6d8d0c | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x14d, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x14d, 4) | inferred |
| 66 | 0x6d8d0c | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x14d, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x14d, 4) | inferred |
| 67 | 0x6d8d0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6d8d10 | branch((ram, 0x6d8d54, 1)) |  | (ram, 0x6d8d54, 1) | inferred |
| 69 | 0x6d8d1c | (ram, 0x322000, 8)((const, 0x18a, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (const, 0x18a, 4), (const, 0x8, 4) | inferred |
| 70 | 0x6d8d1c | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x124, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x124, 4) | inferred |
| 71 | 0x6d8d1c | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x124, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x124, 4) | inferred |
| 72 | 0x6d8d1c | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x124, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x124, 4) | inferred |
| 73 | 0x6d8d1c | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x124, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x124, 4) | inferred |
| 74 | 0x6d8d1c | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x124, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x124, 4) | inferred |
| 75 | 0x6d8d1c | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x124, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x124, 4) | inferred |
| 76 | 0x6d8d1c | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x124, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x124, 4) | inferred |
| 77 | 0x6d8d1c | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x124, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x124, 4) | inferred |
| 78 | 0x6d8d1c | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x124, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x124, 4) | inferred |
| 79 | 0x6d8d20 | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 80 | 0x6d8d20 | (ram, 0x9f405c, 1) = phi((ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | inferred |
| 81 | 0x6d8d20 | (ram, 0x9f4070, 1) = phi((ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | inferred |
| 82 | 0x6d8d20 | (ram, 0x9f4084, 1) = phi((ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | inferred |
| 83 | 0x6d8d20 | (ram, 0x9f4098, 1) = phi((ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | inferred |
| 84 | 0x6d8d20 | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 85 | 0x6d8d20 | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 86 | 0x6d8d20 | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 87 | 0x6d8d20 | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 88 | 0x6d8d28 | (register, 0x108, 1) = int_notequal((ram, 0x9f4070, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4070, 1), (const, 0x1, 1) | inferred |
| 89 | 0x6d8d2c | if ((register, 0x108, 1)) goto (ram, 0x6d8d8c, 1) |  | (ram, 0x6d8d8c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x6d8d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x6d8d30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x6d8d34 | (unique, 0x100001b9, 8) = copy((ram, 0xc67338, 8)) | (unique, 0x100001b9, 8) | (ram, 0xc67338, 8) | inferred |
| 93 | 0x6d8d50 | (ram, 0x322000, 8)((const, 0x18c, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (const, 0x18c, 4), (const, 0x8, 4) | inferred |
| 94 | 0x6d8d50 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x173, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x173, 4) | inferred |
| 95 | 0x6d8d50 | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x173, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x173, 4) | inferred |
| 96 | 0x6d8d50 | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x173, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x173, 4) | inferred |
| 97 | 0x6d8d50 | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x173, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x173, 4) | inferred |
| 98 | 0x6d8d50 | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x173, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x173, 4) | inferred |
| 99 | 0x6d8d50 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x173, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x173, 4) | inferred |
| 100 | 0x6d8d50 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x173, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x173, 4) | inferred |
| 101 | 0x6d8d50 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x173, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x173, 4) | inferred |
| 102 | 0x6d8d50 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x173, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x173, 4) | inferred |
| 103 | 0x6d8d54 | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 104 | 0x6d8d54 | (ram, 0x9f405c, 1) = phi((ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | inferred |
| 105 | 0x6d8d54 | (ram, 0x9f4070, 1) = phi((ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | inferred |
| 106 | 0x6d8d54 | (ram, 0x9f4084, 1) = phi((ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | inferred |
| 107 | 0x6d8d54 | (ram, 0x9f4098, 1) = phi((ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | inferred |
| 108 | 0x6d8d54 | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 109 | 0x6d8d54 | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 110 | 0x6d8d54 | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 111 | 0x6d8d54 | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 112 | 0x6d8d5c | (register, 0x108, 1) = int_equal((ram, 0x9f4098, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4098, 1), (const, 0x1, 1) | inferred |
| 113 | 0x6d8d60 | if ((register, 0x108, 1)) goto (ram, 0x6d8d94, 1) |  | (ram, 0x6d8d94, 1), (register, 0x108, 1) | inferred |
| 114 | 0x6d8d64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x6d8d64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 116 | 0x6d8d68 | (unique, 0x10000168, 1) = int_equal((unique, 0x10000199, 1), (const, 0x0, 1)) | (unique, 0x10000168, 1) | (unique, 0x10000199, 1), (const, 0x0, 1) | inferred |
| 117 | 0x6d8d68 | if ((unique, 0x10000168, 1)) goto (ram, 0x6d8da0, 1) |  | (ram, 0x6d8da0, 1), (unique, 0x10000168, 1) | inferred |
| 118 | 0x6d8d68 | (unique, 0x1000019a, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000019a, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 119 | 0x6d8d68 | (unique, 0x10000199, 1) = int_and((unique, 0x1000019a, 1), (const, 0x1, 1)) | (unique, 0x10000199, 1) | (unique, 0x1000019a, 1), (const, 0x1, 1) | inferred |
| 120 | 0x6d8d68 | (unique, 0x10000169, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (unique, 0x10000169, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 121 | 0x6d8d68 | (unique, 0x1000016d, 1) = phi((ram, 0x9f405c, 1), (ram, 0x9f405c, 1)) | (unique, 0x1000016d, 1) | (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | inferred |
| 122 | 0x6d8d68 | (unique, 0x1000016e, 1) = phi((ram, 0x9f4070, 1), (ram, 0x9f4070, 1)) | (unique, 0x1000016e, 1) | (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | inferred |
| 123 | 0x6d8d68 | (unique, 0x1000016f, 1) = phi((ram, 0x9f4084, 1), (ram, 0x9f4084, 1)) | (unique, 0x1000016f, 1) | (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | inferred |
| 124 | 0x6d8d68 | (unique, 0x10000170, 1) = phi((ram, 0x9f4098, 1), (ram, 0x9f4098, 1)) | (unique, 0x10000170, 1) | (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | inferred |
| 125 | 0x6d8d68 | (unique, 0x10000171, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (unique, 0x10000171, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 126 | 0x6d8d68 | (unique, 0x10000179, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (unique, 0x10000179, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 127 | 0x6d8d68 | (unique, 0x10000181, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (unique, 0x10000181, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 128 | 0x6d8d68 | (unique, 0x10000189, 8) = phi((unique, 0x100001c1, 8), (unique, 0x100001b9, 8)) | (unique, 0x10000189, 8) | (unique, 0x100001c1, 8), (unique, 0x100001b9, 8) | inferred |
| 129 | 0x6d8d68 | (unique, 0x10000191, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (unique, 0x10000191, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 130 | 0x6d8d68 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 131 | 0x6d8d68 | (unique, 0x100001c1, 8) = copy((ram, 0xc67348, 8)) | (unique, 0x100001c1, 8) | (ram, 0xc67348, 8) | inferred |
| 132 | 0x6d8d78 | (ram, 0x3314b0, 8)((unique, 0x10000189, 8)) |  | (ram, 0x3314b0, 8), (unique, 0x10000189, 8) | inferred |
| 133 | 0x6d8d78 | (ram, 0x98cd54, 4) = indirect((unique, 0x10000169, 4), (const, 0x6e, 4)) | (ram, 0x98cd54, 4) | (unique, 0x10000169, 4), (const, 0x6e, 4) | inferred |
| 134 | 0x6d8d78 | (ram, 0x9f405c, 1) = indirect((unique, 0x1000016d, 1), (const, 0x6e, 4)) | (ram, 0x9f405c, 1) | (unique, 0x1000016d, 1), (const, 0x6e, 4) | inferred |
| 135 | 0x6d8d78 | (ram, 0x9f4070, 1) = indirect((unique, 0x1000016e, 1), (const, 0x6e, 4)) | (ram, 0x9f4070, 1) | (unique, 0x1000016e, 1), (const, 0x6e, 4) | inferred |
| 136 | 0x6d8d78 | (ram, 0x9f4084, 1) = indirect((unique, 0x1000016f, 1), (const, 0x6e, 4)) | (ram, 0x9f4084, 1) | (unique, 0x1000016f, 1), (const, 0x6e, 4) | inferred |
| 137 | 0x6d8d78 | (ram, 0x9f4098, 1) = indirect((unique, 0x10000170, 1), (const, 0x6e, 4)) | (ram, 0x9f4098, 1) | (unique, 0x10000170, 1), (const, 0x6e, 4) | inferred |
| 138 | 0x6d8d78 | (ram, 0xc67330, 8) = indirect((unique, 0x10000171, 8), (const, 0x6e, 4)) | (ram, 0xc67330, 8) | (unique, 0x10000171, 8), (const, 0x6e, 4) | inferred |
| 139 | 0x6d8d78 | (ram, 0xc67338, 8) = indirect((unique, 0x10000179, 8), (const, 0x6e, 4)) | (ram, 0xc67338, 8) | (unique, 0x10000179, 8), (const, 0x6e, 4) | inferred |
| 140 | 0x6d8d78 | (ram, 0xc67340, 8) = indirect((unique, 0x10000181, 8), (const, 0x6e, 4)) | (ram, 0xc67340, 8) | (unique, 0x10000181, 8), (const, 0x6e, 4) | inferred |
| 141 | 0x6d8d78 | (ram, 0xc67348, 8) = indirect((unique, 0x10000191, 8), (const, 0x6e, 4)) | (ram, 0xc67348, 8) | (unique, 0x10000191, 8), (const, 0x6e, 4) | inferred |
| 142 | 0x6d8d7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x6d8d7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 144 | 0x6d8d80 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 145 | 0x6d8d84 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 146 | 0x6d8d84 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x76, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x76, 4) | inferred |
| 147 | 0x6d8d84 | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x76, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x76, 4) | inferred |
| 148 | 0x6d8d84 | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x76, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x76, 4) | inferred |
| 149 | 0x6d8d84 | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x76, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x76, 4) | inferred |
| 150 | 0x6d8d84 | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x76, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x76, 4) | inferred |
| 151 | 0x6d8d84 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x76, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x76, 4) | inferred |
| 152 | 0x6d8d84 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x76, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x76, 4) | inferred |
| 153 | 0x6d8d84 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x76, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x76, 4) | inferred |
| 154 | 0x6d8d84 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x76, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x76, 4) | inferred |
| 155 | 0x6d8d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 156 | 0x6d8d88 | branch((ram, 0x6d8da0, 1)) |  | (ram, 0x6d8da0, 1) | inferred |
| 157 | 0x6d8d8c | (register, 0x4000, 4) = copy((const, 0x18b, 4)) | (register, 0x4000, 4) | (const, 0x18b, 4) | inferred |
| 158 | 0x6d8d90 | branch((ram, 0x6d8d98, 1)) |  | (ram, 0x6d8d98, 1) | inferred |
| 159 | 0x6d8d94 | (register, 0x4000, 4) = copy((const, 0x18d, 4)) | (register, 0x4000, 4) | (const, 0x18d, 4) | inferred |
| 160 | 0x6d8d98 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 161 | 0x6d8d98 | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 162 | 0x6d8d98 | (ram, 0x9f405c, 1) = phi((ram, 0x9f405c, 1), (ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | inferred |
| 163 | 0x6d8d98 | (ram, 0x9f4070, 1) = phi((ram, 0x9f4070, 1), (ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | inferred |
| 164 | 0x6d8d98 | (ram, 0x9f4084, 1) = phi((ram, 0x9f4084, 1), (ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | inferred |
| 165 | 0x6d8d98 | (ram, 0x9f4098, 1) = phi((ram, 0x9f4098, 1), (ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | inferred |
| 166 | 0x6d8d98 | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 167 | 0x6d8d98 | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 168 | 0x6d8d98 | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 169 | 0x6d8d98 | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 170 | 0x6d8d9c | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 171 | 0x6d8d9c | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x120, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x120, 4) | inferred |
| 172 | 0x6d8d9c | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x120, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x120, 4) | inferred |
| 173 | 0x6d8d9c | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x120, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x120, 4) | inferred |
| 174 | 0x6d8d9c | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x120, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x120, 4) | inferred |
| 175 | 0x6d8d9c | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x120, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x120, 4) | inferred |
| 176 | 0x6d8d9c | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x120, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x120, 4) | inferred |
| 177 | 0x6d8d9c | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x120, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x120, 4) | inferred |
| 178 | 0x6d8d9c | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x120, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x120, 4) | inferred |
| 179 | 0x6d8d9c | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x120, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x120, 4) | inferred |
| 180 | 0x6d8da0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x6d8da0 | (register, 0x4040, 4) = int_zext((unique, 0x100001c9, 1)) | (register, 0x4040, 4) | (unique, 0x100001c9, 1) | inferred |
| 182 | 0x6d8da0 | (ram, 0x98cd54, 4) = phi((unique, 0x10000169, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (unique, 0x10000169, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 183 | 0x6d8da0 | (ram, 0x9f405c, 1) = phi((unique, 0x1000016d, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (unique, 0x1000016d, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | inferred |
| 184 | 0x6d8da0 | (ram, 0x9f4070, 1) = phi((unique, 0x1000016e, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (unique, 0x1000016e, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | inferred |
| 185 | 0x6d8da0 | (ram, 0x9f4084, 1) = phi((unique, 0x1000016f, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (unique, 0x1000016f, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | inferred |
| 186 | 0x6d8da0 | (ram, 0x9f4098, 1) = phi((unique, 0x10000170, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (unique, 0x10000170, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | inferred |
| 187 | 0x6d8da0 | (ram, 0xc67330, 8) = phi((unique, 0x10000171, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (unique, 0x10000171, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 188 | 0x6d8da0 | (ram, 0xc67338, 8) = phi((unique, 0x10000179, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (unique, 0x10000179, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 189 | 0x6d8da0 | (ram, 0xc67340, 8) = phi((unique, 0x10000181, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (unique, 0x10000181, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 190 | 0x6d8da0 | (ram, 0xc67348, 8) = phi((unique, 0x10000191, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (unique, 0x10000191, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 191 | 0x6d8da0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 192 | 0x6d8da0 | (unique, 0x100001c9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001c9, 1) | (unique, 0x4a100, 1) | inferred |
| 193 | 0x6d8da4 | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x6d8da8 | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x3, 1) | inferred |
| 195 | 0x6d8dac | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x24300, 1), (const, 0x0, 1) | inferred |
| 196 | 0x6d8dac | if ((unique, 0x31300, 1)) goto (ram, 0x6d8e10, 1) |  | (ram, 0x6d8e10, 1), (unique, 0x31300, 1) | inferred |
| 197 | 0x6d8dbc | (register, 0x108, 1) = int_equal((ram, 0x98cd54, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x98cd54, 4), (const, 0xffffffff, 4) | inferred |
| 198 | 0x6d8dc0 | if ((register, 0x108, 1)) goto (ram, 0x6d8dd4, 1) |  | (ram, 0x6d8dd4, 1), (register, 0x108, 1) | inferred |
| 199 | 0x6d8dcc | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100000a0, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100000a0, 8) | inferred |
| 200 | 0x6d8dcc | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x9c, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x9c, 4) | inferred |
| 201 | 0x6d8dcc | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x9c, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x9c, 4) | inferred |
| 202 | 0x6d8dcc | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x9c, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x9c, 4) | inferred |
| 203 | 0x6d8dcc | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x9c, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x9c, 4) | inferred |
| 204 | 0x6d8dcc | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x9c, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x9c, 4) | inferred |
| 205 | 0x6d8dcc | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x9c, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x9c, 4) | inferred |
| 206 | 0x6d8dcc | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x9c, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x9c, 4) | inferred |
| 207 | 0x6d8dcc | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x9c, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x9c, 4) | inferred |
| 208 | 0x6d8dcc | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x9c, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x9c, 4) | inferred |
| 209 | 0x6d8dcc | (unique, 0x100000a0, 8) = copy((const, 0x85ed00, 8)) | (unique, 0x100000a0, 8) | (const, 0x85ed00, 8) | inferred |
| 210 | 0x6d8dd4 | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (register, 0x4000, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (register, 0x4000, 4) | inferred |
| 211 | 0x6d8dd4 | (ram, 0x9f405c, 1) = phi((ram, 0x9f405c, 1), (ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | inferred |
| 212 | 0x6d8dd4 | (ram, 0x9f4070, 1) = phi((ram, 0x9f4070, 1), (ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | inferred |
| 213 | 0x6d8dd4 | (ram, 0x9f4084, 1) = phi((ram, 0x9f4084, 1), (ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | inferred |
| 214 | 0x6d8dd4 | (ram, 0x9f4098, 1) = phi((ram, 0x9f4098, 1), (ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | inferred |
| 215 | 0x6d8dd4 | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 216 | 0x6d8dd4 | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 217 | 0x6d8dd4 | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 218 | 0x6d8dd4 | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 219 | 0x6d8de4 | (unique, 0xb700, 8) = int_sext((ram, 0x98cd54, 4)) | (unique, 0xb700, 8) | (ram, 0x98cd54, 4) | inferred |
| 220 | 0x6d8de4 | (unique, 0x22800, 8) = (unique, 0xb700, 8) + (const, 0x63e7, 8) | (unique, 0x22800, 8) | (unique, 0xb700, 8), (const, 0x63e7, 8) | exact |
| 221 | 0x6d8dec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 222 | 0x6d8dec | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 223 | 0x6d8dec | (unique, 0x10000158, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0x22800, 8), (const, 0x14, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000a8, 8), (unique, 0x22800, 8), (const, 0x14, 8) | inferred |
| 224 | 0x6d8dec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x10, 8) | inferred |
| 225 | 0x6d8df0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 226 | 0x6d8df4 | if ((register, 0x108, 1)) goto (ram, 0x6d8e44, 1) |  | (ram, 0x6d8e44, 1), (register, 0x108, 1) | inferred |
| 227 | 0x6d8df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x6d8df8 | (register, 0x4040, 4) = int_zext((unique, 0x100001ca, 1)) | (register, 0x4040, 4) | (unique, 0x100001ca, 1) | inferred |
| 229 | 0x6d8df8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 230 | 0x6d8df8 | (unique, 0x100001ca, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ca, 1) | (unique, 0x4a100, 1) | inferred |
| 231 | 0x6d8dfc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000094, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 1), (const, 0x0, 1) | inferred |
| 232 | 0x6d8dfc | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8e10, 1) |  | (ram, 0x6d8e10, 1), (unique, 0x30c00, 1) | inferred |
| 233 | 0x6d8dfc | (unique, 0x10000093, 1) = int_right((unique, 0x100001cb, 1), (const, 0x2, 4)) | (unique, 0x10000093, 1) | (unique, 0x100001cb, 1), (const, 0x2, 4) | inferred |
| 234 | 0x6d8dfc | (unique, 0x10000094, 1) = int_and((unique, 0x10000093, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (unique, 0x10000093, 1), (const, 0x1, 1) | inferred |
| 235 | 0x6d8dfc | (unique, 0x100001cb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001cb, 1) | (unique, 0x4a100, 1) | inferred |
| 236 | 0x6d8e00 | (ram, 0x31cba0, 8)((ram, 0x98cd54, 4)) |  | (ram, 0x31cba0, 8), (ram, 0x98cd54, 4) | inferred |
| 237 | 0x6d8e00 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0xc8, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0xc8, 4) | inferred |
| 238 | 0x6d8e00 | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0xc8, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0xc8, 4) | inferred |
| 239 | 0x6d8e00 | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0xc8, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0xc8, 4) | inferred |
| 240 | 0x6d8e00 | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0xc8, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0xc8, 4) | inferred |
| 241 | 0x6d8e00 | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0xc8, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0xc8, 4) | inferred |
| 242 | 0x6d8e00 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0xc8, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0xc8, 4) | inferred |
| 243 | 0x6d8e00 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0xc8, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0xc8, 4) | inferred |
| 244 | 0x6d8e00 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0xc8, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0xc8, 4) | inferred |
| 245 | 0x6d8e00 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0xc8, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0xc8, 4) | inferred |
| 246 | 0x6d8e04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x6d8e04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 248 | 0x6d8e08 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 249 | 0x6d8e08 | (register, 0x4040, 4) = int_zext((unique, 0x100001cc, 1)) | (register, 0x4040, 4) | (unique, 0x100001cc, 1) | inferred |
| 250 | 0x6d8e08 | (unique, 0x100001cc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001cc, 1) | (unique, 0x4a100, 1) | inferred |
| 251 | 0x6d8e0c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 252 | 0x6d8e0c | (unique, 0x74700, 1) = subpiece((unique, 0x59b00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x59b00, 4), (const, 0x0, 4) | inferred |
| 253 | 0x6d8e0c | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0xd0, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0xd0, 4) | inferred |
| 254 | 0x6d8e0c | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0xd0, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0xd0, 4) | inferred |
| 255 | 0x6d8e0c | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0xd0, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0xd0, 4) | inferred |
| 256 | 0x6d8e0c | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0xd0, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0xd0, 4) | inferred |
| 257 | 0x6d8e0c | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0xd0, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0xd0, 4) | inferred |
| 258 | 0x6d8e0c | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0xd0, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0xd0, 4) | inferred |
| 259 | 0x6d8e0c | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0xd0, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0xd0, 4) | inferred |
| 260 | 0x6d8e0c | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0xd0, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0xd0, 4) | inferred |
| 261 | 0x6d8e0c | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0xd0, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0xd0, 4) | inferred |
| 262 | 0x6d8e0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 263 | 0x6d8e10 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 264 | 0x6d8e10 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 265 | 0x6d8e10 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 266 | 0x6d8e10 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8e58, 1) |  | (ram, 0x6d8e58, 1), (unique, 0x30c00, 1) | inferred |
| 267 | 0x6d8e10 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x59b00, 4) | inferred |
| 268 | 0x6d8e10 | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 269 | 0x6d8e10 | (ram, 0x9f405c, 1) = phi((ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | inferred |
| 270 | 0x6d8e10 | (ram, 0x9f4070, 1) = phi((ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | inferred |
| 271 | 0x6d8e10 | (ram, 0x9f4084, 1) = phi((ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | inferred |
| 272 | 0x6d8e10 | (ram, 0x9f4098, 1) = phi((ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | inferred |
| 273 | 0x6d8e10 | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 274 | 0x6d8e10 | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 275 | 0x6d8e10 | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 276 | 0x6d8e10 | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 277 | 0x6d8e14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x6d8e14 | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 279 | 0x6d8e14 | (ram, 0x9f405c, 1) = phi((ram, 0x9f405c, 1), (ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (ram, 0x9f405c, 1) | inferred |
| 280 | 0x6d8e14 | (ram, 0x9f4070, 1) = phi((ram, 0x9f4070, 1), (ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (ram, 0x9f4070, 1) | inferred |
| 281 | 0x6d8e14 | (ram, 0x9f4084, 1) = phi((ram, 0x9f4084, 1), (ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (ram, 0x9f4084, 1) | inferred |
| 282 | 0x6d8e14 | (ram, 0x9f4098, 1) = phi((ram, 0x9f4098, 1), (ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (ram, 0x9f4098, 1) | inferred |
| 283 | 0x6d8e14 | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 284 | 0x6d8e14 | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 285 | 0x6d8e14 | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 286 | 0x6d8e14 | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 287 | 0x6d8e14 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6d8e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x10, 8) | inferred |
| 289 | 0x6d8e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 290 | 0x6d8e18 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6d8e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x6d8e1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 293 | 0x6d8e20 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 294 | 0x6d8e20 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0xde, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0xde, 4) | inferred |
| 295 | 0x6d8e20 | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0xde, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0xde, 4) | inferred |
| 296 | 0x6d8e20 | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0xde, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0xde, 4) | inferred |
| 297 | 0x6d8e20 | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0xde, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0xde, 4) | inferred |
| 298 | 0x6d8e20 | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0xde, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0xde, 4) | inferred |
| 299 | 0x6d8e20 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0xde, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0xde, 4) | inferred |
| 300 | 0x6d8e20 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0xde, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0xde, 4) | inferred |
| 301 | 0x6d8e20 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0xde, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0xde, 4) | inferred |
| 302 | 0x6d8e20 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0xde, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0xde, 4) | inferred |
| 303 | 0x6d8e24 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 304 | 0x6d8e28 | if ((register, 0x108, 1)) goto (ram, 0x6d8e58, 1) |  | (ram, 0x6d8e58, 1), (register, 0x108, 1) | inferred |
| 305 | 0x6d8e40 | (register, 0x4000, 8) = (ram, 0x6d89f4, 8)((register, 0x4000, 8), (const, 0x1a9, 4)) | (register, 0x4000, 8) | (ram, 0x6d89f4, 8), (register, 0x4000, 8), (const, 0x1a9, 4) | inferred |
| 306 | 0x6d8e40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x6d8e40 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0xfc, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0xfc, 4) | inferred |
| 308 | 0x6d8e40 | (ram, 0x98cd54, 4) = copy((ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4) | inferred |
| 309 | 0x6d8e40 | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0xfc, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0xfc, 4) | inferred |
| 310 | 0x6d8e40 | (ram, 0x9f405c, 1) = copy((ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1) | inferred |
| 311 | 0x6d8e40 | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0xfc, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0xfc, 4) | inferred |
| 312 | 0x6d8e40 | (ram, 0x9f4070, 1) = copy((ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1) | inferred |
| 313 | 0x6d8e40 | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0xfc, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0xfc, 4) | inferred |
| 314 | 0x6d8e40 | (ram, 0x9f4084, 1) = copy((ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1) | inferred |
| 315 | 0x6d8e40 | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0xfc, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0xfc, 4) | inferred |
| 316 | 0x6d8e40 | (ram, 0x9f4098, 1) = copy((ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1) | inferred |
| 317 | 0x6d8e40 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0xfc, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0xfc, 4) | inferred |
| 318 | 0x6d8e40 | (ram, 0xc67330, 8) = copy((ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8) | inferred |
| 319 | 0x6d8e40 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0xfc, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0xfc, 4) | inferred |
| 320 | 0x6d8e40 | (ram, 0xc67338, 8) = copy((ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8) | inferred |
| 321 | 0x6d8e40 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0xfc, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0xfc, 4) | inferred |
| 322 | 0x6d8e40 | (ram, 0xc67340, 8) = copy((ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8) | inferred |
| 323 | 0x6d8e40 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0xfc, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0xfc, 4) | inferred |
| 324 | 0x6d8e40 | (ram, 0xc67348, 8) = copy((ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8) | inferred |
| 325 | 0x6d8e4c | (ram, 0x322000, 8)((unique, 0x10000084, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x10000084, 4), (const, 0x8, 4) | inferred |
| 326 | 0x6d8e4c | (unique, 0x10000084, 4) = subpiece((unique, 0x22800, 8), (const, 0x0, 4)) | (unique, 0x10000084, 4) | (unique, 0x22800, 8), (const, 0x0, 4) | inferred |
| 327 | 0x6d8e4c | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x113, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x113, 4) | inferred |
| 328 | 0x6d8e4c | (ram, 0x9f405c, 1) = indirect((ram, 0x9f405c, 1), (const, 0x113, 4)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1), (const, 0x113, 4) | inferred |
| 329 | 0x6d8e4c | (ram, 0x9f4070, 1) = indirect((ram, 0x9f4070, 1), (const, 0x113, 4)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1), (const, 0x113, 4) | inferred |
| 330 | 0x6d8e4c | (ram, 0x9f4084, 1) = indirect((ram, 0x9f4084, 1), (const, 0x113, 4)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1), (const, 0x113, 4) | inferred |
| 331 | 0x6d8e4c | (ram, 0x9f4098, 1) = indirect((ram, 0x9f4098, 1), (const, 0x113, 4)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1), (const, 0x113, 4) | inferred |
| 332 | 0x6d8e4c | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x113, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x113, 4) | inferred |
| 333 | 0x6d8e4c | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x113, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x113, 4) | inferred |
| 334 | 0x6d8e4c | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x113, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x113, 4) | inferred |
| 335 | 0x6d8e4c | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x113, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x113, 4) | inferred |
| 336 | 0x6d8e50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x6d8e50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 338 | 0x6d8e54 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000096, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000096, 1), (const, 0x0, 1) | inferred |
| 339 | 0x6d8e54 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8e14, 1) |  | (ram, 0x6d8e14, 1), (unique, 0x30c00, 1) | inferred |
| 340 | 0x6d8e54 | (unique, 0x10000095, 1) = int_right((unique, 0x100001cd, 1), (const, 0x2, 4)) | (unique, 0x10000095, 1) | (unique, 0x100001cd, 1), (const, 0x2, 4) | inferred |
| 341 | 0x6d8e54 | (unique, 0x10000096, 1) = int_and((unique, 0x10000095, 1), (const, 0x1, 1)) | (unique, 0x10000096, 1) | (unique, 0x10000095, 1), (const, 0x1, 1) | inferred |
| 342 | 0x6d8e54 | (unique, 0x100001cd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001cd, 1) | (unique, 0x4a100, 1) | inferred |
| 343 | 0x6d8e58 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 344 | 0x6d8e58 | (ram, 0x98cd54, 4) = copy((ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4) | inferred |
| 345 | 0x6d8e58 | (ram, 0x9f405c, 1) = copy((ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1) | inferred |
| 346 | 0x6d8e58 | (ram, 0x9f4070, 1) = copy((ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1) | inferred |
| 347 | 0x6d8e58 | (ram, 0x9f4084, 1) = copy((ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1) | inferred |
| 348 | 0x6d8e58 | (ram, 0x9f4098, 1) = copy((ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1) | inferred |
| 349 | 0x6d8e58 | (ram, 0xc67330, 8) = copy((ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8) | inferred |
| 350 | 0x6d8e58 | (ram, 0xc67338, 8) = copy((ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8) | inferred |
| 351 | 0x6d8e58 | (ram, 0xc67340, 8) = copy((ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8) | inferred |
| 352 | 0x6d8e58 | (ram, 0xc67348, 8) = copy((ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8) | inferred |
| 353 | 0x6d8e58 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 354 | 0x6d8e58 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 355 | 0x6d8e68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 356 | 0x6d8e68 | (ram, 0x98cd54, 4) = copy((ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4) | inferred |
| 357 | 0x6d8e68 | (ram, 0x9f405c, 1) = copy((ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1) | inferred |
| 358 | 0x6d8e68 | (ram, 0x9f4070, 1) = copy((ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1) | inferred |
| 359 | 0x6d8e68 | (ram, 0x9f4084, 1) = copy((ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1) | inferred |
| 360 | 0x6d8e68 | (ram, 0x9f4098, 1) = copy((ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1) | inferred |
| 361 | 0x6d8e68 | (ram, 0xc67330, 8) = copy((ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8) | inferred |
| 362 | 0x6d8e68 | (ram, 0xc67338, 8) = copy((ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8) | inferred |
| 363 | 0x6d8e68 | (ram, 0xc67340, 8) = copy((ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8) | inferred |
| 364 | 0x6d8e68 | (ram, 0xc67348, 8) = copy((ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8) | inferred |
| 365 | 0x6d8e68 | (ram, 0x98cd54, 4) = copy((ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4) | inferred |
| 366 | 0x6d8e68 | (ram, 0x9f405c, 1) = copy((ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1) | inferred |
| 367 | 0x6d8e68 | (ram, 0x9f4070, 1) = copy((ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1) | inferred |
| 368 | 0x6d8e68 | (ram, 0x9f4084, 1) = copy((ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1) | inferred |
| 369 | 0x6d8e68 | (ram, 0x9f4098, 1) = copy((ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1) | inferred |
| 370 | 0x6d8e68 | (ram, 0xc67330, 8) = copy((ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8) | inferred |
| 371 | 0x6d8e68 | (ram, 0xc67338, 8) = copy((ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8) | inferred |
| 372 | 0x6d8e68 | (ram, 0xc67340, 8) = copy((ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8) | inferred |
| 373 | 0x6d8e68 | (ram, 0xc67348, 8) = copy((ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8) | inferred |
| 374 | 0x6d8e68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x6d8e68 | (ram, 0x98cd54, 4) = copy((ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4) | inferred |
| 376 | 0x6d8e68 | (ram, 0x9f405c, 1) = copy((ram, 0x9f405c, 1)) | (ram, 0x9f405c, 1) | (ram, 0x9f405c, 1) | inferred |
| 377 | 0x6d8e68 | (ram, 0x9f4070, 1) = copy((ram, 0x9f4070, 1)) | (ram, 0x9f4070, 1) | (ram, 0x9f4070, 1) | inferred |
| 378 | 0x6d8e68 | (ram, 0x9f4084, 1) = copy((ram, 0x9f4084, 1)) | (ram, 0x9f4084, 1) | (ram, 0x9f4084, 1) | inferred |
| 379 | 0x6d8e68 | (ram, 0x9f4098, 1) = copy((ram, 0x9f4098, 1)) | (ram, 0x9f4098, 1) | (ram, 0x9f4098, 1) | inferred |
| 380 | 0x6d8e68 | (ram, 0xc67330, 8) = copy((ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8) | inferred |
| 381 | 0x6d8e68 | (ram, 0xc67338, 8) = copy((ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8) | inferred |
| 382 | 0x6d8e68 | (ram, 0xc67340, 8) = copy((ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8) | inferred |
| 383 | 0x6d8e68 | (ram, 0xc67348, 8) = copy((ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8) | inferred |
| 384 | 0x6d8e68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8c84\n0x6d8ca8"]
    BB1["Block 1\n0x6d8ce0\n0x6d8cec"]
    BB2["Block 2\n0x6d8d48\n0x6d8d50"]
    BB3["Block 3\n0x6d8cf0\n0x6d8cf0"]
    BB4["Block 4\n0x6d8cf4\n0x6d8d10"]
    BB5["Block 5\n0x6d8d54\n0x6d8d60"]
    BB6["Block 6\n0x6d8d94\n0x6d8d94"]
    BB7["Block 7\n0x6d8d64\n0x6d8d68"]
    BB8["Block 8\n0x6d8cac\n0x6d8cb8"]
    BB9["Block 9\n0x6d8d14\n0x6d8d1c"]
    BB10["Block 10\n0x6d8cbc\n0x6d8cbc"]
    BB11["Block 11\n0x6d8cc0\n0x6d8cdc"]
    BB12["Block 12\n0x6d8d20\n0x6d8d2c"]
    BB13["Block 13\n0x6d8d30\n0x6d8d34"]
    BB14["Block 14\n0x6d8d68\n0x6d8d68"]
    BB15["Block 15\n0x6d8d78\n0x6d8d88"]
    BB16["Block 16\n0x6d8d8c\n0x6d8d90"]
    BB17["Block 17\n0x6d8d98\n0x6d8d9c"]
    BB18["Block 18\n0x6d8da0\n0x6d8dac"]
    BB19["Block 19\n0x6d8db0\n0x6d8dc0"]
    BB20["Block 20\n0x6d8dc4\n0x6d8dd0"]
    BB21["Block 21\n0x6d8dd4\n0x6d8df4"]
    BB22["Block 22\n0x6d8df8\n0x6d8dfc"]
    BB23["Block 23\n0x6d8e00\n0x6d8e0c"]
    BB24["Block 24\n0x6d8e10\n0x6d8e10"]
    BB25["Block 25\n0x6d8e58\n0x6d8e68"]
    BB26["Block 26\n0x6d8e44\n0x6d8e54"]
    BB27["Block 27\n0x6d8e58\n0x6d8e68"]
    BB28["Block 28\n0x6d8e14\n0x6d8e28"]
    BB29["Block 29\n0x6d8e2c\n0x6d8e40"]
    BB30["Block 30\n0x6d8e58\n0x6d8e68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8c84 | 0x6d8ca8 | 0 | 2 |
| 1 | 0x6d8ce0 | 0x6d8cec | 1 | 2 |
| 2 | 0x6d8d48 | 0x6d8d50 | 1 | 1 |
| 3 | 0x6d8cf0 | 0x6d8cf0 | 1 | 2 |
| 4 | 0x6d8cf4 | 0x6d8d10 | 1 | 1 |
| 5 | 0x6d8d54 | 0x6d8d60 | 3 | 2 |
| 6 | 0x6d8d94 | 0x6d8d94 | 1 | 1 |
| 7 | 0x6d8d64 | 0x6d8d68 | 1 | 1 |
| 8 | 0x6d8cac | 0x6d8cb8 | 1 | 2 |
| 9 | 0x6d8d14 | 0x6d8d1c | 1 | 1 |
| 10 | 0x6d8cbc | 0x6d8cbc | 1 | 2 |
| 11 | 0x6d8cc0 | 0x6d8cdc | 1 | 1 |
| 12 | 0x6d8d20 | 0x6d8d2c | 3 | 2 |
| 13 | 0x6d8d30 | 0x6d8d34 | 1 | 1 |
| 14 | 0x6d8d68 | 0x6d8d68 | 2 | 2 |
| 15 | 0x6d8d78 | 0x6d8d88 | 1 | 1 |
| 16 | 0x6d8d8c | 0x6d8d90 | 1 | 1 |
| 17 | 0x6d8d98 | 0x6d8d9c | 2 | 1 |
| 18 | 0x6d8da0 | 0x6d8dac | 3 | 2 |
| 19 | 0x6d8db0 | 0x6d8dc0 | 1 | 2 |
| 20 | 0x6d8dc4 | 0x6d8dd0 | 1 | 1 |
| 21 | 0x6d8dd4 | 0x6d8df4 | 2 | 2 |
| 22 | 0x6d8df8 | 0x6d8dfc | 1 | 2 |
| 23 | 0x6d8e00 | 0x6d8e0c | 1 | 1 |
| 24 | 0x6d8e10 | 0x6d8e10 | 3 | 2 |
| 25 | 0x6d8e58 | 0x6d8e68 | 1 | 0 |
| 26 | 0x6d8e44 | 0x6d8e54 | 1 | 2 |
| 27 | 0x6d8e58 | 0x6d8e68 | 1 | 0 |
| 28 | 0x6d8e14 | 0x6d8e28 | 2 | 2 |
| 29 | 0x6d8e2c | 0x6d8e40 | 1 | 0 |
| 30 | 0x6d8e58 | 0x6d8e68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8c84\n0x6d8cab"]
    BB1["Block 1\n0x6d8cac\n0x6d8cbb"]
    BB2["Block 2\n0x6d8cbc\n0x6d8cbf"]
    BB3["Block 3\n0x6d8cc0\n0x6d8cdf"]
    BB4["Block 4\n0x6d8ce0\n0x6d8cef"]
    BB5["Block 5\n0x6d8cf0\n0x6d8cf3"]
    BB6["Block 6\n0x6d8cf4\n0x6d8d13"]
    BB7["Block 7\n0x6d8d14\n0x6d8d1f"]
    BB8["Block 8\n0x6d8d20\n0x6d8d2f"]
    BB9["Block 9\n0x6d8d30\n0x6d8d37"]
    BB10["Block 10\n0x6d8d38\n0x6d8d47"]
    BB11["Block 11\n0x6d8d48\n0x6d8d53"]
    BB12["Block 12\n0x6d8d54\n0x6d8d63"]
    BB13["Block 13\n0x6d8d64\n0x6d8d6b"]
    BB14["Block 14\n0x6d8d6c\n0x6d8d77"]
    BB15["Block 15\n0x6d8d78\n0x6d8d8b"]
    BB16["Block 16\n0x6d8d8c\n0x6d8d93"]
    BB17["Block 17\n0x6d8d94\n0x6d8d97"]
    BB18["Block 18\n0x6d8d98\n0x6d8d9f"]
    BB19["Block 19\n0x6d8da0\n0x6d8daf"]
    BB20["Block 20\n0x6d8db0\n0x6d8dc3"]
    BB21["Block 21\n0x6d8dc4\n0x6d8dd3"]
    BB22["Block 22\n0x6d8dd4\n0x6d8df7"]
    BB23["Block 23\n0x6d8df8\n0x6d8dff"]
    BB24["Block 24\n0x6d8e00\n0x6d8e0f"]
    BB25["Block 25\n0x6d8e10\n0x6d8e13"]
    BB26["Block 26\n0x6d8e14\n0x6d8e2b"]
    BB27["Block 27\n0x6d8e2c\n0x6d8e43"]
    BB28["Block 28\n0x6d8e44\n0x6d8e57"]
    BB29["Block 29\n0x6d8e58\n0x6d8e6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8c84 | 0x6d8cab | 10 |
| 1 | 0x6d8cac | 0x6d8cbb | 4 |
| 2 | 0x6d8cbc | 0x6d8cbf | 1 |
| 3 | 0x6d8cc0 | 0x6d8cdf | 8 |
| 4 | 0x6d8ce0 | 0x6d8cef | 4 |
| 5 | 0x6d8cf0 | 0x6d8cf3 | 1 |
| 6 | 0x6d8cf4 | 0x6d8d13 | 8 |
| 7 | 0x6d8d14 | 0x6d8d1f | 3 |
| 8 | 0x6d8d20 | 0x6d8d2f | 4 |
| 9 | 0x6d8d30 | 0x6d8d37 | 2 |
| 10 | 0x6d8d38 | 0x6d8d47 | 4 |
| 11 | 0x6d8d48 | 0x6d8d53 | 3 |
| 12 | 0x6d8d54 | 0x6d8d63 | 4 |
| 13 | 0x6d8d64 | 0x6d8d6b | 2 |
| 14 | 0x6d8d6c | 0x6d8d77 | 3 |
| 15 | 0x6d8d78 | 0x6d8d8b | 5 |
| 16 | 0x6d8d8c | 0x6d8d93 | 2 |
| 17 | 0x6d8d94 | 0x6d8d97 | 1 |
| 18 | 0x6d8d98 | 0x6d8d9f | 2 |
| 19 | 0x6d8da0 | 0x6d8daf | 4 |
| 20 | 0x6d8db0 | 0x6d8dc3 | 5 |
| 21 | 0x6d8dc4 | 0x6d8dd3 | 4 |
| 22 | 0x6d8dd4 | 0x6d8df7 | 9 |
| 23 | 0x6d8df8 | 0x6d8dff | 2 |
| 24 | 0x6d8e00 | 0x6d8e0f | 4 |
| 25 | 0x6d8e10 | 0x6d8e13 | 1 |
| 26 | 0x6d8e14 | 0x6d8e2b | 6 |
| 27 | 0x6d8e2c | 0x6d8e43 | 6 |
| 28 | 0x6d8e44 | 0x6d8e57 | 5 |
| 29 | 0x6d8e58 | 0x6d8e6b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 0 | 14 |
| 14 | 15 |
| 12 | 16 |
| 0 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 18 | 24 |
| 21 | 26 |
| 18 | 28 |
| 28 | 29 |
| 18 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3314b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6d89f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    AddRef_callee["AddRef"]
    ControlSubTask -->|"call"| AddRef_callee
    AddRef_callee["AddRef"]
    ControlSubTask -->|"call"| AddRef_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    AddRef_callee["AddRef"]
    ControlSubTask -->|"call"| AddRef_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x6d8ccc` | No | Yes | AddRef |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x6d8d00` | No | Yes | AddRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6d8d1c` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6d8d50` | No | Yes | RequestModel |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x6d8d78` | No | Yes | AddRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6d8d9c` | No | Yes | RequestModel |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6d8dcc` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6d8e00` | No | Yes | AddAnimBlockRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d8e20` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d89f4` | `0x6d8e40` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6d8e4c` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb88` | — | — | INDIRECTION | No | Yes |
| `0x8ea6c8` | — | — | DATA | No | Yes |
| `0x9337f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
