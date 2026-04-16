# Function: `AddInCarAnim`

> **Qualified Name:** `CCarEnterExit::AddInCarAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7196f8` |
| **Signature** | `void AddInCarAnim(CVehicle * Vehicle, CPed * pPed, bool bDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x7196f8` .. `0x7197f3` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1675
DWARF DIE: f40713
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7196f8
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void AddInCarAnim(CVehicle * Vehicle, CPed * pPed, bool bDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: StopNonPartialAnims @ 0x31f8f0 | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1675
   DWARF DIE: f40713
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarEnterExit::AddInCarAnim(CVehicle *Vehicle,CPed *pPed,bool bDriver)

{
  int iVar1;
  uint uVar2;
  RpClump *pClump;
  AssocGroupId groupId;
  AnimationId animId;
  
  iVar1 = (*(Vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x30])();
  if (bDriver) {
    if (iVar1 == 0) {
      if (Vehicle->m_baseVehicleType == 5) {
        pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
        if ((*(byte *)((long)&Vehicle->pHandling->mFlags + 1) >> 2 & 1) == 0) {
          animId = ANIM_STD_BOAT_DRIVE;
        }
        else {
LAB_007197ac:
          animId = ANIM_STD_CAR_SIT;
        }
      }
      else {
        pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
        if (((byte)(Vehicle->m_nVehicleFlags).field_0x1 >> 3 & 1) == 0) goto LAB_007197ac;
        animId = ANIM_STD_CAR_SIT_LO;
      }
LAB_007197d8:
      groupId = ANIM_STD_PED;
      goto LAB_007197dc;
    }
  }
  else if (iVar1 == 0) {
    pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    if (((byte)(Vehicle->m_nVehicleFlags).field_0x1 >> 3 & 1) == 0) {
      animId = ANIM_STD_CAR_SIT_P;
    }
    else {
      animId = ANIM_STD_CAR_SIT_P_LO;
    }
    goto LAB_007197d8;
  }
  pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
  uVar2 = (*(Vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x30])
                    (Vehicle);
  groupId = *(AssocGroupId *)(ulong)uVar2;
  animId = ANIM_BIKE_RIDE;
LAB_007197dc:
  CAnimManager::BlendAnimation(pClump,groupId,animId,1000.0);
  CPed::StopNonPartialAnims(pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71970c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 1 | `0x71970c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71970c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71970c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71970c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x719718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x719718` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x71971c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x719720` | **CBRANCH** | `` | `(ram, 0x719754, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 9 | `0x719724` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x719724` | **CBRANCH** | `` | `(ram, 0x719758, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x719728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x719728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71972c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 14 | `0x719730` | **CBRANCH** | `` | `(ram, 0x7197a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x719734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x719734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x719738` | **LOAD** | `(unique, 0x1000019b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x719738` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x719738` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x719738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x719738` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 22 | `0x71973c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x71973c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71973c` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x71973c` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 26 | `0x71973c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 27 | `0x719740` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000032, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x719740` | **CBRANCH** | `` | `(ram, 0x7197ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x719740` | **INT_RIGHT** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x719740` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x10000031, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x71974c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| 32 | `0x719750` | **BRANCH** | `` | `(ram, 0x7197d8, 1)` | Unconditional jump to target address |
| 33 | `0x719754` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x719754` | **CBRANCH** | `` | `(ram, 0x719784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x719758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 36 | `0x719758` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x719758` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x719758` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x719758` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71975c` | **LOAD** | `(unique, 0x10000182, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x71975c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71975c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71975c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71975c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 45 | `0x719764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x719764` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x719768` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x719768` | **INT_ZEXT** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x719768` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 50 | `0x719770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 51 | `0x719778` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xc2, 4)` | Direct copy/assignment of a value |
| 52 | `0x719780` | **BRANCH** | `` | `(ram, 0x7197dc, 1)` | Unconditional jump to target address |
| 53 | `0x719784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x719784` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x719784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x719788` | **LOAD** | `(unique, 0x10000179, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x719788` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x719788` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x719788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x719788` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 61 | `0x71978c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x71978c` | **CBRANCH** | `` | `(ram, 0x7197bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x71978c` | **INT_RIGHT** | `(unique, 0x10000033, 1)` | `(unique, 0x10000181, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x71978c` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x10000033, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x71978c` | **CAST** | `(unique, 0x10000181, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x719798` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 67 | `0x71979c` | **BRANCH** | `` | `(ram, 0x7197d8, 1)` | Unconditional jump to target address |
| 68 | `0x7197a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x7197a0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7197a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7197a4` | **LOAD** | `(unique, 0x10000192, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x7197a4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7197a4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7197a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7197a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 76 | `0x7197a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x7197a8` | **CBRANCH** | `` | `(ram, 0x7197cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7197a8` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x1000019a, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x7197a8` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x7197a8` | **CAST** | `(unique, 0x1000019a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 81 | `0x7197ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7197b4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 83 | `0x7197b8` | **BRANCH** | `` | `(ram, 0x7197d8, 1)` | Unconditional jump to target address |
| 84 | `0x7197c4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| 85 | `0x7197c8` | **BRANCH** | `` | `(ram, 0x7197d8, 1)` | Unconditional jump to target address |
| 86 | `0x7197d4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3d, 4)` | Direct copy/assignment of a value |
| 87 | `0x7197d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7197d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x7197d8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7197dc` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 91 | `0x7197dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7197dc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7197dc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7197f0` | **CALL** | `` | `(ram, 0x31f8f0, 8), (register, 0x4008, 8)` | Direct function call |
| 95 | `0x7197f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Vehicle | (register, 0x4000, 8) | ? | — | 135 | 423 | 288 |
| bDriver | (register, 0x4010, 1) | ? | — | 36 | 36 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 95 | 425 | 330 |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 149 | 118 |
| groupId | (unique, 0x48f00, 4) | ? | — | 138 | 364 | 226 |
| groupId | (register, 0x4008, 4) | ? | — | 78 | 364 | 286 |
| groupId | (register, 0x4008, 4) | ? | — | 364 | 365 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 78 | 368 | 290 |
| animId | (register, 0x4010, 4) | ? | — | 367 | 368 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 367 | 373 | 6 |
| animId | (register, 0x4010, 4) | ? | — | 366 | 367 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 367 | 372 | 5 |
| animId | (register, 0x4010, 4) | ? | — | 367 | 371 | 4 |
| animId | (register, 0x4010, 4) | ? | — | 367 | 370 | 3 |
| animId | (register, 0x4010, 4) | ? | — | 368 | 369 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 135 | 292 | 157 |
| pClump | (register, 0x4000, 8) | ? | — | 78 | 298 | 220 |
| pClump | (register, 0x4000, 8) | ? | — | 297 | 298 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 296 | 297 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 296 | 455 | 159 |
| pClump | (register, 0x4000, 8) | ? | — | 296 | 453 | 157 |
| pClump | (register, 0x4000, 8) | ? | — | 297 | 449 | 152 |
| pClump | (register, 0x40a8, 8) | ? | — | 298 | 451 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Vehicle | CVehicle * | 1 |
| bDriver | bool | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| groupId | (register, 0x4008, 4) | 0x7197dc | CALL@0x7197dc |
| animId | (register, 0x4010, 4) | 0x7197dc | CALL@0x7197dc |
| animId | (register, 0x4010, 4) | 0x7197d8 | MULTIEQUAL@0x7197dc |
| pClump | (register, 0x4000, 8) | 0x7197dc | CALL@0x7197dc |
| pClump | (register, 0x4000, 8) | 0x7197d8 | MULTIEQUAL@0x7197dc |
| pClump | (register, 0x4000, 8) | 0x7197ac | MULTIEQUAL@0x7197d8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 57

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7196f8 | — |
| block_1 | BlockNode | B1 | 0x719754 | — |
| block_2 | BlockNode | B2 | 0x719784 | — |
| block_3 | BlockNode | B3 | 0x7197bc | — |
| block_4 | BlockNode | B4 | 0x719790 | — |
| block_5 | BlockNode | B5 | 0x719724 | — |
| block_6 | BlockNode | B6 | 0x719758 | — |
| block_7 | BlockNode | B7 | 0x719728 | — |
| block_8 | BlockNode | B8 | 0x7197a0 | — |
| block_9 | BlockNode | B9 | 0x7197cc | — |
| block_10 | BlockNode | B10 | 0x719734 | — |
| block_11 | BlockNode | B11 | 0x7197ac | — |
| block_12 | BlockNode | B12 | 0x719744 | — |
| block_13 | BlockNode | B13 | 0x7197d8 | — |
| block_14 | BlockNode | B14 | 0x7197dc | — |
| stmt_0 | StmtNode | load | 0x71970c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71970c | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71970c | 2 |
| expr_5 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71970c | 3 |
| expr_7 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71970c | 4 |
| expr_9 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x719718 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x719718 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x71971c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x719720 | 8 |
| expr_17 | ExprNode | None (ram, 0x719754, 1), (register, 0x4010, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x719724 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x719724 | 10 |
| expr_21 | ExprNode | None (ram, 0x719758, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x719728 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x719728 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71972c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x719730 | 14 |
| expr_29 | ExprNode | None (ram, 0x7197a0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x719734 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x719734 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x719738 | 17 |
| expr_35 | ExprNode | (unique, 0x1000019b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x719738 | 18 |
| expr_37 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x719738 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x719738 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x719738 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_44 | StmtNode | load | 0x71973c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71973c | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71973c | 24 |
| expr_49 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71973c | 25 |
| expr_51 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000061, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71973c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x719740 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000032, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x719740 | 28 |
| expr_57 | ExprNode | None (ram, 0x7197ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x719740 | 29 |
| expr_59 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x719740 | 30 |
| expr_61 | ExprNode | (unique, 0x10000032, 1) (unique, 0x10000031, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x71974c | 31 |
| expr_63 | ExprNode | (register, 0x4010, 4) (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x719750 | 32 |
| expr_65 | ExprNode | None (ram, 0x7197d8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x719754 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x719754 | 34 |
| expr_69 | ExprNode | None (ram, 0x719784, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x719758 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x719758 | 36 |
| expr_73 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x719758 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x719758 | 38 |
| expr_77 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x719758 | 39 |
| expr_79 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x71975c | 40 |
| expr_81 | ExprNode | (unique, 0x10000182, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71975c | 41 |
| expr_83 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71975c | 42 |
| expr_85 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71975c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71975c | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000182, 8) | — | — |
| stmt_90 | StmtNode | load | 0x719764 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x719764 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x719768 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x719768 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x719768 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_100 | StmtNode | load | 0x719770 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x719778 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 4) (const, 0xc2, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x719780 | 52 |
| expr_105 | ExprNode | None (ram, 0x7197dc, 1) | — | — |
| stmt_106 | StmtNode | load | 0x719784 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x719784 | 54 |
| expr_109 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x719784 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000089, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | load | 0x719788 | 56 |
| expr_113 | ExprNode | (unique, 0x10000179, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x719788 | 57 |
| expr_115 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x719788 | 58 |
| expr_117 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x719788 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x719788 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (unique, 0x10000179, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71978c | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x71978c | 62 |
| expr_125 | ExprNode | None (ram, 0x7197bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x71978c | 63 |
| expr_127 | ExprNode | (unique, 0x10000033, 1) (unique, 0x10000181, 1), (const, 0x3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71978c | 64 |
| expr_129 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000033, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x71978c | 65 |
| expr_131 | ExprNode | (unique, 0x10000181, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x719798 | 66 |
| expr_133 | ExprNode | (register, 0x4010, 4) (const, 0x40, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x71979c | 67 |
| expr_135 | ExprNode | None (ram, 0x7197d8, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7197a0 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7197a0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7197a0 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a9, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7197a4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000192, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7197a4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7197a4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7197a4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7197a4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (unique, 0x10000192, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7197a8 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x7197a8 | 77 |
| expr_155 | ExprNode | None (ram, 0x7197cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7197a8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000035, 1) (unique, 0x1000019a, 1), (const, 0x3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7197a8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7197a8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7197ac | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7197b4 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 4) (const, 0x3c, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x7197b8 | 83 |
| expr_167 | ExprNode | None (ram, 0x7197d8, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7197c4 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 4) (const, 0x41, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x7197c8 | 85 |
| expr_171 | ExprNode | None (ram, 0x7197d8, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7197d4 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 4) (const, 0x3d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7197d8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_176 | StmtNode | assignment | 0x7197d8 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7197d8 | 89 |
| expr_179 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_180 | StmtNode | call | 0x7197dc | 90 |
| expr_181 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_182 | StmtNode | assignment | 0x7197dc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7197dc | 92 |
| expr_185 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7197dc | 93 |
| expr_187 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_188 | StmtNode | call | 0x7197f0 | 94 |
| expr_189 | ExprNode | None (ram, 0x31f8f0, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | return | 0x7197f0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71970c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 1 | 0x71970c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71970c | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71970c | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71970c | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 5 | 0x719718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x719718 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | inferred |
| 7 | 0x71971c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x719720 | if ((register, 0x4010, 1)) goto (ram, 0x719754, 1) |  | (ram, 0x719754, 1), (register, 0x4010, 1) | inferred |
| 9 | 0x719724 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x719724 | if ((unique, 0x31400, 1)) goto (ram, 0x719758, 1) |  | (ram, 0x719758, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x719728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x719728 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 13 | 0x71972c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 14 | 0x719730 | if ((register, 0x108, 1)) goto (ram, 0x7197a0, 1) |  | (ram, 0x7197a0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x719734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x719734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 17 | 0x719738 | (unique, 0x1000019b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x719738 | (unique, 0x10000051, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x719738 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 20 | 0x719738 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x20, 8) | inferred |
| 21 | 0x719738 | (register, 0x4000, 8) = cast((unique, 0x1000019b, 8)) | (register, 0x4000, 8) | (unique, 0x1000019b, 8) | inferred |
| 22 | 0x71973c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x71973c | (unique, 0x10000061, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 24 | 0x71973c | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (const, 0x1, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x1, 8) | exact |
| 25 | 0x71973c | (unique, 0x100001a3, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000061, 8) | inferred |
| 26 | 0x71973c | (unique, 0xbc00, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ab, 8) | inferred |
| 27 | 0x719740 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000032, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000032, 1), (const, 0x0, 1) | inferred |
| 28 | 0x719740 | if ((unique, 0x30c00, 1)) goto (ram, 0x7197ac, 1) |  | (ram, 0x7197ac, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x719740 | (unique, 0x10000031, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 30 | 0x719740 | (unique, 0x10000032, 1) = int_and((unique, 0x10000031, 1), (const, 0x1, 1)) | (unique, 0x10000032, 1) | (unique, 0x10000031, 1), (const, 0x1, 1) | inferred |
| 31 | 0x71974c | (register, 0x4010, 4) = copy((const, 0x51, 4)) | (register, 0x4010, 4) | (const, 0x51, 4) | inferred |
| 32 | 0x719750 | branch((ram, 0x7197d8, 1)) |  | (ram, 0x7197d8, 1) | inferred |
| 33 | 0x719754 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x719754 | if ((unique, 0x31600, 1)) goto (ram, 0x719784, 1) |  | (ram, 0x719784, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x719758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 36 | 0x719758 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x719758 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 38 | 0x719758 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 39 | 0x719758 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 40 | 0x71975c | (unique, 0x10000182, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000182, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x71975c | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71975c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71975c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x20, 8) | inferred |
| 44 | 0x71975c | (register, 0x40a8, 8) = cast((unique, 0x10000182, 8)) | (register, 0x40a8, 8) | (unique, 0x10000182, 8) | inferred |
| 45 | 0x719764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x719764 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | inferred |
| 47 | 0x719768 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x719768 | (unique, 0x1000018a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000018a, 8) | (register, 0x4000, 4) | inferred |
| 49 | 0x719768 | (register, 0x4000, 8) = cast((unique, 0x1000018a, 8)) | (register, 0x4000, 8) | (unique, 0x1000018a, 8) | inferred |
| 50 | 0x719770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 51 | 0x719778 | (register, 0x4010, 4) = copy((const, 0xc2, 4)) | (register, 0x4010, 4) | (const, 0xc2, 4) | inferred |
| 52 | 0x719780 | branch((ram, 0x7197dc, 1)) |  | (ram, 0x7197dc, 1) | inferred |
| 53 | 0x719784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x719784 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 55 | 0x719784 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 56 | 0x719788 | (unique, 0x10000179, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000179, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x719788 | (unique, 0x10000099, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x719788 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 59 | 0x719788 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x20, 8) | inferred |
| 60 | 0x719788 | (register, 0x4000, 8) = cast((unique, 0x10000179, 8)) | (register, 0x4000, 8) | (unique, 0x10000179, 8) | inferred |
| 61 | 0x71978c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 62 | 0x71978c | if ((unique, 0x30c00, 1)) goto (ram, 0x7197bc, 1) |  | (ram, 0x7197bc, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x71978c | (unique, 0x10000033, 1) = int_right((unique, 0x10000181, 1), (const, 0x3, 4)) | (unique, 0x10000033, 1) | (unique, 0x10000181, 1), (const, 0x3, 4) | inferred |
| 64 | 0x71978c | (unique, 0x10000034, 1) = int_and((unique, 0x10000033, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x10000033, 1), (const, 0x1, 1) | inferred |
| 65 | 0x71978c | (unique, 0x10000181, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000181, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x719798 | (register, 0x4010, 4) = copy((const, 0x40, 4)) | (register, 0x4010, 4) | (const, 0x40, 4) | inferred |
| 67 | 0x71979c | branch((ram, 0x7197d8, 1)) |  | (ram, 0x7197d8, 1) | inferred |
| 68 | 0x7197a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x7197a0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 70 | 0x7197a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 71 | 0x7197a4 | (unique, 0x10000192, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000192, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x7197a4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7197a4 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7197a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (const, 0x20, 8) | inferred |
| 75 | 0x7197a4 | (register, 0x4000, 8) = cast((unique, 0x10000192, 8)) | (register, 0x4000, 8) | (unique, 0x10000192, 8) | inferred |
| 76 | 0x7197a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 77 | 0x7197a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7197cc, 1) |  | (ram, 0x7197cc, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x7197a8 | (unique, 0x10000035, 1) = int_right((unique, 0x1000019a, 1), (const, 0x3, 4)) | (unique, 0x10000035, 1) | (unique, 0x1000019a, 1), (const, 0x3, 4) | inferred |
| 79 | 0x7197a8 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 80 | 0x7197a8 | (unique, 0x1000019a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000019a, 1) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x7197ac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x7197b4 | (register, 0x4010, 4) = copy((const, 0x3c, 4)) | (register, 0x4010, 4) | (const, 0x3c, 4) | inferred |
| 83 | 0x7197b8 | branch((ram, 0x7197d8, 1)) |  | (ram, 0x7197d8, 1) | inferred |
| 84 | 0x7197c4 | (register, 0x4010, 4) = copy((const, 0x41, 4)) | (register, 0x4010, 4) | (const, 0x41, 4) | inferred |
| 85 | 0x7197c8 | branch((ram, 0x7197d8, 1)) |  | (ram, 0x7197d8, 1) | inferred |
| 86 | 0x7197d4 | (register, 0x4010, 4) = copy((const, 0x3d, 4)) | (register, 0x4010, 4) | (const, 0x3d, 4) | inferred |
| 87 | 0x7197d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 88 | 0x7197d8 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x7197d8 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 90 | 0x7197dc | (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 91 | 0x7197dc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 92 | 0x7197dc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 93 | 0x7197dc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 94 | 0x7197f0 | (ram, 0x31f8f0, 8)((register, 0x4008, 8)) |  | (ram, 0x31f8f0, 8), (register, 0x4008, 8) | inferred |
| 95 | 0x7197f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7196f8\n0x719720"]
    BB1["Block 1\n0x719754\n0x719754"]
    BB2["Block 2\n0x719784\n0x71978c"]
    BB3["Block 3\n0x7197bc\n0x7197c8"]
    BB4["Block 4\n0x719790\n0x71979c"]
    BB5["Block 5\n0x719724\n0x719724"]
    BB6["Block 6\n0x719758\n0x719780"]
    BB7["Block 7\n0x719728\n0x719730"]
    BB8["Block 8\n0x7197a0\n0x7197a8"]
    BB9["Block 9\n0x7197cc\n0x7197d4"]
    BB10["Block 10\n0x719734\n0x719740"]
    BB11["Block 11\n0x7197ac\n0x7197b8"]
    BB12["Block 12\n0x719744\n0x719750"]
    BB13["Block 13\n0x7197d8\n0x7197d8"]
    BB14["Block 14\n0x7197dc\n0x7197f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7196f8 | 0x719720 | 0 | 2 |
| 1 | 0x719754 | 0x719754 | 1 | 2 |
| 2 | 0x719784 | 0x71978c | 1 | 2 |
| 3 | 0x7197bc | 0x7197c8 | 1 | 1 |
| 4 | 0x719790 | 0x71979c | 1 | 1 |
| 5 | 0x719724 | 0x719724 | 1 | 2 |
| 6 | 0x719758 | 0x719780 | 2 | 1 |
| 7 | 0x719728 | 0x719730 | 1 | 2 |
| 8 | 0x7197a0 | 0x7197a8 | 1 | 2 |
| 9 | 0x7197cc | 0x7197d4 | 1 | 1 |
| 10 | 0x719734 | 0x719740 | 1 | 2 |
| 11 | 0x7197ac | 0x7197b8 | 2 | 1 |
| 12 | 0x719744 | 0x719750 | 1 | 1 |
| 13 | 0x7197d8 | 0x7197d8 | 5 | 1 |
| 14 | 0x7197dc | 0x7197f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7196f8\n0x719723"]
    BB1["Block 1\n0x719724\n0x719727"]
    BB2["Block 2\n0x719728\n0x719733"]
    BB3["Block 3\n0x719734\n0x719743"]
    BB4["Block 4\n0x719744\n0x719753"]
    BB5["Block 5\n0x719754\n0x719757"]
    BB6["Block 6\n0x719758\n0x719783"]
    BB7["Block 7\n0x719784\n0x71978f"]
    BB8["Block 8\n0x719790\n0x71979f"]
    BB9["Block 9\n0x7197a0\n0x7197ab"]
    BB10["Block 10\n0x7197ac\n0x7197bb"]
    BB11["Block 11\n0x7197bc\n0x7197cb"]
    BB12["Block 12\n0x7197cc\n0x7197d7"]
    BB13["Block 13\n0x7197d8\n0x7197db"]
    BB14["Block 14\n0x7197dc\n0x7197f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7196f8 | 0x719723 | 11 |
| 1 | 0x719724 | 0x719727 | 1 |
| 2 | 0x719728 | 0x719733 | 3 |
| 3 | 0x719734 | 0x719743 | 4 |
| 4 | 0x719744 | 0x719753 | 4 |
| 5 | 0x719754 | 0x719757 | 1 |
| 6 | 0x719758 | 0x719783 | 11 |
| 7 | 0x719784 | 0x71978f | 3 |
| 8 | 0x719790 | 0x71979f | 4 |
| 9 | 0x7197a0 | 0x7197ab | 3 |
| 10 | 0x7197ac | 0x7197bb | 4 |
| 11 | 0x7197bc | 0x7197cb | 4 |
| 12 | 0x7197cc | 0x7197d7 | 3 |
| 13 | 0x7197d8 | 0x7197db | 1 |
| 14 | 0x7197dc | 0x7197f3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 10 | 12 |
| 0 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Vehicle | CVehicle * |
| parameter | bDriver | bool |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x31f8f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddInCarAnim["AddInCarAnim"]
    AddInCarAnim_caller["AddInCarAnim"]
    AddInCarAnim_caller --> AddInCarAnim
    None_callee[""]
    AddInCarAnim --->|"indirect"| None_callee
    None_callee[""]
    AddInCarAnim --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    AddInCarAnim -->|"call"| BlendAnimation_callee
    StopNonPartialAnims_callee["StopNonPartialAnims"]
    AddInCarAnim -->|"call"| StopNonPartialAnims_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddInCarAnim` | `CCarEnterExit` | `0x331830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71971c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x719768` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7197dc` | No | Yes | BlendAnimation |
| `StopNonPartialAnims` | `CPed` | `0x31f8f0` | `0x7197f0` | No | Yes | StopNonPartialAnims |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949cc8` | — | — | DATA | No | Yes |
| `0x33183c` | CCarEnterExit::AddInCarAnim | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881878` | — | — | INDIRECTION | No | Yes |
| `0x8f5cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarEnterExit::AddInCarAnim | CCarEnterExit | WRITE | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

