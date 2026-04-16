# Function: `RecordRelationshipWithPlayer`

> **Qualified Name:** `CPlayerRelationshipRecorder::RecordRelationshipWithPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d70e0` |
| **Signature** | `void RecordRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerRelationshipRecorder` |
| **Class** | `CPlayerRelationshipRecorder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x6d70e0` .. `0x6d7333` |

## Function Metadata

**Comment:**

PlayerRelationships.cpp:79
DWARF DIE: e77c82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RecordRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d70e0
 * Qualified namespace: CPlayerRelationshipRecorder
 * Class / struct (namespace): CPlayerRelationshipRecorder
 * Signature: void RecordRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: IsKillPedTask @ 0x323bf0 | CTaskCategories
 * CALLEE: IsFollowPedTask @ 0x3219e0 | CTaskCategories
 * TYPE: long | long
 * TYPE: CPlayerRelationshipRecord * | CPlayerRelationshipRecord
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 * TYPE: bool[4] | bool[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerRelationships.cpp:79
   DWARF DIE: e77c82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RecordRelationshipWithPlayer(CPlayerRelationshipRecorder * this,
   CPed * pPed) */

void __thiscall
CPlayerRelationshipRecorder::RecordRelationshipWithPlayer
          (CPlayerRelationshipRecorder *this,CPed *pPed)

{
  CTask *pTask;
  uint8 uVar1;
  CPlayerRelationshipRecord *pCVar2;
  long lVar3;
  bool local_40 [4];
  bool local_3c [4];
  bool local_38 [4];
  bool local_34 [4];
  bool local_28 [4];
  bool local_24 [4];
  
                    /* Unresolved local var: CTask * pTaskActive@[???]
                       Unresolved local var: bool bIsKillPedTask@[???]
                       Unresolved local var: bool bIsKillPlayerTask@[???]
                       Unresolved local var: bool bIsFollowPedTask@[???]
                       Unresolved local var: bool bIsFollowPlayerTask@[???]
                       Unresolved local var: bool bIsFleePedTask@[???]
                       Unresolved local var: bool bIsFleePlayerTask@[???] */
                    /* Begin: inline void ClearRelationshipWithPlayer(CPlayerRelationshipRecorder *
                       this, CPed * pPed) */
  if (this->m_records[0].m_pPed == pPed) {
    lVar3 = 0;
    pCVar2 = this->m_records;
LAB_006d7278:
    ((CPlayerRelationshipRecord *)&pCVar2->m_pPed)->m_pPed = (CPed *)0x0;
    this->m_records[lVar3].m_iType = '\0';
  }
  else {
    if (((CPlayerRelationshipRecord *)&this->m_records[1].m_pPed)->m_pPed == pPed) {
      lVar3 = 1;
      pCVar2 = this->m_records + 1;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[2].m_pPed)->m_pPed == pPed) {
      lVar3 = 2;
      pCVar2 = this->m_records + 2;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[3].m_pPed)->m_pPed == pPed) {
      lVar3 = 3;
      pCVar2 = this->m_records + 3;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[4].m_pPed)->m_pPed == pPed) {
      lVar3 = 4;
      pCVar2 = this->m_records + 4;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[5].m_pPed)->m_pPed == pPed) {
      lVar3 = 5;
      pCVar2 = this->m_records + 5;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[6].m_pPed)->m_pPed == pPed) {
      lVar3 = 6;
      pCVar2 = this->m_records + 6;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[7].m_pPed)->m_pPed == pPed) {
      lVar3 = 7;
      pCVar2 = this->m_records + 7;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[8].m_pPed)->m_pPed == pPed) {
      lVar3 = 8;
      pCVar2 = this->m_records + 8;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[9].m_pPed)->m_pPed == pPed) {
      lVar3 = 9;
      pCVar2 = this->m_records + 9;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[10].m_pPed)->m_pPed == pPed) {
      lVar3 = 10;
      pCVar2 = this->m_records + 10;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[0xb].m_pPed)->m_pPed == pPed) {
      lVar3 = 0xb;
      pCVar2 = this->m_records + 0xb;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[0xc].m_pPed)->m_pPed == pPed) {
      lVar3 = 0xc;
      pCVar2 = this->m_records + 0xc;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[0xd].m_pPed)->m_pPed == pPed) {
      lVar3 = 0xd;
      pCVar2 = this->m_records + 0xd;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[0xe].m_pPed)->m_pPed == pPed) {
      lVar3 = 0xe;
      pCVar2 = this->m_records + 0xe;
      goto LAB_006d7278;
    }
    if (((CPlayerRelationshipRecord *)&this->m_records[0xf].m_pPed)->m_pPed == pPed) {
      lVar3 = 0xf;
      pCVar2 = this->m_records + 0xf;
      goto LAB_006d7278;
    }
  }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pTask = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
  if (pTask == (CTask *)0x0) {
    return;
  }
  local_24[0] = false;
  local_28[0] = false;
  CTaskCategories::IsKillPedTask(pTask,local_24,local_28);
  if (local_28[0] == false) {
    local_34[0] = false;
    local_38[0] = false;
    CTaskCategories::IsFollowPedTask(pTask,local_34,local_38);
    if (local_38[0] == false) {
      local_3c[0] = false;
      local_40[0] = false;
      CTaskCategories::IsKillPedTask(pTask,local_3c,local_40);
      if (local_40[0] == false) {
        return;
      }
      if (this->m_records[0].m_pPed == (CPed *)0x0) {
        return;
      }
      uVar1 = '\a';
      this->m_records[0].m_pPed = pPed;
      goto LAB_006d72e8;
    }
  }
                    /* Begin: inline void AddRelationship(CPlayerRelationshipRecorder * this, CPed *
                       pPed, int iType)
                       Unresolved local var: int i@[???] */
  if (this->m_records[0].m_pPed == (CPed *)0x0) {
    return;
  }
  this->m_records[0].m_pPed = pPed;
  uVar1 = '\x03';
LAB_006d72e8:
                    /* Begin: inline void AddRelationship(CPlayerRelationshipRecorder * this, CPed *
                       pPed, int iType)
                       Unresolved local var: int i@[???] */
  this->m_records[0].m_iType = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d70e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d70f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 2 | `0x6d70f8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d70f8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d7100` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 5 | `0x6d7104` | **CBRANCH** | `` | `(ram, 0x6d7200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d710c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 7 | `0x6d710c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d710c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d710c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d710c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d710c` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000478, 8)` | Type cast without changing bit representation |
