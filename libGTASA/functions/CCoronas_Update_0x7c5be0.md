# Function: `Update`

> **Qualified Name:** `CCoronas::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c5be0` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7c5be0` .. `0x7c5cd3` |

## Function Metadata

**Comment:**

Coronas.cpp:281
DWARF DIE: 120ba59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c5be0
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetLookDirection @ 0x321e40 | CCamera
 * CALLEE: Update @ 0x7c59ac | CRegisteredCorona
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CRegisteredCorona * | CRegisteredCorona
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:281
   DWARF DIE: 120ba59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCoronas::Update(void)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  CRegisteredCorona *this;
  long lVar5;
  
                    /* Unresolved local var: Int32 CamLook@[???]
                       Unresolved local var: Int32 Index@[???] */
                    /* Begin: inline float GetTimeStep(void) */
  uVar3 = (ulong)TheCamera.ActiveCam;
  ScreenMult = (float)NEON_fminnm(ScreenMult + CTimer::ms_fTimeStep * 0.03,0x3f800000);
  uVar4 = (uint)TheCamera.Cams[uVar3].LookingLeft;
  if (TheCamera.Cams[uVar3].LookingRight != false) {
    uVar4 = uVar4 | 2;
  }
  if (TheCamera.Cams[uVar3].LookingBehind != false) {
    uVar4 = uVar4 | 4;
  }
  iVar2 = CCamera::GetLookDirection(&TheCamera);
  uVar1 = uVar4 | 8;
  if (iVar2 != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == Update::LastCamLook) {
    bChangeBrightnessImmediately =
         bChangeBrightnessImmediately - 1U &
         ((int)(bChangeBrightnessImmediately - 1U) >> 0x1f ^ 0xffffffffU);
  }
  else {
    bChangeBrightnessImmediately = 3;
  }
  this = aCoronas;
  lVar5 = 0x40;
  Update::LastCamLook = uVar1;
  do {
    if (this->Identifier != 0) {
      CRegisteredCorona::Update(this);
    }
    lVar5 = lVar5 + -1;
    this = this + 1;
  } while (lVar5 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c5c18` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c5c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 2 | `0x7c5c1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98dff4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3 | `0x7c5c24` | **CALLOTHER** | `(unique, 0x10000126, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x7c5c24` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| 5 | `0x7c5c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7c5c2c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c5c2c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000004a, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c5c2c` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7c5c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c5c30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7c5c30` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c5c30` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000005a, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7c5c30` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000b2, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7c5c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ea, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c5c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7c5c34` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c5c34` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000003a, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c5c34` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7c5c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fa, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c5c3c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Bitwise OR |
| 21 | `0x7c5c3c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7c5c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x7c5c44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7c5c44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7c5c44` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c5c44` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 27 | `0x7c5c48` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Bitwise OR |
| 28 | `0x7c5c4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x7c5c50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7c5c50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7c5c50` | **COPY** | `(unique, 0x10000112, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 32 | `0x7c5c50` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 33 | `0x7c5c54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x10000032, 8)` | Direct function call |
| 34 | `0x7c5c54` | **INDIRECT** | `(ram, 0xdc7e80, 4)` | `(ram, 0xdc7e80, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c5c54` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(register, 0x5000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c5c54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c5c54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c5c54` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c5c54` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7c5c60` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Bitwise OR |
| 41 | `0x7c5c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7c5c68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7c5c68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000010e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7c5c68` | **COPY** | `(unique, 0x1000010a, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 45 | `0x7c5c68` | **COPY** | `(unique, 0x1000010e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 46 | `0x7c5c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (ram, 0xdc7e80, 4)` | Integer equality comparison (==) |
| 47 | `0x7c5c70` | **CBRANCH** | `` | `(ram, 0x7c5c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7c5c80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xdc6a74, 4), (const, 0x1, 4)` | Integer subtraction |
| 49 | `0x7c5c84` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000012a, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 50 | `0x7c5c84` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 51 | `0x7c5c84` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 52 | `0x7c5c84` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 53 | `0x7c5c88` | **BRANCH** | `` | `(ram, 0x7c5c90, 1)` | Unconditional jump to target address |
| 54 | `0x7c5c8c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 55 | `0x7c5c90` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x2b900, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7c5ca0` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7c5ca4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x40, 8)` | Direct copy/assignment of a value |
| 58 | `0x7c5ca8` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 59 | `0x7c5cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7c5cac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7c5cac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7c5cac` | **MULTIEQUAL** | `(ram, 0xdc7e80, 4)` | `(unique, 0x10000122, 4), (ram, 0xdc7e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c5cac` | **MULTIEQUAL** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (ram, 0x98dff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c5cac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c5cac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7c5cac` | **MULTIEQUAL** | `(ram, 0xdc6a74, 4)` | `(register, 0x4050, 4), (ram, 0xdc6a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7c5cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c5cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x7c5cb0` | **CBRANCH** | `` | `(ram, 0x7c5cbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7c5cb8` | **CALL** | `` | `(ram, 0x7c59ac, 8), (register, 0x4098, 8)` | Direct function call |
| 71 | `0x7c5cb8` | **INDIRECT** | `(ram, 0xdc7e80, 4)` | `(ram, 0xdc7e80, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c5cb8` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c5cb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c5cb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c5cb8` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c5cbc` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 77 | `0x7c5cbc` | **MULTIEQUAL** | `(ram, 0xdc7e80, 4)` | `(ram, 0xdc7e80, 4), (ram, 0xdc7e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7c5cbc` | **MULTIEQUAL** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (ram, 0x98dff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7c5cbc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7c5cbc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7c5cbc` | **MULTIEQUAL** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7c5cc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7c5cc4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x7c5cc4` | **CBRANCH** | `` | `(ram, 0x7c5cac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7c5cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x7c5cd0` | **COPY** | `(ram, 0xdc7e80, 4)` | `(ram, 0xdc7e80, 4)` | Direct copy/assignment of a value |
| 87 | `0x7c5cd0` | **COPY** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4)` | Direct copy/assignment of a value |
| 88 | `0x7c5cd0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 89 | `0x7c5cd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 90 | `0x7c5cd0` | **COPY** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 130 | 473 | 343 |
| uVar1 | (unique, 0x1000010a, 4) | ? | — | 214 | 467 | 253 |
| uVar1 | (unique, 0x1000010e, 4) | ? | — | 214 | 468 | 254 |
| iVar2 | (register, 0x4000, 4) | ? | — | 105 | 117 | 12 |
| uVar3 | (register, 0x4048, 8) | ? | — | 50 | 465 | 415 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 110 | 468 | 358 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 88 | 469 | 381 |
| uVar4 | (unique, 0x10000112, 4) | ? | — | 215 | 469 | 254 |
| uVar4 | (unique, 0x10000116, 4) | ? | — | 215 | 470 | 255 |
| uVar4 | (unique, 0x1000011a, 4) | ? | — | 216 | 471 | 255 |
| uVar4 | (unique, 0x1000011e, 4) | ? | — | 216 | 472 | 256 |
| uVar4 | (register, 0x4050, 4) | ? | — | 72 | 471 | 399 |
| this | (unique, 0x23700, 8) | ? | — | 309 | 451 | 142 |
| this | (register, 0x4098, 8) | ? | — | 168 | 451 | 283 |
| this | (register, 0x4098, 8) | ? | — | 158 | 309 | 151 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 169 | 310 | 141 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 159 | 310 | 151 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 169 | 310 | 141 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x7c5c68 | INT_EQUAL@0x7c5c6c, COPY@0x7c5ca8 |
| uVar4 | (unique, 0x3b200, 4) | 0x7c5c50 | INT_OR@0x7c5c60, COPY@0x7c5c68 |
| uVar4 | (unique, 0x3b200, 4) | 0x7c5c44 | INT_OR@0x7c5c48, COPY@0x7c5c50 |
| this | (register, 0x4098, 8) | 0x7c5cac | PTRSUB@0x7c5cac, CALL@0x7c5cb8, PTRADD@0x7c5cc0 |
| lVar5 | (register, 0x40a0, 8) | 0x7c5cac | INT_ADD@0x7c5cbc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 45

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c5be0 | — |
| block_1 | BlockNode | B1 | 0x7c5c44 | — |
| block_2 | BlockNode | B2 | 0x7c5c44 | — |
| block_3 | BlockNode | B3 | 0x7c5c50 | — |
| block_4 | BlockNode | B4 | 0x7c5c50 | — |
| block_5 | BlockNode | B5 | 0x7c5c68 | — |
| block_6 | BlockNode | B6 | 0x7c5c68 | — |
| block_7 | BlockNode | B7 | 0x7c5c8c | — |
| block_8 | BlockNode | B8 | 0x7c5c74 | — |
| block_9 | BlockNode | B9 | 0x7c5c90 | — |
| block_10 | BlockNode | B10 | 0x7c5cac | — |
| block_11 | BlockNode | B11 | 0x7c5cb4 | — |
| block_12 | BlockNode | B12 | 0x7c5cbc | — |
| block_13 | BlockNode | B13 | 0x7c5cc8 | — |
| stmt_0 | StmtNode | assignment | 0x7c5c18 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c5c1c | 1 |
| expr_3 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c5c1c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x98dff4, 4), (unique, 0x176400, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7c5c24 | 3 |
| expr_7 | ExprNode | (unique, 0x10000126, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_8 | StmtNode | assignment | 0x7c5c24 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x10000126, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7c5c2c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c5c2c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c5c2c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000004a, 8), (const, 0x178, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c5c2c | 8 |
| expr_17 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000009a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x7c5c2c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7c5c30 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c5c30 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c5c30 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000005a, 8), (const, 0x178, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c5c30 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000b2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x7c5c30 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ea, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7c5c34 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c5c34 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c5c34 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000003a, 8), (const, 0x178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c5c34 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000ca, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x7c5c34 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fa, 8), (const, 0x7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c5c3c | 20 |
| expr_41 | ExprNode | (unique, 0x59b00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c5c3c | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c5c40 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7c5c44 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c5c44 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c5c44 | 25 |
| expr_51 | ExprNode | (unique, 0x1000011a, 4) (register, 0x4050, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c5c44 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x59b00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c5c48 | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c5c4c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7c5c50 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c5c50 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000112, 4), (unique, 0x10000116, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c5c50 | 31 |
| expr_63 | ExprNode | (unique, 0x10000112, 4) (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c5c50 | 32 |
| expr_65 | ExprNode | (unique, 0x10000116, 4) (unique, 0x59b00, 4) | — | — |
| stmt_66 | StmtNode | call | 0x7c5c54 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x321e40, 8), (unique, 0x10000032, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c5c54 | 34 |
| expr_69 | ExprNode | (ram, 0xdc7e80, 4) (ram, 0xdc7e80, 4), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c5c54 | 35 |
| expr_71 | ExprNode | (ram, 0x98dff4, 4) (register, 0x5000, 4), (const, 0x69, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c5c54 | 36 |
| expr_73 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c5c54 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c5c54 | 38 |
| expr_77 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c5c54 | 39 |
| expr_79 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c5c60 | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c5c64 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7c5c68 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c5c68 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010a, 4), (unique, 0x1000010e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c5c68 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x59b00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c5c68 | 45 |
| expr_91 | ExprNode | (unique, 0x1000010e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c5c6c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (ram, 0xdc7e80, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7c5c70 | 47 |
| expr_95 | ExprNode | None (ram, 0x7c5c8c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c5c80 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (ram, 0xdc6a74, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c5c84 | 49 |
| expr_99 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000012a, 4), (const, 0x1f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c5c84 | 50 |
| expr_101 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c5c84 | 51 |
| expr_103 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c5c84 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7c5c88 | 53 |
| expr_107 | ExprNode | None (ram, 0x7c5c90, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c5c8c | 54 |
| expr_109 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c5c90 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (unique, 0x2b900, 4), (register, 0x4050, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c5ca0 | 56 |
| expr_113 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c5ca4 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (const, 0x40, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c5ca8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000122, 4) (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7c5cac | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c5cac | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c5cac | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c5cac | 62 |
| expr_125 | ExprNode | (ram, 0xdc7e80, 4) (unique, 0x10000122, 4), (ram, 0xdc7e80, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c5cac | 63 |
| expr_127 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c5cac | 64 |
| expr_129 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c5cac | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c5cac | 66 |
| expr_133 | ExprNode | (ram, 0xdc6a74, 4) (register, 0x4050, 4), (ram, 0xdc6a74, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c5cac | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c5cb0 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x7c5cb0 | 69 |
| expr_139 | ExprNode | None (ram, 0x7c5cbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x7c5cb8 | 70 |
| expr_141 | ExprNode | None (ram, 0x7c59ac, 8), (register, 0x4098, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c5cb8 | 71 |
| expr_143 | ExprNode | (ram, 0xdc7e80, 4) (ram, 0xdc7e80, 4), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c5cb8 | 72 |
| expr_145 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c5cb8 | 73 |
| expr_147 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c5cb8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c5cb8 | 75 |
| expr_151 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c5cbc | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c5cbc | 77 |
| expr_155 | ExprNode | (ram, 0xdc7e80, 4) (ram, 0xdc7e80, 4), (ram, 0xdc7e80, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c5cbc | 78 |
| expr_157 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c5cbc | 79 |
| expr_159 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c5cbc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c5cbc | 81 |
| expr_163 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c5cc0 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c5cc4 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x7c5cc4 | 84 |
| expr_169 | ExprNode | None (ram, 0x7c5cac, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | return | 0x7c5cd0 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c5cd0 | 86 |
| expr_173 | ExprNode | (ram, 0xdc7e80, 4) (ram, 0xdc7e80, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c5cd0 | 87 |
| expr_175 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c5cd0 | 88 |
| expr_177 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c5cd0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c5cd0 | 90 |
| expr_181 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c5c18 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 1 | 0x7c5c1c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3cf5c28f, 4) | inferred |
| 2 | 0x7c5c1c | (register, 0x5000, 4) = float_add((ram, 0x98dff4, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0x98dff4, 4), (unique, 0x176400, 4) | inferred |
| 3 | 0x7c5c24 | (unique, 0x10000126, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000126, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 4 | 0x7c5c24 | (register, 0x5000, 4) = cast((unique, 0x10000126, 4)) | (register, 0x5000, 4) | (unique, 0x10000126, 4) | inferred |
| 5 | 0x7c5c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7c5c2c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 7 | 0x7c5c2c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x178, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000004a, 8), (const, 0x178, 8) | inferred |
| 8 | 0x7c5c2c | (unique, 0x100000da, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 9 | 0x7c5c2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7c5c30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7c5c30 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 12 | 0x7c5c30 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x178, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000005a, 8), (const, 0x178, 8) | inferred |
| 13 | 0x7c5c30 | (unique, 0x100000ea, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000b2, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 14 | 0x7c5c30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ea, 8), (const, 0x9, 8) | inferred |
| 15 | 0x7c5c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7c5c34 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 17 | 0x7c5c34 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x178, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000003a, 8), (const, 0x178, 8) | inferred |
| 18 | 0x7c5c34 | (unique, 0x100000fa, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 19 | 0x7c5c34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fa, 8), (const, 0x7, 8) | inferred |
| 20 | 0x7c5c3c | (unique, 0x59b00, 4) = int_or((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 21 | 0x7c5c3c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x7c5c40 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x7c5c44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7c5c44 | (unique, 0x3b200, 4) = phi((unique, 0x1000011a, 4), (unique, 0x1000011e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | inferred |
| 25 | 0x7c5c44 | (unique, 0x1000011a, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000011a, 4) | (register, 0x4050, 4) | inferred |
| 26 | 0x7c5c44 | (unique, 0x1000011e, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000011e, 4) | (unique, 0x59b00, 4) | inferred |
| 27 | 0x7c5c48 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | inferred |
| 28 | 0x7c5c4c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x7c5c50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7c5c50 | (unique, 0x3b200, 4) = phi((unique, 0x10000112, 4), (unique, 0x10000116, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000112, 4), (unique, 0x10000116, 4) | inferred |
| 31 | 0x7c5c50 | (unique, 0x10000112, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000112, 4) | (unique, 0x3b200, 4) | inferred |
| 32 | 0x7c5c50 | (unique, 0x10000116, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000116, 4) | (unique, 0x59b00, 4) | inferred |
| 33 | 0x7c5c54 | (register, 0x4000, 4) = (ram, 0x321e40, 8)((unique, 0x10000032, 8)) | (register, 0x4000, 4) | (ram, 0x321e40, 8), (unique, 0x10000032, 8) | inferred |
| 34 | 0x7c5c54 | (ram, 0xdc7e80, 4) = indirect((ram, 0xdc7e80, 4), (const, 0x69, 4)) | (ram, 0xdc7e80, 4) | (ram, 0xdc7e80, 4), (const, 0x69, 4) | inferred |
| 35 | 0x7c5c54 | (ram, 0x98dff4, 4) = indirect((register, 0x5000, 4), (const, 0x69, 4)) | (ram, 0x98dff4, 4) | (register, 0x5000, 4), (const, 0x69, 4) | inferred |
| 36 | 0x7c5c54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x69, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x69, 4) | inferred |
| 37 | 0x7c5c54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 38 | 0x7c5c54 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x69, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x69, 4) | inferred |
| 39 | 0x7c5c54 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 40 | 0x7c5c60 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 41 | 0x7c5c64 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x7c5c68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x7c5c68 | (unique, 0x3b200, 4) = phi((unique, 0x1000010a, 4), (unique, 0x1000010e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010a, 4), (unique, 0x1000010e, 4) | inferred |
| 44 | 0x7c5c68 | (unique, 0x1000010a, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000010a, 4) | (unique, 0x59b00, 4) | inferred |
| 45 | 0x7c5c68 | (unique, 0x1000010e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000010e, 4) | (unique, 0x3b200, 4) | inferred |
| 46 | 0x7c5c6c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (ram, 0xdc7e80, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (ram, 0xdc7e80, 4) | inferred |
| 47 | 0x7c5c70 | if ((register, 0x108, 1)) goto (ram, 0x7c5c8c, 1) |  | (ram, 0x7c5c8c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x7c5c80 | (unique, 0x78c00, 4) = (ram, 0xdc6a74, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xdc6a74, 4), (const, 0x1, 4) | exact |
| 49 | 0x7c5c84 | (unique, 0x8100, 4) = int_sright((unique, 0x1000012a, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000012a, 4), (const, 0x1f, 4) | inferred |
| 50 | 0x7c5c84 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 51 | 0x7c5c84 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 52 | 0x7c5c84 | (unique, 0x1000012a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000012a, 4) | (unique, 0x78c00, 4) | inferred |
| 53 | 0x7c5c88 | branch((ram, 0x7c5c90, 1)) |  | (ram, 0x7c5c90, 1) | inferred |
| 54 | 0x7c5c8c | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 55 | 0x7c5c90 | (register, 0x4050, 4) = phi((unique, 0x2b900, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x2b900, 4), (register, 0x4050, 4) | inferred |
| 56 | 0x7c5ca0 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 57 | 0x7c5ca4 | (register, 0x40a0, 8) = copy((const, 0x40, 8)) | (register, 0x40a0, 8) | (const, 0x40, 8) | inferred |
| 58 | 0x7c5ca8 | (unique, 0x10000122, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000122, 4) | (unique, 0x3b200, 4) | inferred |
| 59 | 0x7c5cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7c5cac | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x7c5cac | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 62 | 0x7c5cac | (ram, 0xdc7e80, 4) = phi((unique, 0x10000122, 4), (ram, 0xdc7e80, 4)) | (ram, 0xdc7e80, 4) | (unique, 0x10000122, 4), (ram, 0xdc7e80, 4) | inferred |
| 63 | 0x7c5cac | (ram, 0x98dff4, 4) = phi((ram, 0x98dff4, 4), (ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | inferred |
| 64 | 0x7c5cac | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 65 | 0x7c5cac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 66 | 0x7c5cac | (ram, 0xdc6a74, 4) = phi((register, 0x4050, 4), (ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (register, 0x4050, 4), (ram, 0xdc6a74, 4) | inferred |
| 67 | 0x7c5cac | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 68 | 0x7c5cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7c5cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c5cbc, 1) |  | (ram, 0x7c5cbc, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x7c5cb8 | (ram, 0x7c59ac, 8)((register, 0x4098, 8)) |  | (ram, 0x7c59ac, 8), (register, 0x4098, 8) | inferred |
| 71 | 0x7c5cb8 | (ram, 0xdc7e80, 4) = indirect((ram, 0xdc7e80, 4), (const, 0xa8, 4)) | (ram, 0xdc7e80, 4) | (ram, 0xdc7e80, 4), (const, 0xa8, 4) | inferred |
| 72 | 0x7c5cb8 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0xa8, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0xa8, 4) | inferred |
| 73 | 0x7c5cb8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa8, 4) | inferred |
| 74 | 0x7c5cb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa8, 4) | inferred |
| 75 | 0x7c5cb8 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0xa8, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0xa8, 4) | inferred |
| 76 | 0x7c5cbc | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 77 | 0x7c5cbc | (ram, 0xdc7e80, 4) = phi((ram, 0xdc7e80, 4), (ram, 0xdc7e80, 4)) | (ram, 0xdc7e80, 4) | (ram, 0xdc7e80, 4), (ram, 0xdc7e80, 4) | inferred |
| 78 | 0x7c5cbc | (ram, 0x98dff4, 4) = phi((ram, 0x98dff4, 4), (ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | inferred |
| 79 | 0x7c5cbc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 80 | 0x7c5cbc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x7c5cbc | (ram, 0xdc6a74, 4) = phi((ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4) | inferred |
| 82 | 0x7c5cc0 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 83 | 0x7c5cc4 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7c5cc4 | if ((unique, 0x31400, 1)) goto (ram, 0x7c5cac, 1) |  | (ram, 0x7c5cac, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x7c5cd0 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x7c5cd0 | (ram, 0xdc7e80, 4) = copy((ram, 0xdc7e80, 4)) | (ram, 0xdc7e80, 4) | (ram, 0xdc7e80, 4) | inferred |
| 87 | 0x7c5cd0 | (ram, 0x98dff4, 4) = copy((ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4) | inferred |
| 88 | 0x7c5cd0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 89 | 0x7c5cd0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 90 | 0x7c5cd0 | (ram, 0xdc6a74, 4) = copy((ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5be0\n0x7c5c44"]
    BB1["Block 1\n0x7c5c44\n0x7c5c44"]
    BB2["Block 2\n0x7c5c44\n0x7c5c50"]
    BB3["Block 3\n0x7c5c50\n0x7c5c50"]
    BB4["Block 4\n0x7c5c50\n0x7c5c68"]
    BB5["Block 5\n0x7c5c68\n0x7c5c68"]
    BB6["Block 6\n0x7c5c68\n0x7c5c70"]
    BB7["Block 7\n0x7c5c8c\n0x7c5c8c"]
    BB8["Block 8\n0x7c5c74\n0x7c5c88"]
    BB9["Block 9\n0x7c5c90\n0x7c5ca8"]
    BB10["Block 10\n0x7c5cac\n0x7c5cb0"]
    BB11["Block 11\n0x7c5cb4\n0x7c5cb8"]
    BB12["Block 12\n0x7c5cbc\n0x7c5cc4"]
    BB13["Block 13\n0x7c5cc8\n0x7c5cd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c5be0 | 0x7c5c44 | 0 | 2 |
| 1 | 0x7c5c44 | 0x7c5c44 | 1 | 1 |
| 2 | 0x7c5c44 | 0x7c5c50 | 2 | 2 |
| 3 | 0x7c5c50 | 0x7c5c50 | 1 | 1 |
| 4 | 0x7c5c50 | 0x7c5c68 | 2 | 2 |
| 5 | 0x7c5c68 | 0x7c5c68 | 1 | 1 |
| 6 | 0x7c5c68 | 0x7c5c70 | 2 | 2 |
| 7 | 0x7c5c8c | 0x7c5c8c | 1 | 1 |
| 8 | 0x7c5c74 | 0x7c5c88 | 1 | 1 |
| 9 | 0x7c5c90 | 0x7c5ca8 | 2 | 1 |
| 10 | 0x7c5cac | 0x7c5cb0 | 2 | 2 |
| 11 | 0x7c5cb4 | 0x7c5cb8 | 1 | 1 |
| 12 | 0x7c5cbc | 0x7c5cc4 | 2 | 2 |
| 13 | 0x7c5cc8 | 0x7c5cd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5be0\n0x7c5c73"]
    BB1["Block 1\n0x7c5c74\n0x7c5c8b"]
    BB2["Block 2\n0x7c5c8c\n0x7c5c8f"]
    BB3["Block 3\n0x7c5c90\n0x7c5cab"]
    BB4["Block 4\n0x7c5cac\n0x7c5cb3"]
    BB5["Block 5\n0x7c5cb4\n0x7c5cbb"]
    BB6["Block 6\n0x7c5cbc\n0x7c5cc7"]
    BB7["Block 7\n0x7c5cc8\n0x7c5cd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c5be0 | 0x7c5c73 | 37 |
| 1 | 0x7c5c74 | 0x7c5c8b | 6 |
| 2 | 0x7c5c8c | 0x7c5c8f | 1 |
| 3 | 0x7c5c90 | 0x7c5cab | 7 |
| 4 | 0x7c5cac | 0x7c5cb3 | 2 |
| 5 | 0x7c5cb4 | 0x7c5cbb | 2 |
| 6 | 0x7c5cbc | 0x7c5cc7 | 3 |
| 7 | 0x7c5cc8 | 0x7c5cd3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x321e40, 8) |
| call_arg | callee: (ram, 0x7c59ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update -->|"call"| None_callee
    GetLookDirection_callee["GetLookDirection"]
    Update -->|"call"| GetLookDirection_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCoronas` | `0x330970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c5c24` | No | No |  |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x7c5c54` | No | Yes | GetLookDirection |
| `Update` | `CRegisteredCorona` | `0x7c59ac` | `0x7c5cb8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949568` | — | — | DATA | No | Yes |
| `0x33097c` | CCoronas::Update | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886108` | — | — | INDIRECTION | No | Yes |
| `0x9091f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCoronas::Update | CCoronas | WRITE | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

