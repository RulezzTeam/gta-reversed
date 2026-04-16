# Function: `GrabPhone`

> **Qualified Name:** `CPhoneInfo::GrabPhone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3f34` |
| **Signature** | `Int32 GrabPhone(CPhoneInfo * this, float CoorX, float CoorY)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x4e3f34` .. `0x4e403b` |

## Function Metadata

**Comment:**

phones.cpp:538
DWARF DIE: 5aaf66
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 GrabPhone(CPhoneInfo * this, float CoorX, float CoorY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e3f34
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: Int32 GrabPhone(CPhoneInfo * this, float CoorX, float CoorY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: RwV3d * | RwV3d
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CPhone * | CPhone
 * TYPE: RwReal * | RwReal
 * TYPE: CPhoneInfo * | CPhoneInfo
 */

/* phones.cpp:538
   DWARF DIE: 5aaf66
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 GrabPhone(CPhoneInfo * this, float CoorX, float CoorY) */

Int32 __thiscall CPhoneInfo::GrabPhone(CPhoneInfo *this,float CoorX,float CoorY)

{
  RwV3d *pRVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  RwReal *pRVar7;
  CPhone *__src;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1[80] auStack_88 [80];
  long local_38;
  
                    /* Unresolved local var: Int32 nNearestPhoneIndex@[???]
                       Unresolved local var: float fNearest@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Unresolved local var: CPhone SwapPhone@[???] */
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar3 = (long)this->nNumScriptPhones;
  if (this->nNumScriptPhones < this->nNumPhones) {
    fVar8 = 100.0;
    pRVar7 = &this->ms_aPhone[lVar3].vecPosition.super_RwV3d.y;
    lVar5 = lVar3;
    iVar6 = -1;
    do {
      pRVar1 = (RwV3d *)(pRVar7 + -1);
      fVar10 = *pRVar7;
      pRVar7 = pRVar7 + 0x14;
      fVar9 = pRVar1->x - CoorX;
      fVar9 = SQRT((fVar10 - CoorY) * (fVar10 - CoorY) + fVar9 * fVar9);
      iVar2 = (int)lVar5;
      if (fVar8 <= fVar9) {
        iVar2 = iVar6;
      }
      lVar5 = lVar5 + 1;
      fVar8 = (float)NEON_fminnm(fVar9,fVar8);
      iVar6 = iVar2;
    } while (lVar5 < this->nNumPhones);
    lVar5 = (long)iVar2;
  }
  else {
    lVar5 = -1;
  }
  __src = this->ms_aPhone + lVar5;
  __src->nState = SCRIPT_DISABLED;
  memcpy(auStack_88,this->ms_aPhone + lVar3,0x4d);
  memcpy(this->ms_aPhone + lVar3,__src,0x4d);
  memcpy(__src,auStack_88,0x4d);
  iVar6 = this->nNumScriptPhones;
  this->nNumScriptPhones = iVar6 + 1;
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return iVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3f48` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4e3f4c` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4e3f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4e3f4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 4 | `0x4e3f58` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 5 | `0x4e3f58` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4e3f58` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 7 | `0x4e3f58` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4e3f58` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e3f58` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e3f60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48c00, 4), (unique, 0x48800, 4)` | Signed integer less-than (<) |
| 11 | `0x4e3f60` | **CBRANCH** | `` | `(ram, 0x4e3fbc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e3f68` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 13 | `0x4e3f74` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e3f74` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000070, 8), (unique, 0x48e00, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4e3f74` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e3f74` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e3f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e3f78` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x4e3f7c` | **COPY** | `(unique, 0x10000152, 8)` | `(unique, 0x48e00, 8)` | Direct copy/assignment of a value |
| 20 | `0x4e3f7c` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 21 | `0x4e3f80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 22 | `0x4e3f80` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 23 | `0x4e3f80` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4e3f80` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000152, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4e3f80` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4e3f80` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000015e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4e3f80` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4e3f80` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4e3f80` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 30 | `0x4e3f84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4e3f88` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x4e3f8c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x4e3f90` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 34 | `0x4e3f94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 35 | `0x4e3f94` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x4e3f98` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 37 | `0x4e3f9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 38 | `0x4e3fa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4e3fa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4e3fa0` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x4e3fa0` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 42 | `0x4e3fa0` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 43 | `0x4e3fa4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x4e3fa8` | **CALLOTHER** | `(unique, 0x10000172, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x4e3fa8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| 46 | `0x4e3fb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x48a00, 8)` | Signed integer less-than (<) |
| 47 | `0x4e3fb0` | **CBRANCH** | `` | `(ram, 0x4e3f80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4e3fb0` | **COPY** | `(unique, 0x1000015e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 49 | `0x4e3fb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4e3fb8` | **BRANCH** | `` | `(ram, 0x4e3fc0, 1)` | Unconditional jump to target address |
| 51 | `0x4e3fbc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 52 | `0x4e3fc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4e3fc8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4e3fc8` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100000a8, 8), (unique, 0x48e00, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4e3fd0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4e3fd0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000c0, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e3fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4e3fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 59 | `0x4e3fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e3fe4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (con...` | Direct function call |
| 61 | `0x4e3fe4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4e3ff4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 63 | `0x4e3ff4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4e3ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4e4004` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 66 | `0x4e4004` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4e4008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x4e4008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4e400c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x4e400c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 71 | `0x4e4010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 72 | `0x4e4010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4e4014` | **INT_ADD** | `(unique, 0x10000176, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 74 | `0x4e4014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x4e4014` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 76 | `0x4e401c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 77 | `0x4e4020` | **CBRANCH** | `` | `(ram, 0x4e4038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4e4034` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 79 | `0x4e4038` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 80 | `0x4e4038` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 81 | `0x4e4038` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 148 | 573 | 425 |
| iVar2 | (unique, 0x1000014a, 4) | ? | — | 281 | 569 | 288 |
| iVar2 | (unique, 0x1000014e, 4) | ? | — | 281 | 570 | 289 |
| pRVar1 | (unique, 0xef00, 8) | ? | — | 566 | 575 | 9 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 195 | 347 | 152 |
| iVar6 | (unique, 0x1000015a, 4) | ? | — | 493 | 572 | 79 |
| iVar6 | (unique, 0x1000015e, 4) | ? | — | 493 | 573 | 80 |
| iVar6 | (register, 0x4050, 4) | ? | — | 493 | 570 | 77 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 132 | 394 | 262 |
| lVar5 | (unique, 0x10000152, 8) | ? | — | 394 | 571 | 177 |
| lVar5 | (register, 0x4048, 8) | ? | — | 373 | 562 | 189 |
| lVar5 | (register, 0x4048, 8) | ? | — | 148 | 373 | 225 |
| lVar5 | (register, 0x4048, 8) | ? | — | 252 | 373 | 121 |
| lVar5 | (register, 0x4060, 8) | ? | — | 132 | 394 | 262 |
| lVar4 | (unique, 0x10000024, 8) | ? | — | 27 | 261 | 234 |
| lVar3 | (unique, 0x48e00, 8) | ? | — | 38 | 571 | 533 |
| CoorX | (register, 0x5000, 4) | ? | — | 95 | 95 | 0 |
| CoorY | (register, 0x5020, 4) | ? | — | 90 | 90 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 503 | 475 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 503 | 504 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 504 | 505 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 214 | 506 | 292 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 506 | 506 | 0 |
| fVar9 | (register, 0x5060, 4) | ? | — | 95 | 105 | 10 |
| fVar9 | (register, 0x5060, 4) | ? | — | 107 | 496 | 389 |
| fVar8 | (register, 0x5040, 4) | ? | — | 136 | 496 | 360 |
| fVar8 | (register, 0x5040, 4) | ? | — | 54 | 408 | 354 |
| fVar8 | (register, 0x5040, 4) | ? | — | 408 | 576 | 168 |
| __src | (register, 0x40a0, 8) | ? | — | 182 | 567 | 385 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 387 | 568 | 181 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 387 | 543 | 156 |
| pRVar7 | (register, 0x4058, 8) | ? | — | 78 | 543 | 465 |
| this | (register, 0x4000, 8) | ? | — | 536 | 556 | 20 |
| fVar10 | (register, 0x5080, 4) | ? | — | 78 | 90 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorX | float | 1 |
| CoorY | float | 1 |
| this | CPhoneInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x4e3fa0 | COPY@0x4e3fb0, INT_SEXT@0x4e3fb4 |
| iVar6 | (register, 0x4050, 4) | 0x4e3f80 | COPY@0x4e3fa0 |
| lVar5 | (register, 0x4048, 8) | 0x4e3fc0 | PTRADD@0x4e3fd0 |
| lVar5 | (register, 0x4060, 8) | 0x4e3f80 | SUBPIECE@0x4e3fa0, INT_ADD@0x4e3fa4 |
| fVar8 | (register, 0x5040, 4) | 0x4e3f80 | FLOAT_LESSEQUAL@0x4e3f9c, CALLOTHER@0x4e3fa8 |
| pRVar7 | (register, 0x4058, 8) | 0x4e3f80 | PTRADD@0x4e3f80, LOAD@0x4e3f80, PTRADD@0x4e3f84 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 85

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e3f34 | — |
| block_1 | BlockNode | B1 | 0x4e3fbc | — |
| block_2 | BlockNode | B2 | 0x4e3f64 | — |
| block_3 | BlockNode | B3 | 0x4e3f80 | — |
| block_4 | BlockNode | B4 | 0x4e3fa0 | — |
| block_5 | BlockNode | B5 | 0x4e3fa0 | — |
| block_6 | BlockNode | B6 | 0x4e3fb4 | — |
| block_7 | BlockNode | B7 | 0x4e3fc0 | — |
| block_8 | BlockNode | B8 | 0x4e4038 | — |
| block_9 | BlockNode | B9 | 0x4e4024 | — |
| stmt_0 | StmtNode | call | 0x4e3f48 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e3f4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4e3f4c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e3f4c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4e3f58 | 4 |
| expr_9 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e3f58 | 5 |
| expr_11 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4e3f58 | 6 |
| expr_13 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e3f58 | 7 |
| expr_15 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e3f58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e3f58 | 9 |
| expr_19 | ExprNode | (unique, 0x48b00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e3f60 | 10 |
| expr_21 | ExprNode | (unique, 0x2200, 1) (unique, 0x48c00, 4), (unique, 0x48800, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4e3f60 | 11 |
| expr_23 | ExprNode | None (ram, 0x4e3fbc, 1), (unique, 0x2200, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e3f68 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x42c80000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e3f74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e3f74 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000070, 8), (unique, 0x48e00, 8), (const... | — | — |
| stmt_30 | StmtNode | assignment | 0x4e3f74 | 15 |
| expr_31 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e3f74 | 16 |
| expr_33 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e3f74 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e3f78 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e3f7c | 19 |
| expr_39 | ExprNode | (unique, 0x10000152, 8) (unique, 0x48e00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e3f7c | 20 |
| expr_41 | ExprNode | (unique, 0x1000015a, 4) (register, 0x4050, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4e3f80 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4e3f80 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e3f80 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e3f80 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (unique, 0x10000152, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e3f80 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e3f80 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (unique, 0x1000015a, 4), (unique, 0x1000015e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e3f80 | 27 |
| expr_55 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x4e3f80 | 28 |
| expr_57 | ExprNode | (unique, 0x10000132, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e3f80 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e3f84 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e3f88 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e3f8c | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e3f90 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e3f94 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e3f94 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e3f98 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e3f9c | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4e3fa0 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e3fa0 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000014a, 4), (unique, 0x1000014e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e3fa0 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e3fa0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000014a, 4) (register, 0x4060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e3fa0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014e, 4) (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e3fa4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4e3fa8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000172, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x4e3fa8 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (unique, 0x10000172, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e3fb0 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x48a00, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4e3fb0 | 47 |
| expr_95 | ExprNode | None (ram, 0x4e3f80, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e3fb0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000015e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e3fb4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4e3fb8 | 50 |
| expr_101 | ExprNode | None (ram, 0x4e3fc0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e3fbc | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e3fc0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e3fc8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e3fc8 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000a8, 8), (unique, 0x48e00, 8), (const, ... | — | — |
| stmt_110 | StmtNode | assignment | 0x4e3fd0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e3fd0 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c0, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x4e3fd4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_116 | StmtNode | store | 0x4e3fe0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e3fe0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4e3fe4 | 60 |
| expr_121 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x4e3fe4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xb1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4e3ff4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_126 | StmtNode | assignment | 0x4e3ff4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e3ff8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4e4004 | 65 |
| expr_131 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x4e4004 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | — | — |
| stmt_134 | StmtNode | load | 0x4e4008 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e4008 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e400c | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e400c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | store | 0x4e4010 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e4010 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e4014 | 73 |
| expr_147 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4e4014 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e4014 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e401c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4e4020 | 77 |
| expr_155 | ExprNode | None (ram, 0x4e4038, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | return | 0x4e4034 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | call | 0x4e4038 | 79 |
| expr_159 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_160 | StmtNode | return | 0x4e4038 | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e4038 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e3f48 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4e3f4c | (unique, 0x10000162, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000162, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x4e3f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4e3f4c | (unique, 0xc200, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8) | inferred |
| 4 | 0x4e3f58 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 5 | 0x4e3f58 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 6 | 0x4e3f58 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 7 | 0x4e3f58 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 8 | 0x4e3f58 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4e3f58 | (unique, 0x48b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4e3f60 | (unique, 0x2200, 1) = int_sless((unique, 0x48c00, 4), (unique, 0x48800, 4)) | (unique, 0x2200, 1) | (unique, 0x48c00, 4), (unique, 0x48800, 4) | inferred |
| 11 | 0x4e3f60 | if ((unique, 0x2200, 1)) goto (ram, 0x4e3fbc, 1) |  | (ram, 0x4e3fbc, 1), (unique, 0x2200, 1) | inferred |
| 12 | 0x4e3f68 | (register, 0x5040, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5040, 4) | (const, 0x42c80000, 4) | inferred |
| 13 | 0x4e3f74 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4e3f74 | (unique, 0x100000f9, 8) = ptradd((unique, 0x10000070, 8), (unique, 0x48e00, 8), (const, 0x50, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000070, 8), (unique, 0x48e00, 8), (const, 0x50, 8) | inferred |
| 15 | 0x4e3f74 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4e3f74 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4e3f74 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4e3f78 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x4e3f7c | (unique, 0x10000152, 8) = copy((unique, 0x48e00, 8)) | (unique, 0x10000152, 8) | (unique, 0x48e00, 8) | inferred |
| 20 | 0x4e3f7c | (unique, 0x1000015a, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000015a, 4) | (register, 0x4050, 4) | inferred |
| 21 | 0x4e3f80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 22 | 0x4e3f80 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 23 | 0x4e3f80 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x4e3f80 | (register, 0x4060, 8) = phi((unique, 0x10000152, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x10000152, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x4e3f80 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x4e3f80 | (register, 0x4050, 4) = phi((unique, 0x1000015a, 4), (unique, 0x1000015e, 4)) | (register, 0x4050, 4) | (unique, 0x1000015a, 4), (unique, 0x1000015e, 4) | inferred |
| 27 | 0x4e3f80 | (unique, 0x1000016a, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000016a, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4e3f80 | (unique, 0x10000132, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4e3f80 | (unique, 0xef00, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000016a, 8) | inferred |
| 30 | 0x4e3f84 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4e3f88 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4e3f8c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x4e3f90 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x4e3f94 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x4e3f94 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x4e3f98 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 37 | 0x4e3f9c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x4e3fa0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 39 | 0x4e3fa0 | (unique, 0x3b200, 4) = phi((unique, 0x1000014a, 4), (unique, 0x1000014e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000014a, 4), (unique, 0x1000014e, 4) | inferred |
| 40 | 0x4e3fa0 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 41 | 0x4e3fa0 | (unique, 0x1000014a, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000014a, 4) | (register, 0x4060, 4) | inferred |
| 42 | 0x4e3fa0 | (unique, 0x1000014e, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000014e, 4) | (register, 0x4050, 4) | inferred |
| 43 | 0x4e3fa4 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 44 | 0x4e3fa8 | (unique, 0x10000172, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x10000172, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x4e3fa8 | (register, 0x5040, 4) = cast((unique, 0x10000172, 4)) | (register, 0x5040, 4) | (unique, 0x10000172, 4) | inferred |
| 46 | 0x4e3fb0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x48a00, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x48a00, 8) | inferred |
| 47 | 0x4e3fb0 | if ((unique, 0x2400, 1)) goto (ram, 0x4e3f80, 1) |  | (ram, 0x4e3f80, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x4e3fb0 | (unique, 0x1000015e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000015e, 4) | (unique, 0x3b200, 4) | inferred |
| 49 | 0x4e3fb4 | (register, 0x4048, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 50 | 0x4e3fb8 | branch((ram, 0x4e3fc0, 1)) |  | (ram, 0x4e3fc0, 1) | inferred |
| 51 | 0x4e3fbc | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 52 | 0x4e3fc0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 53 | 0x4e3fc8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4e3fc8 | (register, 0x40a8, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0x48e00, 8), (const, 0x50, 8)) | (register, 0x40a8, 8) | (unique, 0x100000a8, 8), (unique, 0x48e00, 8), (const, 0x50, 8) | inferred |
| 55 | 0x4e3fd0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 56 | 0x4e3fd0 | (register, 0x40a0, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c0, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 57 | 0x4e3fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 58 | 0x4e3fe0 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 59 | 0x4e3fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 60 | 0x4e3fe4 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x40a8, 8), (const, 0x4d, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (c... | inferred |
| 61 | 0x4e3fe4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xb1, 4) | inferred |
| 62 | 0x4e3ff4 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x4d, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (... | inferred |
| 63 | 0x4e3ff4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | inferred |
| 64 | 0x4e3ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 65 | 0x4e4004 | (ram, 0x31bd80, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x4d, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 66 | 0x4e4004 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | inferred |
| 67 | 0x4e4008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x4e4008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 69 | 0x4e400c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 70 | 0x4e400c | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x4e4010 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 72 | 0x4e4010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 73 | 0x4e4014 | (unique, 0x10000176, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000176, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 74 | 0x4e4014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x4e4014 | (unique, 0xc200, 8) = cast((unique, 0x10000176, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8) | inferred |
| 76 | 0x4e401c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 77 | 0x4e4020 | if ((register, 0x108, 1)) goto (ram, 0x4e4038, 1) |  | (ram, 0x4e4038, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4e4034 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x4e4038 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 80 | 0x4e4038 | return  |  | (const, 0x1, 4) | inferred |
| 81 | 0x4e4038 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3f34\n0x4e3f60"]
    BB1["Block 1\n0x4e3fbc\n0x4e3fbc"]
    BB2["Block 2\n0x4e3f64\n0x4e3f7c"]
    BB3["Block 3\n0x4e3f80\n0x4e3fa0"]
    BB4["Block 4\n0x4e3fa0\n0x4e3fa0"]
    BB5["Block 5\n0x4e3fa0\n0x4e3fb0"]
    BB6["Block 6\n0x4e3fb4\n0x4e3fb8"]
    BB7["Block 7\n0x4e3fc0\n0x4e4020"]
    BB8["Block 8\n0x4e4038\n0x4e4038"]
    BB9["Block 9\n0x4e4024\n0x4e4034"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3f34 | 0x4e3f60 | 0 | 2 |
| 1 | 0x4e3fbc | 0x4e3fbc | 1 | 1 |
| 2 | 0x4e3f64 | 0x4e3f7c | 1 | 1 |
| 3 | 0x4e3f80 | 0x4e3fa0 | 2 | 2 |
| 4 | 0x4e3fa0 | 0x4e3fa0 | 1 | 1 |
| 5 | 0x4e3fa0 | 0x4e3fb0 | 2 | 2 |
| 6 | 0x4e3fb4 | 0x4e3fb8 | 1 | 1 |
| 7 | 0x4e3fc0 | 0x4e4020 | 2 | 2 |
| 8 | 0x4e4038 | 0x4e4038 | 1 | 0 |
| 9 | 0x4e4024 | 0x4e4034 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3f34\n0x4e3f63"]
    BB1["Block 1\n0x4e3f64\n0x4e3f7f"]
    BB2["Block 2\n0x4e3f80\n0x4e3fb3"]
    BB3["Block 3\n0x4e3fb4\n0x4e3fbb"]
    BB4["Block 4\n0x4e3fbc\n0x4e3fbf"]
    BB5["Block 5\n0x4e3fc0\n0x4e4023"]
    BB6["Block 6\n0x4e4024\n0x4e4037"]
    BB7["Block 7\n0x4e4038\n0x4e403b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e3f34 | 0x4e3f63 | 12 |
| 1 | 0x4e3f64 | 0x4e3f7f | 7 |
| 2 | 0x4e3f80 | 0x4e3fb3 | 13 |
| 3 | 0x4e3fb4 | 0x4e3fbb | 2 |
| 4 | 0x4e3fbc | 0x4e3fbf | 1 |
| 5 | 0x4e3fc0 | 0x4e4023 | 25 |
| 6 | 0x4e4024 | 0x4e4037 | 5 |
| 7 | 0x4e4038 | 0x4e403b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorX | float |
| parameter | CoorY | float |
| parameter | this | CPhoneInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    GrabPhone["GrabPhone"]
    None_callee[""]
    GrabPhone -->|"call"| None_callee
    None_callee[""]
    GrabPhone -->|"call"| None_callee
    memcpy_callee["memcpy"]
    GrabPhone -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    GrabPhone -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    GrabPhone -->|"call"| memcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    GrabPhone -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4e3f48` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4e3fa8` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4e3fe4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4e3ff4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4e4004` | No | Yes | memcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4e4038` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8724f8` | — | — | INDIRECTION | No | Yes |
| `0x8b7470` | — | — | DATA | No | Yes |

## Class Context: `CPhoneInfo`

```mermaid
classDiagram
    class CPhoneInfo {
        Int32 nNumPhones
        Int32 nNumScriptPhones
        CPhone[50] ms_aPhone
        CPhoneInfo()
        ~CPhoneInfo()
        Initialise()
        Shutdown()
        FindNearestFreePhone()
    }
    note "No inheritance relations found"
```

