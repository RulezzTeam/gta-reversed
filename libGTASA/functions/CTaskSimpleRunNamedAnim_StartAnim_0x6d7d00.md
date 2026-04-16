# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7d00` |
| **Signature** | `void StartAnim(CTaskSimpleRunNamedAnim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6d7d00` .. `0x6d7daf` |

## Function Metadata

**Comment:**

TaskAnims.cpp:290
DWARF DIE: e8775c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleRunNamedAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7d00
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: void StartAnim(CTaskSimpleRunNamedAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x325ee0 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:290
   DWARF DIE: e8775c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleRunNamedAnim * this, CPed * pPed) */

void __thiscall CTaskSimpleRunNamedAnim::StartAnim(CTaskSimpleRunNamedAnim *this,CPed *pPed)

{
  int iVar1;
  byte bVar2;
  uint32 uVar3;
  CAnimBlendAssociation *this_00;
  code *cb;
  uint flags;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
  iVar1 = this->m_iTime;
  if (-1 < iVar1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = iVar1;
  }
  flags = this->m_flags;
  if ((flags >> 3 & 1) == 0) {
    flags = flags | 4;
    this->m_flags = flags;
  }
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                       this->m_pAnimHierarchy,flags,this->m_fBlendDelta);
  bVar2 = (this->super_CTaskSimpleAnim).field_0x18;
  (this->super_CTaskSimpleAnim).m_pAnim = this_00;
  if ((bVar2 >> 5 & 1) == 0) {
    if (((bVar2 >> 4 & 1) == 0) && (((uint)this->m_flags >> 3 & 1) == 0)) {
      CAnimBlendAssociation::SetDeleteCallback(this_00,CTaskSimpleAnim::FinishRunAnimCB,this);
      goto LAB_006d7d98;
    }
    cb = CTaskSimpleAnim::FinishRunAnimCB;
  }
  else {
    cb = FinishRunAnimMovePedCB;
  }
  CAnimBlendAssociation::SetFinishCallback(this_00,cb,this);
