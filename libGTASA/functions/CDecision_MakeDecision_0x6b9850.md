# Function: `MakeDecision`

> **Qualified Name:** `CDecision::MakeDecision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9850` |
| **Signature** | `void MakeDecision(CDecision * this, int iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 * iTask, int16 * iFacialTask)` |
| **Return Type** | `void` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x6b9850` .. `0x6b9bfb` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2594
DWARF DIE: de2adf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeDecision(CDecision * this, int iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 * iTask, int16 * iFacialTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9850
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: void MakeDecision(CDecision * this, int iEventSourceType, bool bInVehicle, int iTaskTypeToReject1, int iTaskTypeToReject2, int iTaskTypeToReject3, int iTaskTypeToSeek, int16 * iTask, int16 * iFacialTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: CDecision * | CDecision
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: float[6] | float[6
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int[6] | int[6
 * TYPE: eTaskType | eTaskType
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: undefined2 | undefined2
 * TYPE: int16 * | int16
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 */

/* PedIntelligence.cpp:2594
   DWARF DIE: de2adf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeDecision(CDecision * this, int iEventSourceType, bool
   bInVehicle, int iTaskTypeToReject1, int iTaskTypeToReject2, int iTaskTypeToReject3, int
   iTaskTypeToSeek, int16 * iTask, int16 * iFacialTask) */

void __thiscall
CDecision::MakeDecision
          (CDecision *this,int iEventSourceType,bool bInVehicle,int iTaskTypeToReject1,
          int iTaskTypeToReject2,int iTaskTypeToReject3,int iTaskTypeToSeek,int16 *iTask,
          int16 *iFacialTask)

{
  long lVar1;
  uint uVar2;
  eTaskType eVar3;
  byte bVar4;
  bool bVar5;
  uint8 uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  uint8 *puVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined1[16] local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  int local_70 [6];
  float local_58 [6];
  int local_40;
  uint local_28;
  ushort local_24;
  
  local_24 = 0;
  local_28 = 0;
  local_70[2] = 200;
  local_70[3] = 200;
  local_70[0] = 200;
  local_70[1] = 200;
  local_58[0] = 0.0;
  local_58[1] = 0.0;
  local_58[2] = 0.0;
  local_58[3] = 0.0;
  local_70[4] = 200;
  local_70[5] = 200;
  local_58[4] = 0.0;
  local_58[5] = 0.0;
  uStack_88 = 0xc8000000c8;
  local_90 = 0xc8000000c8;
  local_80 = 0xc8000000c8;
                    /* Unresolved local var: int[6] tasks@[DW_OP_breg31(sp): 0]
                       Unresolved local var: uint8[6] probs@[DW_OP_fbreg: -24]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iApplicable@[???]
                       Unresolved local var: int index@[???]
                       Unresolved local var: CDecisionSimple decision@[???]
                       Unresolved local var: uint8[6] indices@[???]
                       Unresolved local var: int iCarIndex@[???] */
                    /* Begin: inline void CDecisionSimple(CDecisionSimple * this) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint8 iProb@[???] */
  bVar4 = this->m_probs[0][iEventSourceType];
  uVar2 = bInVehicle & 1;
  if (bVar4 == 0) {
    uVar10 = 0;
LAB_006b98f8:
    uVar6 = this->m_probs[1][iEventSourceType];
  }
  else {
    eVar3 = this->m_tasks[0];
    uVar10 = 0;
    if ((((eVar3 == iTaskTypeToReject3) || (eVar3 == iTaskTypeToReject2)) ||
        (eVar3 == ~TASK_SIMPLE_PLAYER_ON_FOOT)) ||
       ((eVar3 == iTaskTypeToReject1 ||
        (bVar5 = this->m_bools[0][uVar2], uVar10 = (ulong)bVar5, bVar5 == false))))
    goto LAB_006b98f8;
    uVar10 = 1;
    local_90 = CONCAT44(200,eVar3);
    local_28 = (uint)bVar4;
    uVar6 = this->m_probs[1][iEventSourceType];
  }
  if (((uVar6 != '\0') && (eVar3 = this->m_tasks[1], eVar3 != iTaskTypeToReject3)) &&
     ((eVar3 != iTaskTypeToReject2 &&
      (((eVar3 != ~TASK_SIMPLE_PLAYER_ON_FOOT && (eVar3 != iTaskTypeToReject1)) &&
       (this->m_bools[1][uVar2] != false)))))) {
    uVar7 = uVar10 & 1;
    puVar11 = (uint8 *)((ulong)&local_28 | uVar10);
    uVar10 = (ulong)((int)uVar10 + 1);
    *(eTaskType *)((ulong)&local_90 | uVar7 << 2) = eVar3;
    *puVar11 = uVar6;
  }
  iVar9 = (int)uVar10;
  uVar6 = this->m_probs[2][iEventSourceType];
  if (((uVar6 != '\0') && (eVar3 = this->m_tasks[2], eVar3 != iTaskTypeToReject3)) &&
     (((eVar3 != iTaskTypeToReject2 &&
       ((eVar3 != ~TASK_SIMPLE_PLAYER_ON_FOOT && (eVar3 != iTaskTypeToReject1)))) &&
      (this->m_bools[2][uVar2] != false)))) {
    lVar12 = (long)iVar9;
    *(eTaskType *)((long)&local_90 + (long)iVar9 * 4) = eVar3;
    iVar9 = iVar9 + 1;
    *(uint8 *)((long)&local_28 + lVar12) = uVar6;
  }
  uVar6 = this->m_probs[3][iEventSourceType];
  if ((((uVar6 != '\0') && (eVar3 = this->m_tasks[3], eVar3 != iTaskTypeToReject3)) &&
      (eVar3 != iTaskTypeToReject2)) &&
     (((eVar3 != ~TASK_SIMPLE_PLAYER_ON_FOOT && (eVar3 != iTaskTypeToReject1)) &&
      (this->m_bools[3][uVar2] != false)))) {
    lVar12 = (long)iVar9;
    *(eTaskType *)((long)&local_90 + (long)iVar9 * 4) = eVar3;
    iVar9 = iVar9 + 1;
    *(uint8 *)((long)&local_28 + lVar12) = uVar6;
  }
  uVar6 = this->m_probs[4][iEventSourceType];
  if (((uVar6 != '\0') && (eVar3 = this->m_tasks[4], eVar3 != iTaskTypeToReject3)) &&
     ((eVar3 != iTaskTypeToReject2 &&
      (((eVar3 != ~TASK_SIMPLE_PLAYER_ON_FOOT && (eVar3 != iTaskTypeToReject1)) &&
       (this->m_bools[4][uVar2] != false)))))) {
    lVar12 = (long)iVar9;
    *(eTaskType *)((long)&local_90 + (long)iVar9 * 4) = eVar3;
    iVar9 = iVar9 + 1;
    *(uint8 *)((long)&local_28 + lVar12) = uVar6;
  }
  uVar6 = this->m_probs[5][iEventSourceType];
  if ((((uVar6 == '\0') || (eVar3 = this->m_tasks[5], eVar3 == iTaskTypeToReject3)) ||
      ((eVar3 == iTaskTypeToReject2 ||
       ((eVar3 == ~TASK_SIMPLE_PLAYER_ON_FOOT || (eVar3 == iTaskTypeToReject1)))))) ||
     (this->m_bools[5][uVar2] == false)) {
    *iTask = 200;
    if (iVar9 == 0) goto LAB_006b9be0;
  }
  else {
    *(eTaskType *)((long)&local_90 + (long)iVar9 * 4) = eVar3;
    *(uint8 *)((long)&local_28 + (long)iVar9) = uVar6;
    *iTask = 200;
  }
                    /* Begin: inline void Set(CDecisionSimple * this, int * pTasks, uint8 * pProbs,
                       int iSize)
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fSum@[???] */
  lVar12 = 0;
  fVar13 = 0.0;
  local_40 = 6;
  do {
    fVar14 = (float)NEON_ucvtf((uint)*(byte *)((long)&local_28 + lVar12));
    fVar13 = fVar13 + fVar14;
    local_70[lVar12] = *(int *)((long)&local_90 + lVar12 * 4);
    local_58[lVar12] = fVar13;
    lVar12 = lVar12 + 1;
  } while (lVar12 < local_40);
  if (0 < local_40) {
    lVar12 = 0;
    do {
      lVar1 = lVar12 + 1;
      local_58[lVar12] = (1.0 / fVar13) * local_58[lVar12];
      lVar12 = lVar1;
    } while (lVar1 < local_40);
  }
                    /* Begin: inline void MakeDecision(CDecisionSimple * this, int iTaskTypeToSeek,
                       int16 * iTaskType, int * index) */
  iVar9 = local_40;
  *iTask = 200;
  if ((iTaskTypeToSeek != -1) && (0 < local_40)) {
    lVar12 = 0;
    do {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int i@[???] */
      if (local_70[lVar12] == iTaskTypeToSeek) {
        *iTask = (int16)iTaskTypeToSeek;
        if ((iTaskTypeToSeek & 0xffffU) != 200) goto LAB_006b9be0;
        break;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 < local_40);
  }
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fRandom@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max) */
  iVar8 = rand();
  if (0 < iVar9) {
    lVar12 = 0;
    do {
      if ((float)iVar8 * 4.656613e-10 + 0.0 <= local_58[lVar12]) {
        *iTask = (int16)local_70[lVar12];
        break;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 < iVar9);
  }
LAB_006b9be0:
  *iFacialTask = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6b9870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6b9870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6b9870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6b9870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6b9870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6b9870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6b9874` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x6b9878` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x6b987c` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 10 | `0x6b987c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 11 | `0x6b987c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 12 | `0x6b987c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 13 | `0x6b987c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 14 | `0x6b987c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 15 | `0x6b9880` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 16 | `0x6b9880` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x6b9880` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x6b9880` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 19 | `0x6b9880` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x6b9880` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x6b9884` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 22 | `0x6b9884` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 23 | `0x6b9884` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 24 | `0x6b9888` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 25 | `0x6b9888` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x6b9888` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x6b988c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0xc8000000c8, 8)` | Direct copy/assignment of a value |
| 28 | `0x6b988c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0xc8000000c8, 8)` | Direct copy/assignment of a value |
| 29 | `0x6b9890` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0xc8000000c8, 8)` | Direct copy/assignment of a value |
| 30 | `0x6b9898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6b9898` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b9898` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b9898` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000585, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6b98a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x6b98a0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x6b98a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x6b98a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x6b98a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6b98a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x6b98a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x6b98a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6b98a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x6b98a4` | **CBRANCH** | `` | `(ram, 0x6b98f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b98a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 45 | `0x6b98a8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b98ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b98b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Integer equality comparison (==) |
| 48 | `0x6b98b4` | **CBRANCH** | `` | `(ram, 0x6b98f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b98b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 50 | `0x6b98bc` | **CBRANCH** | `` | `(ram, 0x6b98f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6b98c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 52 | `0x6b98c4` | **CBRANCH** | `` | `(ram, 0x6b98f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6b98c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 54 | `0x6b98cc` | **CBRANCH** | `` | `(ram, 0x6b98f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6b98d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6b98d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x6b98d4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b98d4` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b98d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000595, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6b98d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x6b98d8` | **CBRANCH** | `` | `(ram, 0x6b98f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6b98dc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 63 | `0x6b98e0` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0xc8, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 64 | `0x6b98e4` | **INT_ZEXT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x6b98e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x6b98e8` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b98e8` | **PTRADD** | `(unique, 0x100005a5, 8)` | `(unique, 0x100001ce, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6b98e8` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b98e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ad, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6b98f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x6b98f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x6b98f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6b98f8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b98f8` | **PTRADD** | `(unique, 0x100005bd, 8)` | `(unique, 0x100001e6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6b98f8` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b98f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c5, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6b98fc` | **INT_NOTEQUAL** | `(unique, 0x1000056f, 1)` | `(unique, 0x1000056e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x6b98fc` | **CBRANCH** | `` | `(ram, 0x6b994c, 1), (unique, 0x1000056f, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6b98fc` | **MULTIEQUAL** | `(unique, 0x1000056e, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6b98fc` | **MULTIEQUAL** | `(unique, 0x10000570, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6b98fc` | **MULTIEQUAL** | `(unique, 0x10000578, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6b98fc` | **MULTIEQUAL** | `(unique, 0x1000057c, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6b9900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6b9900` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b9900` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6b9904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 87 | `0x6b9908` | **CBRANCH** | `` | `(ram, 0x6b994c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6b990c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 89 | `0x6b9910` | **CBRANCH** | `` | `(ram, 0x6b994c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6b9914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 91 | `0x6b9918` | **CBRANCH** | `` | `(ram, 0x6b994c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6b991c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 93 | `0x6b9920` | **CBRANCH** | `` | `(ram, 0x6b994c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6b9928` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x6b9928` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b9928` | **PTRADD** | `(unique, 0x100005dd, 8)` | `(unique, 0x10000216, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6b9928` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b9928` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e5, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6b992c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x6b992c` | **CBRANCH** | `` | `(ram, 0x6b994c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6b9934` | **PTRSUB** | `(register, 0x4070, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b9938` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000011e, 8), (const, 0x2, 8)` | Left bit shift |
| 103 | `0x6b9938` | **INT_OR** | `(unique, 0x10000729, 8)` | `(unique, 0x10000721, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 104 | `0x6b9938` | **INT_AND** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000570, 8), (const, 0x1, 8)` | Bitwise AND |
| 105 | `0x6b9938` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b9938` | **CAST** | `(unique, 0x10000721, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 107 | `0x6b9938` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000729, 8)` | Type cast without changing bit representation |
| 108 | `0x6b993c` | **INT_OR** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (unique, 0x10000570, 8)` | Bitwise OR |
| 109 | `0x6b993c` | **CAST** | `(unique, 0x10000731, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 110 | `0x6b993c` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x10000739, 8)` | Type cast without changing bit representation |
| 111 | `0x6b9940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x6b9940` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x6b9940` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000570, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x6b9944` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 115 | `0x6b9948` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x1000056e, 1)` | Store value to memory address |
| 116 | `0x6b994c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000570, 8), (unique, 0x10000570, 8), (unique, 0x10000570...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6b994c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x6b9950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x6b9950` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6b9950` | **PTRADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x1000024e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6b9950` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6b9950` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fd, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6b9954` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x6b9954` | **CBRANCH** | `` | `(ram, 0x6b99a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6b9958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x6b9958` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6b9958` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000025e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6b995c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 129 | `0x6b9960` | **CBRANCH** | `` | `(ram, 0x6b99a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6b9964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 131 | `0x6b9968` | **CBRANCH** | `` | `(ram, 0x6b99a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6b996c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 133 | `0x6b9970` | **CBRANCH** | `` | `(ram, 0x6b99a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6b9974` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 135 | `0x6b9978` | **CBRANCH** | `` | `(ram, 0x6b99a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6b9980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x6b9980` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b9980` | **PTRADD** | `(unique, 0x10000615, 8)` | `(unique, 0x1000027e, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6b9980` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6b9980` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6b9984` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x6b9984` | **CBRANCH** | `` | `(ram, 0x6b99a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6b998c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x6b9994` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x6b9994` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 146 | `0x6b9994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 147 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000057c, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000578, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6b9994` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6b9994` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6b9994` | **INT_ADD** | `(unique, 0x10000749, 8)` | `(unique, 0x10000741, 8), (unique, 0xdc00, 8)` | Integer addition |
| 160 | `0x6b9994` | **CAST** | `(unique, 0x10000741, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 161 | `0x6b9994` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000749, 8)` | Type cast without changing bit representation |
| 162 | `0x6b9998` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 163 | `0x6b999c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 164 | `0x6b999c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b999c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b999c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6b999c` | **INT_ADD** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (register, 0x4070, 8)` | Integer addition |
| 168 | `0x6b999c` | **CAST** | `(unique, 0x10000751, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 169 | `0x6b999c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000759, 8)` | Type cast without changing bit representation |
| 170 | `0x6b99a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x6b99a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000057c, 8), (unique, 0x1000057c, 8), (unique, 0x1000057c...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000578, 4), (unique, 0x10000578, 4), (unique, 0x10000578...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6b99a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6b99a0` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6b99a0` | **PTRADD** | `(unique, 0x1000062d, 8)` | `(unique, 0x100002ce, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6b99a0` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6b99a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000635, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6b99a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x6b99a4` | **CBRANCH** | `` | `(ram, 0x6b99f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6b99a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x6b99a8` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b99a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6b99ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 193 | `0x6b99b0` | **CBRANCH** | `` | `(ram, 0x6b99f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6b99b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 195 | `0x6b99b8` | **CBRANCH** | `` | `(ram, 0x6b99f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6b99bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 197 | `0x6b99c0` | **CBRANCH** | `` | `(ram, 0x6b99f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6b99c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 199 | `0x6b99c8` | **CBRANCH** | `` | `(ram, 0x6b99f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6b99d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x6b99d0` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6b99d0` | **PTRADD** | `(unique, 0x1000064d, 8)` | `(unique, 0x100002fe, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6b99d0` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6b99d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000655, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x6b99d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x6b99d4` | **CBRANCH** | `` | `(ram, 0x6b99f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6b99dc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 208 | `0x6b99e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x6b99e4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 210 | `0x6b99e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 211 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6b99e4` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6b99e4` | **INT_ADD** | `(unique, 0x10000769, 8)` | `(unique, 0x10000761, 8), (unique, 0xdc00, 8)` | Integer addition |
| 224 | `0x6b99e4` | **CAST** | `(unique, 0x10000761, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 225 | `0x6b99e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000769, 8)` | Type cast without changing bit representation |
| 226 | `0x6b99e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x6b99ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 228 | `0x6b99ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b99ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6b99ec` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6b99ec` | **INT_ADD** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (register, 0x4068, 8)` | Integer addition |
| 232 | `0x6b99ec` | **CAST** | `(unique, 0x10000771, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 233 | `0x6b99ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 234 | `0x6b99f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6b99f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6b99f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x6b99f4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6b99f4` | **PTRADD** | `(unique, 0x10000665, 8)` | `(unique, 0x1000035e, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x6b99f4` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6b99f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066d, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6b99fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x6b99fc` | **CBRANCH** | `` | `(ram, 0x6b9a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x6b9a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x6b9a00` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6b9a00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000036e, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x6b9a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 257 | `0x6b9a08` | **CBRANCH** | `` | `(ram, 0x6b9a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x6b9a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 259 | `0x6b9a10` | **CBRANCH** | `` | `(ram, 0x6b9a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6b9a14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 261 | `0x6b9a18` | **CBRANCH** | `` | `(ram, 0x6b9a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6b9a1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 263 | `0x6b9a20` | **CBRANCH** | `` | `(ram, 0x6b9a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6b9a28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x6b9a28` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6b9a28` | **PTRADD** | `(unique, 0x10000685, 8)` | `(unique, 0x1000038e, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x6b9a28` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6b9a28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000068d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x6b9a2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 270 | `0x6b9a2c` | **CBRANCH** | `` | `(ram, 0x6b9a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6b9a34` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x6b9a3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x6b9a3c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 274 | `0x6b9a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 275 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6b9a3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6b9a3c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6b9a3c` | **INT_ADD** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (unique, 0xdc00, 8)` | Integer addition |
| 288 | `0x6b9a3c` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 289 | `0x6b9a3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000789, 8)` | Type cast without changing bit representation |
| 290 | `0x6b9a40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 291 | `0x6b9a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 292 | `0x6b9a44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6b9a44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6b9a44` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6b9a44` | **INT_ADD** | `(unique, 0x10000799, 8)` | `(unique, 0x10000791, 8), (register, 0x4068, 8)` | Integer addition |
| 296 | `0x6b9a44` | **CAST** | `(unique, 0x10000791, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 297 | `0x6b9a44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000799, 8)` | Type cast without changing bit representation |
| 298 | `0x6b9a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x6b9a48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6b9a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6b9a48` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6b9a48` | **PTRADD** | `(unique, 0x1000069d, 8)` | `(unique, 0x100003de, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x6b9a48` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6b9a48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a5, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x6b9a4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 316 | `0x6b9a4c` | **CBRANCH** | `` | `(ram, 0x6b9aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6b9a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x6b9a50` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6b9a50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003ee, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x6b9a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Integer equality comparison (==) |
| 321 | `0x6b9a58` | **CBRANCH** | `` | `(ram, 0x6b9aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6b9a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 323 | `0x6b9a60` | **CBRANCH** | `` | `(ram, 0x6b9aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x6b9a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 325 | `0x6b9a68` | **CBRANCH** | `` | `(ram, 0x6b9aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6b9a6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 327 | `0x6b9a70` | **CBRANCH** | `` | `(ram, 0x6b9aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x6b9a78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x6b9a78` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6b9a78` | **PTRADD** | `(unique, 0x100006bd, 8)` | `(unique, 0x1000040e, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6b9a78` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6b9a78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c5, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x6b9a7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 334 | `0x6b9a7c` | **CBRANCH** | `` | `(ram, 0x6b9aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6b9a80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 336 | `0x6b9a90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 337 | `0x6b9a90` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 338 | `0x6b9a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 339 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6b9a90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6b9a90` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6b9a90` | **INT_ADD** | `(unique, 0x100007a9, 8)` | `(unique, 0x100007a1, 8), (unique, 0xdc00, 8)` | Integer addition |
| 352 | `0x6b9a90` | **CAST** | `(unique, 0x100007a1, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 353 | `0x6b9a90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007a9, 8)` | Type cast without changing bit representation |
| 354 | `0x6b9a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 355 | `0x6b9a94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6b9a94` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6b9a94` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6b9a94` | **INT_ADD** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (register, 0x4040, 8)` | Integer addition |
| 359 | `0x6b9a94` | **CAST** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000446, 8)` | Type cast without changing bit representation |
| 360 | `0x6b9a94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007b9, 8)` | Type cast without changing bit representation |
| 361 | `0x6b9a98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (const, 0xc8, 2)` | Store value to memory address |
| 362 | `0x6b9a9c` | **BRANCH** | `` | `(ram, 0x6b9ab0, 1)` | Unconditional jump to target address |
| 363 | `0x6b9aa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (const, 0xc8, 2)` | Store value to memory address |
| 364 | `0x6b9aac` | **INT_EQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 365 | `0x6b9aac` | **CBRANCH** | `` | `(ram, 0x6b9be0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6b9ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6b9ab4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 378 | `0x6b9ab8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 379 | `0x6b9ac4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 380 | `0x6b9acc` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 381 | `0x6b9acc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6b9acc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6b9acc` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6b9acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6b9acc` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6b9acc` | **INT_ADD** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (register, 0x4040, 8)` | Integer addition |
| 395 | `0x6b9acc` | **CAST** | `(unique, 0x100007c1, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 396 | `0x6b9acc` | **CAST** | `(unique, 0x1a4700, 8)` | `(unique, 0x100007c9, 8)` | Type cast without changing bit representation |
| 397 | `0x6b9ad0` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 398 | `0x6b9ad4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 399 | `0x6b9ad4` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6b9ad4` | **INT_ADD** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (register, 0x4060, 8)` | Integer addition |
| 401 | `0x6b9ad4` | **CAST** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 402 | `0x6b9ad4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007d9, 8)` | Type cast without changing bit representation |
| 403 | `0x6b9ad8` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6b9ad8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000049e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6b9adc` | **CALLOTHER** | `(unique, 0x100007e1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 406 | `0x6b9adc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| 407 | `0x6b9ae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 408 | `0x6b9ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 409 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6b9ae4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6b9ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 419 | `0x6b9ae8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6b9ae8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6b9ae8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6b9ae8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6b9ae8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6b9ae8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6b9ae8` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6b9ae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x6b9aec` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffffc0, 4)` | Sign-extend integer to a larger bit-width |
| 428 | `0x6b9af0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 429 | `0x6b9af8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 430 | `0x6b9af8` | **CBRANCH** | `` | `(ram, 0x6b9acc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 431 | `0x6b9b00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffc0, 4)` | Signed integer less-than (<) |
| 432 | `0x6b9b00` | **CBRANCH** | `` | `(ram, 0x6b9b38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 433 | `0x6b9b0c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 434 | `0x6b9b10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 435 | `0x6b9b14` | **COPY** | `(unique, 0x10000711, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 436 | `0x6b9b18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000711, 8), (unique, 0x10000719, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6b9b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6b9b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6b9b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6b9b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6b9b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6b9b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6b9b1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 444 | `0x6b9b1c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6b9b1c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004ce, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x6b9b20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 447 | `0x6b9b24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 448 | `0x6b9b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 449 | `0x6b9b28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6b9b28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6b9b28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6b9b28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6b9b28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6b9b28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6b9b28` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6b9b28` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100004e6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x6b9b2c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffffc0, 4)` | Sign-extend integer to a larger bit-width |
| 458 | `0x6b9b34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 459 | `0x6b9b34` | **CBRANCH** | `` | `(ram, 0x6b9b18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6b9b34` | **COPY** | `(unique, 0x10000719, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 461 | `0x6b9b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6b9b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6b9b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6b9b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6b9b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6b9b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6b9b38` | **COPY** | `(unique, 0x1000070d, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 468 | `0x6b9b3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 469 | `0x6b9b40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (const, 0xc8, 2)` | Store value to memory address |
| 470 | `0x6b9b44` | **CBRANCH** | `` | `(ram, 0x6b9b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6b9b4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffc0, 4)` | Signed integer less-than (<) |
| 472 | `0x6b9b4c` | **CBRANCH** | `` | `(ram, 0x6b9b88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6b9b50` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 474 | `0x6b9b54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffc0, 4)` | Sign-extend integer to a larger bit-width |
| 475 | `0x6b9b5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 476 | `0x6b9b5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6b9b5c` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6b9b5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000506, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x6b9b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4030, 4)` | Integer equality comparison (==) |
| 480 | `0x6b9b64` | **CBRANCH** | `` | `(ram, 0x6b9b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x6b9b68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 482 | `0x6b9b70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 483 | `0x6b9b70` | **CBRANCH** | `` | `(ram, 0x6b9b5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 484 | `0x6b9b78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4030, 4), (const, 0xffff, 4)` | Bitwise AND |
| 485 | `0x6b9b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 486 | `0x6b9b80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 487 | `0x6b9b80` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x6b9b84` | **CBRANCH** | `` | `(ram, 0x6b9be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x6b9b88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 490 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6b9b88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6b9b90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000070d, 4)` | Signed integer less-than (<) |
| 503 | `0x6b9b90` | **CBRANCH** | `` | `(ram, 0x6b9be0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 504 | `0x6b9b9c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 505 | `0x6b9ba4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 506 | `0x6b9ba8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000070d, 4)` | Sign-extend integer to a larger bit-width |
| 507 | `0x6b9bac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 508 | `0x6b9bac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 509 | `0x6b9bb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6b9bb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x6b9bb8` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6b9bb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000055e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x6b9bc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 514 | `0x6b9bc0` | **CBRANCH** | `` | `(ram, 0x6b9bd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 515 | `0x6b9bc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 516 | `0x6b9bcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 517 | `0x6b9bcc` | **CBRANCH** | `` | `(ram, 0x6b9bb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 518 | `0x6b9bd8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 519 | `0x6b9bd8` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6b9bd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x6b9bdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 522 | `0x6b9bdc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x6b9be4` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 524 | `0x6b9bf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 984 | 1950 | 966 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1927 | 1950 | 23 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1929 | 1950 | 21 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1929 | 1949 | 20 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1931 | 1949 | 18 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1931 | 1947 | 16 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1933 | 1947 | 14 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1933 | 1944 | 11 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1926 | 1944 | 18 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1926 | 1926 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2393 | 2473 | 80 |
| local_90 | (unique, 0x1000057c, 8) | ? | — | 1899 | 2521 | 622 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 985 | 2521 | 1536 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1897 | 2521 | 624 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1899 | 1922 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1901 | 1922 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1901 | 1921 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1903 | 1921 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1903 | 1919 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1905 | 1919 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1905 | 1916 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1898 | 1916 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1898 | 1898 | 0 |
| uVar10 | (unique, 0x10000570, 8) | ? | — | 952 | 2519 | 1567 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1539 | 1867 | 328 |
| uVar10 | (register, 0x4048, 8) | ? | — | 959 | 1539 | 580 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1541 | 2519 | 978 |
| uVar10 | (register, 0x4048, 8) | ? | — | 78 | 1541 | 1463 |
| uVar10 | (register, 0x4048, 8) | ? | — | 129 | 1541 | 1412 |
| uVar10 | (register, 0x4048, 8) | ? | — | 971 | 1541 | 570 |
| uVar10 | (register, 0x4048, 8) | ? | — | 132 | 2519 | 2387 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 399 | 1815 | 1416 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 307 | 1866 | 1559 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 224 | 1869 | 1645 |
| iVar9 | (unique, 0x1000070d, 4) | ? | — | 720 | 2603 | 1883 |
| iVar9 | (register, 0x4048, 4) | ? | — | 470 | 1815 | 1345 |
| iVar9 | (register, 0x4048, 4) | ? | — | 388 | 1866 | 1478 |
| iVar9 | (register, 0x4048, 4) | ? | — | 296 | 1869 | 1573 |
| iVar9 | (register, 0x4048, 4) | ? | — | 213 | 1869 | 1656 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 58 | 1976 | 1918 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1953 | 1976 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1955 | 1976 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1955 | 1975 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1957 | 1975 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1957 | 1973 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1959 | 1973 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1959 | 1970 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1952 | 1970 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1952 | 1952 | 0 |
| iVar8 | (register, 0x4000, 4) | ? | — | 709 | 729 | 20 |
| uVar7 | (unique, 0x1000011e, 8) | ? | — | 946 | 1863 | 917 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2057 | 2585 | 528 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2057 | 2080 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2059 | 2080 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2059 | 2079 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2061 | 2079 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2061 | 2077 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2063 | 2077 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2063 | 2074 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2074 | 2081 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2065 | 2081 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2065 | 2066 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2066 | 2081 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2067 | 2076 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2067 | 2076 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2056 | 2075 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2056 | 2056 | 0 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 966 | 2517 | 1551 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 139 | 2517 | 2378 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 152 | 233 | 81 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 235 | 316 | 81 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 325 | 408 | 83 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 410 | 485 | 75 |
| uVar6 | (unique, 0x1000056e, 1) | ? | — | 964 | 2517 | 1553 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 128 | 130 | 2 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 67 | 2187 | 2120 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1979 | 2582 | 603 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1979 | 2002 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1981 | 2002 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1981 | 2001 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1983 | 2001 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1983 | 1999 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1985 | 1999 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1985 | 1996 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1996 | 2003 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1987 | 2003 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1978 | 2003 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1978 | 1978 | 0 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 75 | 1897 | 1822 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 879 | 961 | 82 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 157 | 220 | 63 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 240 | 303 | 63 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 332 | 395 | 63 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 415 | 479 | 64 |
| local_28 | (unique, 0x10000578, 4) | ? | — | 2189 | 2520 | 331 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 39 | 2520 | 2481 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2187 | 2520 | 333 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2189 | 2190 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2190 | 2212 | 22 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2191 | 2212 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2191 | 2192 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2192 | 2211 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2193 | 2211 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2193 | 2194 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2194 | 2209 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2195 | 2209 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2195 | 2196 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2196 | 2206 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2206 | 2213 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2197 | 2213 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2197 | 2198 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2198 | 2213 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2199 | 2208 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2199 | 2208 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2188 | 2207 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 2188 | 2188 | 0 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 70 | 2602 | 2532 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 611 | 2605 | 1994 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 35 | 2240 | 2205 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2217 | 2218 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2218 | 2240 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2219 | 2240 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2219 | 2220 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2220 | 2239 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2221 | 2239 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2221 | 2222 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2222 | 2237 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2223 | 2237 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2223 | 2224 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2224 | 2234 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2234 | 2241 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2225 | 2241 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2225 | 2226 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2226 | 2241 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2227 | 2236 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2227 | 2236 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2216 | 2235 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 2216 | 2216 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 509 | 2159 | 1650 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2143 | 2159 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2143 | 2144 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 544 | 2159 | 1615 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2145 | 2154 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 625 | 2154 | 1529 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 662 | 2603 | 1941 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2134 | 2134 | 0 |
| iEventSourceType | (register, 0x4008, 4) | ? | — | 2572 | 2578 | 6 |
| iTaskTypeToReject1 | (register, 0x4018, 4) | ? | — | 114 | 916 | 802 |
| bInVehicle | (register, 0x4010, 1) | ? | — | 1411 | 1411 | 0 |
| iTaskTypeToReject3 | (register, 0x4028, 4) | ? | — | 83 | 885 | 802 |
| iTaskTypeToReject2 | (register, 0x4020, 4) | ? | — | 93 | 895 | 802 |
| iTask | (register, 0x4038, 8) | ? | — | 488 | 874 | 386 |
| iTaskTypeToSeek | (register, 0x4030, 4) | ? | — | 643 | 1240 | 597 |
| iFacialTask | (stack, 0x0, 8) | ? | — | 804 | 804 | 0 |
| fVar14 | (register, 0x5020, 4) | ? | — | 533 | 2630 | 2097 |
| fVar13 | (register, 0x5000, 4) | ? | — | 533 | 1710 | 1177 |
| fVar13 | (register, 0x5000, 4) | ? | — | 495 | 1710 | 1215 |
| fVar13 | (register, 0x5000, 4) | ? | — | 533 | 1710 | 1177 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 548 | 1507 | 959 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 692 | 1502 | 810 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 783 | 1500 | 717 |
| lVar12 | (unique, 0x10000711, 8) | ? | — | 1505 | 2604 | 1099 |
| lVar12 | (unique, 0x10000719, 8) | ? | — | 1505 | 2605 | 1100 |
| lVar12 | (register, 0x4040, 8) | ? | — | 518 | 2566 | 2048 |
| lVar12 | (register, 0x4040, 8) | ? | — | 493 | 1507 | 1014 |
| lVar12 | (register, 0x4040, 8) | ? | — | 611 | 2568 | 1957 |
| lVar12 | (register, 0x4040, 8) | ? | — | 692 | 2569 | 1877 |
| lVar12 | (register, 0x4040, 8) | ? | — | 664 | 1502 | 838 |
| lVar12 | (register, 0x4040, 8) | ? | — | 783 | 2571 | 1788 |
| lVar12 | (register, 0x4040, 8) | ? | — | 740 | 1500 | 760 |
| lVar12 | (register, 0x4068, 8) | ? | — | 296 | 2447 | 2151 |
| lVar12 | (register, 0x4068, 8) | ? | — | 388 | 2465 | 2077 |
| lVar12 | (register, 0x4070, 8) | ? | — | 213 | 2431 | 2218 |
| puVar11 | (register, 0x4070, 8) | ? | — | 964 | 2609 | 1645 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecision * | 1 |
| iEventSourceType | int | 1 |
| iTaskTypeToReject1 | int | 1 |
| bInVehicle | bool | 1 |
| iTaskTypeToReject3 | int | 1 |
| iTaskTypeToReject2 | int | 1 |
| iTask | int16 * | 1 |
| iTaskTypeToSeek | int | 1 |
| iFacialTask | int16 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6b99a0 | INDIRECT@0x6b99e4, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTI... |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6b99f0 | INDIRECT@0x6b9a3c, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTI... |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6b9a48 | INDIRECT@0x6b9a90, MULTIEQUAL@0x6b9ab0 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6b9ab0 | INDIRECT@0x6b9b88 |
| local_90 | (unique, 0x1000057c, 8) | 0x6b98fc | INDIRECT@0x6b9994, MULTIEQUAL@0x6b99a0, MULTIEQUAL@0x6b99a0, MULTIEQUAL@0x6b99a0, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b99a0 | INDIRECT@0x6b99e4, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b99f0 | INDIRECT@0x6b9a3c, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b9a48 | INDIRECT@0x6b9a90, MULTIEQUAL@0x6b9ab0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b9ab0 | INDIRECT@0x6b9b88 |
| uVar10 | (unique, 0x10000570, 8) | 0x6b98fc | INT_AND@0x6b9938, INT_OR@0x6b993c, SUBPIECE@0x6b9940, MULTIEQUAL@0x6b994c, MULTIEQUAL@0... |
| uVar10 | (register, 0x4048, 8) | 0x6b994c | SUBPIECE@0x6b994c |
| uVar10 | (register, 0x4048, 8) | 0x6b98f8 | MULTIEQUAL@0x6b98fc |
| iVar9 | (register, 0x4048, 4) | 0x6b9a48 | INT_EQUAL@0x6b9aac, INT_SEXT@0x6b9a80, INT_SEXT@0x6b9a90 |
| iVar9 | (register, 0x4048, 4) | 0x6b99f0 | INT_SEXT@0x6b9a34, INT_SEXT@0x6b9a3c, INT_ADD@0x6b9a40, MULTIEQUAL@0x6b9a48, MULTIEQUAL... |
| iVar9 | (register, 0x4048, 4) | 0x6b99a0 | INT_SEXT@0x6b99dc, INT_SEXT@0x6b99e4, INT_ADD@0x6b99e8, MULTIEQUAL@0x6b99f0, MULTIEQUAL... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b99a0 | INDIRECT@0x6b99e4, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b99f0 | INDIRECT@0x6b9a3c, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b9a48 | INDIRECT@0x6b9a90, MULTIEQUAL@0x6b9ab0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6b9ab0 | INDIRECT@0x6b9b88 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6b99a0 | INDIRECT@0x6b99e4, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTI... |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6b99f0 | INDIRECT@0x6b9a3c, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTI... |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6b9a48 | INDIRECT@0x6b9a90, MULTIEQUAL@0x6b9ab0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6b9ab0 | MULTIEQUAL@0x6b9acc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6b9acc | INDIRECT@0x6b9ae4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6b9b18 | INDIRECT@0x6b9b28 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6b9b38 | INDIRECT@0x6b9b88 |
| uVar6 | (unique, 0x1000056e, 1) | 0x6b98fc | INT_NOTEQUAL@0x6b98fc, STORE@0x6b9948 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b99a0 | INDIRECT@0x6b99e4, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTI... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b99f0 | INDIRECT@0x6b9a3c, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTI... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b9a48 | INDIRECT@0x6b9a90, MULTIEQUAL@0x6b9ab0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b9ab0 | MULTIEQUAL@0x6b9acc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b9acc | INDIRECT@0x6b9ae4 |
| local_28 | (unique, 0x10000578, 4) | 0x6b98fc | INDIRECT@0x6b9994, MULTIEQUAL@0x6b99a0, MULTIEQUAL@0x6b99a0, MULTIEQUAL@0x6b99a0, MULTI... |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b99a0 | INDIRECT@0x6b99e4, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTI... |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b99f0 | INDIRECT@0x6b9a3c, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTI... |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b9a48 | INDIRECT@0x6b9a90, MULTIEQUAL@0x6b9ab0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b9ab0 | MULTIEQUAL@0x6b9acc |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b9acc | INDIRECT@0x6b9ae4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b9b18 | INDIRECT@0x6b9b28 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b9b38 | INDIRECT@0x6b9b88 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6b99a0 | INDIRECT@0x6b99e4, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTIEQUAL@0x6b99f0, MULTI... |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6b99f0 | INDIRECT@0x6b9a3c, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTIEQUAL@0x6b9a48, MULTI... |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6b9a48 | INDIRECT@0x6b9a90, MULTIEQUAL@0x6b9ab0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6b9ab0 | MULTIEQUAL@0x6b9acc |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6b9acc | INDIRECT@0x6b9ae4 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6b9b18 | INDIRECT@0x6b9b28 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6b9b38 | INDIRECT@0x6b9b88 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6b9acc | INDIRECT@0x6b9ae4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6b9b18 | INDIRECT@0x6b9b28 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6b9b38 | COPY@0x6b9b38, INT_SLESS@0x6b9b4c, INT_SEXT@0x6b9b54, INDIRECT@0x6b9b88 |
| fVar13 | (register, 0x5000, 4) | 0x6b9acc | FLOAT_ADD@0x6b9ae0 |
| lVar12 | (register, 0x4040, 8) | 0x6b9acc | INT_ADD@0x6b9acc, INT_MULT@0x6b9ad0, PTRADD@0x6b9ad8, PTRADD@0x6b9ae8, INT_ADD@0x6b9af0 |
| lVar12 | (register, 0x4040, 8) | 0x6b9b18 | PTRADD@0x6b9b1c, INT_ADD@0x6b9b20, PTRADD@0x6b9b28 |
| lVar12 | (register, 0x4040, 8) | 0x6b9b5c | PTRADD@0x6b9b5c, INT_ADD@0x6b9b68 |
| lVar12 | (register, 0x4040, 8) | 0x6b9bb4 | PTRADD@0x6b9bb8, PTRADD@0x6b9bd8, INT_ADD@0x6b9bc4 |

### SSA Def-Use Graph

Nodes: 174 | Edges: 618

## Decompiler AST

Nodes: 1113 | Edges: 1112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9850 | — |
| block_1 | BlockNode | B1 | 0x6b98f4 | — |
| block_2 | BlockNode | B2 | 0x6b98a8 | — |
| block_3 | BlockNode | B3 | 0x6b98b8 | — |
| block_4 | BlockNode | B4 | 0x6b98c0 | — |
| block_5 | BlockNode | B5 | 0x6b98c8 | — |
| block_6 | BlockNode | B6 | 0x6b98d0 | — |
| block_7 | BlockNode | B7 | 0x6b98f8 | — |
| block_8 | BlockNode | B8 | 0x6b98dc | — |
| block_9 | BlockNode | B9 | 0x6b98fc | — |
| block_10 | BlockNode | B10 | 0x6b9900 | — |
| block_11 | BlockNode | B11 | 0x6b990c | — |
| block_12 | BlockNode | B12 | 0x6b9914 | — |
| block_13 | BlockNode | B13 | 0x6b991c | — |
| block_14 | BlockNode | B14 | 0x6b9924 | — |
| block_15 | BlockNode | B15 | 0x6b9930 | — |
| block_16 | BlockNode | B16 | 0x6b994c | — |
| block_17 | BlockNode | B17 | 0x6b9958 | — |
| block_18 | BlockNode | B18 | 0x6b9964 | — |
| block_19 | BlockNode | B19 | 0x6b996c | — |
| block_20 | BlockNode | B20 | 0x6b9974 | — |
| block_21 | BlockNode | B21 | 0x6b997c | — |
| block_22 | BlockNode | B22 | 0x6b9988 | — |
| block_23 | BlockNode | B23 | 0x6b99a0 | — |
| block_24 | BlockNode | B24 | 0x6b99a8 | — |
| block_25 | BlockNode | B25 | 0x6b99b4 | — |
| block_26 | BlockNode | B26 | 0x6b99bc | — |
| block_27 | BlockNode | B27 | 0x6b99c4 | — |
| block_28 | BlockNode | B28 | 0x6b99cc | — |
| block_29 | BlockNode | B29 | 0x6b99d8 | — |
| block_30 | BlockNode | B30 | 0x6b99f0 | — |
| block_31 | BlockNode | B31 | 0x6b9a00 | — |
| block_32 | BlockNode | B32 | 0x6b9a0c | — |
| block_33 | BlockNode | B33 | 0x6b9a14 | — |
| block_34 | BlockNode | B34 | 0x6b9a1c | — |
| block_35 | BlockNode | B35 | 0x6b9a24 | — |
| block_36 | BlockNode | B36 | 0x6b9a30 | — |
| block_37 | BlockNode | B37 | 0x6b9a48 | — |
| block_38 | BlockNode | B38 | 0x6b9a50 | — |
| block_39 | BlockNode | B39 | 0x6b9a5c | — |
| block_40 | BlockNode | B40 | 0x6b9a64 | — |
| block_41 | BlockNode | B41 | 0x6b9a6c | — |
| block_42 | BlockNode | B42 | 0x6b9a74 | — |
| block_43 | BlockNode | B43 | 0x6b9aa0 | — |
| block_44 | BlockNode | B44 | 0x6b9a80 | — |
| block_45 | BlockNode | B45 | 0x6b9ab0 | — |
| block_46 | BlockNode | B46 | 0x6b9acc | — |
| block_47 | BlockNode | B47 | 0x6b9afc | — |
| block_48 | BlockNode | B48 | 0x6b9b04 | — |
| block_49 | BlockNode | B49 | 0x6b9b18 | — |
| block_50 | BlockNode | B50 | 0x6b9b38 | — |
| block_51 | BlockNode | B51 | 0x6b9b48 | — |
| block_52 | BlockNode | B52 | 0x6b9b50 | — |
| block_53 | BlockNode | B53 | 0x6b9b5c | — |
| block_54 | BlockNode | B54 | 0x6b9b78 | — |
| block_55 | BlockNode | B55 | 0x6b9b68 | — |
| block_56 | BlockNode | B56 | 0x6b9b88 | — |
| block_57 | BlockNode | B57 | 0x6b9b94 | — |
| block_58 | BlockNode | B58 | 0x6b9bb4 | — |
| block_59 | BlockNode | B59 | 0x6b9bd4 | — |
| block_60 | BlockNode | B60 | 0x6b9bc4 | — |
| block_61 | BlockNode | B61 | 0x6b9be0 | — |
| stmt_0 | StmtNode | assignment | 0x6b9870 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b9870 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b9870 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b9870 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b9870 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9870 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9870 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b9874 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b9878 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b987c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6b987c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xc8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b987c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0xc8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b987c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6b987c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0xc8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b987c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0xc8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b9880 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9880 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9880 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b9880 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6b9880 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b9880 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b9884 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6b9884 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0xc8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b9884 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0xc8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b9888 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9888 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b9888 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b988c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0xc8000000c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b988c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0xc8000000c8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b9890 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0xc8000000c8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6b9898 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b9898 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b9898 | 32 |
| expr_65 | ExprNode | (unique, 0x10000585, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9898 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000585, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x6b98a0 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b98a0 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b98a0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b98a0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b98a0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b98a0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b98a0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b98a0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b98a4 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6b98a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b98f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6b98a8 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b98a8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b98ac | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b98b0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4028, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6b98b4 | 48 |
| expr_97 | ExprNode | None (ram, 0x6b98f8, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b98b8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4020, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6b98bc | 50 |
| expr_101 | ExprNode | None (ram, 0x6b98f8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b98c0 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6b98c4 | 52 |
| expr_105 | ExprNode | None (ram, 0x6b98f8, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b98c8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6b98cc | 54 |
| expr_109 | ExprNode | None (ram, 0x6b98f8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6b98d4 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b98d4 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b98d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b98d4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000595, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b98d4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000595, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x6b98d8 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6b98d8 | 61 |
| expr_123 | ExprNode | None (ram, 0x6b98f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b98dc | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b98e0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0xc8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b98e4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6b98e8 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b98e8 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b98e8 | 67 |
| expr_135 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x100001ce, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_136 | StmtNode | assignment | 0x6b98e8 | 68 |
| expr_137 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100005a5, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b98e8 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ad, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x6b98f4 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6b98f8 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b98f8 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x6b98f8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b98f8 | 74 |
| expr_149 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100001e6, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_150 | StmtNode | assignment | 0x6b98f8 | 75 |
| expr_151 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100005bd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b98f8 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c5, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x6b98fc | 77 |
| expr_155 | ExprNode | (unique, 0x1000056f, 1) (unique, 0x1000056e, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x6b98fc | 78 |
| expr_157 | ExprNode | None (ram, 0x6b994c, 1), (unique, 0x1000056f, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b98fc | 79 |
| expr_159 | ExprNode | (unique, 0x1000056e, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b98fc | 80 |
| expr_161 | ExprNode | (unique, 0x10000570, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b98fc | 81 |
| expr_163 | ExprNode | (unique, 0x10000578, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x6b98fc | 82 |
| expr_165 | ExprNode | (unique, 0x1000057c, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xfffffffffff... | — | — |
| stmt_166 | StmtNode | load | 0x6b9900 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b9900 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b9900 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f6, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b9904 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4028, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6b9908 | 87 |
| expr_175 | ExprNode | None (ram, 0x6b994c, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b990c | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4020, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6b9910 | 89 |
| expr_179 | ExprNode | None (ram, 0x6b994c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b9914 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6b9918 | 91 |
| expr_183 | ExprNode | None (ram, 0x6b994c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b991c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x6b9920 | 93 |
| expr_187 | ExprNode | None (ram, 0x6b994c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6b9928 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b9928 | 95 |
| expr_191 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b9928 | 96 |
| expr_193 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x10000216, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x6b9928 | 97 |
| expr_195 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100005dd, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b9928 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x6b992c | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x6b992c | 100 |
| expr_201 | ExprNode | None (ram, 0x6b994c, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b9934 | 101 |
| expr_203 | ExprNode | (register, 0x4070, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b9938 | 102 |
| expr_205 | ExprNode | (unique, 0x29400, 8) (unique, 0x1000011e, 8), (const, 0x2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b9938 | 103 |
| expr_207 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000721, 8), (unique, 0x29400, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b9938 | 104 |
| expr_209 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000570, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b9938 | 105 |
| expr_211 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b9938 | 106 |
| expr_213 | ExprNode | (unique, 0x10000721, 8) (unique, 0x29800, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b9938 | 107 |
| expr_215 | ExprNode | (register, 0x4068, 8) (unique, 0x10000729, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b993c | 108 |
| expr_217 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000731, 8), (unique, 0x10000570, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b993c | 109 |
| expr_219 | ExprNode | (unique, 0x10000731, 8) (register, 0x4070, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b993c | 110 |
| expr_221 | ExprNode | (register, 0x4070, 8) (unique, 0x10000739, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b9940 | 111 |
| expr_223 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b9940 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b9940 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 4) (unique, 0x10000570, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | store | 0x6b9944 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | store | 0x6b9948 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x1000056e, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b994c | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (unique, 0x10000570, 8), (unique, 0x10000570, 8), (uniq... | — | — |
| stmt_234 | StmtNode | assignment | 0x6b994c | 117 |
| expr_235 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x6b9950 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b9950 | 119 |
| expr_239 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b9950 | 120 |
| expr_241 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x1000024e, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x6b9950 | 121 |
| expr_243 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100005f5, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b9950 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005fd, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x6b9954 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x6b9954 | 124 |
| expr_249 | ExprNode | None (ram, 0x6b99a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | load | 0x6b9958 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b9958 | 126 |
| expr_253 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b9958 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025e, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b995c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4028, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x6b9960 | 129 |
| expr_259 | ExprNode | None (ram, 0x6b99a0, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b9964 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4020, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x6b9968 | 131 |
| expr_263 | ExprNode | None (ram, 0x6b99a0, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b996c | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x6b9970 | 133 |
| expr_267 | ExprNode | None (ram, 0x6b99a0, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b9974 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x6b9978 | 135 |
| expr_271 | ExprNode | None (ram, 0x6b99a0, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | load | 0x6b9980 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b9980 | 137 |
| expr_275 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b9980 | 138 |
| expr_277 | ExprNode | (unique, 0x10000615, 8) (unique, 0x1000027e, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_278 | StmtNode | assignment | 0x6b9980 | 139 |
| expr_279 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x10000615, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b9980 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000061d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x6b9984 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x6b9984 | 142 |
| expr_285 | ExprNode | None (ram, 0x6b99a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b998c | 143 |
| expr_287 | ExprNode | (register, 0x4070, 8) (register, 0x4048, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b9994 | 144 |
| expr_289 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b9994 | 145 |
| expr_291 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6b9994 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b9994 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000057c, 8), (const, 0xdc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b9994 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xdc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b9994 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b9994 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xdc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b9994 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b9994 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b9994 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b9994 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b9994 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b9994 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000578, 4), (const, 0xdc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b9994 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xdc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b9994 | 158 |
| expr_317 | ExprNode | (unique, 0x1000029e, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b9994 | 159 |
| expr_319 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000741, 8), (unique, 0xdc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b9994 | 160 |
| expr_321 | ExprNode | (unique, 0x10000741, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b9994 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000749, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b9998 | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | store | 0x6b999c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b999c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b999c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0xe9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b999c | 166 |
| expr_333 | ExprNode | (unique, 0x100002b6, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b999c | 167 |
| expr_335 | ExprNode | (unique, 0x10000759, 8) (unique, 0x10000751, 8), (register, 0x4070, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b999c | 168 |
| expr_337 | ExprNode | (unique, 0x10000751, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b999c | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000759, 8) | — | — |
| stmt_340 | StmtNode | load | 0x6b99a0 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b99a0 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_344 | StmtNode | assignment | 0x6b99a0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000057c, 8), (unique, 0x1000057c, ... | — | — |
| stmt_346 | StmtNode | assignment | 0x6b99a0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6b99a0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6b99a0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x6b99a0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x6b99a0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x6b99a0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x6b99a0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6b99a0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6b99a0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000578, 4), (unique, 0x10000578, ... | — | — |
| stmt_364 | StmtNode | assignment | 0x6b99a0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x6b99a0 | 183 |
| expr_367 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b99a0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x100002ce, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_370 | StmtNode | assignment | 0x6b99a0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000635, 8) (unique, 0x1000062d, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b99a0 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000635, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x6b99a4 | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x6b99a4 | 188 |
| expr_377 | ExprNode | None (ram, 0x6b99f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | load | 0x6b99a8 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b99a8 | 190 |
| expr_381 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b99a8 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b99ac | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4028, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6b99b0 | 193 |
| expr_387 | ExprNode | None (ram, 0x6b99f0, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b99b4 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4020, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x6b99b8 | 195 |
| expr_391 | ExprNode | None (ram, 0x6b99f0, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b99bc | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x6b99c0 | 197 |
| expr_395 | ExprNode | None (ram, 0x6b99f0, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b99c4 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x6b99c8 | 199 |
| expr_399 | ExprNode | None (ram, 0x6b99f0, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x6b99d0 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b99d0 | 201 |
| expr_403 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b99d0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x100002fe, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_406 | StmtNode | assignment | 0x6b99d0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000655, 8) (unique, 0x1000064d, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b99d0 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000655, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x6b99d4 | 205 |
| expr_411 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x6b99d4 | 206 |
| expr_413 | ExprNode | None (ram, 0x6b99f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b99dc | 207 |
| expr_415 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b99e4 | 208 |
| expr_417 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b99e4 | 209 |
| expr_419 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | store | 0x6b99e4 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b99e4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x12f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b99e4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x12f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b99e4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x12f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b99e4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x12f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b99e4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b99e4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b99e4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x12f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b99e4 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9870 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6b9870 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x6b9870 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x6b9870 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x6b9870 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x6b9870 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x6b9870 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x6b9874 | (stack, 0xffffffffffffffdc, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffdc, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x6b9878 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x6b987c | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 10 | 0x6b987c | (stack, 0xffffffffffffff98, 4) = copy((const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xc8, 4) | inferred |
| 11 | 0x6b987c | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xc8, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xc8, 4) | inferred |
| 12 | 0x6b987c | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 13 | 0x6b987c | (stack, 0xffffffffffffff90, 4) = copy((const, 0xc8, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0xc8, 4) | inferred |
| 14 | 0x6b987c | (stack, 0xffffffffffffff94, 4) = copy((const, 0xc8, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0xc8, 4) | inferred |
| 15 | 0x6b9880 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 16 | 0x6b9880 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x6b9880 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x6b9880 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 19 | 0x6b9880 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x6b9880 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x6b9884 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 22 | 0x6b9884 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0xc8, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0xc8, 4) | inferred |
| 23 | 0x6b9884 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0xc8, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0xc8, 4) | inferred |
| 24 | 0x6b9888 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 25 | 0x6b9888 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x6b9888 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x6b988c | (stack, 0xffffffffffffff78, 8) = copy((const, 0xc8000000c8, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0xc8000000c8, 8) | inferred |
| 28 | 0x6b988c | (stack, 0xffffffffffffff70, 8) = copy((const, 0xc8000000c8, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0xc8000000c8, 8) | inferred |
| 29 | 0x6b9890 | (stack, 0xffffffffffffff80, 8) = copy((const, 0xc8000000c8, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0xc8000000c8, 8) | inferred |
| 30 | 0x6b9898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6b9898 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6b9898 | (unique, 0x10000585, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b9898 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000585, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000585, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 34 | 0x6b98a0 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 35 | 0x6b98a0 | (register, 0x4010, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 4) | (register, 0x4010, 1) | inferred |
| 36 | 0x6b98a0 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 37 | 0x6b98a0 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 38 | 0x6b98a0 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 39 | 0x6b98a0 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 40 | 0x6b98a0 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 41 | 0x6b98a0 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 42 | 0x6b98a4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6b98a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b98f4, 1) |  | (ram, 0x6b98f4, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6b98a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 45 | 0x6b98a8 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6b98ac | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x6b98b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4028, 4) | inferred |
| 48 | 0x6b98b4 | if ((register, 0x108, 1)) goto (ram, 0x6b98f8, 1) |  | (ram, 0x6b98f8, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6b98b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 50 | 0x6b98bc | if ((register, 0x108, 1)) goto (ram, 0x6b98f8, 1) |  | (ram, 0x6b98f8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6b98c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 52 | 0x6b98c4 | if ((register, 0x108, 1)) goto (ram, 0x6b98f8, 1) |  | (ram, 0x6b98f8, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6b98c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 54 | 0x6b98cc | if ((register, 0x108, 1)) goto (ram, 0x6b98f8, 1) |  | (ram, 0x6b98f8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6b98d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6b98d4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x6b98d4 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 58 | 0x6b98d4 | (unique, 0x10000595, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6b98d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000595, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000595, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 60 | 0x6b98d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x6b98d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6b98f8, 1) |  | (ram, 0x6b98f8, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x6b98dc | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 63 | 0x6b98e0 | (stack, 0xffffffffffffff70, 8) = piece((const, 0xc8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff70, 8) | (const, 0xc8, 4), (unique, 0x48f00, 4) | inferred |
| 64 | 0x6b98e4 | (stack, 0xffffffffffffffd8, 4) = int_zext((unique, 0x4a100, 1)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x6b98e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x6b98e8 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x6b98e8 | (unique, 0x100005a5, 8) = ptradd((unique, 0x100001ce, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100005a5, 8) | (unique, 0x100001ce, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 68 | 0x6b98e8 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100005a5, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b98e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005ad, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ad, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 70 | 0x6b98f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x6b98f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x6b98f8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 73 | 0x6b98f8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6b98f8 | (unique, 0x100005bd, 8) = ptradd((unique, 0x100001e6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100001e6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 75 | 0x6b98f8 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100005bd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6b98f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005c5, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c5, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 77 | 0x6b98fc | (unique, 0x1000056f, 1) = int_notequal((unique, 0x1000056e, 1), (const, 0x0, 1)) | (unique, 0x1000056f, 1) | (unique, 0x1000056e, 1), (const, 0x0, 1) | inferred |
| 78 | 0x6b98fc | if ((unique, 0x1000056f, 1)) goto (ram, 0x6b994c, 1) |  | (ram, 0x6b994c, 1), (unique, 0x1000056f, 1) | inferred |
| 79 | 0x6b98fc | (unique, 0x1000056e, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000056e, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 80 | 0x6b98fc | (unique, 0x10000570, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000570, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 81 | 0x6b98fc | (unique, 0x10000578, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000578, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 82 | 0x6b98fc | (unique, 0x1000057c, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x1000057c, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 83 | 0x6b9900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6b9900 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b9900 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6b9904 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4028, 4) | inferred |
| 87 | 0x6b9908 | if ((register, 0x108, 1)) goto (ram, 0x6b994c, 1) |  | (ram, 0x6b994c, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6b990c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 89 | 0x6b9910 | if ((register, 0x108, 1)) goto (ram, 0x6b994c, 1) |  | (ram, 0x6b994c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x6b9914 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 91 | 0x6b9918 | if ((register, 0x108, 1)) goto (ram, 0x6b994c, 1) |  | (ram, 0x6b994c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x6b991c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 93 | 0x6b9920 | if ((register, 0x108, 1)) goto (ram, 0x6b994c, 1) |  | (ram, 0x6b994c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6b9928 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x6b9928 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 96 | 0x6b9928 | (unique, 0x100005dd, 8) = ptradd((unique, 0x10000216, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x100005dd, 8) | (unique, 0x10000216, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 97 | 0x6b9928 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6b9928 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005e5, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e5, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 99 | 0x6b992c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x6b992c | if ((unique, 0x31500, 1)) goto (ram, 0x6b994c, 1) |  | (ram, 0x6b994c, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x6b9934 | (register, 0x4070, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4070, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 102 | 0x6b9938 | (unique, 0x29400, 8) = int_left((unique, 0x1000011e, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (unique, 0x1000011e, 8), (const, 0x2, 8) | inferred |
| 103 | 0x6b9938 | (unique, 0x10000729, 8) = int_or((unique, 0x10000721, 8), (unique, 0x29400, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000721, 8), (unique, 0x29400, 8) | inferred |
| 104 | 0x6b9938 | (unique, 0x1000011e, 8) = int_and((unique, 0x10000570, 8), (const, 0x1, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000570, 8), (const, 0x1, 8) | inferred |
| 105 | 0x6b9938 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 106 | 0x6b9938 | (unique, 0x10000721, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000721, 8) | (unique, 0x29800, 8) | inferred |
| 107 | 0x6b9938 | (register, 0x4068, 8) = cast((unique, 0x10000729, 8)) | (register, 0x4068, 8) | (unique, 0x10000729, 8) | inferred |
| 108 | 0x6b993c | (unique, 0x10000739, 8) = int_or((unique, 0x10000731, 8), (unique, 0x10000570, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000731, 8), (unique, 0x10000570, 8) | inferred |
| 109 | 0x6b993c | (unique, 0x10000731, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000731, 8) | (register, 0x4070, 8) | inferred |
| 110 | 0x6b993c | (register, 0x4070, 8) = cast((unique, 0x10000739, 8)) | (register, 0x4070, 8) | (unique, 0x10000739, 8) | inferred |
| 111 | 0x6b9940 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 112 | 0x6b9940 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 113 | 0x6b9940 | (register, 0x4048, 4) = subpiece((unique, 0x10000570, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000570, 8), (const, 0x0, 4) | inferred |
| 114 | 0x6b9944 | *((register, 0x4068, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x48f00, 4) | exact |
| 115 | 0x6b9948 | *((register, 0x4070, 8)) = (unique, 0x1000056e, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x1000056e, 1) | exact |
| 116 | 0x6b994c | (register, 0x4048, 8) = phi((unique, 0x10000570, 8), (unique, 0x10000570, 8), (unique, 0x10000570, 8), (unique, 0x10000570, 8), (unique, 0x10000570, 8), (register, 0x4048, 8), (unique, 0x10000570, 8)) | (register, 0x4048, 8) | (unique, 0x10000570, 8), (unique, 0x10000570, 8), (unique, 0x100005... | inferred |
| 117 | 0x6b994c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 118 | 0x6b9950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x6b9950 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 120 | 0x6b9950 | (unique, 0x100005f5, 8) = ptradd((unique, 0x1000024e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100005f5, 8) | (unique, 0x1000024e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 121 | 0x6b9950 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6b9950 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005fd, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005fd, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 123 | 0x6b9954 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 124 | 0x6b9954 | if ((unique, 0x31500, 1)) goto (ram, 0x6b99a0, 1) |  | (ram, 0x6b99a0, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x6b9958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x6b9958 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6b9958 | (unique, 0xc000, 8) = ptradd((unique, 0x1000025e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 128 | 0x6b995c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4028, 4) | inferred |
| 129 | 0x6b9960 | if ((register, 0x108, 1)) goto (ram, 0x6b99a0, 1) |  | (ram, 0x6b99a0, 1), (register, 0x108, 1) | inferred |
| 130 | 0x6b9964 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 131 | 0x6b9968 | if ((register, 0x108, 1)) goto (ram, 0x6b99a0, 1) |  | (ram, 0x6b99a0, 1), (register, 0x108, 1) | inferred |
| 132 | 0x6b996c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 133 | 0x6b9970 | if ((register, 0x108, 1)) goto (ram, 0x6b99a0, 1) |  | (ram, 0x6b99a0, 1), (register, 0x108, 1) | inferred |
| 134 | 0x6b9974 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 135 | 0x6b9978 | if ((register, 0x108, 1)) goto (ram, 0x6b99a0, 1) |  | (ram, 0x6b99a0, 1), (register, 0x108, 1) | inferred |
| 136 | 0x6b9980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x6b9980 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 138 | 0x6b9980 | (unique, 0x10000615, 8) = ptradd((unique, 0x1000027e, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000615, 8) | (unique, 0x1000027e, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 139 | 0x6b9980 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000615, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6b9980 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000061d, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061d, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 141 | 0x6b9984 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x6b9984 | if ((unique, 0x31500, 1)) goto (ram, 0x6b99a0, 1) |  | (ram, 0x6b99a0, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x6b998c | (register, 0x4070, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4070, 8) | (register, 0x4048, 4) | inferred |
| 144 | 0x6b9994 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 145 | 0x6b9994 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 146 | 0x6b9994 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 147 | 0x6b9994 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000057c, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000057c, 8), (const, 0xdc, 4) | inferred |
| 148 | 0x6b9994 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xdc, 4) | inferred |
| 149 | 0x6b9994 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdc, 4) | inferred |
| 150 | 0x6b9994 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xdc, 4) | inferred |
| 151 | 0x6b9994 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | inferred |
| 152 | 0x6b9994 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4) | inferred |
| 153 | 0x6b9994 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4) | inferred |
| 154 | 0x6b9994 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | inferred |
| 155 | 0x6b9994 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4) | inferred |
| 156 | 0x6b9994 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000578, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000578, 4), (const, 0xdc, 4) | inferred |
| 157 | 0x6b9994 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xdc, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xdc, 4) | inferred |
| 158 | 0x6b9994 | (unique, 0x1000029e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000029e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 159 | 0x6b9994 | (unique, 0x10000749, 8) = (unique, 0x10000741, 8) + (unique, 0xdc00, 8) | (unique, 0x10000749, 8) | (unique, 0x10000741, 8), (unique, 0xdc00, 8) | exact |
| 160 | 0x6b9994 | (unique, 0x10000741, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x10000741, 8) | (unique, 0x1000029e, 8) | inferred |
| 161 | 0x6b9994 | (unique, 0xe300, 8) = cast((unique, 0x10000749, 8)) | (unique, 0xe300, 8) | (unique, 0x10000749, 8) | inferred |
| 162 | 0x6b9998 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 163 | 0x6b999c | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 164 | 0x6b999c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4) | inferred |
| 165 | 0x6b999c | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0xe9, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0xe9, 4) | inferred |
| 166 | 0x6b999c | (unique, 0x100002b6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x100002b6, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 167 | 0x6b999c | (unique, 0x10000759, 8) = (unique, 0x10000751, 8) + (register, 0x4070, 8) | (unique, 0x10000759, 8) | (unique, 0x10000751, 8), (register, 0x4070, 8) | exact |
| 168 | 0x6b999c | (unique, 0x10000751, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0x10000751, 8) | (unique, 0x100002b6, 8) | inferred |
| 169 | 0x6b999c | (unique, 0xe300, 8) = cast((unique, 0x10000759, 8)) | (unique, 0xe300, 8) | (unique, 0x10000759, 8) | inferred |
| 170 | 0x6b99a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x6b99a0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 172 | 0x6b99a0 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x1000057c, 8), (unique, 0x1000057c, 8), (unique, 0x1000057c, 8), (unique, 0x1000057c, 8), (unique, 0x1000057c, 8), (unique, 0x1000057c, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000057c, 8), (unique, 0x1000057c, 8), (unique, 0x100005... | inferred |
| 173 | 0x6b99a0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 174 | 0x6b99a0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 175 | 0x6b99a0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 176 | 0x6b99a0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 177 | 0x6b99a0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 178 | 0x6b99a0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 179 | 0x6b99a0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 180 | 0x6b99a0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 181 | 0x6b99a0 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x10000578, 4), (unique, 0x10000578, 4), (unique, 0x10000578, 4), (unique, 0x10000578, 4), (unique, 0x10000578, 4), (unique, 0x10000578, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000578, 4), (unique, 0x10000578, 4), (unique, 0x100005... | inferred |
| 182 | 0x6b99a0 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (st... | inferred |
| 183 | 0x6b99a0 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 184 | 0x6b99a0 | (unique, 0x1000062d, 8) = ptradd((unique, 0x100002ce, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000062d, 8) | (unique, 0x100002ce, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 185 | 0x6b99a0 | (unique, 0x10000635, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x0, 8)) | (unique, 0x10000635, 8) | (unique, 0x1000062d, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6b99a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000635, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000635, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 187 | 0x6b99a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 188 | 0x6b99a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b99f0, 1) |  | (ram, 0x6b99f0, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x6b99a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x6b99a8 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6b99a8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002de, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 192 | 0x6b99ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4028, 4) | inferred |
| 193 | 0x6b99b0 | if ((register, 0x108, 1)) goto (ram, 0x6b99f0, 1) |  | (ram, 0x6b99f0, 1), (register, 0x108, 1) | inferred |
| 194 | 0x6b99b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 195 | 0x6b99b8 | if ((register, 0x108, 1)) goto (ram, 0x6b99f0, 1) |  | (ram, 0x6b99f0, 1), (register, 0x108, 1) | inferred |
| 196 | 0x6b99bc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 197 | 0x6b99c0 | if ((register, 0x108, 1)) goto (ram, 0x6b99f0, 1) |  | (ram, 0x6b99f0, 1), (register, 0x108, 1) | inferred |
| 198 | 0x6b99c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 199 | 0x6b99c8 | if ((register, 0x108, 1)) goto (ram, 0x6b99f0, 1) |  | (ram, 0x6b99f0, 1), (register, 0x108, 1) | inferred |
| 200 | 0x6b99d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x6b99d0 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 202 | 0x6b99d0 | (unique, 0x1000064d, 8) = ptradd((unique, 0x100002fe, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x1000064d, 8) | (unique, 0x100002fe, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 203 | 0x6b99d0 | (unique, 0x10000655, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6b99d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000655, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000655, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 205 | 0x6b99d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 206 | 0x6b99d4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b99f0, 1) |  | (ram, 0x6b99f0, 1), (unique, 0x31500, 1) | inferred |
| 207 | 0x6b99dc | (register, 0x4068, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4068, 8) | (register, 0x4048, 4) | inferred |
| 208 | 0x6b99e4 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 209 | 0x6b99e4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 210 | 0x6b99e4 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 211 | 0x6b99e4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12f, 4) | inferred |
| 212 | 0x6b99e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x12f, 4) | inferred |
| 213 | 0x6b99e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12f, 4) | inferred |
| 214 | 0x6b99e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12f, 4) | inferred |
| 215 | 0x6b99e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12f, 4) | inferred |
| 216 | 0x6b99e4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4) | inferred |
| 217 | 0x6b99e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12f, 4) | inferred |
| 218 | 0x6b99e4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4) | inferred |
| 219 | 0x6b99e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4) | inferred |
| 220 | 0x6b99e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12f, 4) | inferred |
| 221 | 0x6b99e4 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x12f, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x12f, 4) | inferred |
| 222 | 0x6b99e4 | (unique, 0x1000031e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000031e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 223 | 0x6b99e4 | (unique, 0x10000769, 8) = (unique, 0x10000761, 8) + (unique, 0xdc00, 8) | (unique, 0x10000769, 8) | (unique, 0x10000761, 8), (unique, 0xdc00, 8) | exact |
| 224 | 0x6b99e4 | (unique, 0x10000761, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x10000761, 8) | (unique, 0x1000031e, 8) | inferred |
| 225 | 0x6b99e4 | (unique, 0xe300, 8) = cast((unique, 0x10000769, 8)) | (unique, 0xe300, 8) | (unique, 0x10000769, 8) | inferred |
| 226 | 0x6b99e8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 227 | 0x6b99ec | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 228 | 0x6b99ec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4) | inferred |
| 229 | 0x6b99ec | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x13c, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x13c, 4) | inferred |
| 230 | 0x6b99ec | (unique, 0x10000336, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x10000336, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 231 | 0x6b99ec | (unique, 0x10000779, 8) = (unique, 0x10000771, 8) + (register, 0x4068, 8) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (register, 0x4068, 8) | exact |
| 232 | 0x6b99ec | (unique, 0x10000771, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000336, 8) | inferred |
| 233 | 0x6b99ec | (unique, 0xe300, 8) = cast((unique, 0x10000779, 8)) | (unique, 0xe300, 8) | (unique, 0x10000779, 8) | inferred |
| 234 | 0x6b99f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 235 | 0x6b99f0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 236 | 0x6b99f0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 237 | 0x6b99f0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 238 | 0x6b99f0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 239 | 0x6b99f0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 240 | 0x6b99f0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 241 | 0x6b99f0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 242 | 0x6b99f0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 243 | 0x6b99f0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 244 | 0x6b99f0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 245 | 0x6b99f0 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (st... | inferred |
| 246 | 0x6b99f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x6b99f4 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 248 | 0x6b99f4 | (unique, 0x10000665, 8) = ptradd((unique, 0x1000035e, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000665, 8) | (unique, 0x1000035e, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 249 | 0x6b99f4 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000665, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6b99f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000066d, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000066d, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 251 | 0x6b99fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 252 | 0x6b99fc | if ((unique, 0x31500, 1)) goto (ram, 0x6b9a48, 1) |  | (ram, 0x6b9a48, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x6b9a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x6b9a00 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6b9a00 | (unique, 0xc000, 8) = ptradd((unique, 0x1000036e, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036e, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 256 | 0x6b9a04 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4028, 4) | inferred |
| 257 | 0x6b9a08 | if ((register, 0x108, 1)) goto (ram, 0x6b9a48, 1) |  | (ram, 0x6b9a48, 1), (register, 0x108, 1) | inferred |
| 258 | 0x6b9a0c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 259 | 0x6b9a10 | if ((register, 0x108, 1)) goto (ram, 0x6b9a48, 1) |  | (ram, 0x6b9a48, 1), (register, 0x108, 1) | inferred |
| 260 | 0x6b9a14 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 261 | 0x6b9a18 | if ((register, 0x108, 1)) goto (ram, 0x6b9a48, 1) |  | (ram, 0x6b9a48, 1), (register, 0x108, 1) | inferred |
| 262 | 0x6b9a1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 263 | 0x6b9a20 | if ((register, 0x108, 1)) goto (ram, 0x6b9a48, 1) |  | (ram, 0x6b9a48, 1), (register, 0x108, 1) | inferred |
| 264 | 0x6b9a28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x6b9a28 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 266 | 0x6b9a28 | (unique, 0x10000685, 8) = ptradd((unique, 0x1000038e, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000685, 8) | (unique, 0x1000038e, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 267 | 0x6b9a28 | (unique, 0x1000068d, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6b9a28 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000068d, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000068d, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 269 | 0x6b9a2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 270 | 0x6b9a2c | if ((unique, 0x31500, 1)) goto (ram, 0x6b9a48, 1) |  | (ram, 0x6b9a48, 1), (unique, 0x31500, 1) | inferred |
| 271 | 0x6b9a34 | (register, 0x4068, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4068, 8) | (register, 0x4048, 4) | inferred |
| 272 | 0x6b9a3c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 273 | 0x6b9a3c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 274 | 0x6b9a3c | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 275 | 0x6b9a3c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18b, 4) | inferred |
| 276 | 0x6b9a3c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18b, 4) | inferred |
| 277 | 0x6b9a3c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18b, 4) | inferred |
| 278 | 0x6b9a3c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18b, 4) | inferred |
| 279 | 0x6b9a3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18b, 4) | inferred |
| 280 | 0x6b9a3c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4) | inferred |
| 281 | 0x6b9a3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4) | inferred |
| 282 | 0x6b9a3c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4) | inferred |
| 283 | 0x6b9a3c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x18b, 4) | inferred |
| 284 | 0x6b9a3c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4) | inferred |
| 285 | 0x6b9a3c | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x18b, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x18b, 4) | inferred |
| 286 | 0x6b9a3c | (unique, 0x100003ae, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100003ae, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 287 | 0x6b9a3c | (unique, 0x10000789, 8) = (unique, 0x10000781, 8) + (unique, 0xdc00, 8) | (unique, 0x10000789, 8) | (unique, 0x10000781, 8), (unique, 0xdc00, 8) | exact |
| 288 | 0x6b9a3c | (unique, 0x10000781, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0x10000781, 8) | (unique, 0x100003ae, 8) | inferred |
| 289 | 0x6b9a3c | (unique, 0xe300, 8) = cast((unique, 0x10000789, 8)) | (unique, 0xe300, 8) | (unique, 0x10000789, 8) | inferred |
| 290 | 0x6b9a40 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 291 | 0x6b9a44 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 292 | 0x6b9a44 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x198, 4) | inferred |
| 293 | 0x6b9a44 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x198, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x198, 4) | inferred |
| 294 | 0x6b9a44 | (unique, 0x100003c6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x100003c6, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 295 | 0x6b9a44 | (unique, 0x10000799, 8) = (unique, 0x10000791, 8) + (register, 0x4068, 8) | (unique, 0x10000799, 8) | (unique, 0x10000791, 8), (register, 0x4068, 8) | exact |
| 296 | 0x6b9a44 | (unique, 0x10000791, 8) = cast((unique, 0x100003c6, 8)) | (unique, 0x10000791, 8) | (unique, 0x100003c6, 8) | inferred |
| 297 | 0x6b9a44 | (unique, 0xe300, 8) = cast((unique, 0x10000799, 8)) | (unique, 0xe300, 8) | (unique, 0x10000799, 8) | inferred |
| 298 | 0x6b9a48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x6b9a48 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 300 | 0x6b9a48 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 301 | 0x6b9a48 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 302 | 0x6b9a48 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 303 | 0x6b9a48 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 304 | 0x6b9a48 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 305 | 0x6b9a48 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 306 | 0x6b9a48 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 307 | 0x6b9a48 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 308 | 0x6b9a48 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 309 | 0x6b9a48 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 310 | 0x6b9a48 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2), (st... | inferred |
| 311 | 0x6b9a48 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 312 | 0x6b9a48 | (unique, 0x1000069d, 8) = ptradd((unique, 0x100003de, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000069d, 8) | (unique, 0x100003de, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 313 | 0x6b9a48 | (unique, 0x100006a5, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x0, 8)) | (unique, 0x100006a5, 8) | (unique, 0x1000069d, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6b9a48 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006a5, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006a5, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 315 | 0x6b9a4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 316 | 0x6b9a4c | if ((unique, 0x31500, 1)) goto (ram, 0x6b9aa0, 1) |  | (ram, 0x6b9aa0, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x6b9a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x6b9a50 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6b9a50 | (unique, 0xc000, 8) = ptradd((unique, 0x100003ee, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ee, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 320 | 0x6b9a54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4028, 4) | inferred |
| 321 | 0x6b9a58 | if ((register, 0x108, 1)) goto (ram, 0x6b9aa0, 1) |  | (ram, 0x6b9aa0, 1), (register, 0x108, 1) | inferred |
| 322 | 0x6b9a5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 323 | 0x6b9a60 | if ((register, 0x108, 1)) goto (ram, 0x6b9aa0, 1) |  | (ram, 0x6b9aa0, 1), (register, 0x108, 1) | inferred |
| 324 | 0x6b9a64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 325 | 0x6b9a68 | if ((register, 0x108, 1)) goto (ram, 0x6b9aa0, 1) |  | (ram, 0x6b9aa0, 1), (register, 0x108, 1) | inferred |
| 326 | 0x6b9a6c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 327 | 0x6b9a70 | if ((register, 0x108, 1)) goto (ram, 0x6b9aa0, 1) |  | (ram, 0x6b9aa0, 1), (register, 0x108, 1) | inferred |
| 328 | 0x6b9a78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x6b9a78 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 330 | 0x6b9a78 | (unique, 0x100006bd, 8) = ptradd((unique, 0x1000040e, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x100006bd, 8) | (unique, 0x1000040e, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 331 | 0x6b9a78 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100006bd, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6b9a78 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006c5, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c5, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 333 | 0x6b9a7c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 334 | 0x6b9a7c | if ((unique, 0x31500, 1)) goto (ram, 0x6b9aa0, 1) |  | (ram, 0x6b9aa0, 1), (unique, 0x31500, 1) | inferred |
| 335 | 0x6b9a80 | (register, 0x4040, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 336 | 0x6b9a90 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 337 | 0x6b9a90 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 338 | 0x6b9a90 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 339 | 0x6b9a90 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1df, 4) | inferred |
| 340 | 0x6b9a90 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1df, 4) | inferred |
| 341 | 0x6b9a90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1df, 4) | inferred |
| 342 | 0x6b9a90 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1df, 4) | inferred |
| 343 | 0x6b9a90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1df, 4) | inferred |
| 344 | 0x6b9a90 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4) | inferred |
| 345 | 0x6b9a90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4) | inferred |
| 346 | 0x6b9a90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1df, 4) | inferred |
| 347 | 0x6b9a90 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1df, 4) | inferred |
| 348 | 0x6b9a90 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1df, 4) | inferred |
| 349 | 0x6b9a90 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x1df, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x1df, 4) | inferred |
| 350 | 0x6b9a90 | (unique, 0x1000042e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000042e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 351 | 0x6b9a90 | (unique, 0x100007a9, 8) = (unique, 0x100007a1, 8) + (unique, 0xdc00, 8) | (unique, 0x100007a9, 8) | (unique, 0x100007a1, 8), (unique, 0xdc00, 8) | exact |
| 352 | 0x6b9a90 | (unique, 0x100007a1, 8) = cast((unique, 0x1000042e, 8)) | (unique, 0x100007a1, 8) | (unique, 0x1000042e, 8) | inferred |
| 353 | 0x6b9a90 | (unique, 0xe300, 8) = cast((unique, 0x100007a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a9, 8) | inferred |
| 354 | 0x6b9a94 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 355 | 0x6b9a94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1e5, 4) | inferred |
| 356 | 0x6b9a94 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x1e5, 4) | inferred |
| 357 | 0x6b9a94 | (unique, 0x10000446, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x10000446, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 358 | 0x6b9a94 | (unique, 0x100007b9, 8) = (unique, 0x100007b1, 8) + (register, 0x4040, 8) | (unique, 0x100007b9, 8) | (unique, 0x100007b1, 8), (register, 0x4040, 8) | exact |
| 359 | 0x6b9a94 | (unique, 0x100007b1, 8) = cast((unique, 0x10000446, 8)) | (unique, 0x100007b1, 8) | (unique, 0x10000446, 8) | inferred |
| 360 | 0x6b9a94 | (unique, 0xe300, 8) = cast((unique, 0x100007b9, 8)) | (unique, 0xe300, 8) | (unique, 0x100007b9, 8) | inferred |
| 361 | 0x6b9a98 | *((register, 0x4038, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (const, 0xc8, 2) | exact |
| 362 | 0x6b9a9c | branch((ram, 0x6b9ab0, 1)) |  | (ram, 0x6b9ab0, 1) | inferred |
| 363 | 0x6b9aa8 | *((register, 0x4038, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (const, 0xc8, 2) | exact |
| 364 | 0x6b9aac | (unique, 0x2b00, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 365 | 0x6b9aac | if ((unique, 0x2b00, 1)) goto (ram, 0x6b9be0, 1) |  | (ram, 0x6b9be0, 1), (unique, 0x2b00, 1) | inferred |
| 366 | 0x6b9ab0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 367 | 0x6b9ab0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 368 | 0x6b9ab0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 369 | 0x6b9ab0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 370 | 0x6b9ab0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 371 | 0x6b9ab0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 372 | 0x6b9ab0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 373 | 0x6b9ab0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 374 | 0x6b9ab0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 375 | 0x6b9ab0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 376 | 0x6b9ab0 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 377 | 0x6b9ab4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 378 | 0x6b9ab8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 379 | 0x6b9ac4 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x6, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x6, 4) | inferred |
| 380 | 0x6b9acc | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 381 | 0x6b9acc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x6b9acc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 383 | 0x6b9acc | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 384 | 0x6b9acc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 385 | 0x6b9acc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 386 | 0x6b9acc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 387 | 0x6b9acc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 388 | 0x6b9acc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 389 | 0x6b9acc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 390 | 0x6b9acc | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 391 | 0x6b9acc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 392 | 0x6b9acc | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 393 | 0x6b9acc | (unique, 0x1000046e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x1000046e, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 394 | 0x6b9acc | (unique, 0x100007c9, 8) = (unique, 0x100007c1, 8) + (register, 0x4040, 8) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (register, 0x4040, 8) | exact |
| 395 | 0x6b9acc | (unique, 0x100007c1, 8) = cast((unique, 0x1000046e, 8)) | (unique, 0x100007c1, 8) | (unique, 0x1000046e, 8) | inferred |
| 396 | 0x6b9acc | (unique, 0x1a4700, 8) = cast((unique, 0x100007c9, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100007c9, 8) | inferred |
| 397 | 0x6b9ad0 | (register, 0x4060, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 398 | 0x6b9ad4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 399 | 0x6b9ad4 | (unique, 0x10000486, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000486, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 400 | 0x6b9ad4 | (unique, 0x100007d9, 8) = (unique, 0x100007d1, 8) + (register, 0x4060, 8) | (unique, 0x100007d9, 8) | (unique, 0x100007d1, 8), (register, 0x4060, 8) | exact |
| 401 | 0x6b9ad4 | (unique, 0x100007d1, 8) = cast((unique, 0x10000486, 8)) | (unique, 0x100007d1, 8) | (unique, 0x10000486, 8) | inferred |
| 402 | 0x6b9ad4 | (unique, 0xe300, 8) = cast((unique, 0x100007d9, 8)) | (unique, 0xe300, 8) | (unique, 0x100007d9, 8) | inferred |
| 403 | 0x6b9ad8 | (unique, 0x1000049e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x1000049e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 404 | 0x6b9ad8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000049e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000049e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 405 | 0x6b9adc | (unique, 0x100007e1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100007e1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 406 | 0x6b9adc | (register, 0x5020, 4) = cast((unique, 0x100007e1, 4)) | (register, 0x5020, 4) | (unique, 0x100007e1, 4) | inferred |
| 407 | 0x6b9ae0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 408 | 0x6b9ae4 | *((unique, 0x24100, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | exact |
| 409 | 0x6b9ae4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x21b, 4) | inferred |
| 410 | 0x6b9ae4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21b, 4) | inferred |
| 411 | 0x6b9ae4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x21b, 4) | inferred |
| 412 | 0x6b9ae4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x21b, 4) | inferred |
| 413 | 0x6b9ae4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x21b, 4) | inferred |
| 414 | 0x6b9ae4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x21b, 4) | inferred |
| 415 | 0x6b9ae4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x21b, 4) | inferred |
| 416 | 0x6b9ae4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21b, 4) | inferred |
| 417 | 0x6b9ae4 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x21b, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x21b, 4) | inferred |
| 418 | 0x6b9ae8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 419 | 0x6b9ae8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x21d, 4) | inferred |
| 420 | 0x6b9ae8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x21d, 4) | inferred |
| 421 | 0x6b9ae8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x21d, 4) | inferred |
| 422 | 0x6b9ae8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x21d, 4) | inferred |
| 423 | 0x6b9ae8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21d, 4) | inferred |
| 424 | 0x6b9ae8 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x21d, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x21d, 4) | inferred |
| 425 | 0x6b9ae8 | (unique, 0x10000546, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x10000546, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 426 | 0x6b9ae8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000546, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 427 | 0x6b9aec | (register, 0x40a8, 8) = int_sext((stack, 0xffffffffffffffc0, 4)) | (register, 0x40a8, 8) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 428 | 0x6b9af0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 429 | 0x6b9af8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 430 | 0x6b9af8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9acc, 1) |  | (ram, 0x6b9acc, 1), (unique, 0x2400, 1) | inferred |
| 431 | 0x6b9b00 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 432 | 0x6b9b00 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9b38, 1) |  | (ram, 0x6b9b38, 1), (unique, 0x2400, 1) | inferred |
| 433 | 0x6b9b0c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 434 | 0x6b9b10 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 435 | 0x6b9b14 | (unique, 0x10000711, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000711, 8) | (register, 0x4040, 8) | inferred |
| 436 | 0x6b9b18 | (register, 0x4040, 8) = phi((unique, 0x10000711, 8), (unique, 0x10000719, 8)) | (register, 0x4040, 8) | (unique, 0x10000711, 8), (unique, 0x10000719, 8) | inferred |
| 437 | 0x6b9b18 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 438 | 0x6b9b18 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 439 | 0x6b9b18 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 440 | 0x6b9b18 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 441 | 0x6b9b18 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 442 | 0x6b9b18 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 443 | 0x6b9b1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 444 | 0x6b9b1c | (unique, 0x100004ce, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x100004ce, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 445 | 0x6b9b1c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100004ce, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004ce, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 446 | 0x6b9b20 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 447 | 0x6b9b24 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 448 | 0x6b9b28 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 449 | 0x6b9b28 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x26e, 4) | inferred |
| 450 | 0x6b9b28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x26e, 4) | inferred |
| 451 | 0x6b9b28 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x26e, 4) | inferred |
| 452 | 0x6b9b28 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x26e, 4) | inferred |
| 453 | 0x6b9b28 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x26e, 4) | inferred |
| 454 | 0x6b9b28 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x26e, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x26e, 4) | inferred |
| 455 | 0x6b9b28 | (unique, 0x100004e6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x100004e6, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 456 | 0x6b9b28 | (unique, 0x284300, 8) = ptradd((unique, 0x100004e6, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100004e6, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 457 | 0x6b9b2c | (register, 0x40a8, 8) = int_sext((stack, 0xffffffffffffffc0, 4)) | (register, 0x40a8, 8) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 458 | 0x6b9b34 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 459 | 0x6b9b34 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9b18, 1) |  | (ram, 0x6b9b18, 1), (unique, 0x2400, 1) | inferred |
| 460 | 0x6b9b34 | (unique, 0x10000719, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000719, 8) | (unique, 0x23700, 8) | inferred |
| 461 | 0x6b9b38 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 462 | 0x6b9b38 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 463 | 0x6b9b38 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 464 | 0x6b9b38 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 465 | 0x6b9b38 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 466 | 0x6b9b38 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 467 | 0x6b9b38 | (unique, 0x1000070d, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000070d, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 468 | 0x6b9b3c | (register, 0x108, 1) = int_notequal((register, 0x4030, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0xffffffff, 4) | inferred |
| 469 | 0x6b9b40 | *((register, 0x4038, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (const, 0xc8, 2) | exact |
| 470 | 0x6b9b44 | if ((register, 0x108, 1)) goto (ram, 0x6b9b88, 1) |  | (ram, 0x6b9b88, 1), (register, 0x108, 1) | inferred |
| 471 | 0x6b9b4c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 472 | 0x6b9b4c | if ((unique, 0x2400, 1)) goto (ram, 0x6b9b88, 1) |  | (ram, 0x6b9b88, 1), (unique, 0x2400, 1) | inferred |
| 473 | 0x6b9b50 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 474 | 0x6b9b54 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffc0, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 475 | 0x6b9b5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 476 | 0x6b9b5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 477 | 0x6b9b5c | (unique, 0x10000506, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000506, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 478 | 0x6b9b5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000506, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000506, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 479 | 0x6b9b60 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4030, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4030, 4) | inferred |
| 480 | 0x6b9b64 | if ((register, 0x108, 1)) goto (ram, 0x6b9b78, 1) |  | (ram, 0x6b9b78, 1), (register, 0x108, 1) | inferred |
| 481 | 0x6b9b68 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 482 | 0x6b9b70 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 483 | 0x6b9b70 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9b5c, 1) |  | (ram, 0x6b9b5c, 1), (unique, 0x2400, 1) | inferred |
| 484 | 0x6b9b78 | (unique, 0x24300, 4) = int_and((register, 0x4030, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4030, 4), (const, 0xffff, 4) | inferred |
| 485 | 0x6b9b7c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xc8, 4) | inferred |
| 486 | 0x6b9b80 | *((register, 0x4038, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x74a00, 2) | exact |
| 487 | 0x6b9b80 | (unique, 0x74a00, 2) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 488 | 0x6b9b84 | if ((register, 0x108, 1)) goto (ram, 0x6b9be0, 1) |  | (ram, 0x6b9be0, 1), (register, 0x108, 1) | inferred |
| 489 | 0x6b9b88 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 490 | 0x6b9b88 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2c5, 4) | inferred |
| 491 | 0x6b9b88 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2c5, 4) | inferred |
| 492 | 0x6b9b88 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2c5, 4) | inferred |
| 493 | 0x6b9b88 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2c5, 4) | inferred |
| 494 | 0x6b9b88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4) | inferred |
| 495 | 0x6b9b88 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2c5, 4) | inferred |
| 496 | 0x6b9b88 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2c5, 4) | inferred |
| 497 | 0x6b9b88 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2c5, 4) | inferred |
| 498 | 0x6b9b88 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2c5, 4) | inferred |
| 499 | 0x6b9b88 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2c5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | iFacialTask | int16 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9850\n0x6b98a4"]
    BB1["Block 1\n0x6b98f4\n0x6b98f4"]
    BB2["Block 2\n0x6b98a8\n0x6b98b4"]
    BB3["Block 3\n0x6b98b8\n0x6b98bc"]
    BB4["Block 4\n0x6b98c0\n0x6b98c4"]
    BB5["Block 5\n0x6b98c8\n0x6b98cc"]
    BB6["Block 6\n0x6b98d0\n0x6b98d8"]
    BB7["Block 7\n0x6b98f8\n0x6b98fc"]
    BB8["Block 8\n0x6b98dc\n0x6b98ec"]
    BB9["Block 9\n0x6b98fc\n0x6b98fc"]
    BB10["Block 10\n0x6b9900\n0x6b9908"]
    BB11["Block 11\n0x6b990c\n0x6b9910"]
    BB12["Block 12\n0x6b9914\n0x6b9918"]
    BB13["Block 13\n0x6b991c\n0x6b9920"]
    BB14["Block 14\n0x6b9924\n0x6b992c"]
    BB15["Block 15\n0x6b9930\n0x6b9948"]
    BB16["Block 16\n0x6b994c\n0x6b9954"]
    BB17["Block 17\n0x6b9958\n0x6b9960"]
    BB18["Block 18\n0x6b9964\n0x6b9968"]
    BB19["Block 19\n0x6b996c\n0x6b9970"]
    BB20["Block 20\n0x6b9974\n0x6b9978"]
    BB21["Block 21\n0x6b997c\n0x6b9984"]
    BB22["Block 22\n0x6b9988\n0x6b999c"]
    BB23["Block 23\n0x6b99a0\n0x6b99a4"]
    BB24["Block 24\n0x6b99a8\n0x6b99b0"]
    BB25["Block 25\n0x6b99b4\n0x6b99b8"]
    BB26["Block 26\n0x6b99bc\n0x6b99c0"]
    BB27["Block 27\n0x6b99c4\n0x6b99c8"]
    BB28["Block 28\n0x6b99cc\n0x6b99d4"]
    BB29["Block 29\n0x6b99d8\n0x6b99ec"]
    BB30["Block 30\n0x6b99f0\n0x6b99fc"]
    BB31["Block 31\n0x6b9a00\n0x6b9a08"]
    BB32["Block 32\n0x6b9a0c\n0x6b9a10"]
    BB33["Block 33\n0x6b9a14\n0x6b9a18"]
    BB34["Block 34\n0x6b9a1c\n0x6b9a20"]
    BB35["Block 35\n0x6b9a24\n0x6b9a2c"]
    BB36["Block 36\n0x6b9a30\n0x6b9a44"]
    BB37["Block 37\n0x6b9a48\n0x6b9a4c"]
    BB38["Block 38\n0x6b9a50\n0x6b9a58"]
    BB39["Block 39\n0x6b9a5c\n0x6b9a60"]
    BB40["Block 40\n0x6b9a64\n0x6b9a68"]
    BB41["Block 41\n0x6b9a6c\n0x6b9a70"]
    BB42["Block 42\n0x6b9a74\n0x6b9a7c"]
    BB43["Block 43\n0x6b9aa0\n0x6b9aac"]
    BB44["Block 44\n0x6b9a80\n0x6b9a9c"]
    BB45["Block 45\n0x6b9ab0\n0x6b9ac8"]
    BB46["Block 46\n0x6b9acc\n0x6b9af8"]
    BB47["Block 47\n0x6b9afc\n0x6b9b00"]
    BB48["Block 48\n0x6b9b04\n0x6b9b14"]
    BB49["Block 49\n0x6b9b18\n0x6b9b34"]
    BB50["Block 50\n0x6b9b38\n0x6b9b44"]
    BB51["Block 51\n0x6b9b48\n0x6b9b4c"]
    BB52["Block 52\n0x6b9b50\n0x6b9b58"]
    BB53["Block 53\n0x6b9b5c\n0x6b9b64"]
    BB54["Block 54\n0x6b9b78\n0x6b9b84"]
    BB55["Block 55\n0x6b9b68\n0x6b9b70"]
    BB56["Block 56\n0x6b9b88\n0x6b9b90"]
    BB57["Block 57\n0x6b9b94\n0x6b9bb0"]
    BB58["Block 58\n0x6b9bb4\n0x6b9bc0"]
    BB59["Block 59\n0x6b9bd4\n0x6b9bdc"]
    BB60["Block 60\n0x6b9bc4\n0x6b9bcc"]
    BB61["Block 61\n0x6b9be0\n0x6b9bf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB43
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB61
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB61
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB53
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9850 | 0x6b98a4 | 0 | 2 |
| 1 | 0x6b98f4 | 0x6b98f4 | 1 | 1 |
| 2 | 0x6b98a8 | 0x6b98b4 | 1 | 2 |
| 3 | 0x6b98b8 | 0x6b98bc | 1 | 2 |
| 4 | 0x6b98c0 | 0x6b98c4 | 1 | 2 |
| 5 | 0x6b98c8 | 0x6b98cc | 1 | 2 |
| 6 | 0x6b98d0 | 0x6b98d8 | 1 | 2 |
| 7 | 0x6b98f8 | 0x6b98fc | 6 | 1 |
| 8 | 0x6b98dc | 0x6b98ec | 1 | 1 |
| 9 | 0x6b98fc | 0x6b98fc | 2 | 2 |
| 10 | 0x6b9900 | 0x6b9908 | 1 | 2 |
| 11 | 0x6b990c | 0x6b9910 | 1 | 2 |
| 12 | 0x6b9914 | 0x6b9918 | 1 | 2 |
| 13 | 0x6b991c | 0x6b9920 | 1 | 2 |
| 14 | 0x6b9924 | 0x6b992c | 1 | 2 |
| 15 | 0x6b9930 | 0x6b9948 | 1 | 1 |
| 16 | 0x6b994c | 0x6b9954 | 7 | 2 |
| 17 | 0x6b9958 | 0x6b9960 | 1 | 2 |
| 18 | 0x6b9964 | 0x6b9968 | 1 | 2 |
| 19 | 0x6b996c | 0x6b9970 | 1 | 2 |
| 20 | 0x6b9974 | 0x6b9978 | 1 | 2 |
| 21 | 0x6b997c | 0x6b9984 | 1 | 2 |
| 22 | 0x6b9988 | 0x6b999c | 1 | 1 |
| 23 | 0x6b99a0 | 0x6b99a4 | 7 | 2 |
| 24 | 0x6b99a8 | 0x6b99b0 | 1 | 2 |
| 25 | 0x6b99b4 | 0x6b99b8 | 1 | 2 |
| 26 | 0x6b99bc | 0x6b99c0 | 1 | 2 |
| 27 | 0x6b99c4 | 0x6b99c8 | 1 | 2 |
| 28 | 0x6b99cc | 0x6b99d4 | 1 | 2 |
| 29 | 0x6b99d8 | 0x6b99ec | 1 | 1 |
| 30 | 0x6b99f0 | 0x6b99fc | 7 | 2 |
| 31 | 0x6b9a00 | 0x6b9a08 | 1 | 2 |
| 32 | 0x6b9a0c | 0x6b9a10 | 1 | 2 |
| 33 | 0x6b9a14 | 0x6b9a18 | 1 | 2 |
| 34 | 0x6b9a1c | 0x6b9a20 | 1 | 2 |
| 35 | 0x6b9a24 | 0x6b9a2c | 1 | 2 |
| 36 | 0x6b9a30 | 0x6b9a44 | 1 | 1 |
| 37 | 0x6b9a48 | 0x6b9a4c | 7 | 2 |
| 38 | 0x6b9a50 | 0x6b9a58 | 1 | 2 |
| 39 | 0x6b9a5c | 0x6b9a60 | 1 | 2 |
| 40 | 0x6b9a64 | 0x6b9a68 | 1 | 2 |
| 41 | 0x6b9a6c | 0x6b9a70 | 1 | 2 |
| 42 | 0x6b9a74 | 0x6b9a7c | 1 | 2 |
| 43 | 0x6b9aa0 | 0x6b9aac | 6 | 2 |
| 44 | 0x6b9a80 | 0x6b9a9c | 1 | 1 |
| 45 | 0x6b9ab0 | 0x6b9ac8 | 2 | 1 |
| 46 | 0x6b9acc | 0x6b9af8 | 2 | 2 |
| 47 | 0x6b9afc | 0x6b9b00 | 1 | 2 |
| 48 | 0x6b9b04 | 0x6b9b14 | 1 | 1 |
| 49 | 0x6b9b18 | 0x6b9b34 | 2 | 2 |
| 50 | 0x6b9b38 | 0x6b9b44 | 2 | 2 |
| 51 | 0x6b9b48 | 0x6b9b4c | 1 | 2 |
| 52 | 0x6b9b50 | 0x6b9b58 | 1 | 1 |
| 53 | 0x6b9b5c | 0x6b9b64 | 2 | 2 |
| 54 | 0x6b9b78 | 0x6b9b84 | 1 | 2 |
| 55 | 0x6b9b68 | 0x6b9b70 | 1 | 2 |
| 56 | 0x6b9b88 | 0x6b9b90 | 4 | 2 |
| 57 | 0x6b9b94 | 0x6b9bb0 | 1 | 1 |
| 58 | 0x6b9bb4 | 0x6b9bc0 | 2 | 2 |
| 59 | 0x6b9bd4 | 0x6b9bdc | 1 | 1 |
| 60 | 0x6b9bc4 | 0x6b9bcc | 1 | 2 |
| 61 | 0x6b9be0 | 0x6b9bf8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9850\n0x6b98a7"]
    BB1["Block 1\n0x6b98a8\n0x6b98b7"]
    BB2["Block 2\n0x6b98b8\n0x6b98bf"]
    BB3["Block 3\n0x6b98c0\n0x6b98c7"]
    BB4["Block 4\n0x6b98c8\n0x6b98cf"]
    BB5["Block 5\n0x6b98d0\n0x6b98db"]
    BB6["Block 6\n0x6b98dc\n0x6b98ef"]
    BB7["Block 7\n0x6b98f0\n0x6b98f3"]
    BB8["Block 8\n0x6b98f4\n0x6b98f7"]
    BB9["Block 9\n0x6b98f8\n0x6b98ff"]
    BB10["Block 10\n0x6b9900\n0x6b990b"]
    BB11["Block 11\n0x6b990c\n0x6b9913"]
    BB12["Block 12\n0x6b9914\n0x6b991b"]
    BB13["Block 13\n0x6b991c\n0x6b9923"]
    BB14["Block 14\n0x6b9924\n0x6b992f"]
    BB15["Block 15\n0x6b9930\n0x6b994b"]
    BB16["Block 16\n0x6b994c\n0x6b9957"]
    BB17["Block 17\n0x6b9958\n0x6b9963"]
    BB18["Block 18\n0x6b9964\n0x6b996b"]
    BB19["Block 19\n0x6b996c\n0x6b9973"]
    BB20["Block 20\n0x6b9974\n0x6b997b"]
    BB21["Block 21\n0x6b997c\n0x6b9987"]
    BB22["Block 22\n0x6b9988\n0x6b999f"]
    BB23["Block 23\n0x6b99a0\n0x6b99a7"]
    BB24["Block 24\n0x6b99a8\n0x6b99b3"]
    BB25["Block 25\n0x6b99b4\n0x6b99bb"]
    BB26["Block 26\n0x6b99bc\n0x6b99c3"]
    BB27["Block 27\n0x6b99c4\n0x6b99cb"]
    BB28["Block 28\n0x6b99cc\n0x6b99d7"]
    BB29["Block 29\n0x6b99d8\n0x6b99ef"]
    BB30["Block 30\n0x6b99f0\n0x6b99ff"]
    BB31["Block 31\n0x6b9a00\n0x6b9a0b"]
    BB32["Block 32\n0x6b9a0c\n0x6b9a13"]
    BB33["Block 33\n0x6b9a14\n0x6b9a1b"]
    BB34["Block 34\n0x6b9a1c\n0x6b9a23"]
    BB35["Block 35\n0x6b9a24\n0x6b9a2f"]
    BB36["Block 36\n0x6b9a30\n0x6b9a47"]
    BB37["Block 37\n0x6b9a48\n0x6b9a4f"]
    BB38["Block 38\n0x6b9a50\n0x6b9a5b"]
    BB39["Block 39\n0x6b9a5c\n0x6b9a63"]
    BB40["Block 40\n0x6b9a64\n0x6b9a6b"]
    BB41["Block 41\n0x6b9a6c\n0x6b9a73"]
    BB42["Block 42\n0x6b9a74\n0x6b9a7f"]
    BB43["Block 43\n0x6b9a80\n0x6b9a9f"]
    BB44["Block 44\n0x6b9aa0\n0x6b9aaf"]
    BB45["Block 45\n0x6b9ab0\n0x6b9acb"]
    BB46["Block 46\n0x6b9acc\n0x6b9afb"]
    BB47["Block 47\n0x6b9afc\n0x6b9b03"]
    BB48["Block 48\n0x6b9b04\n0x6b9b17"]
    BB49["Block 49\n0x6b9b18\n0x6b9b37"]
    BB50["Block 50\n0x6b9b38\n0x6b9b47"]
    BB51["Block 51\n0x6b9b48\n0x6b9b4f"]
    BB52["Block 52\n0x6b9b50\n0x6b9b5b"]
    BB53["Block 53\n0x6b9b5c\n0x6b9b67"]
    BB54["Block 54\n0x6b9b68\n0x6b9b73"]
    BB55["Block 55\n0x6b9b74\n0x6b9b77"]
    BB56["Block 56\n0x6b9b78\n0x6b9b87"]
    BB57["Block 57\n0x6b9b88\n0x6b9b93"]
    BB58["Block 58\n0x6b9b94\n0x6b9bb3"]
    BB59["Block 59\n0x6b9bb4\n0x6b9bc3"]
    BB60["Block 60\n0x6b9bc4\n0x6b9bcf"]
    BB61["Block 61\n0x6b9bd0\n0x6b9bd3"]
    BB62["Block 62\n0x6b9bd4\n0x6b9bdf"]
    BB63["Block 63\n0x6b9be0\n0x6b9bfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"CONDITIONAL JUMP"| BB63
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB57
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB53
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB63
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB59
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9850 | 0x6b98a7 | 22 |
| 1 | 0x6b98a8 | 0x6b98b7 | 4 |
| 2 | 0x6b98b8 | 0x6b98bf | 2 |
| 3 | 0x6b98c0 | 0x6b98c7 | 2 |
| 4 | 0x6b98c8 | 0x6b98cf | 2 |
| 5 | 0x6b98d0 | 0x6b98db | 3 |
| 6 | 0x6b98dc | 0x6b98ef | 5 |
| 7 | 0x6b98f0 | 0x6b98f3 | 1 |
| 8 | 0x6b98f4 | 0x6b98f7 | 1 |
| 9 | 0x6b98f8 | 0x6b98ff | 2 |
| 10 | 0x6b9900 | 0x6b990b | 3 |
| 11 | 0x6b990c | 0x6b9913 | 2 |
| 12 | 0x6b9914 | 0x6b991b | 2 |
| 13 | 0x6b991c | 0x6b9923 | 2 |
| 14 | 0x6b9924 | 0x6b992f | 3 |
| 15 | 0x6b9930 | 0x6b994b | 7 |
| 16 | 0x6b994c | 0x6b9957 | 3 |
| 17 | 0x6b9958 | 0x6b9963 | 3 |
| 18 | 0x6b9964 | 0x6b996b | 2 |
| 19 | 0x6b996c | 0x6b9973 | 2 |
| 20 | 0x6b9974 | 0x6b997b | 2 |
| 21 | 0x6b997c | 0x6b9987 | 3 |
| 22 | 0x6b9988 | 0x6b999f | 6 |
| 23 | 0x6b99a0 | 0x6b99a7 | 2 |
| 24 | 0x6b99a8 | 0x6b99b3 | 3 |
| 25 | 0x6b99b4 | 0x6b99bb | 2 |
| 26 | 0x6b99bc | 0x6b99c3 | 2 |
| 27 | 0x6b99c4 | 0x6b99cb | 2 |
| 28 | 0x6b99cc | 0x6b99d7 | 3 |
| 29 | 0x6b99d8 | 0x6b99ef | 6 |
| 30 | 0x6b99f0 | 0x6b99ff | 4 |
| 31 | 0x6b9a00 | 0x6b9a0b | 3 |
| 32 | 0x6b9a0c | 0x6b9a13 | 2 |
| 33 | 0x6b9a14 | 0x6b9a1b | 2 |
| 34 | 0x6b9a1c | 0x6b9a23 | 2 |
| 35 | 0x6b9a24 | 0x6b9a2f | 3 |
| 36 | 0x6b9a30 | 0x6b9a47 | 6 |
| 37 | 0x6b9a48 | 0x6b9a4f | 2 |
| 38 | 0x6b9a50 | 0x6b9a5b | 3 |
| 39 | 0x6b9a5c | 0x6b9a63 | 2 |
| 40 | 0x6b9a64 | 0x6b9a6b | 2 |
| 41 | 0x6b9a6c | 0x6b9a73 | 2 |
| 42 | 0x6b9a74 | 0x6b9a7f | 3 |
| 43 | 0x6b9a80 | 0x6b9a9f | 8 |
| 44 | 0x6b9aa0 | 0x6b9aaf | 4 |
| 45 | 0x6b9ab0 | 0x6b9acb | 7 |
| 46 | 0x6b9acc | 0x6b9afb | 12 |
| 47 | 0x6b9afc | 0x6b9b03 | 2 |
| 48 | 0x6b9b04 | 0x6b9b17 | 5 |
| 49 | 0x6b9b18 | 0x6b9b37 | 8 |
| 50 | 0x6b9b38 | 0x6b9b47 | 4 |
| 51 | 0x6b9b48 | 0x6b9b4f | 2 |
| 52 | 0x6b9b50 | 0x6b9b5b | 3 |
| 53 | 0x6b9b5c | 0x6b9b67 | 3 |
| 54 | 0x6b9b68 | 0x6b9b73 | 3 |
| 55 | 0x6b9b74 | 0x6b9b77 | 1 |
| 56 | 0x6b9b78 | 0x6b9b87 | 4 |
| 57 | 0x6b9b88 | 0x6b9b93 | 3 |
| 58 | 0x6b9b94 | 0x6b9bb3 | 8 |
| 59 | 0x6b9bb4 | 0x6b9bc3 | 4 |
| 60 | 0x6b9bc4 | 0x6b9bcf | 3 |
| 61 | 0x6b9bd0 | 0x6b9bd3 | 1 |
| 62 | 0x6b9bd4 | 0x6b9bdf | 3 |
| 63 | 0x6b9be0 | 0x6b9bfb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 16 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 23 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 30 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 37 | 43 |
| 42 | 44 |
| 37 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 50 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 37 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecision * |
| parameter | iEventSourceType | int |
| parameter | iTaskTypeToReject1 | int |
| parameter | bInVehicle | bool |
| parameter | iTaskTypeToReject3 | int |
| parameter | iTaskTypeToReject2 | int |
| parameter | iTask | int16 * |
| parameter | iTaskTypeToSeek | int |
| parameter | iFacialTask | int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (register, 0x4038, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (register, 0x4038, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (stack, 0x0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeDecision["MakeDecision"]
    MakeDecision_caller["MakeDecision"]
    MakeDecision_caller --> MakeDecision
    MakeDecision_caller["MakeDecision"]
    MakeDecision_caller --> MakeDecision
    None_callee[""]
    MakeDecision -->|"call"| None_callee
    rand_callee["rand"]
    MakeDecision -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeDecision` | `CDecisionMakerTypes` | `0x6b9e88` |
| `MakeDecision` | `CDecisionMakerTypes` | `0x6b9f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6b9adc` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b9b88` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87da10` | — | — | INDIRECTION | No | Yes |
| `0x8e60a0` | — | — | DATA | No | Yes |
| `0x6b9ff8` | CDecisionMakerTypes::MakeDecision | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9f50` | CDecisionMakerTypes::MakeDecision | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CDecision`

```mermaid
classDiagram
    class CDecision {
        eTaskType[6] m_tasks
        uint8[6][4] m_probs
        bool[6][2] m_bools
        From()
        SetDefault()
        operator=()
        CDecision()
        CDecision()
    }
    note "No inheritance relations found"
```

