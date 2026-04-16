# Function: `PickRandomPassenger`

> **Qualified Name:** `CVehicle::PickRandomPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae0fc` |
| **Signature** | `CPed * PickRandomPassenger(CVehicle * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x7ae0fc` .. `0x7ae24b` |

## Function Metadata

**Comment:**

Vehicle.cpp:5877
DWARF DIE: 11ca79e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * PickRandomPassenger(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ae0fc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CPed * PickRandomPassenger(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:5877
   DWARF DIE: 11ca79e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * PickRandomPassenger(CVehicle * this) */

CPed * __thiscall CVehicle::PickRandomPassenger(CVehicle *this)

{
  uint uVar1;
  uint uVar2;
  CPed *pCVar3;
  int iVar4;
  
                    /* Unresolved local var: Int32 Random@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iVar4 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 8.0);
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: Int32 TestPassenger@[???] */
  pCVar3 = this->pPassengers[iVar4 % 8];
  if (pCVar3 == (CPed *)0x0) {
    uVar2 = iVar4 + 8;
    if (-1 < iVar4 + 1) {
      uVar2 = iVar4 + 1;
    }
    pCVar3 = this->pPassengers[(int)((iVar4 + 1) - (uVar2 & 0xfffffff8))];
    if (pCVar3 == (CPed *)0x0) {
      uVar2 = iVar4 + 2;
      uVar1 = iVar4 + 9;
      if (-1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      pCVar3 = this->pPassengers[(int)(uVar2 - (uVar1 & 0xfffffff8))];
      if (pCVar3 == (CPed *)0x0) {
        uVar2 = iVar4 + 3;
        uVar1 = iVar4 + 10;
        if (-1 < (int)uVar2) {
          uVar1 = uVar2;
        }
        pCVar3 = this->pPassengers[(int)(uVar2 - (uVar1 & 0xfffffff8))];
        if (pCVar3 == (CPed *)0x0) {
          uVar2 = iVar4 + 4;
          uVar1 = iVar4 + 0xb;
          if (-1 < (int)uVar2) {
            uVar1 = uVar2;
          }
          pCVar3 = this->pPassengers[(int)(uVar2 - (uVar1 & 0xfffffff8))];
          if (pCVar3 == (CPed *)0x0) {
            uVar2 = iVar4 + 5;
            uVar1 = iVar4 + 0xc;
            if (-1 < (int)uVar2) {
              uVar1 = uVar2;
            }
            pCVar3 = this->pPassengers[(int)(uVar2 - (uVar1 & 0xfffffff8))];
            if (pCVar3 == (CPed *)0x0) {
              uVar2 = iVar4 + 6;
              uVar1 = iVar4 + 0xd;
              if (-1 < (int)uVar2) {
                uVar1 = uVar2;
              }
              pCVar3 = this->pPassengers[(int)(uVar2 - (uVar1 & 0xfffffff8))];
              if (pCVar3 == (CPed *)0x0) {
                uVar2 = iVar4 + 7;
                uVar1 = iVar4 + 0xe;
                if (-1 < (int)uVar2) {
                  uVar1 = uVar2;
                }
                pCVar3 = this->pPassengers[(int)(uVar2 - (uVar1 & 0xfffffff8))];
              }
            }
          }
        }
      }
    }
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ae10c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x7ae118` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x7ae11c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3 | `0x7ae120` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 4 | `0x7ae124` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 5 | `0x7ae124` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 6 | `0x7ae138` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Signed integer remainder / modulo |
| 7 | `0x7ae13c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x7ae140` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7ae140` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ae140` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7ae144` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x7ae144` | **CBRANCH** | `` | `(ram, 0x7ae240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7ae148` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x7ae14c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x7ae150` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 16 | `0x7ae154` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7ae154` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x7ae154` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7ae158` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 20 | `0x7ae15c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 21 | `0x7ae160` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001c8, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x7ae160` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 23 | `0x7ae164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7ae164` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ae164` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7ae168` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x7ae168` | **CBRANCH** | `` | `(ram, 0x7ae240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7ae16c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 29 | `0x7ae170` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer addition |
| 30 | `0x7ae174` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001cc, 4)` | Signed integer less-than (<) |
| 31 | `0x7ae174` | **CAST** | `(unique, 0x100001cc, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 32 | `0x7ae178` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7ae178` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7ae178` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 35 | `0x7ae178` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ae17c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 37 | `0x7ae180` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 38 | `0x7ae184` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001d0, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x7ae184` | **CAST** | `(unique, 0x100001d0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 40 | `0x7ae188` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x7ae188` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ae188` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7ae18c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x7ae18c` | **CBRANCH** | `` | `(ram, 0x7ae240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7ae190` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 46 | `0x7ae194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer addition |
| 47 | `0x7ae198` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001d4, 4)` | Signed integer less-than (<) |
| 48 | `0x7ae198` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 49 | `0x7ae19c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7ae19c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7ae19c` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 52 | `0x7ae19c` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x7ae1a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 54 | `0x7ae1a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 55 | `0x7ae1a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001d8, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7ae1a8` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 57 | `0x7ae1ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x7ae1ac` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ae1ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7ae1b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x7ae1b0` | **CBRANCH** | `` | `(ram, 0x7ae240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7ae1b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x7ae1b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Integer addition |
| 64 | `0x7ae1bc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001dc, 4)` | Signed integer less-than (<) |
| 65 | `0x7ae1bc` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 66 | `0x7ae1c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7ae1c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7ae1c0` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 69 | `0x7ae1c0` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 70 | `0x7ae1c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 71 | `0x7ae1c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 72 | `0x7ae1cc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001e0, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7ae1cc` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 74 | `0x7ae1d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x7ae1d0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ae1d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7ae1d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x7ae1d4` | **CBRANCH** | `` | `(ram, 0x7ae240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7ae1d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer addition |
| 80 | `0x7ae1dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer addition |
| 81 | `0x7ae1e0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001e4, 4)` | Signed integer less-than (<) |
| 82 | `0x7ae1e0` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 83 | `0x7ae1e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7ae1e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7ae1e4` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 86 | `0x7ae1e4` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 87 | `0x7ae1e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 88 | `0x7ae1ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 89 | `0x7ae1f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001e8, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x7ae1f0` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 91 | `0x7ae1f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x7ae1f4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ae1f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7ae1f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x7ae1f8` | **CBRANCH** | `` | `(ram, 0x7ae240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7ae1fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer addition |
| 97 | `0x7ae200` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer addition |
| 98 | `0x7ae204` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001ec, 4)` | Signed integer less-than (<) |
| 99 | `0x7ae204` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 100 | `0x7ae208` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7ae208` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7ae208` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 103 | `0x7ae208` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 104 | `0x7ae20c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 105 | `0x7ae210` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 106 | `0x7ae214` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001f0, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x7ae214` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 108 | `0x7ae218` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x7ae218` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ae218` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7ae21c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x7ae21c` | **CBRANCH** | `` | `(ram, 0x7ae240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7ae220` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer addition |
| 114 | `0x7ae224` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xe, 4)` | Integer addition |
| 115 | `0x7ae228` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001f4, 4)` | Signed integer less-than (<) |
| 116 | `0x7ae228` | **CAST** | `(unique, 0x100001f4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 117 | `0x7ae22c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7ae22c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000198, 4), (unique, 0x1000019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7ae22c` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 120 | `0x7ae22c` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 121 | `0x7ae230` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 122 | `0x7ae234` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 123 | `0x7ae238` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001f8, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x7ae238` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 125 | `0x7ae23c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x7ae23c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ae23c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7ae240` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7ae248` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SREM | Signed integer remainder / modulo |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 158 | 441 | 283 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 205 | 440 | 235 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 252 | 439 | 187 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 299 | 438 | 139 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 346 | 437 | 91 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 393 | 435 | 42 |
| uVar1 | (unique, 0x10000198, 4) | ? | — | 435 | 725 | 290 |
| uVar1 | (unique, 0x1000019c, 4) | ? | — | 435 | 726 | 291 |
| uVar1 | (unique, 0x100001a0, 4) | ? | — | 437 | 727 | 290 |
| uVar1 | (unique, 0x100001a4, 4) | ? | — | 437 | 728 | 291 |
| uVar1 | (unique, 0x100001a8, 4) | ? | — | 438 | 729 | 291 |
| uVar1 | (unique, 0x100001ac, 4) | ? | — | 438 | 730 | 292 |
| uVar1 | (unique, 0x100001b0, 4) | ? | — | 439 | 731 | 292 |
| uVar1 | (unique, 0x100001b4, 4) | ? | — | 439 | 732 | 293 |
| uVar1 | (unique, 0x100001b8, 4) | ? | — | 440 | 733 | 293 |
| uVar1 | (unique, 0x100001bc, 4) | ? | — | 440 | 734 | 294 |
| uVar1 | (unique, 0x100001c0, 4) | ? | — | 441 | 735 | 294 |
| uVar1 | (unique, 0x100001c4, 4) | ? | — | 441 | 736 | 295 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 92 | 443 | 351 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 132 | 738 | 606 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 179 | 740 | 561 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 226 | 742 | 516 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 273 | 744 | 471 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 320 | 746 | 426 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 367 | 748 | 381 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 111 | 443 | 332 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 109 | 443 | 334 |
| uVar2 | (register, 0x4000, 4) | ? | — | 18 | 26 | 8 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 419 | 468 | 49 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 79 | 468 | 389 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 126 | 468 | 342 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 173 | 468 | 295 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 220 | 468 | 248 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 267 | 468 | 201 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 314 | 468 | 154 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 361 | 468 | 107 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 408 | 468 | 60 |
| iVar4 | (register, 0x4040, 4) | ? | — | 40 | 374 | 334 |
| this | (register, 0x4000, 8) | ? | — | 687 | 715 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| this | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x7ae178 | INT_AND@0x7ae17c |
| uVar1 | (unique, 0x3b200, 4) | 0x7ae19c | INT_AND@0x7ae1a0 |
| uVar1 | (unique, 0x3b200, 4) | 0x7ae1c0 | INT_AND@0x7ae1c4 |
| uVar1 | (unique, 0x3b200, 4) | 0x7ae1e4 | INT_AND@0x7ae1e8 |
| uVar1 | (unique, 0x3b200, 4) | 0x7ae208 | INT_AND@0x7ae20c |
| uVar1 | (unique, 0x3b200, 4) | 0x7ae22c | INT_AND@0x7ae230 |
| uVar2 | (unique, 0x3c500, 4) | 0x7ae154 | INT_AND@0x7ae158 |
| pCVar3 | (register, 0x4000, 8) | 0x7ae240 | RETURN@0x7ae248 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 118

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ae0fc | — |
| block_1 | BlockNode | B1 | 0x7ae148 | — |
| block_2 | BlockNode | B2 | 0x7ae154 | — |
| block_3 | BlockNode | B3 | 0x7ae154 | — |
| block_4 | BlockNode | B4 | 0x7ae16c | — |
| block_5 | BlockNode | B5 | 0x7ae178 | — |
| block_6 | BlockNode | B6 | 0x7ae178 | — |
| block_7 | BlockNode | B7 | 0x7ae190 | — |
| block_8 | BlockNode | B8 | 0x7ae19c | — |
| block_9 | BlockNode | B9 | 0x7ae19c | — |
| block_10 | BlockNode | B10 | 0x7ae1b4 | — |
| block_11 | BlockNode | B11 | 0x7ae1c0 | — |
| block_12 | BlockNode | B12 | 0x7ae1c0 | — |
| block_13 | BlockNode | B13 | 0x7ae1d8 | — |
| block_14 | BlockNode | B14 | 0x7ae1e4 | — |
| block_15 | BlockNode | B15 | 0x7ae1e4 | — |
| block_16 | BlockNode | B16 | 0x7ae1fc | — |
| block_17 | BlockNode | B17 | 0x7ae208 | — |
| block_18 | BlockNode | B18 | 0x7ae208 | — |
| block_19 | BlockNode | B19 | 0x7ae220 | — |
| block_20 | BlockNode | B20 | 0x7ae22c | — |
| block_21 | BlockNode | B21 | 0x7ae22c | — |
| block_22 | BlockNode | B22 | 0x7ae240 | — |
| stmt_0 | StmtNode | call | 0x7ae10c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ae118 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ae11c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ae120 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ae124 | 4 |
| expr_9 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ae124 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ae138 | 6 |
| expr_13 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ae13c | 7 |
| expr_15 | ExprNode | (unique, 0xb700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7ae140 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ae140 | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ae140 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | assignment | 0x7ae144 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7ae144 | 12 |
| expr_25 | ExprNode | None (ram, 0x7ae240, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ae148 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ae14c | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ae150 | 15 |
| expr_31 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7ae154 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ae154 | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ae154 | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ae158 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x3c500, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ae15c | 20 |
| expr_41 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ae160 | 21 |
| expr_43 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001c8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ae160 | 22 |
| expr_45 | ExprNode | (unique, 0x100001c8, 4) (unique, 0x79a00, 4) | — | — |
| stmt_46 | StmtNode | load | 0x7ae164 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ae164 | 24 |
| expr_49 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ae164 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | assignment | 0x7ae168 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7ae168 | 27 |
| expr_55 | ExprNode | None (ram, 0x7ae240, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ae16c | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ae170 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ae174 | 30 |
| expr_61 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100001cc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ae174 | 31 |
| expr_63 | ExprNode | (unique, 0x100001cc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7ae178 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ae178 | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001c0, 4), (unique, 0x100001c4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ae178 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ae178 | 35 |
| expr_71 | ExprNode | (unique, 0x100001c4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ae17c | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ae180 | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ae184 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001d0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ae184 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7ae188 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ae188 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ae188 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x7ae18c | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7ae18c | 44 |
| expr_89 | ExprNode | None (ram, 0x7ae240, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ae190 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ae194 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ae198 | 47 |
| expr_95 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100001d4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ae198 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7ae19c | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ae19c | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001b8, 4), (unique, 0x100001bc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ae19c | 51 |
| expr_103 | ExprNode | (unique, 0x100001b8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ae19c | 52 |
| expr_105 | ExprNode | (unique, 0x100001bc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ae1a0 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ae1a4 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ae1a8 | 55 |
| expr_111 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001d8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ae1a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d8, 4) (unique, 0x79a00, 4) | — | — |
| stmt_114 | StmtNode | load | 0x7ae1ac | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ae1ac | 58 |
| expr_117 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ae1ac | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_120 | StmtNode | assignment | 0x7ae1b0 | 60 |
| expr_121 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7ae1b0 | 61 |
| expr_123 | ExprNode | None (ram, 0x7ae240, 1), (unique, 0x31400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ae1b4 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ae1b8 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ae1bc | 64 |
| expr_129 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100001dc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ae1bc | 65 |
| expr_131 | ExprNode | (unique, 0x100001dc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7ae1c0 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ae1c0 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001b0, 4), (unique, 0x100001b4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ae1c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ae1c0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ae1c4 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ae1c8 | 71 |
| expr_143 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ae1cc | 72 |
| expr_145 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ae1cc | 73 |
| expr_147 | ExprNode | (unique, 0x100001e0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_148 | StmtNode | load | 0x7ae1d0 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ae1d0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ae1d0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_154 | StmtNode | assignment | 0x7ae1d4 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x7ae1d4 | 78 |
| expr_157 | ExprNode | None (ram, 0x7ae240, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ae1d8 | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ae1dc | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ae1e0 | 81 |
| expr_163 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100001e4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ae1e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x7ae1e4 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ae1e4 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001a8, 4), (unique, 0x100001ac, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ae1e4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ae1e4 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ac, 4) (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ae1e8 | 87 |
| expr_175 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ae1ec | 88 |
| expr_177 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ae1f0 | 89 |
| expr_179 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001e8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ae1f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001e8, 4) (unique, 0x79a00, 4) | — | — |
| stmt_182 | StmtNode | load | 0x7ae1f4 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ae1f4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ae1f4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_188 | StmtNode | assignment | 0x7ae1f8 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x7ae1f8 | 95 |
| expr_191 | ExprNode | None (ram, 0x7ae240, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ae1fc | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ae200 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ae204 | 98 |
| expr_197 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100001ec, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ae204 | 99 |
| expr_199 | ExprNode | (unique, 0x100001ec, 4) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7ae208 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ae208 | 101 |
| expr_203 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001a0, 4), (unique, 0x100001a4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ae208 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ae208 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ae20c | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ae210 | 105 |
| expr_211 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ae214 | 106 |
| expr_213 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001f0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ae214 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_216 | StmtNode | load | 0x7ae218 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ae218 | 109 |
| expr_219 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ae218 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_222 | StmtNode | assignment | 0x7ae21c | 111 |
| expr_223 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x7ae21c | 112 |
| expr_225 | ExprNode | None (ram, 0x7ae240, 1), (unique, 0x31400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ae220 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ae224 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xe, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ae228 | 115 |
| expr_231 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100001f4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ae228 | 116 |
| expr_233 | ExprNode | (unique, 0x100001f4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7ae22c | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ae22c | 118 |
| expr_237 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000198, 4), (unique, 0x1000019c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ae22c | 119 |
| expr_239 | ExprNode | (unique, 0x10000198, 4) (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ae22c | 120 |
| expr_241 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ae230 | 121 |
| expr_243 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ae234 | 122 |
| expr_245 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ae238 | 123 |
| expr_247 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001f8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ae238 | 124 |
| expr_249 | ExprNode | (unique, 0x100001f8, 4) (unique, 0x79a00, 4) | — | — |
| stmt_250 | StmtNode | load | 0x7ae23c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ae23c | 126 |
| expr_253 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ae23c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_256 | StmtNode | assignment | 0x7ae240 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_258 | StmtNode | return | 0x7ae248 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ae10c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x7ae118 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x7ae11c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 3 | 0x7ae120 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 4 | 0x7ae124 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 5 | 0x7ae124 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 6 | 0x7ae138 | (unique, 0x79a00, 4) = int_srem((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 7 | 0x7ae13c | (unique, 0xb700, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0xb700, 8) | (unique, 0x79a00, 4) | inferred |
| 8 | 0x7ae140 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7ae140 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 10 | 0x7ae140 | (unique, 0xc200, 8) = ptradd((unique, 0x10000068, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7ae144 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ae144 | if ((unique, 0x31400, 1)) goto (ram, 0x7ae240, 1) |  | (ram, 0x7ae240, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x7ae148 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 14 | 0x7ae14c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | exact |
| 15 | 0x7ae150 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x7ae154 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 17 | 0x7ae154 | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 18 | 0x7ae154 | (unique, 0x3c500, 4) = phi((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 19 | 0x7ae158 | (unique, 0x24300, 4) = int_and((unique, 0x3c500, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3c500, 4), (const, 0xfffffff8, 4) | inferred |
| 20 | 0x7ae15c | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 21 | 0x7ae160 | (unique, 0xb700, 8) = int_sext((unique, 0x100001c8, 4)) | (unique, 0xb700, 8) | (unique, 0x100001c8, 4) | inferred |
| 22 | 0x7ae160 | (unique, 0x100001c8, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100001c8, 4) | (unique, 0x79a00, 4) | inferred |
| 23 | 0x7ae164 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7ae164 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 25 | 0x7ae164 | (unique, 0xc200, 8) = ptradd((unique, 0x10000088, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7ae168 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7ae168 | if ((unique, 0x31400, 1)) goto (ram, 0x7ae240, 1) |  | (ram, 0x7ae240, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x7ae16c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 29 | 0x7ae170 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x9, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x9, 4) | exact |
| 30 | 0x7ae174 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001cc, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100001cc, 4) | inferred |
| 31 | 0x7ae174 | (unique, 0x100001cc, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100001cc, 4) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x7ae178 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 33 | 0x7ae178 | (unique, 0x3b200, 4) = phi((unique, 0x100001c0, 4), (unique, 0x100001c4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001c0, 4), (unique, 0x100001c4, 4) | inferred |
| 34 | 0x7ae178 | (unique, 0x100001c0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001c0, 4) | (unique, 0x22f00, 4) | inferred |
| 35 | 0x7ae178 | (unique, 0x100001c4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001c4, 4) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x7ae17c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 37 | 0x7ae180 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 38 | 0x7ae184 | (unique, 0xb700, 8) = int_sext((unique, 0x100001d0, 4)) | (unique, 0xb700, 8) | (unique, 0x100001d0, 4) | inferred |
| 39 | 0x7ae184 | (unique, 0x100001d0, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100001d0, 4) | (unique, 0x79a00, 4) | inferred |
| 40 | 0x7ae188 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x7ae188 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 42 | 0x7ae188 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7ae18c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ae18c | if ((unique, 0x31400, 1)) goto (ram, 0x7ae240, 1) |  | (ram, 0x7ae240, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x7ae190 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 46 | 0x7ae194 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | exact |
| 47 | 0x7ae198 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001d4, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100001d4, 4) | inferred |
| 48 | 0x7ae198 | (unique, 0x100001d4, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100001d4, 4) | (unique, 0x22f00, 4) | inferred |
| 49 | 0x7ae19c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 50 | 0x7ae19c | (unique, 0x3b200, 4) = phi((unique, 0x100001b8, 4), (unique, 0x100001bc, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001b8, 4), (unique, 0x100001bc, 4) | inferred |
| 51 | 0x7ae19c | (unique, 0x100001b8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001b8, 4) | (unique, 0x22f00, 4) | inferred |
| 52 | 0x7ae19c | (unique, 0x100001bc, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001bc, 4) | (unique, 0x22f00, 4) | inferred |
| 53 | 0x7ae1a0 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 54 | 0x7ae1a4 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 55 | 0x7ae1a8 | (unique, 0xb700, 8) = int_sext((unique, 0x100001d8, 4)) | (unique, 0xb700, 8) | (unique, 0x100001d8, 4) | inferred |
| 56 | 0x7ae1a8 | (unique, 0x100001d8, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100001d8, 4) | (unique, 0x79a00, 4) | inferred |
| 57 | 0x7ae1ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x7ae1ac | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 59 | 0x7ae1ac | (unique, 0xc200, 8) = ptradd((unique, 0x100000c8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7ae1b0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7ae1b0 | if ((unique, 0x31400, 1)) goto (ram, 0x7ae240, 1) |  | (ram, 0x7ae240, 1), (unique, 0x31400, 1) | inferred |
| 62 | 0x7ae1b4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 63 | 0x7ae1b8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xb, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xb, 4) | exact |
| 64 | 0x7ae1bc | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001dc, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100001dc, 4) | inferred |
| 65 | 0x7ae1bc | (unique, 0x100001dc, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100001dc, 4) | (unique, 0x22f00, 4) | inferred |
| 66 | 0x7ae1c0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 67 | 0x7ae1c0 | (unique, 0x3b200, 4) = phi((unique, 0x100001b0, 4), (unique, 0x100001b4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001b0, 4), (unique, 0x100001b4, 4) | inferred |
| 68 | 0x7ae1c0 | (unique, 0x100001b0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001b0, 4) | (unique, 0x22f00, 4) | inferred |
| 69 | 0x7ae1c0 | (unique, 0x100001b4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001b4, 4) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x7ae1c4 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 71 | 0x7ae1c8 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 72 | 0x7ae1cc | (unique, 0xb700, 8) = int_sext((unique, 0x100001e0, 4)) | (unique, 0xb700, 8) | (unique, 0x100001e0, 4) | inferred |
| 73 | 0x7ae1cc | (unique, 0x100001e0, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100001e0, 4) | (unique, 0x79a00, 4) | inferred |
| 74 | 0x7ae1d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x7ae1d0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 76 | 0x7ae1d0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7ae1d4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ae1d4 | if ((unique, 0x31400, 1)) goto (ram, 0x7ae240, 1) |  | (ram, 0x7ae240, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x7ae1d8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | exact |
| 80 | 0x7ae1dc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xc, 4) | exact |
| 81 | 0x7ae1e0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001e4, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100001e4, 4) | inferred |
| 82 | 0x7ae1e0 | (unique, 0x100001e4, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100001e4, 4) | (unique, 0x22f00, 4) | inferred |
| 83 | 0x7ae1e4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 84 | 0x7ae1e4 | (unique, 0x3b200, 4) = phi((unique, 0x100001a8, 4), (unique, 0x100001ac, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001a8, 4), (unique, 0x100001ac, 4) | inferred |
| 85 | 0x7ae1e4 | (unique, 0x100001a8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001a8, 4) | (unique, 0x22f00, 4) | inferred |
| 86 | 0x7ae1e4 | (unique, 0x100001ac, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001ac, 4) | (unique, 0x22f00, 4) | inferred |
| 87 | 0x7ae1e8 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 88 | 0x7ae1ec | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 89 | 0x7ae1f0 | (unique, 0xb700, 8) = int_sext((unique, 0x100001e8, 4)) | (unique, 0xb700, 8) | (unique, 0x100001e8, 4) | inferred |
| 90 | 0x7ae1f0 | (unique, 0x100001e8, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100001e8, 4) | (unique, 0x79a00, 4) | inferred |
| 91 | 0x7ae1f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x7ae1f4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 93 | 0x7ae1f4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000108, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7ae1f8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ae1f8 | if ((unique, 0x31400, 1)) goto (ram, 0x7ae240, 1) |  | (ram, 0x7ae240, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x7ae1fc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x6, 4) | exact |
| 97 | 0x7ae200 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xd, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xd, 4) | exact |
| 98 | 0x7ae204 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001ec, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100001ec, 4) | inferred |
| 99 | 0x7ae204 | (unique, 0x100001ec, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100001ec, 4) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x7ae208 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 101 | 0x7ae208 | (unique, 0x3b200, 4) = phi((unique, 0x100001a0, 4), (unique, 0x100001a4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001a0, 4), (unique, 0x100001a4, 4) | inferred |
| 102 | 0x7ae208 | (unique, 0x100001a0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001a0, 4) | (unique, 0x22f00, 4) | inferred |
| 103 | 0x7ae208 | (unique, 0x100001a4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001a4, 4) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x7ae20c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 105 | 0x7ae210 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 106 | 0x7ae214 | (unique, 0xb700, 8) = int_sext((unique, 0x100001f0, 4)) | (unique, 0xb700, 8) | (unique, 0x100001f0, 4) | inferred |
| 107 | 0x7ae214 | (unique, 0x100001f0, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100001f0, 4) | (unique, 0x79a00, 4) | inferred |
| 108 | 0x7ae218 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x7ae218 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 110 | 0x7ae218 | (unique, 0xc200, 8) = ptradd((unique, 0x10000128, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 111 | 0x7ae21c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ae21c | if ((unique, 0x31400, 1)) goto (ram, 0x7ae240, 1) |  | (ram, 0x7ae240, 1), (unique, 0x31400, 1) | inferred |
| 113 | 0x7ae220 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 114 | 0x7ae224 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xe, 4) | exact |
| 115 | 0x7ae228 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001f4, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100001f4, 4) | inferred |
| 116 | 0x7ae228 | (unique, 0x100001f4, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100001f4, 4) | (unique, 0x22f00, 4) | inferred |
| 117 | 0x7ae22c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 118 | 0x7ae22c | (unique, 0x3b200, 4) = phi((unique, 0x10000198, 4), (unique, 0x1000019c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000198, 4), (unique, 0x1000019c, 4) | inferred |
| 119 | 0x7ae22c | (unique, 0x10000198, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000198, 4) | (unique, 0x22f00, 4) | inferred |
| 120 | 0x7ae22c | (unique, 0x1000019c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000019c, 4) | (unique, 0x22f00, 4) | inferred |
| 121 | 0x7ae230 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 122 | 0x7ae234 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 123 | 0x7ae238 | (unique, 0xb700, 8) = int_sext((unique, 0x100001f8, 4)) | (unique, 0xb700, 8) | (unique, 0x100001f8, 4) | inferred |
| 124 | 0x7ae238 | (unique, 0x100001f8, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100001f8, 4) | (unique, 0x79a00, 4) | inferred |
| 125 | 0x7ae23c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x7ae23c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 127 | 0x7ae23c | (unique, 0xc200, 8) = ptradd((unique, 0x10000148, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 128 | 0x7ae240 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 129 | 0x7ae248 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae0fc\n0x7ae144"]
    BB1["Block 1\n0x7ae148\n0x7ae154"]
    BB2["Block 2\n0x7ae154\n0x7ae154"]
    BB3["Block 3\n0x7ae154\n0x7ae168"]
    BB4["Block 4\n0x7ae16c\n0x7ae178"]
    BB5["Block 5\n0x7ae178\n0x7ae178"]
    BB6["Block 6\n0x7ae178\n0x7ae18c"]
    BB7["Block 7\n0x7ae190\n0x7ae19c"]
    BB8["Block 8\n0x7ae19c\n0x7ae19c"]
    BB9["Block 9\n0x7ae19c\n0x7ae1b0"]
    BB10["Block 10\n0x7ae1b4\n0x7ae1c0"]
    BB11["Block 11\n0x7ae1c0\n0x7ae1c0"]
    BB12["Block 12\n0x7ae1c0\n0x7ae1d4"]
    BB13["Block 13\n0x7ae1d8\n0x7ae1e4"]
    BB14["Block 14\n0x7ae1e4\n0x7ae1e4"]
    BB15["Block 15\n0x7ae1e4\n0x7ae1f8"]
    BB16["Block 16\n0x7ae1fc\n0x7ae208"]
    BB17["Block 17\n0x7ae208\n0x7ae208"]
    BB18["Block 18\n0x7ae208\n0x7ae21c"]
    BB19["Block 19\n0x7ae220\n0x7ae22c"]
    BB20["Block 20\n0x7ae22c\n0x7ae22c"]
    BB21["Block 21\n0x7ae22c\n0x7ae23c"]
    BB22["Block 22\n0x7ae240\n0x7ae248"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae0fc | 0x7ae144 | 0 | 2 |
| 1 | 0x7ae148 | 0x7ae154 | 1 | 2 |
| 2 | 0x7ae154 | 0x7ae154 | 1 | 1 |
| 3 | 0x7ae154 | 0x7ae168 | 2 | 2 |
| 4 | 0x7ae16c | 0x7ae178 | 1 | 2 |
| 5 | 0x7ae178 | 0x7ae178 | 1 | 1 |
| 6 | 0x7ae178 | 0x7ae18c | 2 | 2 |
| 7 | 0x7ae190 | 0x7ae19c | 1 | 2 |
| 8 | 0x7ae19c | 0x7ae19c | 1 | 1 |
| 9 | 0x7ae19c | 0x7ae1b0 | 2 | 2 |
| 10 | 0x7ae1b4 | 0x7ae1c0 | 1 | 2 |
| 11 | 0x7ae1c0 | 0x7ae1c0 | 1 | 1 |
| 12 | 0x7ae1c0 | 0x7ae1d4 | 2 | 2 |
| 13 | 0x7ae1d8 | 0x7ae1e4 | 1 | 2 |
| 14 | 0x7ae1e4 | 0x7ae1e4 | 1 | 1 |
| 15 | 0x7ae1e4 | 0x7ae1f8 | 2 | 2 |
| 16 | 0x7ae1fc | 0x7ae208 | 1 | 2 |
| 17 | 0x7ae208 | 0x7ae208 | 1 | 1 |
| 18 | 0x7ae208 | 0x7ae21c | 2 | 2 |
| 19 | 0x7ae220 | 0x7ae22c | 1 | 2 |
| 20 | 0x7ae22c | 0x7ae22c | 1 | 1 |
| 21 | 0x7ae22c | 0x7ae23c | 2 | 1 |
| 22 | 0x7ae240 | 0x7ae248 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae0fc\n0x7ae147"]
    BB1["Block 1\n0x7ae148\n0x7ae16b"]
    BB2["Block 2\n0x7ae16c\n0x7ae18f"]
    BB3["Block 3\n0x7ae190\n0x7ae1b3"]
    BB4["Block 4\n0x7ae1b4\n0x7ae1d7"]
    BB5["Block 5\n0x7ae1d8\n0x7ae1fb"]
    BB6["Block 6\n0x7ae1fc\n0x7ae21f"]
    BB7["Block 7\n0x7ae220\n0x7ae23f"]
    BB8["Block 8\n0x7ae240\n0x7ae24b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ae0fc | 0x7ae147 | 19 |
| 1 | 0x7ae148 | 0x7ae16b | 9 |
| 2 | 0x7ae16c | 0x7ae18f | 9 |
| 3 | 0x7ae190 | 0x7ae1b3 | 9 |
| 4 | 0x7ae1b4 | 0x7ae1d7 | 9 |
| 5 | 0x7ae1d8 | 0x7ae1fb | 9 |
| 6 | 0x7ae1fc | 0x7ae21f | 9 |
| 7 | 0x7ae220 | 0x7ae23f | 8 |
| 8 | 0x7ae240 | 0x7ae24b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 6 | 7 |
| 9 | 10 |
| 12 | 13 |
| 15 | 16 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickRandomPassenger["PickRandomPassenger"]
    PickRandomPassenger_caller["PickRandomPassenger"]
    PickRandomPassenger_caller --> PickRandomPassenger
    rand_callee["rand"]
    PickRandomPassenger -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickRandomPassenger` | `CVehicle` | `0x31afe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ae10c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e8a0` | — | — | DATA | No | Yes |
| `0x31afec` | CVehicle::PickRandomPassenger | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a18` | — | — | INDIRECTION | No | Yes |
| `0x907190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::PickRandomPassenger | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
