# Function: `TriggerIK`

> **Qualified Name:** `CTaskSimpleCarDrive::TriggerIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704aec` |
| **Signature** | `void TriggerIK(CTaskSimpleCarDrive * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x704aec` .. `0x704ca3` |

## Function Metadata

**Comment:**

TaskCar.cpp:6279
DWARF DIE: f05f2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TriggerIK(CTaskSimpleCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704aec
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void TriggerIK(CTaskSimpleCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6279
   DWARF DIE: f05f2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TriggerIK(CTaskSimpleCarDrive * this, CPed * pPed) */

void __thiscall CTaskSimpleCarDrive::TriggerIK(CTaskSimpleCarDrive *this,CPed *pPed)

{
  bool8 bVar1;
  uint uVar2;
  CPlayerPed *pEntity;
  int32 offsetBoneTag;
  CPlayerPed *pCVar3;
  
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
    uVar2 = (uint)(byte)(this->m_pTargetVehicle->AutoPilot).Mission;
    if (uVar2 - 2 < 5) {
      bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
      if (bVar1 != '\0') {
        return;
      }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      if (4 < (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0)) {
        return;
      }
      pEntity = FindPlayerPed(0);
      offsetBoneTag = 5;
    }
    else {
      if (1 < uVar2 - 0xf) {
        return;
      }
      bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
      if (bVar1 != '\0') {
        return;
      }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      if (4 < (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0)) {
        return;
      }
      pEntity = (CPlayerPed *)(this->m_pTargetVehicle->AutoPilot).pTargetEntity;
      if (pEntity == (CPlayerPed *)0x0) {
        return;
      }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((byte)(pEntity->super_CPed).super_CPhysical.super_CEntity.m_info & 7) != 2) {
        return;
      }
      pCVar3 = (CPlayerPed *)(pEntity->super_CPed).m_aPedFrames[1];
      if (pCVar3 == (CPlayerPed *)0x0) {
        offsetBoneTag = -1;
      }
      else {
        offsetBoneTag = 5;
        pEntity = pCVar3;
      }
    }
    IKChainManager_c::LookAt
              (&g_ikChainMan,"DriveCar",pPed,(CEntity *)pEntity,3000,offsetBoneTag,(RwV3d *)0x0,'\0'
               ,0.25,500,3,'\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x704b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x704b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x704b08` | **CBRANCH** | `` | `(ram, 0x704c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x704b0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x704b0c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x704b0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000092, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x704b10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 8 | `0x704b10` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000013b, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x704b10` | **CAST** | `(unique, 0x1000013b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x704b14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 11 | `0x704b18` | **CBRANCH** | `` | `(ram, 0x704bb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x704b28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000072, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x704b28` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x704b30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x704b30` | **CBRANCH** | `` | `(ram, 0x704c68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x704b34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 17 | `0x704b48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 18 | `0x704b4c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 19 | `0x704b50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 20 | `0x704b54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 21 | `0x704b58` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x704b60` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 23 | `0x704b60` | **CBRANCH** | `` | `(ram, 0x704c68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x704b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 25 | `0x704b94` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 26 | `0x704ba4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000133, 8), (register, 0x4000, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x704ba4` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x704bac` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x1000007a, 8), (unique, 0x1000006a, 8),...` | Direct function call |
| 29 | `0x704bac` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x85fb81, 8)` | Direct copy/assignment of a value |
| 30 | `0x704bac` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x704bac` | **CAST** | `(unique, 0x1000014d, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 32 | `0x704bb0` | **BRANCH** | `` | `(ram, 0x704c68, 1)` | Unconditional jump to target address |
| 33 | `0x704bb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Integer subtraction |
| 34 | `0x704bb8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 35 | `0x704bbc` | **CBRANCH** | `` | `(ram, 0x704c68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x704bcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000082, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x704bcc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x704bd4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x704bd4` | **CBRANCH** | `` | `(ram, 0x704c68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x704bd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 41 | `0x704bec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 42 | `0x704bf0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 43 | `0x704bf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 44 | `0x704bf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 45 | `0x704bfc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 46 | `0x704c04` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 47 | `0x704c04` | **CBRANCH** | `` | `(ram, 0x704c68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x704c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x704c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x704c0c` | **LOAD** | `(unique, 0x1000013c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x704c0c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x704c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x704c0c` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 54 | `0x704c10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x704c10` | **CBRANCH** | `` | `(ram, 0x704c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x704c14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x704c14` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x704c14` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x704c14` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x704c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000113, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x704c18` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000144, 1), (const, 0x7, 1)` | Bitwise AND |
| 62 | `0x704c18` | **CAST** | `(unique, 0x10000144, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 63 | `0x704c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 64 | `0x704c20` | **CBRANCH** | `` | `(ram, 0x704c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x704c24` | **LOAD** | `(unique, 0x10000145, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x704c24` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x704c24` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000ca, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x704c24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x704c24` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 70 | `0x704c28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x704c28` | **CBRANCH** | `` | `(ram, 0x704c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x704c50` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 73 | `0x704c64` | **BRANCH** | `` | `(ram, 0x704ba4, 1)` | Unconditional jump to target address |
| 74 | `0x704c64` | **COPY** | `(unique, 0x10000133, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 75 | `0x704c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x704c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x704c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x704c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x704c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x704c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x704c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x704c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x704c9c` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 84 | `0x704ca0` | **BRANCH** | `` | `(ram, 0x704b98, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 141 | 798 | 657 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 797 | 798 | 1 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 798 | 814 | 16 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 798 | 813 | 15 |
| pEntity | (unique, 0x10000133, 8) | ? | — | 541 | 913 | 372 |
| pEntity | (register, 0x4000, 8) | ? | — | 104 | 541 | 437 |
| pEntity | (register, 0x4018, 8) | ? | — | 541 | 918 | 377 |
| pEntity | (register, 0x4018, 8) | ? | — | 240 | 915 | 675 |
| pPed | (register, 0x4008, 8) | ? | — | 47 | 182 | 135 |
| uVar2 | (register, 0x4000, 4) | ? | — | 188 | 203 | 15 |
| uVar2 | (register, 0x4000, 4) | ? | — | 53 | 68 | 15 |
| uVar2 | (register, 0x4040, 4) | ? | — | 29 | 583 | 554 |
| bVar1 | (register, 0x4000, 1) | ? | — | 182 | 185 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 50 | 3 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 261 | 917 | 656 |
| this | (register, 0x4000, 8) | ? | — | 884 | 887 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| offsetBoneTag | (register, 0x4028, 4) | 0x704ba4 | CALL@0x704bac |
| pEntity | (register, 0x4018, 8) | 0x704ba4 | CAST@0x704bac |

### SSA Def-Use Graph

Nodes: 16 | Edges: 38

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704aec | — |
| block_1 | BlockNode | B1 | 0x704b0c | — |
| block_2 | BlockNode | B2 | 0x704bb4 | — |
| block_3 | BlockNode | B3 | 0x704c68 | — |
| block_4 | BlockNode | B4 | 0x704bc0 | — |
| block_5 | BlockNode | B5 | 0x704c68 | — |
| block_6 | BlockNode | B6 | 0x704bd8 | — |
| block_7 | BlockNode | B7 | 0x704c68 | — |
| block_8 | BlockNode | B8 | 0x704c08 | — |
| block_9 | BlockNode | B9 | 0x704c68 | — |
| block_10 | BlockNode | B10 | 0x704c14 | — |
| block_11 | BlockNode | B11 | 0x704c68 | — |
| block_12 | BlockNode | B12 | 0x704c24 | — |
| block_13 | BlockNode | B13 | 0x704c78 | — |
| block_14 | BlockNode | B14 | 0x704c2c | — |
| block_15 | BlockNode | B15 | 0x704b1c | — |
| block_16 | BlockNode | B16 | 0x704c68 | — |
| block_17 | BlockNode | B17 | 0x704b34 | — |
| block_18 | BlockNode | B18 | 0x704c68 | — |
| block_19 | BlockNode | B19 | 0x704b64 | — |
| block_20 | BlockNode | B20 | 0x704ba4 | — |
| block_21 | BlockNode | B21 | 0x704c68 | — |
| stmt_0 | StmtNode | load | 0x704b00 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x704b00 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x704b08 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x704b08 | 3 |
| expr_7 | ExprNode | None (ram, 0x704c68, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x704b0c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x704b0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x704b0c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000092, 8), (const, 0x2a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x704b10 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x704b10 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x1000013b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x704b10 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x704b14 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x704b18 | 11 |
| expr_23 | ExprNode | None (ram, 0x704bb4, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | call | 0x704b28 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000072, 8), (register,... | — | — |
| stmt_26 | StmtNode | assignment | 0x704b28 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x704b30 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x704b30 | 15 |
| expr_31 | ExprNode | None (ram, 0x704c68, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | call | 0x704b34 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x704b48 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x704b4c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x704b50 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x704b54 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x704b58 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x704b60 | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (const, 0x4, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x704b60 | 23 |
| expr_47 | ExprNode | None (ram, 0x704c68, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | call | 0x704b68 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x704b94 | 25 |
| expr_51 | ExprNode | (register, 0x4028, 4) (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x704ba4 | 26 |
| expr_53 | ExprNode | (register, 0x4018, 8) (unique, 0x10000133, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_54 | StmtNode | assignment | 0x704ba4 | 27 |
| expr_55 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4), (register... | — | — |
| stmt_56 | StmtNode | call | 0x704bac | 28 |
| expr_57 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x1000007a, 8), (unique, 0x1000006a, 8), (r... | — | — |
| stmt_58 | StmtNode | assignment | 0x704bac | 29 |
| expr_59 | ExprNode | (unique, 0x1000006a, 8) (const, 0x85fb81, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x704bac | 30 |
| expr_61 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x704bac | 31 |
| expr_63 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4018, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x704bb0 | 32 |
| expr_65 | ExprNode | None (ram, 0x704c68, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x704bb4 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x704bb8 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x704bbc | 35 |
| expr_71 | ExprNode | None (ram, 0x704c68, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | call | 0x704bcc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000082, 8), (register,... | — | — |
| stmt_74 | StmtNode | assignment | 0x704bcc | 37 |
| expr_75 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x704bd4 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x704bd4 | 39 |
| expr_79 | ExprNode | None (ram, 0x704c68, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | call | 0x704bd8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x704bec | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x704bf0 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x704bf4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x704bf8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x704bfc | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x704c04 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (const, 0x4, 4), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x704c04 | 47 |
| expr_95 | ExprNode | None (ram, 0x704c68, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | load | 0x704c08 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x704c08 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | load | 0x704c0c | 50 |
| expr_101 | ExprNode | (unique, 0x1000013c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x704c0c | 51 |
| expr_103 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x704c0c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x90, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x704c0c | 53 |
| expr_107 | ExprNode | (register, 0x4018, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x704c10 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x704c10 | 55 |
| expr_111 | ExprNode | None (ram, 0x704c68, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x704c14 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x704c14 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x704c14 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x704c14 | 59 |
| expr_119 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x704c14 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000113, 8), (const, 0x5a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x704c18 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000144, 1), (const, 0x7, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x704c18 | 62 |
| expr_125 | ExprNode | (unique, 0x10000144, 1) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x704c1c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x704c20 | 64 |
| expr_129 | ExprNode | None (ram, 0x704c68, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x704c24 | 65 |
| expr_131 | ExprNode | (unique, 0x10000145, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x704c24 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x704c24 | 67 |
| expr_135 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000ca, 8), (const, 0x598, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x704c24 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x704c24 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x10000145, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x704c28 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x704c28 | 71 |
| expr_143 | ExprNode | None (ram, 0x704c78, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x704c50 | 72 |
| expr_145 | ExprNode | (register, 0x4028, 4) (const, 0x5, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x704c64 | 73 |
| expr_147 | ExprNode | None (ram, 0x704ba4, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x704c64 | 74 |
| expr_149 | ExprNode | (unique, 0x10000133, 8) (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | return | 0x704c74 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | return | 0x704c74 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | return | 0x704c74 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | return | 0x704c74 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x704c74 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x704c74 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | return | 0x704c74 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x704c74 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x704c9c | 83 |
| expr_167 | ExprNode | (register, 0x4028, 4) (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x704ca0 | 84 |
| expr_169 | ExprNode | None (ram, 0x704b98, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x704b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x704b08 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x704b08 | if ((unique, 0x31600, 1)) goto (ram, 0x704c68, 1) |  | (ram, 0x704c68, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x704b0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x704b0c | (unique, 0x10000092, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 6 | 0x704b0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000092, 8), (const, 0x2a, 8) | inferred |
| 7 | 0x704b10 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 8 | 0x704b10 | (register, 0x4040, 4) = int_zext((unique, 0x1000013b, 1)) | (register, 0x4040, 4) | (unique, 0x1000013b, 1) | inferred |
| 9 | 0x704b10 | (unique, 0x1000013b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000013b, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x704b14 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 11 | 0x704b18 | if ((register, 0x105, 1)) goto (ram, 0x704bb4, 1) |  | (ram, 0x704bb4, 1), (register, 0x105, 1) | inferred |
| 12 | 0x704b28 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000072, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000072, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x704b28 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 14 | 0x704b30 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x704b30 | if ((unique, 0x31300, 1)) goto (ram, 0x704c68, 1) |  | (ram, 0x704c68, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x704b34 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 17 | 0x704b48 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 18 | 0x704b4c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 19 | 0x704b50 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 20 | 0x704b54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 21 | 0x704b58 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x704b60 | (unique, 0x2800, 1) = int_sless((const, 0x4, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x4, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x704b60 | if ((unique, 0x2800, 1)) goto (ram, 0x704c68, 1) |  | (ram, 0x704c68, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x704b68 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 25 | 0x704b94 | (register, 0x4028, 4) = copy((const, 0x5, 4)) | (register, 0x4028, 4) | (const, 0x5, 4) | inferred |
| 26 | 0x704ba4 | (register, 0x4018, 8) = phi((unique, 0x10000133, 8), (register, 0x4000, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x10000133, 8), (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 27 | 0x704ba4 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 28 | 0x704bac | (ram, 0x31ff90, 8)((unique, 0x1000007a, 8), (unique, 0x1000006a, 8), (register, 0x4008, 8), (unique, 0x1000014d, 8), (const, 0xbb8, 4), (register, 0x4028, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x1000007a, 8), (unique, 0x1000006a, 8... | inferred |
| 29 | 0x704bac | (unique, 0x1000006a, 8) = copy((const, 0x85fb81, 8)) | (unique, 0x1000006a, 8) | (const, 0x85fb81, 8) | inferred |
| 30 | 0x704bac | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 31 | 0x704bac | (unique, 0x1000014d, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000014d, 8) | (register, 0x4018, 8) | inferred |
| 32 | 0x704bb0 | branch((ram, 0x704c68, 1)) |  | (ram, 0x704c68, 1) | inferred |
| 33 | 0x704bb4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xf, 4) | exact |
| 34 | 0x704bb8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 35 | 0x704bbc | if ((register, 0x105, 1)) goto (ram, 0x704c68, 1) |  | (ram, 0x704c68, 1), (register, 0x105, 1) | inferred |
| 36 | 0x704bcc | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000082, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000082, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x704bcc | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 38 | 0x704bd4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 39 | 0x704bd4 | if ((unique, 0x31300, 1)) goto (ram, 0x704c68, 1) |  | (ram, 0x704c68, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x704bd8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 41 | 0x704bec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 42 | 0x704bf0 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 43 | 0x704bf4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 44 | 0x704bf8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 45 | 0x704bfc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x704c04 | (unique, 0x2800, 1) = int_sless((const, 0x4, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x4, 4), (register, 0x4040, 4) | inferred |
| 47 | 0x704c04 | if ((unique, 0x2800, 1)) goto (ram, 0x704c68, 1) |  | (ram, 0x704c68, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x704c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x704c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x704c0c | (unique, 0x1000013c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x704c0c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 52 | 0x704c0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x90, 8) | inferred |
| 53 | 0x704c0c | (register, 0x4018, 8) = cast((unique, 0x1000013c, 8)) | (register, 0x4018, 8) | (unique, 0x1000013c, 8) | inferred |
| 54 | 0x704c10 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 55 | 0x704c10 | if ((unique, 0x31600, 1)) goto (ram, 0x704c68, 1) |  | (ram, 0x704c68, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x704c14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x704c14 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 58 | 0x704c14 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 59 | 0x704c14 | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x704c14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000113, 8), (const, 0x5a, 8) | inferred |
| 61 | 0x704c18 | (unique, 0x24300, 1) = int_and((unique, 0x10000144, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000144, 1), (const, 0x7, 1) | inferred |
| 62 | 0x704c18 | (unique, 0x10000144, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000144, 1) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x704c1c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 64 | 0x704c20 | if ((register, 0x108, 1)) goto (ram, 0x704c68, 1) |  | (ram, 0x704c68, 1), (register, 0x108, 1) | inferred |
| 65 | 0x704c24 | (unique, 0x10000145, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000145, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x704c24 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 67 | 0x704c24 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x598, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000ca, 8), (const, 0x598, 8) | inferred |
| 68 | 0x704c24 | (unique, 0xc200, 8) = ptradd((unique, 0x10000103, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 69 | 0x704c24 | (register, 0x4040, 8) = cast((unique, 0x10000145, 8)) | (register, 0x4040, 8) | (unique, 0x10000145, 8) | inferred |
| 70 | 0x704c28 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x704c28 | if ((unique, 0x31600, 1)) goto (ram, 0x704c78, 1) |  | (ram, 0x704c78, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x704c50 | (register, 0x4028, 4) = copy((const, 0x5, 4)) | (register, 0x4028, 4) | (const, 0x5, 4) | inferred |
| 73 | 0x704c64 | branch((ram, 0x704ba4, 1)) |  | (ram, 0x704ba4, 1) | inferred |
| 74 | 0x704c64 | (unique, 0x10000133, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000133, 8) | (register, 0x4040, 8) | inferred |
| 75 | 0x704c74 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x704c74 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x704c74 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x704c74 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x704c74 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x704c74 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x704c74 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x704c74 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x704c9c | (register, 0x4028, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4028, 4) | (const, 0xffffffff, 4) | inferred |
| 84 | 0x704ca0 | branch((ram, 0x704b98, 1)) |  | (ram, 0x704b98, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x704aec\n0x704b08"]
    BB1["Block 1\n0x704b0c\n0x704b18"]
    BB2["Block 2\n0x704bb4\n0x704bbc"]
    BB3["Block 3\n0x704c68\n0x704c74"]
    BB4["Block 4\n0x704bc0\n0x704bd4"]
    BB5["Block 5\n0x704c68\n0x704c74"]
    BB6["Block 6\n0x704bd8\n0x704c04"]
    BB7["Block 7\n0x704c68\n0x704c74"]
    BB8["Block 8\n0x704c08\n0x704c10"]
    BB9["Block 9\n0x704c68\n0x704c74"]
    BB10["Block 10\n0x704c14\n0x704c20"]
    BB11["Block 11\n0x704c68\n0x704c74"]
    BB12["Block 12\n0x704c24\n0x704c28"]
    BB13["Block 13\n0x704c78\n0x704ca0"]
    BB14["Block 14\n0x704c2c\n0x704c64"]
    BB15["Block 15\n0x704b1c\n0x704b30"]
    BB16["Block 16\n0x704c68\n0x704c74"]
    BB17["Block 17\n0x704b34\n0x704b60"]
    BB18["Block 18\n0x704c68\n0x704c74"]
    BB19["Block 19\n0x704b64\n0x704b94"]
    BB20["Block 20\n0x704ba4\n0x704bb0"]
    BB21["Block 21\n0x704c68\n0x704c74"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704aec | 0x704b08 | 0 | 2 |
| 1 | 0x704b0c | 0x704b18 | 1 | 2 |
| 2 | 0x704bb4 | 0x704bbc | 1 | 2 |
| 3 | 0x704c68 | 0x704c74 | 1 | 0 |
| 4 | 0x704bc0 | 0x704bd4 | 1 | 2 |
| 5 | 0x704c68 | 0x704c74 | 1 | 0 |
| 6 | 0x704bd8 | 0x704c04 | 1 | 2 |
| 7 | 0x704c68 | 0x704c74 | 1 | 0 |
| 8 | 0x704c08 | 0x704c10 | 1 | 2 |
| 9 | 0x704c68 | 0x704c74 | 1 | 0 |
| 10 | 0x704c14 | 0x704c20 | 1 | 2 |
| 11 | 0x704c68 | 0x704c74 | 1 | 0 |
| 12 | 0x704c24 | 0x704c28 | 1 | 2 |
| 13 | 0x704c78 | 0x704ca0 | 1 | 1 |
| 14 | 0x704c2c | 0x704c64 | 1 | 1 |
| 15 | 0x704b1c | 0x704b30 | 1 | 2 |
| 16 | 0x704c68 | 0x704c74 | 1 | 0 |
| 17 | 0x704b34 | 0x704b60 | 1 | 2 |
| 18 | 0x704c68 | 0x704c74 | 1 | 0 |
| 19 | 0x704b64 | 0x704b94 | 1 | 1 |
| 20 | 0x704ba4 | 0x704bb0 | 3 | 1 |
| 21 | 0x704c68 | 0x704c74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x704aec\n0x704b0b"]
    BB1["Block 1\n0x704b0c\n0x704b1b"]
    BB2["Block 2\n0x704b1c\n0x704b33"]
    BB3["Block 3\n0x704b34\n0x704b63"]
    BB4["Block 4\n0x704b64\n0x704b97"]
    BB5["Block 5\n0x704b98\n0x704ba3"]
    BB6["Block 6\n0x704ba4\n0x704bb3"]
    BB7["Block 7\n0x704bb4\n0x704bbf"]
    BB8["Block 8\n0x704bc0\n0x704bd7"]
    BB9["Block 9\n0x704bd8\n0x704c07"]
    BB10["Block 10\n0x704c08\n0x704c13"]
    BB11["Block 11\n0x704c14\n0x704c23"]
    BB12["Block 12\n0x704c24\n0x704c2b"]
    BB13["Block 13\n0x704c2c\n0x704c67"]
    BB14["Block 14\n0x704c68\n0x704c77"]
    BB15["Block 15\n0x704c78\n0x704ca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB6
    BB15 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704aec | 0x704b0b | 8 |
| 1 | 0x704b0c | 0x704b1b | 4 |
| 2 | 0x704b1c | 0x704b33 | 6 |
| 3 | 0x704b34 | 0x704b63 | 12 |
| 4 | 0x704b64 | 0x704b97 | 13 |
| 5 | 0x704b98 | 0x704ba3 | 3 |
| 6 | 0x704ba4 | 0x704bb3 | 4 |
| 7 | 0x704bb4 | 0x704bbf | 3 |
| 8 | 0x704bc0 | 0x704bd7 | 6 |
| 9 | 0x704bd8 | 0x704c07 | 12 |
| 10 | 0x704c08 | 0x704c13 | 3 |
| 11 | 0x704c14 | 0x704c23 | 4 |
| 12 | 0x704c24 | 0x704c2b | 2 |
| 13 | 0x704c2c | 0x704c67 | 15 |
| 14 | 0x704c68 | 0x704c77 | 4 |
| 15 | 0x704c78 | 0x704ca3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 1 | 15 |
| 15 | 17 |
| 17 | 19 |
| 1 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerIK["TriggerIK"]
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> TriggerIK
    IsLooking_callee["IsLooking"]
    TriggerIK -->|"call"| IsLooking_callee
    rand_callee["rand"]
    TriggerIK -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TriggerIK -->|"call"| FindPlayerPed_callee
    LookAt_callee["LookAt"]
    TriggerIK -->|"call"| LookAt_callee
    IsLooking_callee["IsLooking"]
    TriggerIK -->|"call"| IsLooking_callee
    rand_callee["rand"]
    TriggerIK -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705028` | `—` | `0x705028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x704b28` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x704b34` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x704b68` | No | Yes | FindPlayerPed |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x704bac` | No | Yes | LookAt |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x704bcc` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x704bd8` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880960` | — | — | INDIRECTION | No | Yes |
| `0x8f1fa0` | — | — | DATA | No | Yes |
| `0x705588` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