| 12 | `0x6d7110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x6d7114` | **CBRANCH** | `` | `(ram, 0x6d720c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d711c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 15 | `0x6d711c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d711c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d711c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d711c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000de, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6d711c` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000480, 8)` | Type cast without changing bit representation |
| 20 | `0x6d7120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 21 | `0x6d7124` | **CBRANCH** | `` | `(ram, 0x6d7214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6d712c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 23 | `0x6d712c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d712c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d712c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d712c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6d712c` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x10000488, 8)` | Type cast without changing bit representation |
| 28 | `0x6d7130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 29 | `0x6d7134` | **CBRANCH** | `` | `(ram, 0x6d721c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d713c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 31 | `0x6d713c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d713c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d713c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d713c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6d713c` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000490, 8)` | Type cast without changing bit representation |
| 36 | `0x6d7140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 37 | `0x6d7144` | **CBRANCH** | `` | `(ram, 0x6d7224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d714c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 39 | `0x6d714c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d714c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d714c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d714c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000126, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6d714c` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x10000498, 8)` | Type cast without changing bit representation |
| 44 | `0x6d7150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 45 | `0x6d7154` | **CBRANCH** | `` | `(ram, 0x6d722c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6d715c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 47 | `0x6d715c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d715c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d715c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d715c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000013e, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6d715c` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x100004a0, 8)` | Type cast without changing bit representation |
| 52 | `0x6d7160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 53 | `0x6d7164` | **CBRANCH** | `` | `(ram, 0x6d7234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6d716c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 55 | `0x6d716c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d716c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d716c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d716c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000156, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6d716c` | **CAST** | `(unique, 0x10000166, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| 60 | `0x6d7170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 61 | `0x6d7174` | **CBRANCH** | `` | `(ram, 0x6d723c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6d717c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 63 | `0x6d717c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d717c` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d717c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d717c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6d717c` | **CAST** | `(unique, 0x1000017e, 8)` | `(unique, 0x100004b0, 8)` | Type cast without changing bit representation |
| 68 | `0x6d7180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 69 | `0x6d7184` | **CBRANCH** | `` | `(ram, 0x6d7244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6d718c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 71 | `0x6d718c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d718c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d718c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d718c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000186, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6d718c` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x100004b8, 8)` | Type cast without changing bit representation |
| 76 | `0x6d7190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 77 | `0x6d7194` | **CBRANCH** | `` | `(ram, 0x6d724c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6d719c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 79 | `0x6d719c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d719c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d719c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d719c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000019e, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6d719c` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x100004c0, 8)` | Type cast without changing bit representation |
| 84 | `0x6d71a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 85 | `0x6d71a4` | **CBRANCH** | `` | `(ram, 0x6d7254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6d71ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 87 | `0x6d71ac` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d71ac` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d71ac` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6d71ac` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001b6, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6d71ac` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0x100004c8, 8)` | Type cast without changing bit representation |
| 92 | `0x6d71b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 93 | `0x6d71b4` | **CBRANCH** | `` | `(ram, 0x6d725c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6d71bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 95 | `0x6d71bc` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d71bc` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d71bc` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d71bc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001ce, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6d71bc` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 100 | `0x6d71c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 101 | `0x6d71c4` | **CBRANCH** | `` | `(ram, 0x6d7264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6d71cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 103 | `0x6d71cc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d71cc` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d71cc` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d71cc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001e6, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6d71cc` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x100004d8, 8)` | Type cast without changing bit representation |
| 108 | `0x6d71d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 109 | `0x6d71d4` | **CBRANCH** | `` | `(ram, 0x6d726c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6d71dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000390, 8)` | Load value from memory address |
| 111 | `0x6d71dc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d71dc` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d71dc` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6d71dc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001fe, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6d71dc` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x100004e0, 8)` | Type cast without changing bit representation |
| 116 | `0x6d71e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 117 | `0x6d71e4` | **CBRANCH** | `` | `(ram, 0x6d7274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6d71ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 119 | `0x6d71ec` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d71ec` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d71ec` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6d71ec` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000216, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6d71ec` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0x100004e8, 8)` | Type cast without changing bit representation |
| 124 | `0x6d71f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 125 | `0x6d71f4` | **CBRANCH** | `` | `(ram, 0x6d7284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6d71f8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 127 | `0x6d71fc` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 128 | `0x6d71fc` | **COPY** | `(unique, 0x100003f0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 129 | `0x6d7200` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x6d7208` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 131 | `0x6d7208` | **COPY** | `(unique, 0x10000468, 8)` | `(unique, 0x10000470, 8)` | Direct copy/assignment of a value |
| 132 | `0x6d7208` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x6d720c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 134 | `0x6d7210` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 135 | `0x6d7210` | **COPY** | `(unique, 0x10000460, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 136 | `0x6d7214` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 137 | `0x6d7218` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 138 | `0x6d7218` | **COPY** | `(unique, 0x10000458, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 139 | `0x6d721c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 140 | `0x6d7220` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 141 | `0x6d7220` | **COPY** | `(unique, 0x10000450, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 142 | `0x6d7224` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 143 | `0x6d7228` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 144 | `0x6d7228` | **COPY** | `(unique, 0x10000448, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 145 | `0x6d722c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 146 | `0x6d7230` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 147 | `0x6d7230` | **COPY** | `(unique, 0x10000440, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 148 | `0x6d7234` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 149 | `0x6d7238` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 150 | `0x6d7238` | **COPY** | `(unique, 0x10000438, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 151 | `0x6d723c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 152 | `0x6d7240` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 153 | `0x6d7240` | **COPY** | `(unique, 0x10000430, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 154 | `0x6d7244` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 155 | `0x6d7248` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 156 | `0x6d7248` | **COPY** | `(unique, 0x10000428, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 157 | `0x6d724c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 158 | `0x6d7250` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 159 | `0x6d7250` | **COPY** | `(unique, 0x10000420, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 160 | `0x6d7254` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 161 | `0x6d7258` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 162 | `0x6d7258` | **COPY** | `(unique, 0x10000418, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 163 | `0x6d725c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 164 | `0x6d7260` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 165 | `0x6d7260` | **COPY** | `(unique, 0x10000410, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 166 | `0x6d7264` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 167 | `0x6d7268` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 168 | `0x6d7268` | **COPY** | `(unique, 0x10000408, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 169 | `0x6d726c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 170 | `0x6d7270` | **BRANCH** | `` | `(ram, 0x6d7278, 1)` | Unconditional jump to target address |
| 171 | `0x6d7270` | **COPY** | `(unique, 0x10000400, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 172 | `0x6d7274` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 173 | `0x6d7274` | **COPY** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 174 | `0x6d7278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 175 | `0x6d7278` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003f0, 8), (unique, 0x100003f8, 8), (unique, 0x10000400...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6d7278` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6d7278` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6d7278` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6d7278` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| 180 | `0x6d7280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x6d7280` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6d7280` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x1000023e, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6d7280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6d7284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x6d7284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6d7288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6d728c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 188 | `0x6d7294` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x6d7294` | **CBRANCH** | `` | `(ram, 0x6d72ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6d7298` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6d729c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6d72a4` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 193 | `0x6d72a8` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 194 | `0x6d72ac` | **CALL** | `` | `(ram, 0x323bf0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 195 | `0x6d72ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6d72ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6d72b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 198 | `0x6d72b4` | **CBRANCH** | `` | `(ram, 0x6d72d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6d72b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6d72bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6d72c4` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 202 | `0x6d72c8` | **COPY** | `(stack, 0xffffffffffffffc8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 203 | `0x6d72cc` | **CALL** | `` | `(ram, 0x3219e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 204 | `0x6d72cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6d72cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6d72cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6d72cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6d72d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 209 | `0x6d72d4` | **CBRANCH** | `` | `(ram, 0x6d7300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x6d72d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 211 | `0x6d72d8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6d72d8` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6d72dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x6d72dc` | **CBRANCH** | `` | `(ram, 0x6d72ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6d72e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 216 | `0x6d72e0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6d72e0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6d72e4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 219 | `0x6d72e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 220 | `0x6d72e8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6d72e8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6d72e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6d72fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 224 | `0x6d72fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 225 | `0x6d72fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 226 | `0x6d72fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 227 | `0x6d72fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x6d7300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6d730c` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 230 | `0x6d7310` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x6d7314` | **CALL** | `` | `(ram, 0x323bf0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 232 | `0x6d7314` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6d7314` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6d7314` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6d7314` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6d7314` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6d7314` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6d731c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 239 | `0x6d731c` | **CBRANCH** | `` | `(ram, 0x6d72ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6d7320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 241 | `0x6d7320` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6d7320` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6d7324` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x6d7324` | **CBRANCH** | `` | `(ram, 0x6d72ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x6d7328` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 246 | `0x6d732c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 247 | `0x6d732c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6d732c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6d7330` | **BRANCH** | `` | `(ram, 0x6d72e8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | ? | — | 610 | 823 | 213 |
| lVar3 | (register, 0x4048, 8) | ? | — | 234 | 610 | 376 |
| lVar3 | (register, 0x4048, 8) | ? | — | 390 | 610 | 220 |
| lVar3 | (register, 0x4048, 8) | ? | — | 391 | 610 | 219 |
| lVar3 | (register, 0x4048, 8) | ? | — | 395 | 610 | 215 |
| lVar3 | (register, 0x4048, 8) | ? | — | 397 | 610 | 213 |
| lVar3 | (register, 0x4048, 8) | ? | — | 399 | 610 | 211 |
| lVar3 | (register, 0x4048, 8) | ? | — | 401 | 610 | 209 |
| lVar3 | (register, 0x4048, 8) | ? | — | 403 | 610 | 207 |
| lVar3 | (register, 0x4048, 8) | ? | — | 407 | 610 | 203 |
| lVar3 | (register, 0x4048, 8) | ? | — | 411 | 610 | 199 |
| lVar3 | (register, 0x4048, 8) | ? | — | 413 | 610 | 197 |
| lVar3 | (register, 0x4048, 8) | ? | — | 415 | 610 | 195 |
| lVar3 | (register, 0x4048, 8) | ? | — | 419 | 610 | 191 |
| lVar3 | (register, 0x4048, 8) | ? | — | 421 | 610 | 189 |
| lVar3 | (register, 0x4048, 8) | ? | — | 423 | 610 | 187 |
| lVar3 | (register, 0x4048, 8) | ? | — | 425 | 610 | 185 |
| pCVar2 | (unique, 0x100003f0, 8) | ? | — | 602 | 830 | 228 |
| pCVar2 | (unique, 0x100003f8, 8) | ? | — | 602 | 831 | 229 |
| pCVar2 | (unique, 0x10000400, 8) | ? | — | 602 | 832 | 230 |
| pCVar2 | (unique, 0x10000408, 8) | ? | — | 602 | 833 | 231 |
| pCVar2 | (unique, 0x10000410, 8) | ? | — | 602 | 834 | 232 |
| pCVar2 | (unique, 0x10000418, 8) | ? | — | 602 | 835 | 233 |
| pCVar2 | (unique, 0x10000420, 8) | ? | — | 602 | 836 | 234 |
| pCVar2 | (unique, 0x10000428, 8) | ? | — | 602 | 837 | 235 |
| pCVar2 | (unique, 0x10000430, 8) | ? | — | 602 | 838 | 236 |
| pCVar2 | (unique, 0x10000438, 8) | ? | — | 602 | 839 | 237 |
| pCVar2 | (unique, 0x10000440, 8) | ? | — | 602 | 840 | 238 |
| pCVar2 | (unique, 0x10000448, 8) | ? | — | 602 | 841 | 239 |
| pCVar2 | (unique, 0x10000450, 8) | ? | — | 602 | 842 | 240 |
| pCVar2 | (unique, 0x10000458, 8) | ? | — | 602 | 843 | 241 |
| pCVar2 | (unique, 0x10000460, 8) | ? | — | 602 | 844 | 242 |
| pCVar2 | (unique, 0x10000468, 8) | ? | — | 602 | 845 | 243 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 602 | 772 | 170 |
| uVar1 | (unique, 0x59b00, 1) | ? | — | 719 | 720 | 1 |
| uVar1 | (register, 0x4040, 1) | ? | — | 330 | 720 | 390 |
| uVar1 | (register, 0x4040, 1) | ? | — | 718 | 720 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 776 | 746 |
| pTask | (register, 0x4000, 8) | ? | — | 261 | 372 | 111 |
| this | (register, 0x4000, 8) | ? | — | 726 | 846 | 120 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 311 | 655 | 344 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 317 | 656 | 339 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 656 | 656 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 307 | 662 | 355 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 662 | 663 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 663 | 663 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 370 | 642 | 272 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 376 | 642 | 266 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 366 | 649 | 283 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 649 | 649 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 277 | 682 | 405 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 682 | 683 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 683 | 684 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 684 | 684 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 281 | 675 | 394 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 287 | 676 | 389 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 676 | 677 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 677 | 677 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPlayerRelationshipRecorder * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x6d7278 | PTRADD@0x6d7280 |
| pCVar2 | (register, 0x4040, 8) | 0x6d7278 | PTRSUB@0x6d7278 |
| uVar1 | (register, 0x4040, 1) | 0x6d72e8 | STORE@0x6d72e8 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 154

## Decompiler AST

Nodes: 547 | Edges: 546

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d70e0 | — |
| block_1 | BlockNode | B1 | 0x6d7200 | — |
| block_2 | BlockNode | B2 | 0x6d7108 | — |
| block_3 | BlockNode | B3 | 0x6d720c | — |
| block_4 | BlockNode | B4 | 0x6d7118 | — |
| block_5 | BlockNode | B5 | 0x6d7214 | — |
| block_6 | BlockNode | B6 | 0x6d7128 | — |
| block_7 | BlockNode | B7 | 0x6d721c | — |
| block_8 | BlockNode | B8 | 0x6d7138 | — |
| block_9 | BlockNode | B9 | 0x6d7224 | — |
| block_10 | BlockNode | B10 | 0x6d7148 | — |
| block_11 | BlockNode | B11 | 0x6d722c | — |
| block_12 | BlockNode | B12 | 0x6d7158 | — |
| block_13 | BlockNode | B13 | 0x6d7234 | — |
| block_14 | BlockNode | B14 | 0x6d7168 | — |
| block_15 | BlockNode | B15 | 0x6d723c | — |
| block_16 | BlockNode | B16 | 0x6d7178 | — |
| block_17 | BlockNode | B17 | 0x6d7244 | — |
| block_18 | BlockNode | B18 | 0x6d7188 | — |
| block_19 | BlockNode | B19 | 0x6d724c | — |
| block_20 | BlockNode | B20 | 0x6d7198 | — |
| block_21 | BlockNode | B21 | 0x6d7254 | — |
| block_22 | BlockNode | B22 | 0x6d71a8 | — |
| block_23 | BlockNode | B23 | 0x6d725c | — |
| block_24 | BlockNode | B24 | 0x6d71b8 | — |
| block_25 | BlockNode | B25 | 0x6d7264 | — |
| block_26 | BlockNode | B26 | 0x6d71c8 | — |
| block_27 | BlockNode | B27 | 0x6d726c | — |
| block_28 | BlockNode | B28 | 0x6d71d8 | — |
| block_29 | BlockNode | B29 | 0x6d7274 | — |
| block_30 | BlockNode | B30 | 0x6d71e8 | — |
| block_31 | BlockNode | B31 | 0x6d71f8 | — |
| block_32 | BlockNode | B32 | 0x6d7278 | — |
| block_33 | BlockNode | B33 | 0x6d7284 | — |
| block_34 | BlockNode | B34 | 0x6d72ec | — |
| block_35 | BlockNode | B35 | 0x6d7298 | — |
| block_36 | BlockNode | B36 | 0x6d72b8 | — |
| block_37 | BlockNode | B37 | 0x6d72d8 | — |
| block_38 | BlockNode | B38 | 0x6d72ec | — |
| block_39 | BlockNode | B39 | 0x6d72e0 | — |
| block_40 | BlockNode | B40 | 0x6d7300 | — |
| block_41 | BlockNode | B41 | 0x6d72ec | — |
| block_42 | BlockNode | B42 | 0x6d7320 | — |
| block_43 | BlockNode | B43 | 0x6d72ec | — |
| block_44 | BlockNode | B44 | 0x6d7328 | — |
| block_45 | BlockNode | B45 | 0x6d72e8 | — |
| stmt_0 | StmtNode | assignment | 0x6d70e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d70f8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d70f8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d70f8 | 3 |
| expr_7 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7100 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d7104 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d7200, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d710c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d710c | 7 |
| expr_15 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d710c | 8 |
| expr_17 | ExprNode | (unique, 0x10000478, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d710c | 9 |
| expr_19 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d710c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d710c | 11 |
| expr_23 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000478, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7110 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6d7114 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d720c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6d711c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d711c | 15 |
| expr_31 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d711c | 16 |
| expr_33 | ExprNode | (unique, 0x10000480, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d711c | 17 |
| expr_35 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d711c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x100000de, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d711c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000480, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7120 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6d7124 | 21 |
| expr_43 | ExprNode | None (ram, 0x6d7214, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6d712c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d712c | 23 |
| expr_47 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d712c | 24 |
| expr_49 | ExprNode | (unique, 0x10000488, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d712c | 25 |
| expr_51 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d712c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d712c | 27 |
| expr_55 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000488, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d7130 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6d7134 | 29 |
| expr_59 | ExprNode | None (ram, 0x6d721c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6d713c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d713c | 31 |
| expr_63 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d713c | 32 |
| expr_65 | ExprNode | (unique, 0x10000490, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d713c | 33 |
| expr_67 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d713c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010e, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d713c | 35 |
| expr_71 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000490, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d7140 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6d7144 | 37 |
| expr_75 | ExprNode | None (ram, 0x6d7224, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6d714c | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d714c | 39 |
| expr_79 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d714c | 40 |
| expr_81 | ExprNode | (unique, 0x10000498, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d714c | 41 |
| expr_83 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d714c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x10000126, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d714c | 43 |
| expr_87 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000498, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d7150 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6d7154 | 45 |
| expr_91 | ExprNode | None (ram, 0x6d722c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6d715c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000310, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d715c | 47 |
| expr_95 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d715c | 48 |
| expr_97 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d715c | 49 |
| expr_99 | ExprNode | (unique, 0x10000310, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d715c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x1000013e, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d715c | 51 |
| expr_103 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100004a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d7160 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6d7164 | 53 |
| expr_107 | ExprNode | None (ram, 0x6d7234, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6d716c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d716c | 55 |
| expr_111 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d716c | 56 |
| expr_113 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d716c | 57 |
| expr_115 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d716c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x10000156, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d716c | 59 |
| expr_119 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100004a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d7170 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6d7174 | 61 |
| expr_123 | ExprNode | None (ram, 0x6d723c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6d717c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000330, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d717c | 63 |
| expr_127 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d717c | 64 |
| expr_129 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d717c | 65 |
| expr_131 | ExprNode | (unique, 0x10000330, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d717c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016e, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d717c | 67 |
| expr_135 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100004b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d7180 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6d7184 | 69 |
| expr_139 | ExprNode | None (ram, 0x6d7244, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6d718c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d718c | 71 |
| expr_143 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d718c | 72 |
| expr_145 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d718c | 73 |
| expr_147 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d718c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x10000186, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d718c | 75 |
| expr_151 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100004b8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d7190 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6d7194 | 77 |
| expr_155 | ExprNode | None (ram, 0x6d724c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6d719c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d719c | 79 |
| expr_159 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d719c | 80 |
| expr_161 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d719c | 81 |
| expr_163 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d719c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x1000019e, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d719c | 83 |
| expr_167 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100004c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d71a0 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6d71a4 | 85 |
| expr_171 | ExprNode | None (ram, 0x6d7254, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6d71ac | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d71ac | 87 |
| expr_175 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d71ac | 88 |
| expr_177 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d71ac | 89 |
| expr_179 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d71ac | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x100001b6, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d71ac | 91 |
| expr_183 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100004c8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d71b0 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6d71b4 | 93 |
| expr_187 | ExprNode | None (ram, 0x6d725c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6d71bc | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d71bc | 95 |
| expr_191 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d71bc | 96 |
| expr_193 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d71bc | 97 |
| expr_195 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d71bc | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ce, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d71bc | 99 |
| expr_199 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100004d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d71c0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6d71c4 | 101 |
| expr_203 | ExprNode | None (ram, 0x6d7264, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6d71cc | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000380, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d71cc | 103 |
| expr_207 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d71cc | 104 |
| expr_209 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d71cc | 105 |
| expr_211 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d71cc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e6, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d71cc | 107 |
| expr_215 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100004d8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d71d0 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6d71d4 | 109 |
| expr_219 | ExprNode | None (ram, 0x6d726c, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x6d71dc | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000390, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d71dc | 111 |
| expr_223 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d71dc | 112 |
| expr_225 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d71dc | 113 |
| expr_227 | ExprNode | (unique, 0x10000390, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d71dc | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x100001fe, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d71dc | 115 |
| expr_231 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100004e0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d71e0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6d71e4 | 117 |
| expr_235 | ExprNode | None (ram, 0x6d7274, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6d71ec | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003a0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d71ec | 119 |
| expr_239 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d71ec | 120 |
| expr_241 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d71ec | 121 |
| expr_243 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d71ec | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x10000216, 8), (const, 0xf, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d71ec | 123 |
| expr_247 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100004e8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d71f0 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6d71f4 | 125 |
| expr_251 | ExprNode | None (ram, 0x6d7284, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d71f8 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0xf, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6d71fc | 127 |
| expr_255 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d71fc | 128 |
| expr_257 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d7200 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6d7208 | 130 |
| expr_261 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d7208 | 131 |
| expr_263 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000470, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d7208 | 132 |
| expr_265 | ExprNode | (unique, 0x10000470, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d720c | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x6d7210 | 134 |
| expr_269 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d7210 | 135 |
| expr_271 | ExprNode | (unique, 0x10000460, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d7214 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6d7218 | 137 |
| expr_275 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d7218 | 138 |
| expr_277 | ExprNode | (unique, 0x10000458, 8) (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d721c | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x6d7220 | 140 |
| expr_281 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d7220 | 141 |
| expr_283 | ExprNode | (unique, 0x10000450, 8) (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d7224 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6d7228 | 143 |
| expr_287 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d7228 | 144 |
| expr_289 | ExprNode | (unique, 0x10000448, 8) (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d722c | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6d7230 | 146 |
| expr_293 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d7230 | 147 |
| expr_295 | ExprNode | (unique, 0x10000440, 8) (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d7234 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6d7238 | 149 |
| expr_299 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d7238 | 150 |
| expr_301 | ExprNode | (unique, 0x10000438, 8) (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d723c | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x6d7240 | 152 |
| expr_305 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d7240 | 153 |
| expr_307 | ExprNode | (unique, 0x10000430, 8) (register, 0x4040, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d7244 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x6d7248 | 155 |
| expr_311 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d7248 | 156 |
| expr_313 | ExprNode | (unique, 0x10000428, 8) (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d724c | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x9, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6d7250 | 158 |
| expr_317 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d7250 | 159 |
| expr_319 | ExprNode | (unique, 0x10000420, 8) (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d7254 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (const, 0xa, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x6d7258 | 161 |
| expr_323 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d7258 | 162 |
| expr_325 | ExprNode | (unique, 0x10000418, 8) (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d725c | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0xb, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6d7260 | 164 |
| expr_329 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d7260 | 165 |
| expr_331 | ExprNode | (unique, 0x10000410, 8) (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d7264 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0xc, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x6d7268 | 167 |
| expr_335 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d7268 | 168 |
| expr_337 | ExprNode | (unique, 0x10000408, 8) (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d726c | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (const, 0xd, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6d7270 | 170 |
| expr_341 | ExprNode | None (ram, 0x6d7278, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d7270 | 171 |
| expr_343 | ExprNode | (unique, 0x10000400, 8) (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d7274 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0xe, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d7274 | 173 |
| expr_347 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | store | 0x6d7278 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d7278 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (unique, 0x100003f0, 8), (unique, 0x100003f8, 8), (uniq... | — | — |
| stmt_352 | StmtNode | assignment | 0x6d7278 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x6d7278 | 177 |
| expr_355 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d7278 | 178 |
| expr_357 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d7278 | 179 |
| expr_359 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100004f0, 8) | — | — |
| stmt_360 | StmtNode | store | 0x6d7280 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d7280 | 181 |
| expr_363 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d7280 | 182 |
| expr_365 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x1000023e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_366 | StmtNode | assignment | 0x6d7280 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b8, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6d7284 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d7284 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d7288 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | call | 0x6d728c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d7294 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x6d7294 | 189 |
| expr_379 | ExprNode | None (ram, 0x6d72ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d7298 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d729c | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d72a4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d72a8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffd8, 1) (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | call | 0x6d72ac | 194 |
| expr_389 | ExprNode | None (ram, 0x323bf0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_390 | StmtNode | assignment | 0x6d72ac | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x11b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d72ac | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x11b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d72b4 | 197 |
| expr_395 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x6d72b4 | 198 |
| expr_397 | ExprNode | None (ram, 0x6d72d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d72b8 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d72bc | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d72c4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d72c8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc8, 1) (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | call | 0x6d72cc | 203 |
| expr_407 | ExprNode | None (ram, 0x3219e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_408 | StmtNode | assignment | 0x6d72cc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x139, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d72cc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x139, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d72cc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x139, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d72cc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x139, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d72d4 | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x6d72d4 | 209 |
| expr_419 | ExprNode | None (ram, 0x6d7300, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | load | 0x6d72d8 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003c8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d72d8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d72d8 | 212 |
| expr_425 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d72dc | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x6d72dc | 214 |
| expr_429 | ExprNode | None (ram, 0x6d72ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | store | 0x6d72e0 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x4008, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d72e0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d72e0 | 217 |
| expr_435 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d72e4 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_438 | StmtNode | store | 0x6d72e8 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6d72e8 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x59b00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6d72e8 | 221 |
| expr_443 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d72e8 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | return | 0x6d72fc | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | return | 0x6d72fc | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | return | 0x6d72fc | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | return | 0x6d72fc | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d70e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6d70f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 2 | 0x6d70f8 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d70f8 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d7100 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6d7104 | if ((register, 0x108, 1)) goto (ram, 0x6d7200, 1) |  | (ram, 0x6d7200, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6d710c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 7 | 0x6d710c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d710c | (unique, 0x10000478, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d710c | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d710c | (register, 0x4040, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6d710c | (unique, 0x100000d6, 8) = cast((unique, 0x10000478, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000478, 8) | inferred |
| 12 | 0x6d7110 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6d7114 | if ((register, 0x108, 1)) goto (ram, 0x6d720c, 1) |  | (ram, 0x6d720c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6d711c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 15 | 0x6d711c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d711c | (unique, 0x10000480, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d711c | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d711c | (register, 0x4040, 8) = ptradd((unique, 0x100000de, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100000de, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6d711c | (unique, 0x100000ee, 8) = cast((unique, 0x10000480, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000480, 8) | inferred |
| 20 | 0x6d7120 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x6d7124 | if ((register, 0x108, 1)) goto (ram, 0x6d7214, 1) |  | (ram, 0x6d7214, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6d712c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 23 | 0x6d712c | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d712c | (unique, 0x10000488, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d712c | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d712c | (register, 0x4040, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6d712c | (unique, 0x10000106, 8) = cast((unique, 0x10000488, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000488, 8) | inferred |
| 28 | 0x6d7130 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x6d7134 | if ((register, 0x108, 1)) goto (ram, 0x6d721c, 1) |  | (ram, 0x6d721c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6d713c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 31 | 0x6d713c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d713c | (unique, 0x10000490, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d713c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d713c | (register, 0x4040, 8) = ptradd((unique, 0x1000010e, 8), (const, 0x4, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6d713c | (unique, 0x1000011e, 8) = cast((unique, 0x10000490, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000490, 8) | inferred |
| 36 | 0x6d7140 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x6d7144 | if ((register, 0x108, 1)) goto (ram, 0x6d7224, 1) |  | (ram, 0x6d7224, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6d714c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 39 | 0x6d714c | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6d714c | (unique, 0x10000498, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d714c | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d714c | (register, 0x4040, 8) = ptradd((unique, 0x10000126, 8), (const, 0x5, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000126, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6d714c | (unique, 0x10000136, 8) = cast((unique, 0x10000498, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000498, 8) | inferred |
| 44 | 0x6d7150 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x6d7154 | if ((register, 0x108, 1)) goto (ram, 0x6d722c, 1) |  | (ram, 0x6d722c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6d715c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 47 | 0x6d715c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d715c | (unique, 0x100004a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d715c | (unique, 0x10000310, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d715c | (register, 0x4040, 8) = ptradd((unique, 0x1000013e, 8), (const, 0x6, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000013e, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6d715c | (unique, 0x1000014e, 8) = cast((unique, 0x100004a0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100004a0, 8) | inferred |
| 52 | 0x6d7160 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x6d7164 | if ((register, 0x108, 1)) goto (ram, 0x6d7234, 1) |  | (ram, 0x6d7234, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6d716c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 55 | 0x6d716c | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d716c | (unique, 0x100004a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d716c | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d716c | (register, 0x4040, 8) = ptradd((unique, 0x10000156, 8), (const, 0x7, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000156, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6d716c | (unique, 0x10000166, 8) = cast((unique, 0x100004a8, 8)) | (unique, 0x10000166, 8) | (unique, 0x100004a8, 8) | inferred |
| 60 | 0x6d7170 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x6d7174 | if ((register, 0x108, 1)) goto (ram, 0x6d723c, 1) |  | (ram, 0x6d723c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6d717c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 63 | 0x6d717c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d717c | (unique, 0x100004b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d717c | (unique, 0x10000330, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d717c | (register, 0x4040, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x8, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 67 | 0x6d717c | (unique, 0x1000017e, 8) = cast((unique, 0x100004b0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100004b0, 8) | inferred |
| 68 | 0x6d7180 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x6d7184 | if ((register, 0x108, 1)) goto (ram, 0x6d7244, 1) |  | (ram, 0x6d7244, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6d718c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 71 | 0x6d718c | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6d718c | (unique, 0x100004b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d718c | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6d718c | (register, 0x4040, 8) = ptradd((unique, 0x10000186, 8), (const, 0x9, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000186, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6d718c | (unique, 0x10000196, 8) = cast((unique, 0x100004b8, 8)) | (unique, 0x10000196, 8) | (unique, 0x100004b8, 8) | inferred |
| 76 | 0x6d7190 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x6d7194 | if ((register, 0x108, 1)) goto (ram, 0x6d724c, 1) |  | (ram, 0x6d724c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x6d719c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 79 | 0x6d719c | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6d719c | (unique, 0x100004c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6d719c | (unique, 0x10000350, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6d719c | (register, 0x4040, 8) = ptradd((unique, 0x1000019e, 8), (const, 0xa, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000019e, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 83 | 0x6d719c | (unique, 0x100001ae, 8) = cast((unique, 0x100004c0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100004c0, 8) | inferred |
| 84 | 0x6d71a0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 85 | 0x6d71a4 | if ((register, 0x108, 1)) goto (ram, 0x6d7254, 1) |  | (ram, 0x6d7254, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6d71ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 87 | 0x6d71ac | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6d71ac | (unique, 0x100004c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6d71ac | (unique, 0x10000360, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6d71ac | (register, 0x4040, 8) = ptradd((unique, 0x100001b6, 8), (const, 0xb, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100001b6, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6d71ac | (unique, 0x100001c6, 8) = cast((unique, 0x100004c8, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100004c8, 8) | inferred |
| 92 | 0x6d71b0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 93 | 0x6d71b4 | if ((register, 0x108, 1)) goto (ram, 0x6d725c, 1) |  | (ram, 0x6d725c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6d71bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 95 | 0x6d71bc | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6d71bc | (unique, 0x100004d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d71bc | (unique, 0x10000370, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6d71bc | (register, 0x4040, 8) = ptradd((unique, 0x100001ce, 8), (const, 0xc, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100001ce, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 99 | 0x6d71bc | (unique, 0x100001de, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100004d0, 8) | inferred |
| 100 | 0x6d71c0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x6d71c4 | if ((register, 0x108, 1)) goto (ram, 0x6d7264, 1) |  | (ram, 0x6d7264, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6d71cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 103 | 0x6d71cc | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d71cc | (unique, 0x100004d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d71cc | (unique, 0x10000380, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6d71cc | (register, 0x4040, 8) = ptradd((unique, 0x100001e6, 8), (const, 0xd, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100001e6, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 107 | 0x6d71cc | (unique, 0x100001f6, 8) = cast((unique, 0x100004d8, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100004d8, 8) | inferred |
| 108 | 0x6d71d0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 109 | 0x6d71d4 | if ((register, 0x108, 1)) goto (ram, 0x6d726c, 1) |  | (ram, 0x6d726c, 1), (register, 0x108, 1) | inferred |
| 110 | 0x6d71dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000390, 8) | exact |
| 111 | 0x6d71dc | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6d71dc | (unique, 0x100004e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6d71dc | (unique, 0x10000390, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6d71dc | (register, 0x4040, 8) = ptradd((unique, 0x100001fe, 8), (const, 0xe, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100001fe, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 115 | 0x6d71dc | (unique, 0x1000020e, 8) = cast((unique, 0x100004e0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100004e0, 8) | inferred |
| 116 | 0x6d71e0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 117 | 0x6d71e4 | if ((register, 0x108, 1)) goto (ram, 0x6d7274, 1) |  | (ram, 0x6d7274, 1), (register, 0x108, 1) | inferred |
| 118 | 0x6d71ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 119 | 0x6d71ec | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6d71ec | (unique, 0x100004e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6d71ec | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6d71ec | (register, 0x4040, 8) = ptradd((unique, 0x10000216, 8), (const, 0xf, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000216, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 123 | 0x6d71ec | (unique, 0x10000226, 8) = cast((unique, 0x100004e8, 8)) | (unique, 0x10000226, 8) | (unique, 0x100004e8, 8) | inferred |
| 124 | 0x6d71f0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 125 | 0x6d71f4 | if ((register, 0x108, 1)) goto (ram, 0x6d7284, 1) |  | (ram, 0x6d7284, 1), (register, 0x108, 1) | inferred |
| 126 | 0x6d71f8 | (register, 0x4048, 8) = copy((const, 0xf, 8)) | (register, 0x4048, 8) | (const, 0xf, 8) | inferred |
| 127 | 0x6d71fc | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 128 | 0x6d71fc | (unique, 0x100003f0, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003f0, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x6d7200 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x6d7208 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 131 | 0x6d7208 | (unique, 0x10000468, 8) = copy((unique, 0x10000470, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000470, 8) | inferred |
| 132 | 0x6d7208 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 133 | 0x6d720c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 134 | 0x6d7210 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 135 | 0x6d7210 | (unique, 0x10000460, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000460, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x6d7214 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 137 | 0x6d7218 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 138 | 0x6d7218 | (unique, 0x10000458, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000458, 8) | (register, 0x4040, 8) | inferred |
| 139 | 0x6d721c | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 140 | 0x6d7220 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 141 | 0x6d7220 | (unique, 0x10000450, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000450, 8) | (register, 0x4040, 8) | inferred |
| 142 | 0x6d7224 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 143 | 0x6d7228 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 144 | 0x6d7228 | (unique, 0x10000448, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000448, 8) | (register, 0x4040, 8) | inferred |
| 145 | 0x6d722c | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 146 | 0x6d7230 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 147 | 0x6d7230 | (unique, 0x10000440, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000440, 8) | (register, 0x4040, 8) | inferred |
| 148 | 0x6d7234 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 149 | 0x6d7238 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 150 | 0x6d7238 | (unique, 0x10000438, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000438, 8) | (register, 0x4040, 8) | inferred |
| 151 | 0x6d723c | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 152 | 0x6d7240 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 153 | 0x6d7240 | (unique, 0x10000430, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000430, 8) | (register, 0x4040, 8) | inferred |
| 154 | 0x6d7244 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 155 | 0x6d7248 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 156 | 0x6d7248 | (unique, 0x10000428, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000428, 8) | (register, 0x4040, 8) | inferred |
| 157 | 0x6d724c | (register, 0x4048, 8) = copy((const, 0x9, 8)) | (register, 0x4048, 8) | (const, 0x9, 8) | inferred |
| 158 | 0x6d7250 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 159 | 0x6d7250 | (unique, 0x10000420, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000420, 8) | (register, 0x4040, 8) | inferred |
| 160 | 0x6d7254 | (register, 0x4048, 8) = copy((const, 0xa, 8)) | (register, 0x4048, 8) | (const, 0xa, 8) | inferred |
| 161 | 0x6d7258 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 162 | 0x6d7258 | (unique, 0x10000418, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000418, 8) | (register, 0x4040, 8) | inferred |
| 163 | 0x6d725c | (register, 0x4048, 8) = copy((const, 0xb, 8)) | (register, 0x4048, 8) | (const, 0xb, 8) | inferred |
| 164 | 0x6d7260 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 165 | 0x6d7260 | (unique, 0x10000410, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000410, 8) | (register, 0x4040, 8) | inferred |
| 166 | 0x6d7264 | (register, 0x4048, 8) = copy((const, 0xc, 8)) | (register, 0x4048, 8) | (const, 0xc, 8) | inferred |
| 167 | 0x6d7268 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 168 | 0x6d7268 | (unique, 0x10000408, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000408, 8) | (register, 0x4040, 8) | inferred |
| 169 | 0x6d726c | (register, 0x4048, 8) = copy((const, 0xd, 8)) | (register, 0x4048, 8) | (const, 0xd, 8) | inferred |
| 170 | 0x6d7270 | branch((ram, 0x6d7278, 1)) |  | (ram, 0x6d7278, 1) | inferred |
| 171 | 0x6d7270 | (unique, 0x10000400, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000400, 8) | (register, 0x4040, 8) | inferred |
| 172 | 0x6d7274 | (register, 0x4048, 8) = copy((const, 0xe, 8)) | (register, 0x4048, 8) | (const, 0xe, 8) | inferred |
| 173 | 0x6d7274 | (unique, 0x100003f8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8) | inferred |
| 174 | 0x6d7278 | *((unique, 0x100003b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x0, 8) | exact |
| 175 | 0x6d7278 | (register, 0x4040, 8) = phi((unique, 0x100003f0, 8), (unique, 0x100003f8, 8), (unique, 0x10000400, 8), (unique, 0x10000408, 8), (unique, 0x10000410, 8), (unique, 0x10000418, 8), (unique, 0x10000420, 8), (unique, 0x10000428, 8), (unique, 0x10000430, 8), (unique, 0x10000438, 8), (unique, 0x10000440, 8), (unique, 0x10000448, 8), (unique, 0x10000450, 8), (unique, 0x10000458, 8), (unique, 0x10000460, 8), (unique, 0x10000468, 8)) | (register, 0x4040, 8) | (unique, 0x100003f0, 8), (unique, 0x100003f8, 8), (unique, 0x100004... | inferred |
| 176 | 0x6d7278 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 177 | 0x6d7278 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6d7278 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6d7278 | (unique, 0x1000022e, 8) = cast((unique, 0x100004f0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100004f0, 8) | inferred |
| 180 | 0x6d7280 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 181 | 0x6d7280 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6d7280 | (unique, 0x100003b8, 8) = ptradd((unique, 0x1000023e, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100003b8, 8) | (unique, 0x1000023e, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 183 | 0x6d7280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b8, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6d7284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x6d7284 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 186 | 0x6d7288 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 187 | 0x6d728c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x6d7294 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6d7294 | if ((unique, 0x31600, 1)) goto (ram, 0x6d72ec, 1) |  | (ram, 0x6d72ec, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x6d7298 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 191 | 0x6d729c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 192 | 0x6d72a4 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x0, 1) | inferred |
| 193 | 0x6d72a8 | (stack, 0xffffffffffffffd8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd8, 1) | (const, 0x0, 1) | inferred |
| 194 | 0x6d72ac | (ram, 0x323bf0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x323bf0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 195 | 0x6d72ac | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x11b, 4) | inferred |
| 196 | 0x6d72ac | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x11b, 4) | inferred |
| 197 | 0x6d72b4 | (unique, 0x31300, 1) = int_equal((stack, 0xffffffffffffffd8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x0, 1) | inferred |
| 198 | 0x6d72b4 | if ((unique, 0x31300, 1)) goto (ram, 0x6d72d8, 1) |  | (ram, 0x6d72d8, 1), (unique, 0x31300, 1) | inferred |
| 199 | 0x6d72b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 200 | 0x6d72bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 201 | 0x6d72c4 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x0, 1) | inferred |
| 202 | 0x6d72c8 | (stack, 0xffffffffffffffc8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc8, 1) | (const, 0x0, 1) | inferred |
| 203 | 0x6d72cc | (ram, 0x3219e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3219e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 204 | 0x6d72cc | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x139, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x139, 4) | inferred |
| 205 | 0x6d72cc | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x139, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x139, 4) | inferred |
| 206 | 0x6d72cc | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x139, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x139, 4) | inferred |
| 207 | 0x6d72cc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x139, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x139, 4) | inferred |
| 208 | 0x6d72d4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffc8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x0, 1) | inferred |
| 209 | 0x6d72d4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d7300, 1) |  | (ram, 0x6d7300, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x6d72d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 211 | 0x6d72d8 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6d72d8 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6d72dc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6d72dc | if ((unique, 0x31600, 1)) goto (ram, 0x6d72ec, 1) |  | (ram, 0x6d72ec, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x6d72e0 | *((unique, 0x100003d0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x4008, 8) | exact |
| 216 | 0x6d72e0 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6d72e0 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6d72e4 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 219 | 0x6d72e8 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 220 | 0x6d72e8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x59b00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x59b00, 1) | inferred |
| 221 | 0x6d72e8 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6d72e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 223 | 0x6d72fc | return  |  | (const, 0x0, 8) | inferred |
| 224 | 0x6d72fc | return  |  | (const, 0x0, 8) | inferred |
| 225 | 0x6d72fc | return  |  | (const, 0x0, 8) | inferred |
| 226 | 0x6d72fc | return  |  | (const, 0x0, 8) | inferred |
| 227 | 0x6d72fc | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x6d7300 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 229 | 0x6d730c | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x0, 1) | inferred |
| 230 | 0x6d7310 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x6d7314 | (ram, 0x323bf0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323bf0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 232 | 0x6d7314 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x174, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x174, 4) | inferred |
| 233 | 0x6d7314 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x174, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x174, 4) | inferred |
| 234 | 0x6d7314 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x174, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x174, 4) | inferred |
| 235 | 0x6d7314 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x174, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x174, 4) | inferred |
| 236 | 0x6d7314 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x174, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x174, 4) | inferred |
| 237 | 0x6d7314 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x174, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x174, 4) | inferred |
| 238 | 0x6d731c | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x0, 1) | inferred |
| 239 | 0x6d731c | if ((unique, 0x31500, 1)) goto (ram, 0x6d72ec, 1) |  | (ram, 0x6d72ec, 1), (unique, 0x31500, 1) | inferred |
| 240 | 0x6d7320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 241 | 0x6d7320 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6d7320 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6d7324 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6d7324 | if ((unique, 0x31600, 1)) goto (ram, 0x6d72ec, 1) |  | (ram, 0x6d72ec, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x6d7328 | (unique, 0x59b00, 1) = copy((const, 0x7, 1)) | (unique, 0x59b00, 1) | (const, 0x7, 1) | inferred |
| 246 | 0x6d732c | *((unique, 0x100003e8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (register, 0x4008, 8) | exact |
| 247 | 0x6d732c | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6d732c | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6d7330 | branch((ram, 0x6d72e8, 1)) |  | (ram, 0x6d72e8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x6d70e0\n0x6d7104"]
    BB1["Block 1\n0x6d7200\n0x6d7208"]
    BB2["Block 2\n0x6d7108\n0x6d7114"]
    BB3["Block 3\n0x6d720c\n0x6d7210"]
    BB4["Block 4\n0x6d7118\n0x6d7124"]
    BB5["Block 5\n0x6d7214\n0x6d7218"]
    BB6["Block 6\n0x6d7128\n0x6d7134"]
    BB7["Block 7\n0x6d721c\n0x6d7220"]
    BB8["Block 8\n0x6d7138\n0x6d7144"]
    BB9["Block 9\n0x6d7224\n0x6d7228"]
    BB10["Block 10\n0x6d7148\n0x6d7154"]
    BB11["Block 11\n0x6d722c\n0x6d7230"]
    BB12["Block 12\n0x6d7158\n0x6d7164"]
    BB13["Block 13\n0x6d7234\n0x6d7238"]
    BB14["Block 14\n0x6d7168\n0x6d7174"]
    BB15["Block 15\n0x6d723c\n0x6d7240"]
    BB16["Block 16\n0x6d7178\n0x6d7184"]
    BB17["Block 17\n0x6d7244\n0x6d7248"]
    BB18["Block 18\n0x6d7188\n0x6d7194"]
    BB19["Block 19\n0x6d724c\n0x6d7250"]
    BB20["Block 20\n0x6d7198\n0x6d71a4"]
    BB21["Block 21\n0x6d7254\n0x6d7258"]
    BB22["Block 22\n0x6d71a8\n0x6d71b4"]
    BB23["Block 23\n0x6d725c\n0x6d7260"]
    BB24["Block 24\n0x6d71b8\n0x6d71c4"]
    BB25["Block 25\n0x6d7264\n0x6d7268"]
    BB26["Block 26\n0x6d71c8\n0x6d71d4"]
    BB27["Block 27\n0x6d726c\n0x6d7270"]
    BB28["Block 28\n0x6d71d8\n0x6d71e4"]
    BB29["Block 29\n0x6d7274\n0x6d7274"]
    BB30["Block 30\n0x6d71e8\n0x6d71f4"]
    BB31["Block 31\n0x6d71f8\n0x6d71fc"]
    BB32["Block 32\n0x6d7278\n0x6d7280"]
    BB33["Block 33\n0x6d7284\n0x6d7294"]
    BB34["Block 34\n0x6d72ec\n0x6d72fc"]
    BB35["Block 35\n0x6d7298\n0x6d72b4"]
    BB36["Block 36\n0x6d72b8\n0x6d72d4"]
    BB37["Block 37\n0x6d72d8\n0x6d72dc"]
    BB38["Block 38\n0x6d72ec\n0x6d72fc"]
    BB39["Block 39\n0x6d72e0\n0x6d72e4"]
    BB40["Block 40\n0x6d7300\n0x6d731c"]
    BB41["Block 41\n0x6d72ec\n0x6d72fc"]
    BB42["Block 42\n0x6d7320\n0x6d7324"]
    BB43["Block 43\n0x6d72ec\n0x6d72fc"]
    BB44["Block 44\n0x6d7328\n0x6d7330"]
    BB45["Block 45\n0x6d72e8\n0x6d72fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB32
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB32
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB32
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB32
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB32
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB32
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB32
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB43
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB43
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d70e0 | 0x6d7104 | 0 | 2 |
| 1 | 0x6d7200 | 0x6d7208 | 1 | 1 |
| 2 | 0x6d7108 | 0x6d7114 | 1 | 2 |
| 3 | 0x6d720c | 0x6d7210 | 1 | 1 |
| 4 | 0x6d7118 | 0x6d7124 | 1 | 2 |
| 5 | 0x6d7214 | 0x6d7218 | 1 | 1 |
| 6 | 0x6d7128 | 0x6d7134 | 1 | 2 |
| 7 | 0x6d721c | 0x6d7220 | 1 | 1 |
| 8 | 0x6d7138 | 0x6d7144 | 1 | 2 |
| 9 | 0x6d7224 | 0x6d7228 | 1 | 1 |
| 10 | 0x6d7148 | 0x6d7154 | 1 | 2 |
| 11 | 0x6d722c | 0x6d7230 | 1 | 1 |
| 12 | 0x6d7158 | 0x6d7164 | 1 | 2 |
| 13 | 0x6d7234 | 0x6d7238 | 1 | 1 |
| 14 | 0x6d7168 | 0x6d7174 | 1 | 2 |
| 15 | 0x6d723c | 0x6d7240 | 1 | 1 |
| 16 | 0x6d7178 | 0x6d7184 | 1 | 2 |
| 17 | 0x6d7244 | 0x6d7248 | 1 | 1 |
| 18 | 0x6d7188 | 0x6d7194 | 1 | 2 |
| 19 | 0x6d724c | 0x6d7250 | 1 | 1 |
| 20 | 0x6d7198 | 0x6d71a4 | 1 | 2 |
| 21 | 0x6d7254 | 0x6d7258 | 1 | 1 |
| 22 | 0x6d71a8 | 0x6d71b4 | 1 | 2 |
| 23 | 0x6d725c | 0x6d7260 | 1 | 1 |
| 24 | 0x6d71b8 | 0x6d71c4 | 1 | 2 |
| 25 | 0x6d7264 | 0x6d7268 | 1 | 1 |
| 26 | 0x6d71c8 | 0x6d71d4 | 1 | 2 |
| 27 | 0x6d726c | 0x6d7270 | 1 | 1 |
| 28 | 0x6d71d8 | 0x6d71e4 | 1 | 2 |
| 29 | 0x6d7274 | 0x6d7274 | 1 | 1 |
| 30 | 0x6d71e8 | 0x6d71f4 | 1 | 2 |
| 31 | 0x6d71f8 | 0x6d71fc | 1 | 1 |
| 32 | 0x6d7278 | 0x6d7280 | 16 | 1 |
| 33 | 0x6d7284 | 0x6d7294 | 2 | 2 |
| 34 | 0x6d72ec | 0x6d72fc | 1 | 0 |
| 35 | 0x6d7298 | 0x6d72b4 | 1 | 2 |
| 36 | 0x6d72b8 | 0x6d72d4 | 1 | 2 |
| 37 | 0x6d72d8 | 0x6d72dc | 2 | 2 |
| 38 | 0x6d72ec | 0x6d72fc | 1 | 0 |
| 39 | 0x6d72e0 | 0x6d72e4 | 1 | 1 |
| 40 | 0x6d7300 | 0x6d731c | 1 | 2 |
| 41 | 0x6d72ec | 0x6d72fc | 1 | 0 |
| 42 | 0x6d7320 | 0x6d7324 | 1 | 2 |
| 43 | 0x6d72ec | 0x6d72fc | 1 | 0 |
| 44 | 0x6d7328 | 0x6d7330 | 1 | 1 |
| 45 | 0x6d72e8 | 0x6d72fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6d70e0\n0x6d7107"]
    BB1["Block 1\n0x6d7108\n0x6d7117"]
    BB2["Block 2\n0x6d7118\n0x6d7127"]
    BB3["Block 3\n0x6d7128\n0x6d7137"]
    BB4["Block 4\n0x6d7138\n0x6d7147"]
    BB5["Block 5\n0x6d7148\n0x6d7157"]
    BB6["Block 6\n0x6d7158\n0x6d7167"]
    BB7["Block 7\n0x6d7168\n0x6d7177"]
    BB8["Block 8\n0x6d7178\n0x6d7187"]
    BB9["Block 9\n0x6d7188\n0x6d7197"]
    BB10["Block 10\n0x6d7198\n0x6d71a7"]
    BB11["Block 11\n0x6d71a8\n0x6d71b7"]
    BB12["Block 12\n0x6d71b8\n0x6d71c7"]
    BB13["Block 13\n0x6d71c8\n0x6d71d7"]
    BB14["Block 14\n0x6d71d8\n0x6d71e7"]
    BB15["Block 15\n0x6d71e8\n0x6d71f7"]
    BB16["Block 16\n0x6d71f8\n0x6d71ff"]
    BB17["Block 17\n0x6d7200\n0x6d720b"]
    BB18["Block 18\n0x6d720c\n0x6d7213"]
    BB19["Block 19\n0x6d7214\n0x6d721b"]
    BB20["Block 20\n0x6d721c\n0x6d7223"]
    BB21["Block 21\n0x6d7224\n0x6d722b"]
    BB22["Block 22\n0x6d722c\n0x6d7233"]
    BB23["Block 23\n0x6d7234\n0x6d723b"]
    BB24["Block 24\n0x6d723c\n0x6d7243"]
    BB25["Block 25\n0x6d7244\n0x6d724b"]
    BB26["Block 26\n0x6d724c\n0x6d7253"]
    BB27["Block 27\n0x6d7254\n0x6d725b"]
    BB28["Block 28\n0x6d725c\n0x6d7263"]
    BB29["Block 29\n0x6d7264\n0x6d726b"]
    BB30["Block 30\n0x6d726c\n0x6d7273"]
    BB31["Block 31\n0x6d7274\n0x6d7277"]
    BB32["Block 32\n0x6d7278\n0x6d7283"]
    BB33["Block 33\n0x6d7284\n0x6d7297"]
    BB34["Block 34\n0x6d7298\n0x6d72b7"]
    BB35["Block 35\n0x6d72b8\n0x6d72d7"]
    BB36["Block 36\n0x6d72d8\n0x6d72df"]
    BB37["Block 37\n0x6d72e0\n0x6d72e7"]
    BB38["Block 38\n0x6d72e8\n0x6d72eb"]
    BB39["Block 39\n0x6d72ec\n0x6d72ff"]
    BB40["Block 40\n0x6d7300\n0x6d731f"]
    BB41["Block 41\n0x6d7320\n0x6d7327"]
    BB42["Block 42\n0x6d7328\n0x6d7333"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB32
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"UNCONDITIONAL JUMP"| BB32
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"UNCONDITIONAL JUMP"| BB32
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB39
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d70e0 | 0x6d7107 | 10 |
| 1 | 0x6d7108 | 0x6d7117 | 4 |
| 2 | 0x6d7118 | 0x6d7127 | 4 |
| 3 | 0x6d7128 | 0x6d7137 | 4 |
| 4 | 0x6d7138 | 0x6d7147 | 4 |
| 5 | 0x6d7148 | 0x6d7157 | 4 |
| 6 | 0x6d7158 | 0x6d7167 | 4 |
| 7 | 0x6d7168 | 0x6d7177 | 4 |
| 8 | 0x6d7178 | 0x6d7187 | 4 |
| 9 | 0x6d7188 | 0x6d7197 | 4 |
| 10 | 0x6d7198 | 0x6d71a7 | 4 |
| 11 | 0x6d71a8 | 0x6d71b7 | 4 |
| 12 | 0x6d71b8 | 0x6d71c7 | 4 |
| 13 | 0x6d71c8 | 0x6d71d7 | 4 |
| 14 | 0x6d71d8 | 0x6d71e7 | 4 |
| 15 | 0x6d71e8 | 0x6d71f7 | 4 |
| 16 | 0x6d71f8 | 0x6d71ff | 2 |
| 17 | 0x6d7200 | 0x6d720b | 3 |
| 18 | 0x6d720c | 0x6d7213 | 2 |
| 19 | 0x6d7214 | 0x6d721b | 2 |
| 20 | 0x6d721c | 0x6d7223 | 2 |
| 21 | 0x6d7224 | 0x6d722b | 2 |
| 22 | 0x6d722c | 0x6d7233 | 2 |
| 23 | 0x6d7234 | 0x6d723b | 2 |
| 24 | 0x6d723c | 0x6d7243 | 2 |
| 25 | 0x6d7244 | 0x6d724b | 2 |
| 26 | 0x6d724c | 0x6d7253 | 2 |
| 27 | 0x6d7254 | 0x6d725b | 2 |
| 28 | 0x6d725c | 0x6d7263 | 2 |
| 29 | 0x6d7264 | 0x6d726b | 2 |
| 30 | 0x6d726c | 0x6d7273 | 2 |
| 31 | 0x6d7274 | 0x6d7277 | 1 |
| 32 | 0x6d7278 | 0x6d7283 | 3 |
| 33 | 0x6d7284 | 0x6d7297 | 5 |
| 34 | 0x6d7298 | 0x6d72b7 | 8 |
| 35 | 0x6d72b8 | 0x6d72d7 | 8 |
| 36 | 0x6d72d8 | 0x6d72df | 2 |
| 37 | 0x6d72e0 | 0x6d72e7 | 2 |
| 38 | 0x6d72e8 | 0x6d72eb | 1 |
| 39 | 0x6d72ec | 0x6d72ff | 5 |
| 40 | 0x6d7300 | 0x6d731f | 8 |
| 41 | 0x6d7320 | 0x6d7327 | 2 |
| 42 | 0x6d7328 | 0x6d7333 | 3 |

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
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 0 | 32 |
| 0 | 33 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 39 |
| 36 | 40 |
| 40 | 42 |
| 33 | 43 |
| 42 | 44 |
| 35 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPlayerRelationshipRecorder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x323bf0, 8) |
| call_arg | callee: (ram, 0x3219e0, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323bf0, 8) |
| global_write | addr: (unique, 0x100003e8, 8) |

## Call Graph

```mermaid
flowchart LR
    RecordRelationshipWithPlayer["RecordRelationshipWithPlayer"]
    RecordRelationshipWithPlayer_caller["RecordRelationshipWithPlayer"]
    RecordRelationshipWithPlayer_caller --> RecordRelationshipWithPlayer
    GetActiveTask_callee["GetActiveTask"]
    RecordRelationshipWithPlayer -->|"call"| GetActiveTask_callee
    IsKillPedTask_callee["IsKillPedTask"]
    RecordRelationshipWithPlayer -->|"call"| IsKillPedTask_callee
    IsFollowPedTask_callee["IsFollowPedTask"]
    RecordRelationshipWithPlayer -->|"call"| IsFollowPedTask_callee
    IsKillPedTask_callee["IsKillPedTask"]
    RecordRelationshipWithPlayer -->|"call"| IsKillPedTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RecordRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x324460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6d728c` | No | Yes | GetActiveTask |
| `IsKillPedTask` | `CTaskCategories` | `0x323bf0` | `0x6d72ac` | No | Yes | IsKillPedTask |
| `IsFollowPedTask` | `CTaskCategories` | `0x3219e0` | `0x6d72cc` | No | Yes | IsFollowPedTask |
| `IsKillPedTask` | `CTaskCategories` | `0x323bf0` | `0x6d7314` | No | Yes | IsKillPedTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432e0` | — | — | DATA | No | Yes |
| `0x32446c` | CPlayerRelationshipRecorder::RecordRelationshipWithPlayer | CPlayerRelationshipRecorder | COMPUTED_CALL | Yes | Yes |
| `0x87ea00` | — | — | INDIRECTION | No | Yes |
| `0x8ea0a8` | — | — | DATA | No | Yes |

## Class Context: `CPlayerRelationshipRecorder`

```mermaid
classDiagram
    class CPlayerRelationshipRecorder {
        CPlayerRelationshipRecord[16] m_records
        ClearRelationshipWithPlayer()
        RecordRelationshipWithPlayer()
        CPlayerRelationshipRecorder()
        Flush()
        ~CPlayerRelationshipRecorder()
    }
    note "No inheritance relations found"
```

