# Function: `CTaskComplexFleeShooting`

> **Qualified Name:** `CTaskComplexFleeShooting::CTaskComplexFleeShooting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726edc` |
| **Signature** | `void CTaskComplexFleeShooting(CTaskComplexFleeShooting * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iShootTime, int iShootRecoverTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeShooting` |
| **Class** | `CTaskComplexFleeShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x726edc` .. `0x726fd3` |

## Function Metadata

**Comment:**

TaskFlee.cpp:951
DWARF DIE: f7ec6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFleeShooting(CTaskComplexFleeShooting * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iShootTime, int iShootRecoverTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726edc
 * Qualified namespace: CTaskComplexFleeShooting
 * Class / struct (namespace): CTaskComplexFleeShooting
 * Signature: void CTaskComplexFleeShooting(CTaskComplexFleeShooting * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iShootTime, int iShootRecoverTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CEntity * * | CEntity
 * TYPE: bool | bool
 * TYPE: CTaskComplexFleeShooting * | CTaskComplexFleeShooting
 */

/* TaskFlee.cpp:951
   DWARF DIE: f7ec6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFleeShooting(CTaskComplexFleeShooting * this, CEntity
   * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iShootTime, int
   iShootRecoverTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */

void __thiscall
CTaskComplexFleeShooting::CTaskComplexFleeShooting
          (CTaskComplexFleeShooting *this,CEntity *pFleeEntity,bool bScream,float fSafeDistance,
          int iFleeTime,int iShootTime,int iShootRecoverTime,int iEntityPosCheckPeriod,
          float fEntityPosChangeThreshold)

{
  CEntity *this_00;
  CEntity **ppAddress;
  
                    /* Begin: inline void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity *
                       this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int
                       iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
  ppAddress = &(this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
  *ppAddress = pFleeEntity;
  (this->super_CTaskComplexSmartFleeEntity).m_iFleeTime = iFleeTime;
  (this->super_CTaskComplexSmartFleeEntity).m_fSafeDistance = fSafeDistance;
  (this->super_CTaskComplexSmartFleeEntity).m_bScream = bScream;
  (this->super_CTaskComplexSmartFleeEntity).m_iEntityPosCheckPeriod = iEntityPosCheckPeriod;
  (this->super_CTaskComplexSmartFleeEntity).m_fEntityPosChangeThreshold = fEntityPosChangeThreshold;
  (this->super_CTaskComplexSmartFleeEntity).m_iMoveState = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->super_CTaskComplexSmartFleeEntity).m_timer.m_bIsActive = '\0';
  (this->super_CTaskComplexSmartFleeEntity).m_timer.m_bIsStopped = '\0';
  (this->super_CTaskComplexSmartFleeEntity).m_timer.m_iStartTime = 0;
  (this->super_CTaskComplexSmartFleeEntity).m_timer.m_iDuration = 0;
  if (pFleeEntity == (CEntity *)0x0) {
    this_00 = (CEntity *)0x0;
  }
  else {
    CEntity::RegisterReference(pFleeEntity,ppAddress);
    this_00 = *ppAddress;
  }
  this->m_iShootTime = iShootTime;
  this->m_iShootRecoverTime = iShootRecoverTime;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_gunTimer).m_bIsActive = '\0';
  (this->m_gunTimer).m_bIsStopped = '\0';
  (this->m_gunTimer).m_iStartTime = 0;
  (this->m_gunTimer).m_iDuration = 0;
  (this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFleeShooting_00938690;
  if (this_00 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_00,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726f1c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000234, 8)` | Direct function call |
| 1 | `0x726f1c` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x726f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x1000023c, 8)` | Store value to memory address |
| 3 | `0x726f34` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x726f34` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x726f34` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x726f34` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x726f34` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x726f34` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 9 | `0x726f38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x726f38` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x726f38` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000044, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x726f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 13 | `0x726f3c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x726f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x726f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x726f40` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x726f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x726f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 19 | `0x726f44` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x726f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000074, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x726f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4)` | Store value to memory address |
| 22 | `0x726f48` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x726f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x726f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 25 | `0x726f4c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x726f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x726f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 28 | `0x726f50` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x726f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x726f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x726f54` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x726f54` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x726f54` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x726f54` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x726f54` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x726f54` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x726f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x726f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x726f58` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x726f58` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x726f58` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x726f58` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x726f58` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x726f58` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x726f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x726f5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x726f5c` | **CBRANCH** | `` | `(ram, 0x726f74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x726f68` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8)` | Direct function call |
| 49 | `0x726f6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 50 | `0x726f70` | **BRANCH** | `` | `(ram, 0x726f78, 1)` | Unconditional jump to target address |
| 51 | `0x726f74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x726f78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x726f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 54 | `0x726f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 55 | `0x726f80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x726f80` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x726f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x726f84` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x726f84` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x726f84` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x726f84` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x726f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x726f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x726f88` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x726f88` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x726f88` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x726f88` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x726f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x726f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000244, 8)` | Store value to memory address |
| 70 | `0x726f90` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x938690, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x726f90` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x726f90` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x726f90` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x726f90` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x726f90` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 76 | `0x726f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x726f94` | **CBRANCH** | `` | `(ram, 0x726fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x726fb4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 79 | `0x726fb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x726fd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iFleeTime | (register, 0x4018, 4) | ? | — | 77 | 77 | 0 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 79 | 79 | 0 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 75 | 454 | 379 |
| iShootRecoverTime | (register, 0x4028, 4) | ? | — | 114 | 114 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 131 | 263 | 132 |
| this_00 | (register, 0x4000, 8) | ? | — | 104 | 263 | 159 |
| this_00 | (register, 0x4000, 8) | ? | — | 220 | 263 | 43 |
| iShootTime | (register, 0x4020, 4) | ? | — | 112 | 112 | 0 |
| fEntityPosChangeThreshold | (register, 0x5020, 4) | ? | — | 86 | 86 | 0 |
| iEntityPosCheckPeriod | (register, 0x4030, 4) | ? | — | 84 | 84 | 0 |
| bScream | (register, 0x4010, 1) | ? | — | 82 | 82 | 0 |
| pFleeEntity | (register, 0x4008, 8) | ? | — | 75 | 102 | 27 |
| this | (register, 0x4000, 8) | ? | — | 428 | 495 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iFleeTime | int | 1 |
| fSafeDistance | float | 1 |
| iShootRecoverTime | int | 1 |
| iShootTime | int | 1 |
| fEntityPosChangeThreshold | float | 1 |
| iEntityPosCheckPeriod | int | 1 |
| bScream | bool | 1 |
| pFleeEntity | CEntity * | 1 |
| this | CTaskComplexFleeShooting * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x726f78 | INT_NOTEQUAL@0x726f94, CALL@0x726fb4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726edc | — |
| block_1 | BlockNode | B1 | 0x726f74 | — |
| block_2 | BlockNode | B2 | 0x726f60 | — |
| block_3 | BlockNode | B3 | 0x726f78 | — |
| block_4 | BlockNode | B4 | 0x726fb8 | — |
| block_5 | BlockNode | B5 | 0x726f98 | — |
| stmt_0 | StmtNode | call | 0x726f1c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000234, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x726f1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x726f34 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x726f34 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x726f34 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x726f34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x726f34 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x726f34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x726f34 | 8 |
| expr_17 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x726f38 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x726f38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x726f38 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000044, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x726f3c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x726f3c | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x726f3c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x726f40 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x726f40 | 16 |
| expr_33 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x726f40 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | store | 0x726f44 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x726f44 | 19 |
| expr_39 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x726f44 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000074, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | store | 0x726f48 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x726f48 | 22 |
| expr_45 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x726f48 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | store | 0x726f4c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x726f4c | 25 |
| expr_51 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x726f4c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x3c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x726f50 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x726f50 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x726f50 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | store | 0x726f54 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x726f54 | 31 |
| expr_63 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x726f54 | 32 |
| expr_65 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x44, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x726f54 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x726f54 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x726f54 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x44, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x726f54 | 36 |
| expr_73 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x9, 8) | — | — |
| stmt_74 | StmtNode | store | 0x726f54 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x726f58 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x726f58 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x726f58 | 40 |
| expr_81 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x44, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x726f58 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x726f58 | 42 |
| expr_85 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x726f58 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x726f58 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x726f58 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x726f5c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x726f5c | 47 |
| expr_95 | ExprNode | None (ram, 0x726f74, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x726f68 | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x726f6c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x726f70 | 50 |
| expr_101 | ExprNode | None (ram, 0x726f78, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x726f74 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x726f78 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x726f80 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_108 | StmtNode | store | 0x726f80 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x726f80 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x726f80 | 56 |
| expr_113 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_114 | StmtNode | store | 0x726f84 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x726f84 | 58 |
| expr_117 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x726f84 | 59 |
| expr_119 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x726f84 | 60 |
| expr_121 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x726f84 | 61 |
| expr_123 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x9, 8) | — | — |
| stmt_124 | StmtNode | store | 0x726f84 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x726f88 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x726f88 | 64 |
| expr_129 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x726f88 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x726f88 | 66 |
| expr_133 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x726f88 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x726f88 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | store | 0x726f90 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000244, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x726f90 | 70 |
| expr_141 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x938690, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x726f90 | 71 |
| expr_143 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x726f90 | 72 |
| expr_145 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x726f90 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x726f90 | 74 |
| expr_149 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x726f90 | 75 |
| expr_151 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000034, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x726f94 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x726f94 | 77 |
| expr_155 | ExprNode | None (ram, 0x726fb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x726fb4 | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x726fb4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x726fd0 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726f1c | (ram, 0x329ba0, 8)((unique, 0x10000234, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000234, 8) | inferred |
| 1 | 0x726f1c | (unique, 0x10000234, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x726f34 | *((unique, 0x10000184, 8)) = (unique, 0x1000023c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x1000023c, 8) | exact |
| 3 | 0x726f34 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 4 | 0x726f34 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x726f34 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x726f34 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 7 | 0x726f34 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x726f34 | (unique, 0x1000023c, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000002c, 8) | inferred |
| 9 | 0x726f38 | *((register, 0x40b0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x726f38 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x726f38 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (unique, 0x10000044, 8), (const, 0x18, 8) | inferred |
| 12 | 0x726f3c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 13 | 0x726f3c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x726f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x726f40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x726f40 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x726f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x30, 8) | inferred |
| 18 | 0x726f44 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 19 | 0x726f44 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x726f44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000074, 8), (const, 0x34, 8) | inferred |
| 21 | 0x726f48 | *((unique, 0xc000, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | exact |
| 22 | 0x726f48 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x726f48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x38, 8) | inferred |
| 24 | 0x726f4c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 25 | 0x726f4c | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x726f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x3c, 8) | inferred |
| 27 | 0x726f50 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 28 | 0x726f50 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x726f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x40, 8) | inferred |
| 30 | 0x726f54 | *((unique, 0x100001a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | exact |
| 31 | 0x726f54 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x726f54 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x44, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x44, 8) | inferred |
| 33 | 0x726f54 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 34 | 0x726f54 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x726f54 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x44, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x44, 8) | inferred |
| 36 | 0x726f54 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x9, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x9, 8) | inferred |
| 37 | 0x726f54 | *((unique, 0x100001bc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | exact |
| 38 | 0x726f58 | *((unique, 0x100001d4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 4) | exact |
| 39 | 0x726f58 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x726f58 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x44, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x44, 8) | inferred |
| 41 | 0x726f58 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 42 | 0x726f58 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x726f58 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x44, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x44, 8) | inferred |
| 44 | 0x726f58 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x4, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8) | inferred |
| 45 | 0x726f58 | *((unique, 0x100001ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (const, 0x0, 4) | exact |
| 46 | 0x726f5c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x726f5c | if ((unique, 0x31600, 1)) goto (ram, 0x726f74, 1) |  | (ram, 0x726f74, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x726f68 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8) | inferred |
| 49 | 0x726f6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 50 | 0x726f70 | branch((ram, 0x726f78, 1)) |  | (ram, 0x726f78, 1) | inferred |
| 51 | 0x726f74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x726f78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x726f80 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 54 | 0x726f80 | *((unique, 0x73e00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | exact |
| 55 | 0x726f80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 56 | 0x726f80 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 57 | 0x726f84 | *((unique, 0x100001fc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 1) | exact |
| 58 | 0x726f84 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 59 | 0x726f84 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 60 | 0x726f84 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 61 | 0x726f84 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x9, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x9, 8) | inferred |
| 62 | 0x726f84 | *((unique, 0x1000020c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 1) | exact |
| 63 | 0x726f88 | *((unique, 0x1000021c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4) | exact |
| 64 | 0x726f88 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 65 | 0x726f88 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 66 | 0x726f88 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 67 | 0x726f88 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 68 | 0x726f88 | *((unique, 0x1000022c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | exact |
| 69 | 0x726f90 | *((unique, 0x1000018c, 8)) = (unique, 0x10000244, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000244, 8) | exact |
| 70 | 0x726f90 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x938690, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x938690, 8) | inferred |
| 71 | 0x726f90 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x726f90 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 73 | 0x726f90 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 74 | 0x726f90 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x726f90 | (unique, 0x10000244, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000034, 8) | inferred |
| 76 | 0x726f94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x726f94 | if ((unique, 0x31600, 1)) goto (ram, 0x726fb8, 1) |  | (ram, 0x726fb8, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x726fb4 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 79 | 0x726fb4 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x726fd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x726edc\n0x726f5c"]
    BB1["Block 1\n0x726f74\n0x726f74"]
    BB2["Block 2\n0x726f60\n0x726f70"]
    BB3["Block 3\n0x726f78\n0x726f94"]
    BB4["Block 4\n0x726fb8\n0x726fd0"]
    BB5["Block 5\n0x726f98\n0x726fb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726edc | 0x726f5c | 0 | 2 |
| 1 | 0x726f74 | 0x726f74 | 1 | 1 |
| 2 | 0x726f60 | 0x726f70 | 1 | 1 |
| 3 | 0x726f78 | 0x726f94 | 2 | 2 |
| 4 | 0x726fb8 | 0x726fd0 | 1 | 0 |
| 5 | 0x726f98 | 0x726fb4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x726edc\n0x726f5f"]
    BB1["Block 1\n0x726f60\n0x726f73"]
    BB2["Block 2\n0x726f74\n0x726f77"]
    BB3["Block 3\n0x726f78\n0x726f97"]
    BB4["Block 4\n0x726f98\n0x726fb7"]
    BB5["Block 5\n0x726fb8\n0x726fd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x726edc | 0x726f5f | 33 |
| 1 | 0x726f60 | 0x726f73 | 5 |
| 2 | 0x726f74 | 0x726f77 | 1 |
| 3 | 0x726f78 | 0x726f97 | 8 |
| 4 | 0x726f98 | 0x726fb7 | 8 |
| 5 | 0x726fb8 | 0x726fd3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iFleeTime | int |
| parameter | fSafeDistance | float |
| parameter | iShootRecoverTime | int |
| parameter | iShootTime | int |
| parameter | fEntityPosChangeThreshold | float |
| parameter | iEntityPosCheckPeriod | int |
| parameter | bScream | bool |
| parameter | pFleeEntity | CEntity * |
| parameter | this | CTaskComplexFleeShooting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0x100001ec, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFleeShooting["CTaskComplexFleeShooting"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFleeShooting -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFleeShooting -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFleeShooting -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x726f1c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x726f68` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x726fb4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882200` | — | — | INDIRECTION | No | Yes |
| `0x8f83a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexFleeShooting::CTaskComplexFleeShooting | CTaskComplexFleeShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeShooting`

```mermaid
classDiagram
    class CTaskComplexFleeShooting {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        int m_iShootTime
        int m_iShootRecoverTime
        CTaskTimer m_gunTimer
        CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual ~CTaskComplexFleeShooting()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938680`
