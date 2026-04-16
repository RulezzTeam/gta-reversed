# Function: `UpdatePedCount`

> **Qualified Name:** `CPopulation::UpdatePedCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0600` |
| **Signature** | `void UpdatePedCount(CPed * pPed, UInt8 AddOrSub)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x6d0600` .. `0x6d0743` |

## Function Metadata

**Comment:**

Population.cpp:3107
DWARF DIE: e466f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0600
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void UpdatePedCount(CPed * pPed, UInt8 AddOrSub)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: int | int
 * TYPE: int32 * | int32
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:3107
   DWARF DIE: e466f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPopulation::UpdatePedCount(CPed *pPed,UInt8 AddOrSub)

{
  CPedFlags *pCVar1;
  uint uVar2;
  int32 *piVar3;
  int iVar4;
  ulong uVar5;
  
  pCVar1 = &pPed->m_nPedFlags;
  uVar5 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
  if (AddOrSub == '\0') {
    if (((uint)uVar5 >> 2 & 1) != 0) {
      return;
    }
    *(undefined8 *)pCVar1 = *(undefined8 *)pCVar1;
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar5 | 4;
    switch(pPed->m_nPedType) {
    case 4:
    case 0x14:
      piVar3 = &ms_nNumCivMale;
      break;
    case 5:
    case 0x16:
      piVar3 = &ms_nNumCivFemale;
      break;
    case 6:
      piVar3 = &ms_nNumCop;
      break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      uVar2 = pPed->m_nPedType - 7;
      uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
      *(int *)((long)ms_nNumGang + uVar5) = *(int *)((long)ms_nNumGang + uVar5) + 1;
      return;
    case 0x11:
      piVar3 = &ms_nNumDealers;
      break;
    case 0x12:
    case 0x13:
      piVar3 = &ms_nNumEmergency;
      break;
    default:
      goto switchD_006d0644_caseD_15;
    }
    iVar4 = *piVar3 + 1;
  }
  else {
    if (((uint)uVar5 >> 2 & 1) == 0) {
      return;
    }
    *(undefined8 *)pCVar1 = *(undefined8 *)pCVar1;
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar5 & 0xfffffffffffffffb;
    switch(pPed->m_nPedType) {
    case 4:
    case 0x14:
      piVar3 = &ms_nNumCivMale;
      break;
    case 5:
    case 0x16:
      piVar3 = &ms_nNumCivFemale;
      break;
    case 6:
      piVar3 = &ms_nNumCop;
      break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      uVar2 = pPed->m_nPedType - 7;
      uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
      *(int *)((long)ms_nNumGang + uVar5) = *(int *)((long)ms_nNumGang + uVar5) + -1;
      return;
    case 0x11:
      piVar3 = &ms_nNumDealers;
      break;
    case 0x12:
    case 0x13:
      piVar3 = &ms_nNumEmergency;
      break;
    default:
      goto switchD_006d0644_caseD_15;
    }
    iVar4 = *piVar3 + -1;
  }
  *piVar3 = iVar4;
switchD_006d0644_caseD_15:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d0604` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d0604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d0608` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 4 | `0x6d0608` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5 | `0x6d060c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 6 | `0x6d060c` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x6d0614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6d0614` | **CBRANCH** | `` | `(ram, 0x6d0668, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d0614` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x6d0618` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x6d0618` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x6d0618` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x6d0618` | **CBRANCH** | `` | `(ram, 0x6d0740, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d061c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8)` | Bitwise AND |
| 15 | `0x6d0620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x4048, 8)` | Store value to memory address |
| 16 | `0x6d0620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (register, 0x4050, 8)` | Store value to memory address |
| 17 | `0x6d0620` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d0620` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d0620` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x6d0620` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 21 | `0x6d0624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6d0624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d0644` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 24 | `0x6d0650` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 25 | `0x6d0650` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x6d0654` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 27 | `0x6d0654` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000018, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x6d0654` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 29 | `0x6d0654` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 30 | `0x6d0654` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 31 | `0x6d0654` | **INT_RIGHT** | `(unique, 0x10000018, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x6d0658` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x6d0658` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x6d0658` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xd90a70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d0658` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 36 | `0x6d0658` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 37 | `0x6d065c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x6d0660` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (register, 0x4040, 8)` | Integer addition |
| 39 | `0x6d0660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 40 | `0x6d0660` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xd90a70, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d0660` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 42 | `0x6d0660` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 43 | `0x6d0664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x6d0668` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x6d0668` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x6d0668` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x6d0668` | **CBRANCH** | `` | `(ram, 0x6d0740, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6d066c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Bitwise OR |
| 49 | `0x6d0670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 50 | `0x6d0670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4050, 8)` | Store value to memory address |
| 51 | `0x6d0670` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d0670` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d0670` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x6d0670` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 55 | `0x6d0674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x6d0674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d0694` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 58 | `0x6d06a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 59 | `0x6d06a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x6d06a4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 61 | `0x6d06a4` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000038, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x6d06a4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 63 | `0x6d06a4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 64 | `0x6d06a4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 65 | `0x6d06a4` | **INT_RIGHT** | `(unique, 0x10000038, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 66 | `0x6d06a8` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (register, 0x4040, 8)` | Integer addition |
| 67 | `0x6d06a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x6d06a8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xd90a70, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d06a8` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 70 | `0x6d06a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 71 | `0x6d06ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x6d06b0` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (register, 0x4040, 8)` | Integer addition |
| 73 | `0x6d06b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 74 | `0x6d06b0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xd90a70, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d06b0` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 76 | `0x6d06b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 77 | `0x6d06b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x6d06bc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a60, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d06c0` | **BRANCH** | `` | `(ram, 0x6d0714, 1)` | Unconditional jump to target address |
| 80 | `0x6d06c8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a6c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d06cc` | **BRANCH** | `` | `(ram, 0x6d0714, 1)` | Unconditional jump to target address |
| 82 | `0x6d06d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d06d8` | **BRANCH** | `` | `(ram, 0x6d0714, 1)` | Unconditional jump to target address |
| 84 | `0x6d06e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a60, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d06e4` | **BRANCH** | `` | `(ram, 0x6d0734, 1)` | Unconditional jump to target address |
| 86 | `0x6d06ec` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a64, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d06f0` | **BRANCH** | `` | `(ram, 0x6d0734, 1)` | Unconditional jump to target address |
| 88 | `0x6d06f8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a6c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d06fc` | **BRANCH** | `` | `(ram, 0x6d0734, 1)` | Unconditional jump to target address |
| 90 | `0x6d0704` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a68, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d0708` | **BRANCH** | `` | `(ram, 0x6d0714, 1)` | Unconditional jump to target address |
| 92 | `0x6d0710` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a98, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d0714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 94 | `0x6d0714` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6d0718` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x6d071c` | **BRANCH** | `` | `(ram, 0x6d073c, 1)` | Unconditional jump to target address |
| 97 | `0x6d0724` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a68, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d0728` | **BRANCH** | `` | `(ram, 0x6d0734, 1)` | Unconditional jump to target address |
| 99 | `0x6d0730` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a98, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d0734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 101 | `0x6d0734` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6d0738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x6d073c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4)` | Store value to memory address |
| 104 | `0x6d073c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6d073c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6d0740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x6d0740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x6d0740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AddOrSub | (register, 0x4008, 1) | ? | — | 20 | 20 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 406 | 414 | 8 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 221 | 389 | 168 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 156 | 379 | 223 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 406 | 428 | 22 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 203 | 395 | 192 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 137 | 395 | 258 |
| iVar4 | (register, 0x4048, 4) | ? | — | 141 | 395 | 254 |
| piVar3 | (register, 0x4040, 8) | ? | — | 141 | 345 | 204 |
| piVar3 | (register, 0x4040, 8) | ? | — | 135 | 346 | 211 |
| piVar3 | (register, 0x4040, 8) | ? | — | 198 | 345 | 147 |
| piVar3 | (register, 0x4040, 8) | ? | — | 195 | 344 | 149 |
| piVar3 | (register, 0x4040, 8) | ? | — | 209 | 344 | 135 |
| piVar3 | (register, 0x4040, 8) | ? | — | 213 | 344 | 131 |
| piVar3 | (register, 0x4040, 8) | ? | — | 217 | 344 | 127 |
| piVar3 | (register, 0x4040, 8) | ? | — | 261 | 344 | 83 |
| piVar3 | (register, 0x4040, 8) | ? | — | 132 | 346 | 214 |
| piVar3 | (register, 0x4040, 8) | ? | — | 144 | 346 | 202 |
| piVar3 | (register, 0x4040, 8) | ? | — | 148 | 346 | 198 |
| piVar3 | (register, 0x4040, 8) | ? | — | 152 | 346 | 194 |
| piVar3 | (register, 0x4040, 8) | ? | — | 191 | 346 | 155 |
| uVar5 | (register, 0x4040, 8) | ? | — | 237 | 255 | 18 |
| uVar5 | (register, 0x4040, 8) | ? | — | 172 | 185 | 13 |
| uVar5 | (register, 0x4050, 8) | ? | — | 15 | 372 | 357 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AddOrSub | typedef UInt8 uchar | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4048, 4) | 0x6d073c | STORE@0x6d073c |
| piVar3 | (register, 0x4040, 8) | 0x6d073c | STORE@0x6d073c |
| piVar3 | (register, 0x4040, 8) | 0x6d0714 | LOAD@0x6d0714, MULTIEQUAL@0x6d073c |
| piVar3 | (register, 0x4040, 8) | 0x6d0734 | LOAD@0x6d0734, MULTIEQUAL@0x6d073c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 61

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0600 | — |
| block_1 | BlockNode | B1 | 0x6d0668 | — |
| block_2 | BlockNode | B2 | 0x6d0740 | — |
| block_3 | BlockNode | B3 | 0x6d066c | — |
| block_4 | BlockNode | B4 | 0x6d06f4 | — |
| block_5 | BlockNode | B5 | 0x6d072c | — |
| block_6 | BlockNode | B6 | 0x6d0698 | — |
| block_7 | BlockNode | B7 | 0x6d0720 | — |
| block_8 | BlockNode | B8 | 0x6d06e8 | — |
| block_9 | BlockNode | B9 | 0x6d06dc | — |
| block_10 | BlockNode | B10 | 0x6d0734 | — |
| block_11 | BlockNode | B11 | 0x6d0618 | — |
| block_12 | BlockNode | B12 | 0x6d0740 | — |
| block_13 | BlockNode | B13 | 0x6d061c | — |
| block_14 | BlockNode | B14 | 0x6d06c4 | — |
| block_15 | BlockNode | B15 | 0x6d070c | — |
| block_16 | BlockNode | B16 | 0x6d0648 | — |
| block_17 | BlockNode | B17 | 0x6d0700 | — |
| block_18 | BlockNode | B18 | 0x6d06d0 | — |
| block_19 | BlockNode | B19 | 0x6d06b8 | — |
| block_20 | BlockNode | B20 | 0x6d0714 | — |
| block_21 | BlockNode | B21 | 0x6d073c | — |
| block_22 | BlockNode | B22 | 0x6d0740 | — |
| stmt_0 | StmtNode | assignment | 0x6d0600 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d0604 | 1 |
| expr_3 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d0604 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6d0608 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d0608 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d060c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d060c | 6 |
| expr_13 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d0614 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6d0614 | 8 |
| expr_17 | ExprNode | None (ram, 0x6d0668, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d0614 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d0618 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d0618 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d0618 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6d0618 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d0740, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d061c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6d0620 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6d0620 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d0620 | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d0620 | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d0620 | 19 |
| expr_39 | ExprNode | (unique, 0x10000120, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d0620 | 20 |
| expr_41 | ExprNode | (unique, 0x10000128, 8) (unique, 0x74100, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d0624 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d0624 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6d0644 | 23 |
| expr_47 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d0650 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d0650 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d0654 | 26 |
| expr_53 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d0654 | 27 |
| expr_55 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d0654 | 28 |
| expr_57 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d0654 | 29 |
| expr_59 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d0654 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d0654 | 31 |
| expr_63 | ExprNode | (unique, 0x10000018, 4) (unique, 0x78c00, 4), (const, 0x1f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d0658 | 32 |
| expr_65 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6d0658 | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d0658 | 34 |
| expr_69 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xd90a70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d0658 | 35 |
| expr_71 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000060, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d0658 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000138, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d065c | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d0660 | 38 |
| expr_77 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6d0660 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d0660 | 40 |
| expr_81 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xd90a70, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d0660 | 41 |
| expr_83 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000068, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d0660 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000148, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6d0664 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d0668 | 44 |
| expr_89 | ExprNode | (unique, 0x30900, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d0668 | 45 |
| expr_91 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d0668 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6d0668 | 47 |
| expr_95 | ExprNode | None (ram, 0x6d0740, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d066c | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6d0670 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6d0670 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d0670 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d0670 | 52 |
| expr_105 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d0670 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d0670 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x74100, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6d0674 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d0674 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6d0694 | 57 |
| expr_115 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d06a0 | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d06a0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d06a4 | 60 |
| expr_121 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d06a4 | 61 |
| expr_123 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000038, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d06a4 | 62 |
| expr_125 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d06a4 | 63 |
| expr_127 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d06a4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d06a4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000038, 4) (unique, 0x78c00, 4), (const, 0x1f, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d06a8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6d06a8 | 67 |
| expr_135 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d06a8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xd90a70, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d06a8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000070, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d06a8 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000108, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d06ac | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d06b0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6d06b0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d06b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xd90a70, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d06b0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000078, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d06b0 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000118, 8) | — | — |
| stmt_154 | StmtNode | return | 0x6d06b4 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d06bc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a60, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6d06c0 | 79 |
| expr_159 | ExprNode | None (ram, 0x6d0714, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d06c8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a6c, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6d06cc | 81 |
| expr_163 | ExprNode | None (ram, 0x6d0714, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d06d4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a64, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6d06d8 | 83 |
| expr_167 | ExprNode | None (ram, 0x6d0714, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d06e0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a60, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6d06e4 | 85 |
| expr_171 | ExprNode | None (ram, 0x6d0734, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d06ec | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a64, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6d06f0 | 87 |
| expr_175 | ExprNode | None (ram, 0x6d0734, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d06f8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a6c, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6d06fc | 89 |
| expr_179 | ExprNode | None (ram, 0x6d0734, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d0704 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a68, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6d0708 | 91 |
| expr_183 | ExprNode | None (ram, 0x6d0714, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d0710 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a98, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6d0714 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d0714 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x6d0718 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6d071c | 96 |
| expr_193 | ExprNode | None (ram, 0x6d073c, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d0724 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a68, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6d0728 | 98 |
| expr_197 | ExprNode | None (ram, 0x6d0734, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d0730 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd90a98, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6d0734 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d0734 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x6d0738 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | store | 0x6d073c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d073c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d073c | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | return | 0x6d0740 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | return | 0x6d0740 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | return | 0x6d0740 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d0600 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x6d0604 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6d0604 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6d0608 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 4 | 0x6d0608 | (unique, 0x100000e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e0, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x6d060c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 6 | 0x6d060c | (unique, 0x100000e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e8, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6d0614 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6d0614 | if ((unique, 0x31500, 1)) goto (ram, 0x6d0668, 1) |  | (ram, 0x6d0668, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6d0614 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6d0618 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 11 | 0x6d0618 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x6d0618 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6d0618 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d0740, 1) |  | (ram, 0x6d0740, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x6d061c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8) | inferred |
| 15 | 0x6d0620 | *((unique, 0x10000120, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x4048, 8) | exact |
| 16 | 0x6d0620 | *((unique, 0x10000128, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (register, 0x4050, 8) | exact |
| 17 | 0x6d0620 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 18 | 0x6d0620 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6d0620 | (unique, 0x10000120, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000120, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x6d0620 | (unique, 0x10000128, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000128, 8) | (unique, 0x74100, 8) | inferred |
| 21 | 0x6d0624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6d0624 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 23 | 0x6d0644 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 24 | 0x6d0650 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 25 | 0x6d0650 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 26 | 0x6d0654 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 27 | 0x6d0654 | (unique, 0x67600, 8) = int_zext((unique, 0x10000018, 4)) | (unique, 0x67600, 8) | (unique, 0x10000018, 4) | inferred |
| 28 | 0x6d0654 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 29 | 0x6d0654 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 30 | 0x6d0654 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 31 | 0x6d0654 | (unique, 0x10000018, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x10000018, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 32 | 0x6d0658 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (register, 0x4040, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (register, 0x4040, 8) | exact |
| 33 | 0x6d0658 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x6d0658 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a70, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xd90a70, 8) | inferred |
| 35 | 0x6d0658 | (unique, 0x10000130, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000060, 8) | inferred |
| 36 | 0x6d0658 | (unique, 0xe300, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xe300, 8) | (unique, 0x10000138, 8) | inferred |
| 37 | 0x6d065c | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | exact |
| 38 | 0x6d0660 | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (register, 0x4040, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (register, 0x4040, 8) | exact |
| 39 | 0x6d0660 | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 40 | 0x6d0660 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a70, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xd90a70, 8) | inferred |
| 41 | 0x6d0660 | (unique, 0x10000140, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000068, 8) | inferred |
| 42 | 0x6d0660 | (unique, 0xe300, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xe300, 8) | (unique, 0x10000148, 8) | inferred |
| 43 | 0x6d0664 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x6d0668 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 45 | 0x6d0668 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 46 | 0x6d0668 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x6d0668 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d0740, 1) |  | (ram, 0x6d0740, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x6d066c | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6d0670 | *((unique, 0x100000f0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4048, 8) | exact |
| 50 | 0x6d0670 | *((unique, 0x100000f8, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4050, 8) | exact |
| 51 | 0x6d0670 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 52 | 0x6d0670 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6d0670 | (unique, 0x100000f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f0, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x6d0670 | (unique, 0x100000f8, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100000f8, 8) | (unique, 0x74100, 8) | inferred |
| 55 | 0x6d0674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x6d0674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 57 | 0x6d0694 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 58 | 0x6d06a0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 59 | 0x6d06a0 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 60 | 0x6d06a4 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 61 | 0x6d06a4 | (unique, 0x67600, 8) = int_zext((unique, 0x10000038, 4)) | (unique, 0x67600, 8) | (unique, 0x10000038, 4) | inferred |
| 62 | 0x6d06a4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 63 | 0x6d06a4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 64 | 0x6d06a4 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 65 | 0x6d06a4 | (unique, 0x10000038, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x10000038, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 66 | 0x6d06a8 | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (register, 0x4040, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (register, 0x4040, 8) | exact |
| 67 | 0x6d06a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x6d06a8 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a70, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xd90a70, 8) | inferred |
| 69 | 0x6d06a8 | (unique, 0x10000100, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000070, 8) | inferred |
| 70 | 0x6d06a8 | (unique, 0xe300, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xe300, 8) | (unique, 0x10000108, 8) | inferred |
| 71 | 0x6d06ac | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 72 | 0x6d06b0 | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (register, 0x4040, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (register, 0x4040, 8) | exact |
| 73 | 0x6d06b0 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 74 | 0x6d06b0 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a70, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xd90a70, 8) | inferred |
| 75 | 0x6d06b0 | (unique, 0x10000110, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000078, 8) | inferred |
| 76 | 0x6d06b0 | (unique, 0xe300, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xe300, 8) | (unique, 0x10000118, 8) | inferred |
| 77 | 0x6d06b4 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x6d06bc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a60, 8) | inferred |
| 79 | 0x6d06c0 | branch((ram, 0x6d0714, 1)) |  | (ram, 0x6d0714, 1) | inferred |
| 80 | 0x6d06c8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a6c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a6c, 8) | inferred |
| 81 | 0x6d06cc | branch((ram, 0x6d0714, 1)) |  | (ram, 0x6d0714, 1) | inferred |
| 82 | 0x6d06d4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a64, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a64, 8) | inferred |
| 83 | 0x6d06d8 | branch((ram, 0x6d0714, 1)) |  | (ram, 0x6d0714, 1) | inferred |
| 84 | 0x6d06e0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a60, 8) | inferred |
| 85 | 0x6d06e4 | branch((ram, 0x6d0734, 1)) |  | (ram, 0x6d0734, 1) | inferred |
| 86 | 0x6d06ec | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a64, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a64, 8) | inferred |
| 87 | 0x6d06f0 | branch((ram, 0x6d0734, 1)) |  | (ram, 0x6d0734, 1) | inferred |
| 88 | 0x6d06f8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a6c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a6c, 8) | inferred |
| 89 | 0x6d06fc | branch((ram, 0x6d0734, 1)) |  | (ram, 0x6d0734, 1) | inferred |
| 90 | 0x6d0704 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a68, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a68, 8) | inferred |
| 91 | 0x6d0708 | branch((ram, 0x6d0714, 1)) |  | (ram, 0x6d0714, 1) | inferred |
| 92 | 0x6d0710 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a98, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a98, 8) | inferred |
| 93 | 0x6d0714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 94 | 0x6d0714 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 95 | 0x6d0718 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 96 | 0x6d071c | branch((ram, 0x6d073c, 1)) |  | (ram, 0x6d073c, 1) | inferred |
| 97 | 0x6d0724 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a68, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a68, 8) | inferred |
| 98 | 0x6d0728 | branch((ram, 0x6d0734, 1)) |  | (ram, 0x6d0734, 1) | inferred |
| 99 | 0x6d0730 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a98, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd90a98, 8) | inferred |
| 100 | 0x6d0734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 101 | 0x6d0734 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 102 | 0x6d0738 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 103 | 0x6d073c | *((register, 0x4040, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | exact |
| 104 | 0x6d073c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 105 | 0x6d073c | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 106 | 0x6d0740 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x6d0740 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x6d0740 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0600\n0x6d0614"]
    BB1["Block 1\n0x6d0668\n0x6d0668"]
    BB2["Block 2\n0x6d0740\n0x6d0740"]
    BB3["Block 3\n0x6d066c\n0x6d0694"]
    BB4["Block 4\n0x6d06f4\n0x6d06fc"]
    BB5["Block 5\n0x6d072c\n0x6d0730"]
    BB6["Block 6\n0x6d0698\n0x6d06b4"]
    BB7["Block 7\n0x6d0720\n0x6d0728"]
    BB8["Block 8\n0x6d06e8\n0x6d06f0"]
    BB9["Block 9\n0x6d06dc\n0x6d06e4"]
    BB10["Block 10\n0x6d0734\n0x6d0738"]
    BB11["Block 11\n0x6d0618\n0x6d0618"]
    BB12["Block 12\n0x6d0740\n0x6d0740"]
    BB13["Block 13\n0x6d061c\n0x6d0644"]
    BB14["Block 14\n0x6d06c4\n0x6d06cc"]
    BB15["Block 15\n0x6d070c\n0x6d0710"]
    BB16["Block 16\n0x6d0648\n0x6d0664"]
    BB17["Block 17\n0x6d0700\n0x6d0708"]
    BB18["Block 18\n0x6d06d0\n0x6d06d8"]
    BB19["Block 19\n0x6d06b8\n0x6d06c0"]
    BB20["Block 20\n0x6d0714\n0x6d071c"]
    BB21["Block 21\n0x6d073c\n0x6d073c"]
    BB22["Block 22\n0x6d0740\n0x6d0740"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB22
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB22
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB22
    BB13 -->|"switch case"| BB19
    BB13 -->|"switch case"| BB18
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB13 -->|"switch case"| BB22
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0600 | 0x6d0614 | 0 | 2 |
| 1 | 0x6d0668 | 0x6d0668 | 1 | 2 |
| 2 | 0x6d0740 | 0x6d0740 | 1 | 0 |
| 3 | 0x6d066c | 0x6d0694 | 1 | 7 |
| 4 | 0x6d06f4 | 0x6d06fc | 1 | 1 |
| 5 | 0x6d072c | 0x6d0730 | 1 | 1 |
| 6 | 0x6d0698 | 0x6d06b4 | 1 | 0 |
| 7 | 0x6d0720 | 0x6d0728 | 1 | 1 |
| 8 | 0x6d06e8 | 0x6d06f0 | 1 | 1 |
| 9 | 0x6d06dc | 0x6d06e4 | 1 | 1 |
| 10 | 0x6d0734 | 0x6d0738 | 5 | 1 |
| 11 | 0x6d0618 | 0x6d0618 | 1 | 2 |
| 12 | 0x6d0740 | 0x6d0740 | 1 | 0 |
| 13 | 0x6d061c | 0x6d0644 | 1 | 7 |
| 14 | 0x6d06c4 | 0x6d06cc | 1 | 1 |
| 15 | 0x6d070c | 0x6d0710 | 1 | 1 |
| 16 | 0x6d0648 | 0x6d0664 | 1 | 0 |
| 17 | 0x6d0700 | 0x6d0708 | 1 | 1 |
| 18 | 0x6d06d0 | 0x6d06d8 | 1 | 1 |
| 19 | 0x6d06b8 | 0x6d06c0 | 1 | 1 |
| 20 | 0x6d0714 | 0x6d071c | 5 | 1 |
| 21 | 0x6d073c | 0x6d073c | 2 | 1 |
| 22 | 0x6d0740 | 0x6d0740 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0600\n0x6d0617"]
    BB1["Block 1\n0x6d0618\n0x6d061b"]
    BB2["Block 2\n0x6d061c\n0x6d0633"]
    BB3["Block 3\n0x6d0634\n0x6d0643"]
    BB4["Block 4\n0x6d0644\n0x6d0647"]
    BB5["Block 5\n0x6d0648\n0x6d0667"]
    BB6["Block 6\n0x6d0668\n0x6d066b"]
    BB7["Block 7\n0x6d066c\n0x6d0683"]
    BB8["Block 8\n0x6d0684\n0x6d0693"]
    BB9["Block 9\n0x6d0694\n0x6d0697"]
    BB10["Block 10\n0x6d0698\n0x6d06b7"]
    BB11["Block 11\n0x6d06b8\n0x6d06c3"]
    BB12["Block 12\n0x6d06c4\n0x6d06cf"]
    BB13["Block 13\n0x6d06d0\n0x6d06db"]
    BB14["Block 14\n0x6d06dc\n0x6d06e7"]
    BB15["Block 15\n0x6d06e8\n0x6d06f3"]
    BB16["Block 16\n0x6d06f4\n0x6d06ff"]
    BB17["Block 17\n0x6d0700\n0x6d070b"]
    BB18["Block 18\n0x6d070c\n0x6d0713"]
    BB19["Block 19\n0x6d0714\n0x6d071f"]
    BB20["Block 20\n0x6d0720\n0x6d072b"]
    BB21["Block 21\n0x6d072c\n0x6d0733"]
    BB22["Block 22\n0x6d0734\n0x6d073b"]
    BB23["Block 23\n0x6d073c\n0x6d073f"]
    BB24["Block 24\n0x6d0740\n0x6d0743"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB18
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB24
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB14
    BB9 -->|"COMPUTED JUMP"| BB15
    BB9 -->|"COMPUTED JUMP"| BB20
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB21
    BB9 -->|"COMPUTED JUMP"| BB16
    BB9 -->|"COMPUTED JUMP"| BB24
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0600 | 0x6d0617 | 6 |
| 1 | 0x6d0618 | 0x6d061b | 1 |
| 2 | 0x6d061c | 0x6d0633 | 6 |
| 3 | 0x6d0634 | 0x6d0643 | 4 |
| 4 | 0x6d0644 | 0x6d0647 | 1 |
| 5 | 0x6d0648 | 0x6d0667 | 8 |
| 6 | 0x6d0668 | 0x6d066b | 1 |
| 7 | 0x6d066c | 0x6d0683 | 6 |
| 8 | 0x6d0684 | 0x6d0693 | 4 |
| 9 | 0x6d0694 | 0x6d0697 | 1 |
| 10 | 0x6d0698 | 0x6d06b7 | 8 |
| 11 | 0x6d06b8 | 0x6d06c3 | 3 |
| 12 | 0x6d06c4 | 0x6d06cf | 3 |
| 13 | 0x6d06d0 | 0x6d06db | 3 |
| 14 | 0x6d06dc | 0x6d06e7 | 3 |
| 15 | 0x6d06e8 | 0x6d06f3 | 3 |
| 16 | 0x6d06f4 | 0x6d06ff | 3 |
| 17 | 0x6d0700 | 0x6d070b | 3 |
| 18 | 0x6d070c | 0x6d0713 | 2 |
| 19 | 0x6d0714 | 0x6d071f | 3 |
| 20 | 0x6d0720 | 0x6d072b | 3 |
| 21 | 0x6d072c | 0x6d0733 | 2 |
| 22 | 0x6d0734 | 0x6d073b | 2 |
| 23 | 0x6d073c | 0x6d073f | 1 |
| 24 | 0x6d0740 | 0x6d0743 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 3 | 10 |
| 0 | 11 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 13 | 17 |
| 13 | 18 |
| 13 | 19 |
| 13 | 20 |
| 0 | 21 |
| 0 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 7 | 0..6 | 9, 8, 7, 6, 5, 4, 22 | out_edges=7 |
| cfg_multiway | 13 | — | 7 | 0..6 | 19, 18, 17, 16, 15, 14, 22 | out_edges=7 |
| jump_table_candidate | 13 | 0x6d0644 | None | unknown |  | LOAD |
| jump_table_candidate | 3 | 0x6d0694 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AddOrSub | typedef UInt8 uchar |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePedCount["UpdatePedCount"]
    UpdatePedCount_caller["UpdatePedCount"]
    UpdatePedCount_caller --> UpdatePedCount
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePedCount` | `CPopulation` | `0x31d190` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f978` | — | — | DATA | No | Yes |
| `0x31d19c` | CPopulation::UpdatePedCount | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e4c8` | — | — | INDIRECTION | No | Yes |
| `0x8e8ba0` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