LAB_006d7d98:
  this->m_animID = ((this->super_CTaskSimpleAnim).m_pAnim)->m_animId;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7d00` | **COPY** | `(unique, 0x1000011f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d7d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6d7d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d7d14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x6d7d14` | **CBRANCH** | `` | `(ram, 0x6d7d30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d7d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x6d7d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d7d28` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d7d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d7d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x1000011f, 4)` | Store value to memory address |
| 10 | `0x6d7d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x6d7d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6d7d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d7d2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d7d2c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d7d2c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d7d2c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d7d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6d7d30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d7d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d7d34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x6d7d34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x6d7d34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x6d7d34` | **CBRANCH** | `` | `(ram, 0x6d7d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6d7d38` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 25 | `0x6d7d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 26 | `0x6d7d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6d7d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d7d40` | **LOAD** | `(unique, 0x10000123, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6d7d40` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6d7d40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6d7d40` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d7d40` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d7d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d7d40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 35 | `0x6d7d44` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6d7d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d7d48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6d7d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d7d4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 40 | `0x6d7d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d7d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x6d7d50` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d7d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000097, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d7d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x6d7d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d7d54` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d7d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d7d58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x6d7d58` | **CBRANCH** | `` | `(ram, 0x6d7d7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6d7d58` | **INT_RIGHT** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x6d7d58` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x6d7d5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x6d7d5c` | **CBRANCH** | `` | `(ram, 0x6d7d88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6d7d5c` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x6d7d5c` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x6d7d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x6d7d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d7d64` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000012b, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x6d7d64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x6d7d64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x6d7d64` | **CBRANCH** | `` | `(ram, 0x6d7d88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6d7d64` | **CAST** | `(unique, 0x1000012b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 63 | `0x6d7d74` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000027, 8), (...` | Direct function call |
| 64 | `0x6d7d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d7d74` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d7d78` | **BRANCH** | `` | `(ram, 0x6d7d98, 1)` | Unconditional jump to target address |
| 67 | `0x6d7d80` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x6d7db0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d7d84` | **BRANCH** | `` | `(ram, 0x6d7d90, 1)` | Unconditional jump to target address |
| 69 | `0x6d7d8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d7d90` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6d7d94` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 72 | `0x6d7d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d7d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6d7d98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6d7d98` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d7d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6d7d9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x6d7d9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d7da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 80 | `0x6d7da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d7da0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d7dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x6d7dac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 93 | 313 | 220 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 66 | 260 | 194 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 18 | 40 | 22 |
| this_00 | (register, 0x4000, 8) | ? | — | 64 | 119 | 55 |
| uVar3 | (unique, 0x1000011f, 4) | ? | — | 38 | 322 | 284 |
| flags | (unique, 0x48f00, 4) | ? | — | 42 | 251 | 209 |
| flags | (unique, 0x59b00, 4) | ? | — | 49 | 251 | 202 |
| flags | (register, 0x4010, 4) | ? | — | 64 | 251 | 187 |
| cb | (register, 0x4008, 8) | ? | — | 119 | 190 | 71 |
| cb | (register, 0x4008, 8) | ? | — | 116 | 190 | 74 |
| cb | (register, 0x4008, 8) | ? | — | 122 | 190 | 68 |
| pPed | (register, 0x4008, 8) | ? | — | 301 | 301 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunNamedAnim * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| flags | (register, 0x4010, 4) | 0x6d7d40 | CALL@0x6d7d4c |
| cb | (register, 0x4008, 8) | 0x6d7d90 | CALL@0x6d7d94 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 43

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7d00 | — |
| block_1 | BlockNode | B1 | 0x6d7d18 | — |
| block_2 | BlockNode | B2 | 0x6d7d30 | — |
| block_3 | BlockNode | B3 | 0x6d7d38 | — |
| block_4 | BlockNode | B4 | 0x6d7d40 | — |
| block_5 | BlockNode | B5 | 0x6d7d7c | — |
| block_6 | BlockNode | B6 | 0x6d7d5c | — |
| block_7 | BlockNode | B7 | 0x6d7d60 | — |
| block_8 | BlockNode | B8 | 0x6d7d88 | — |
| block_9 | BlockNode | B9 | 0x6d7d90 | — |
| block_10 | BlockNode | B10 | 0x6d7d68 | — |
| block_11 | BlockNode | B11 | 0x6d7d98 | — |
| stmt_0 | StmtNode | assignment | 0x6d7d00 | 0 |
| expr_1 | ExprNode | (unique, 0x1000011f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6d7d10 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d7d10 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7d14 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d7d14 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d7d30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | store | 0x6d7d28 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7d28 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7d28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7d28 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6d7d2c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x1000011f, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6d7d2c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d7d2c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7d2c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7d2c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d7d2c | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7d2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d7d2c | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6d7d30 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d7d30 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7d30 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7d34 | 20 |
| expr_41 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d7d34 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7d34 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6d7d34 | 23 |
| expr_47 | ExprNode | None (ram, 0x6d7d40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d7d38 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6d7d3c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d7d3c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d7d3c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6d7d40 | 28 |
| expr_57 | ExprNode | (unique, 0x10000123, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d7d40 | 29 |
| expr_59 | ExprNode | (register, 0x4010, 4) (unique, 0x48f00, 4), (unique, 0x59b00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d7d40 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d7d40 | 31 |
| expr_63 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d7d40 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d7d40 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d7d40 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x10000123, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6d7d44 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d7d44 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6d7d48 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d7d48 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6d7d4c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x6d7d4c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | load | 0x6d7d50 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d7d50 | 42 |
| expr_85 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d7d50 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000097, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6d7d54 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d7d54 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d7d54 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d7d54 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d7d58 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6d7d58 | 49 |
| expr_99 | ExprNode | None (ram, 0x6d7d7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d7d58 | 50 |
| expr_101 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d7d58 | 51 |
| expr_103 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d7d5c | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x6d7d5c | 53 |
| expr_107 | ExprNode | None (ram, 0x6d7d88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d7d5c | 54 |
| expr_109 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d7d5c | 55 |
| expr_111 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6d7d60 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d7d60 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d7d64 | 58 |
| expr_117 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000012b, 4), (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d7d64 | 59 |
| expr_119 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d7d64 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x6d7d64 | 61 |
| expr_123 | ExprNode | None (ram, 0x6d7d88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d7d64 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | call | 0x6d7d74 | 63 |
| expr_127 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000027, 8), (reg... | — | — |
| stmt_128 | StmtNode | assignment | 0x6d7d74 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d7d74 | 65 |
| expr_131 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6d7d78 | 66 |
| expr_133 | ExprNode | None (ram, 0x6d7d98, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d7d80 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x6d7db0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6d7d84 | 68 |
| expr_137 | ExprNode | None (ram, 0x6d7d90, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d7d8c | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d7d90 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6d7d94 | 71 |
| expr_143 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_144 | StmtNode | assignment | 0x6d7d94 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_146 | StmtNode | load | 0x6d7d98 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d7d98 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d7d98 | 75 |
| expr_151 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d7d98 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6d7d9c | 77 |
| expr_155 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d7d9c | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_158 | StmtNode | store | 0x6d7da0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d7da0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d7da0 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_164 | StmtNode | return | 0x6d7dac | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d7dac | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7d00 | (unique, 0x1000011f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000011f, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6d7d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6d7d10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 3 | 0x6d7d14 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x6d7d14 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7d30, 1) |  | (ram, 0x6d7d30, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6d7d28 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x6d7d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 7 | 0x6d7d28 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 8 | 0x6d7d28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6d7d2c | *((unique, 0x1000004f, 8)) = (unique, 0x1000011f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x1000011f, 4) | exact |
| 10 | 0x6d7d2c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x6d7d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 12 | 0x6d7d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 13 | 0x6d7d2c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 14 | 0x6d7d2c | (unique, 0x1000004f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d7d2c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 16 | 0x6d7d2c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6d7d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6d7d30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x6d7d30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 20 | 0x6d7d34 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 21 | 0x6d7d34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 22 | 0x6d7d34 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6d7d34 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7d40, 1) |  | (ram, 0x6d7d40, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x6d7d38 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 25 | 0x6d7d3c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 26 | 0x6d7d3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 27 | 0x6d7d3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 28 | 0x6d7d40 | (unique, 0x10000123, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000123, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6d7d40 | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (unique, 0x59b00, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (unique, 0x59b00, 4) | inferred |
| 30 | 0x6d7d40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x6d7d40 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d7d40 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d7d40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x20, 8) | inferred |
| 34 | 0x6d7d40 | (register, 0x4000, 8) = cast((unique, 0x10000123, 8)) | (register, 0x4000, 8) | (unique, 0x10000123, 8) | inferred |
| 35 | 0x6d7d44 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6d7d44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 37 | 0x6d7d48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6d7d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 39 | 0x6d7d4c | (register, 0x4000, 8) = (ram, 0x325ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 40 | 0x6d7d4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 41 | 0x6d7d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x6d7d50 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d7d50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000097, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6d7d54 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 45 | 0x6d7d54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 46 | 0x6d7d54 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6d7d54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6d7d58 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000022, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 49 | 0x6d7d58 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7d7c, 1) |  | (ram, 0x6d7d7c, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x6d7d58 | (unique, 0x10000021, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 51 | 0x6d7d58 | (unique, 0x10000022, 1) = int_and((unique, 0x10000021, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (const, 0x1, 1) | inferred |
| 52 | 0x6d7d5c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 53 | 0x6d7d5c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7d88, 1) |  | (ram, 0x6d7d88, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x6d7d5c | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 55 | 0x6d7d5c | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 56 | 0x6d7d60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x6d7d60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 58 | 0x6d7d64 | (unique, 0x30900, 4) = int_right((unique, 0x1000012b, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x1000012b, 4), (const, 0x3, 4) | inferred |
| 59 | 0x6d7d64 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 60 | 0x6d7d64 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x6d7d64 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7d88, 1) |  | (ram, 0x6d7d88, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x6d7d64 | (unique, 0x1000012b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000012b, 4) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x6d7d74 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000027, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000027, 8),... | inferred |
| 64 | 0x6d7d74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 65 | 0x6d7d74 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |
| 66 | 0x6d7d78 | branch((ram, 0x6d7d98, 1)) |  | (ram, 0x6d7d98, 1) | inferred |
| 67 | 0x6d7d80 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7db0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x6d7db0, 8) | inferred |
| 68 | 0x6d7d84 | branch((ram, 0x6d7d90, 1)) |  | (ram, 0x6d7d90, 1) | inferred |
| 69 | 0x6d7d8c | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |
| 70 | 0x6d7d90 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x6d7d94 | (ram, 0x31b550, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 72 | 0x6d7d94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 73 | 0x6d7d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6d7d98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 75 | 0x6d7d98 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6d7d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6d7d9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x6d7d9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 79 | 0x6d7da0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 80 | 0x6d7da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 81 | 0x6d7da0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 82 | 0x6d7dac | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x6d7dac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7d00\n0x6d7d14"]
    BB1["Block 1\n0x6d7d18\n0x6d7d2c"]
    BB2["Block 2\n0x6d7d30\n0x6d7d34"]
    BB3["Block 3\n0x6d7d38\n0x6d7d3c"]
    BB4["Block 4\n0x6d7d40\n0x6d7d58"]
    BB5["Block 5\n0x6d7d7c\n0x6d7d84"]
    BB6["Block 6\n0x6d7d5c\n0x6d7d5c"]
    BB7["Block 7\n0x6d7d60\n0x6d7d64"]
    BB8["Block 8\n0x6d7d88\n0x6d7d8c"]
    BB9["Block 9\n0x6d7d90\n0x6d7d94"]
    BB10["Block 10\n0x6d7d68\n0x6d7d78"]
    BB11["Block 11\n0x6d7d98\n0x6d7dac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7d00 | 0x6d7d14 | 0 | 2 |
| 1 | 0x6d7d18 | 0x6d7d2c | 1 | 1 |
| 2 | 0x6d7d30 | 0x6d7d34 | 2 | 2 |
| 3 | 0x6d7d38 | 0x6d7d3c | 1 | 1 |
| 4 | 0x6d7d40 | 0x6d7d58 | 2 | 2 |
| 5 | 0x6d7d7c | 0x6d7d84 | 1 | 1 |
| 6 | 0x6d7d5c | 0x6d7d5c | 1 | 2 |
| 7 | 0x6d7d60 | 0x6d7d64 | 1 | 2 |
| 8 | 0x6d7d88 | 0x6d7d8c | 2 | 1 |
| 9 | 0x6d7d90 | 0x6d7d94 | 2 | 1 |
| 10 | 0x6d7d68 | 0x6d7d78 | 1 | 1 |
| 11 | 0x6d7d98 | 0x6d7dac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7d00\n0x6d7d17"]
    BB1["Block 1\n0x6d7d18\n0x6d7d2f"]
    BB2["Block 2\n0x6d7d30\n0x6d7d37"]
    BB3["Block 3\n0x6d7d38\n0x6d7d3f"]
    BB4["Block 4\n0x6d7d40\n0x6d7d5b"]
    BB5["Block 5\n0x6d7d5c\n0x6d7d5f"]
    BB6["Block 6\n0x6d7d60\n0x6d7d67"]
    BB7["Block 7\n0x6d7d68\n0x6d7d7b"]
    BB8["Block 8\n0x6d7d7c\n0x6d7d87"]
    BB9["Block 9\n0x6d7d88\n0x6d7d8f"]
    BB10["Block 10\n0x6d7d90\n0x6d7d97"]
    BB11["Block 11\n0x6d7d98\n0x6d7daf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7d00 | 0x6d7d17 | 6 |
| 1 | 0x6d7d18 | 0x6d7d2f | 6 |
| 2 | 0x6d7d30 | 0x6d7d37 | 2 |
| 3 | 0x6d7d38 | 0x6d7d3f | 2 |
| 4 | 0x6d7d40 | 0x6d7d5b | 7 |
| 5 | 0x6d7d5c | 0x6d7d5f | 1 |
| 6 | 0x6d7d60 | 0x6d7d67 | 2 |
| 7 | 0x6d7d68 | 0x6d7d7b | 5 |
| 8 | 0x6d7d7c | 0x6d7d87 | 3 |
| 9 | 0x6d7d88 | 0x6d7d8f | 2 |
| 10 | 0x6d7d90 | 0x6d7d97 | 2 |
| 11 | 0x6d7d98 | 0x6d7daf | 6 |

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
| 4 | 9 |
| 7 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunNamedAnim * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325ee0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x6d7a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x325ee0` | `0x6d7d4c` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6d7d74` | No | Yes | SetDeleteCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d7d94` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eac8` | — | — | INDIRECTION | No | Yes |
| `0x8ea390` | — | — | DATA | No | Yes |
| `0x6d7c70` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`
