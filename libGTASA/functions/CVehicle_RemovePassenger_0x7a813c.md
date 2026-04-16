# Function: `RemovePassenger`

> **Qualified Name:** `CVehicle::RemovePassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a813c` |
| **Signature** | `void RemovePassenger(CVehicle * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x7a813c` .. `0x7a824f` |

## Function Metadata

**Comment:**

Vehicle.cpp:2478
DWARF DIE: 11c0609
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemovePassenger(CVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a813c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemovePassenger(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: CPed * * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2478
   DWARF DIE: 11c0609
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemovePassenger(CVehicle * this, CPed * pPed) */

void __thiscall CVehicle::RemovePassenger(CVehicle *this,CPed *pPed)

{
  long lVar1;
  CPed **ppAddress;
  
  if (pPed != (CPed *)0x0) {
    if (this->m_baseVehicleType == 6) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???] */
      if (this->pPassengers[0] == pPed) {
        ppAddress = this->pPassengers;
      }
      else if (this->pPassengers[1] == pPed) {
        ppAddress = this->pPassengers + 1;
      }
      else if (this->pPassengers[2] == pPed) {
        ppAddress = this->pPassengers + 2;
      }
      else if (this->pPassengers[3] == pPed) {
        ppAddress = this->pPassengers + 3;
      }
      else if (this->pPassengers[4] == pPed) {
        ppAddress = this->pPassengers + 4;
      }
      else if (this->pPassengers[5] == pPed) {
        ppAddress = this->pPassengers + 5;
      }
      else if (this->pPassengers[6] == pPed) {
        ppAddress = this->pPassengers + 6;
      }
      else {
        if (this->pPassengers[7] != pPed) {
          return;
        }
        ppAddress = this->pPassengers + 7;
      }
LAB_007a8228:
      CEntity::CleanUpOldReference((CEntity *)pPed,(CEntity **)ppAddress);
      *ppAddress = (CPed *)0x0;
      this->m_nNumPassengers = this->m_nNumPassengers + 0xff;
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
      if ((ulong)this->m_nMaxPassengers != 0) {
        lVar1 = 0;
        ppAddress = this->pPassengers;
        do {
          if (*ppAddress == pPed) goto LAB_007a8228;
          lVar1 = lVar1 + 1;
          ppAddress = ppAddress + 1;
        } while (lVar1 < (long)(ulong)this->m_nMaxPassengers);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a814c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7a814c` | **CBRANCH** | `` | `(ram, 0x7a8244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a8150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7a8150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 5 | `0x7a8158` | **CBRANCH** | `` | `(ram, 0x7a81c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a815c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7a815c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a8160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 9 | `0x7a8164` | **CBRANCH** | `` | `(ram, 0x7a81f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7a8168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7a8168` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a8168` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7a816c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 14 | `0x7a8170` | **CBRANCH** | `` | `(ram, 0x7a81fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a8174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7a8174` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a8174` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7a8178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x7a817c` | **CBRANCH** | `` | `(ram, 0x7a8204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7a8180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7a8180` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a8180` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7a8184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 24 | `0x7a8188` | **CBRANCH** | `` | `(ram, 0x7a820c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a818c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7a818c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a818c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7a8190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 29 | `0x7a8194` | **CBRANCH** | `` | `(ram, 0x7a8214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7a8198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7a8198` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a8198` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7a819c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 34 | `0x7a81a0` | **CBRANCH** | `` | `(ram, 0x7a821c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a81a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7a81a4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a81a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7a81a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 39 | `0x7a81ac` | **CBRANCH** | `` | `(ram, 0x7a8224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7a81b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x7a81b0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a81b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7a81b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 44 | `0x7a81b8` | **CBRANCH** | `` | `(ram, 0x7a8244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7a81bc` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a81bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e5, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7a81c0` | **BRANCH** | `` | `(ram, 0x7a8228, 1)` | Unconditional jump to target address |
| 48 | `0x7a81c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x7a81c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x7a81c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a81c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7a81c8` | **CBRANCH** | `` | `(ram, 0x7a8244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a81cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x7a81d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a81d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 56 | `0x7a81d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7a81d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7a81d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 59 | `0x7a81dc` | **CBRANCH** | `` | `(ram, 0x7a8228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7a81e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x7a81e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7a81ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100001f5, 8)` | Signed integer less-than (<) |
| 63 | `0x7a81ec` | **CBRANCH** | `` | `(ram, 0x7a81d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7a81ec` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 65 | `0x7a81f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7a81f8` | **BRANCH** | `` | `(ram, 0x7a8228, 1)` | Unconditional jump to target address |
| 67 | `0x7a81fc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7a81fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000115, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7a8200` | **BRANCH** | `` | `(ram, 0x7a8228, 1)` | Unconditional jump to target address |
| 70 | `0x7a8204` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a8204` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7a8208` | **BRANCH** | `` | `(ram, 0x7a8228, 1)` | Unconditional jump to target address |
| 73 | `0x7a820c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a820c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7a8210` | **BRANCH** | `` | `(ram, 0x7a8228, 1)` | Unconditional jump to target address |
| 76 | `0x7a8214` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a8214` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7a8218` | **BRANCH** | `` | `(ram, 0x7a8228, 1)` | Unconditional jump to target address |
| 79 | `0x7a821c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7a821c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7a8220` | **BRANCH** | `` | `(ram, 0x7a8228, 1)` | Unconditional jump to target address |
| 82 | `0x7a8224` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a8224` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000165, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7a8228` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7a8230` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001fd, 8), (unique, 0x10000205, 8)` | Direct function call |
| 86 | `0x7a8230` | **CAST** | `(unique, 0x100001fd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 87 | `0x7a8230` | **CAST** | `(unique, 0x10000205, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 88 | `0x7a8234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x7a8238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x7a8238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a823c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 92 | `0x7a8240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 93 | `0x7a8240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7a824c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x7a824c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 397 | 432 | 35 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 255 | 360 | 105 |
| lVar1 | (register, 0x4048, 8) | ? | — | 255 | 360 | 105 |
| lVar1 | (register, 0x4048, 8) | ? | — | 232 | 360 | 128 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 367 | 440 | 73 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 367 | 446 | 79 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 367 | 445 | 78 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 367 | 444 | 77 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 367 | 443 | 76 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 367 | 442 | 75 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 367 | 441 | 74 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 367 | 418 | 51 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 368 | 416 | 48 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 368 | 417 | 49 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 148 | 450 | 302 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 241 | 417 | 176 |
| pPed | (register, 0x4008, 8) | ? | — | 20 | 449 | 429 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x7a81d4 | INT_ADD@0x7a81e0 |
| ppAddress | (register, 0x40a0, 8) | 0x7a8228 | CAST@0x7a8230, STORE@0x7a8234 |
| ppAddress | (register, 0x40a0, 8) | 0x7a81d4 | LOAD@0x7a81d4, PTRADD@0x7a81e8, MULTIEQUAL@0x7a8228 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 66

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a813c | — |
| block_1 | BlockNode | B1 | 0x7a8150 | — |
| block_2 | BlockNode | B2 | 0x7a81c4 | — |
| block_3 | BlockNode | B3 | 0x7a81cc | — |
| block_4 | BlockNode | B4 | 0x7a81d4 | — |
| block_5 | BlockNode | B5 | 0x7a81e0 | — |
| block_6 | BlockNode | B6 | 0x7a815c | — |
| block_7 | BlockNode | B7 | 0x7a81f4 | — |
| block_8 | BlockNode | B8 | 0x7a8168 | — |
| block_9 | BlockNode | B9 | 0x7a81fc | — |
| block_10 | BlockNode | B10 | 0x7a8174 | — |
| block_11 | BlockNode | B11 | 0x7a8204 | — |
| block_12 | BlockNode | B12 | 0x7a8180 | — |
| block_13 | BlockNode | B13 | 0x7a820c | — |
| block_14 | BlockNode | B14 | 0x7a818c | — |
| block_15 | BlockNode | B15 | 0x7a8214 | — |
| block_16 | BlockNode | B16 | 0x7a8198 | — |
| block_17 | BlockNode | B17 | 0x7a821c | — |
| block_18 | BlockNode | B18 | 0x7a81a4 | — |
| block_19 | BlockNode | B19 | 0x7a8224 | — |
| block_20 | BlockNode | B20 | 0x7a81b0 | — |
| block_21 | BlockNode | B21 | 0x7a8244 | — |
| block_22 | BlockNode | B22 | 0x7a81bc | — |
| block_23 | BlockNode | B23 | 0x7a8228 | — |
| block_24 | BlockNode | B24 | 0x7a8244 | — |
| stmt_0 | StmtNode | assignment | 0x7a814c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7a814c | 1 |
| expr_3 | ExprNode | None (ram, 0x7a8244, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7a8150 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8150 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8154 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7a8158 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a81c4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7a815c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a815c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8160 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7a8164 | 9 |
| expr_19 | ExprNode | None (ram, 0x7a81f4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7a8168 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a8168 | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a8168 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a816c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7a8170 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a81fc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7a8174 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8174 | 16 |
| expr_33 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a8174 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a8178 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7a817c | 19 |
| expr_39 | ExprNode | None (ram, 0x7a8204, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7a8180 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a8180 | 21 |
| expr_43 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8180 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8184 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7a8188 | 24 |
| expr_49 | ExprNode | None (ram, 0x7a820c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7a818c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a818c | 26 |
| expr_53 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a818c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a8190 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7a8194 | 29 |
| expr_59 | ExprNode | None (ram, 0x7a8214, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7a8198 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8198 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8198 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a819c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7a81a0 | 34 |
| expr_69 | ExprNode | None (ram, 0x7a821c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7a81a4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a81a4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a81a4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a81a8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7a81ac | 39 |
| expr_79 | ExprNode | None (ram, 0x7a8224, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7a81b0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a81b0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a81b0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a81b4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7a81b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x7a8244, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a81bc | 45 |
| expr_91 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a81bc | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e5, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7a81c0 | 47 |
| expr_95 | ExprNode | None (ram, 0x7a8228, 1) | — | — |
| stmt_96 | StmtNode | load | 0x7a81c4 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a81c4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a81c4 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a81c8 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7a81c8 | 52 |
| expr_105 | ExprNode | None (ram, 0x7a8244, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a81cc | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a81d0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7a81d4 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a81d4 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a81d4 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a81d8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7a81dc | 59 |
| expr_119 | ExprNode | None (ram, 0x7a8228, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a81e0 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a81e8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a81ec | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7a81ec | 63 |
| expr_127 | ExprNode | None (ram, 0x7a81d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a81ec | 64 |
| expr_129 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a81f4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7a81f8 | 66 |
| expr_133 | ExprNode | None (ram, 0x7a8228, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a81fc | 67 |
| expr_135 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a81fc | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000115, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x7a8200 | 69 |
| expr_139 | ExprNode | None (ram, 0x7a8228, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a8204 | 70 |
| expr_141 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a8204 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7a8208 | 72 |
| expr_145 | ExprNode | None (ram, 0x7a8228, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a820c | 73 |
| expr_147 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a820c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7a8210 | 75 |
| expr_151 | ExprNode | None (ram, 0x7a8228, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a8214 | 76 |
| expr_153 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a8214 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x7a8218 | 78 |
| expr_157 | ExprNode | None (ram, 0x7a8228, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a821c | 79 |
| expr_159 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a821c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000155, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x7a8220 | 81 |
| expr_163 | ExprNode | None (ram, 0x7a8228, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a8224 | 82 |
| expr_165 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a8224 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000165, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a8228 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_170 | StmtNode | call | 0x7a8230 | 85 |
| expr_171 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001fd, 8), (unique, 0x10000205, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a8230 | 86 |
| expr_173 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a8230 | 87 |
| expr_175 | ExprNode | (unique, 0x10000205, 8) (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x7a8234 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7a8238 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a8238 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a823c | 91 |
| expr_183 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_184 | StmtNode | store | 0x7a8240 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a8240 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e8, 8) | — | — |
| stmt_188 | StmtNode | return | 0x7a824c | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x7a824c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a814c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7a814c | if ((unique, 0x31600, 1)) goto (ram, 0x7a8244, 1) |  | (ram, 0x7a8244, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7a8150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7a8150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 4 | 0x7a8154 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x7a8158 | if ((register, 0x108, 1)) goto (ram, 0x7a81c4, 1) |  | (ram, 0x7a81c4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7a815c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7a815c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 8 | 0x7a8160 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x7a8164 | if ((register, 0x108, 1)) goto (ram, 0x7a81f4, 1) |  | (ram, 0x7a81f4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7a8168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7a8168 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 12 | 0x7a8168 | (unique, 0xc200, 8) = ptradd((unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7a816c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x7a8170 | if ((register, 0x108, 1)) goto (ram, 0x7a81fc, 1) |  | (ram, 0x7a81fc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7a8174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7a8174 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 17 | 0x7a8174 | (unique, 0xc200, 8) = ptradd((unique, 0x10000085, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7a8178 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x7a817c | if ((register, 0x108, 1)) goto (ram, 0x7a8204, 1) |  | (ram, 0x7a8204, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7a8180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7a8180 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 22 | 0x7a8180 | (unique, 0xc200, 8) = ptradd((unique, 0x10000095, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7a8184 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x7a8188 | if ((register, 0x108, 1)) goto (ram, 0x7a820c, 1) |  | (ram, 0x7a820c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7a818c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7a818c | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 27 | 0x7a818c | (unique, 0xc200, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7a8190 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x7a8194 | if ((register, 0x108, 1)) goto (ram, 0x7a8214, 1) |  | (ram, 0x7a8214, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7a8198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7a8198 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 32 | 0x7a8198 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7a819c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x7a81a0 | if ((register, 0x108, 1)) goto (ram, 0x7a821c, 1) |  | (ram, 0x7a821c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7a81a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7a81a4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 37 | 0x7a81a4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7a81a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x7a81ac | if ((register, 0x108, 1)) goto (ram, 0x7a8224, 1) |  | (ram, 0x7a8224, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7a81b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x7a81b0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 42 | 0x7a81b0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7a81b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x7a81b8 | if ((register, 0x108, 1)) goto (ram, 0x7a8244, 1) |  | (ram, 0x7a8244, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7a81bc | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 46 | 0x7a81bc | (unique, 0x23700, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e5, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7a81c0 | branch((ram, 0x7a8228, 1)) |  | (ram, 0x7a8228, 1) | inferred |
| 48 | 0x7a81c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x7a81c4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x7a81c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 51 | 0x7a81c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7a81c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8244, 1) |  | (ram, 0x7a8244, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x7a81cc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x7a81d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 55 | 0x7a81d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 56 | 0x7a81d4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x7a81d4 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x7a81d8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x7a81dc | if ((register, 0x108, 1)) goto (ram, 0x7a8228, 1) |  | (ram, 0x7a8228, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7a81e0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 61 | 0x7a81e8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7a81ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100001f5, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100001f5, 8) | inferred |
| 63 | 0x7a81ec | if ((unique, 0x2400, 1)) goto (ram, 0x7a81d4, 1) |  | (ram, 0x7a81d4, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x7a81ec | (unique, 0x100001f5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f5, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x7a81f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 66 | 0x7a81f8 | branch((ram, 0x7a8228, 1)) |  | (ram, 0x7a8228, 1) | inferred |
| 67 | 0x7a81fc | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 68 | 0x7a81fc | (unique, 0x23700, 8) = ptradd((unique, 0x10000115, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000115, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7a8200 | branch((ram, 0x7a8228, 1)) |  | (ram, 0x7a8228, 1) | inferred |
| 70 | 0x7a8204 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 71 | 0x7a8204 | (unique, 0x23700, 8) = ptradd((unique, 0x10000125, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7a8208 | branch((ram, 0x7a8228, 1)) |  | (ram, 0x7a8228, 1) | inferred |
| 73 | 0x7a820c | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 74 | 0x7a820c | (unique, 0x23700, 8) = ptradd((unique, 0x10000135, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7a8210 | branch((ram, 0x7a8228, 1)) |  | (ram, 0x7a8228, 1) | inferred |
| 76 | 0x7a8214 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 77 | 0x7a8214 | (unique, 0x23700, 8) = ptradd((unique, 0x10000145, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7a8218 | branch((ram, 0x7a8228, 1)) |  | (ram, 0x7a8228, 1) | inferred |
| 79 | 0x7a821c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 80 | 0x7a821c | (unique, 0x23700, 8) = ptradd((unique, 0x10000155, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000155, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7a8220 | branch((ram, 0x7a8228, 1)) |  | (ram, 0x7a8228, 1) | inferred |
| 82 | 0x7a8224 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 83 | 0x7a8224 | (unique, 0x23700, 8) = ptradd((unique, 0x10000165, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000165, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7a8228 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 85 | 0x7a8230 | (ram, 0x32e120, 8)((unique, 0x100001fd, 8), (unique, 0x10000205, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001fd, 8), (unique, 0x10000205, 8) | inferred |
| 86 | 0x7a8230 | (unique, 0x100001fd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001fd, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x7a8230 | (unique, 0x10000205, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000205, 8) | (register, 0x40a0, 8) | inferred |
| 88 | 0x7a8234 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 89 | 0x7a8238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x7a8238 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e8, 8) | inferred |
| 91 | 0x7a823c | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 92 | 0x7a8240 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 93 | 0x7a8240 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e8, 8) | inferred |
| 94 | 0x7a824c | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x7a824c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7a813c\n0x7a814c"]
    BB1["Block 1\n0x7a8150\n0x7a8158"]
    BB2["Block 2\n0x7a81c4\n0x7a81c8"]
    BB3["Block 3\n0x7a81cc\n0x7a81d0"]
    BB4["Block 4\n0x7a81d4\n0x7a81dc"]
    BB5["Block 5\n0x7a81e0\n0x7a81ec"]
    BB6["Block 6\n0x7a815c\n0x7a8164"]
    BB7["Block 7\n0x7a81f4\n0x7a81f8"]
    BB8["Block 8\n0x7a8168\n0x7a8170"]
    BB9["Block 9\n0x7a81fc\n0x7a8200"]
    BB10["Block 10\n0x7a8174\n0x7a817c"]
    BB11["Block 11\n0x7a8204\n0x7a8208"]
    BB12["Block 12\n0x7a8180\n0x7a8188"]
    BB13["Block 13\n0x7a820c\n0x7a8210"]
    BB14["Block 14\n0x7a818c\n0x7a8194"]
    BB15["Block 15\n0x7a8214\n0x7a8218"]
    BB16["Block 16\n0x7a8198\n0x7a81a0"]
    BB17["Block 17\n0x7a821c\n0x7a8220"]
    BB18["Block 18\n0x7a81a4\n0x7a81ac"]
    BB19["Block 19\n0x7a8224\n0x7a8224"]
    BB20["Block 20\n0x7a81b0\n0x7a81b8"]
    BB21["Block 21\n0x7a8244\n0x7a824c"]
    BB22["Block 22\n0x7a81bc\n0x7a81c0"]
    BB23["Block 23\n0x7a8228\n0x7a8240"]
    BB24["Block 24\n0x7a8244\n0x7a824c"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB23
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a813c | 0x7a814c | 0 | 2 |
| 1 | 0x7a8150 | 0x7a8158 | 1 | 2 |
| 2 | 0x7a81c4 | 0x7a81c8 | 1 | 2 |
| 3 | 0x7a81cc | 0x7a81d0 | 1 | 1 |
| 4 | 0x7a81d4 | 0x7a81dc | 2 | 2 |
| 5 | 0x7a81e0 | 0x7a81ec | 1 | 2 |
| 6 | 0x7a815c | 0x7a8164 | 1 | 2 |
| 7 | 0x7a81f4 | 0x7a81f8 | 1 | 1 |
| 8 | 0x7a8168 | 0x7a8170 | 1 | 2 |
| 9 | 0x7a81fc | 0x7a8200 | 1 | 1 |
| 10 | 0x7a8174 | 0x7a817c | 1 | 2 |
| 11 | 0x7a8204 | 0x7a8208 | 1 | 1 |
| 12 | 0x7a8180 | 0x7a8188 | 1 | 2 |
| 13 | 0x7a820c | 0x7a8210 | 1 | 1 |
| 14 | 0x7a818c | 0x7a8194 | 1 | 2 |
| 15 | 0x7a8214 | 0x7a8218 | 1 | 1 |
| 16 | 0x7a8198 | 0x7a81a0 | 1 | 2 |
| 17 | 0x7a821c | 0x7a8220 | 1 | 1 |
| 18 | 0x7a81a4 | 0x7a81ac | 1 | 2 |
| 19 | 0x7a8224 | 0x7a8224 | 1 | 1 |
| 20 | 0x7a81b0 | 0x7a81b8 | 1 | 2 |
| 21 | 0x7a8244 | 0x7a824c | 1 | 0 |
| 22 | 0x7a81bc | 0x7a81c0 | 1 | 1 |
| 23 | 0x7a8228 | 0x7a8240 | 9 | 1 |
| 24 | 0x7a8244 | 0x7a824c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7a813c\n0x7a814f"]
    BB1["Block 1\n0x7a8150\n0x7a815b"]
    BB2["Block 2\n0x7a815c\n0x7a8167"]
    BB3["Block 3\n0x7a8168\n0x7a8173"]
    BB4["Block 4\n0x7a8174\n0x7a817f"]
    BB5["Block 5\n0x7a8180\n0x7a818b"]
    BB6["Block 6\n0x7a818c\n0x7a8197"]
    BB7["Block 7\n0x7a8198\n0x7a81a3"]
    BB8["Block 8\n0x7a81a4\n0x7a81af"]
    BB9["Block 9\n0x7a81b0\n0x7a81bb"]
    BB10["Block 10\n0x7a81bc\n0x7a81c3"]
    BB11["Block 11\n0x7a81c4\n0x7a81cb"]
    BB12["Block 12\n0x7a81cc\n0x7a81d3"]
    BB13["Block 13\n0x7a81d4\n0x7a81df"]
    BB14["Block 14\n0x7a81e0\n0x7a81ef"]
    BB15["Block 15\n0x7a81f0\n0x7a81f3"]
    BB16["Block 16\n0x7a81f4\n0x7a81fb"]
    BB17["Block 17\n0x7a81fc\n0x7a8203"]
    BB18["Block 18\n0x7a8204\n0x7a820b"]
    BB19["Block 19\n0x7a820c\n0x7a8213"]
    BB20["Block 20\n0x7a8214\n0x7a821b"]
    BB21["Block 21\n0x7a821c\n0x7a8223"]
    BB22["Block 22\n0x7a8224\n0x7a8227"]
    BB23["Block 23\n0x7a8228\n0x7a8243"]
    BB24["Block 24\n0x7a8244\n0x7a824f"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB23
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a813c | 0x7a814f | 5 |
| 1 | 0x7a8150 | 0x7a815b | 3 |
| 2 | 0x7a815c | 0x7a8167 | 3 |
| 3 | 0x7a8168 | 0x7a8173 | 3 |
| 4 | 0x7a8174 | 0x7a817f | 3 |
| 5 | 0x7a8180 | 0x7a818b | 3 |
| 6 | 0x7a818c | 0x7a8197 | 3 |
| 7 | 0x7a8198 | 0x7a81a3 | 3 |
| 8 | 0x7a81a4 | 0x7a81af | 3 |
| 9 | 0x7a81b0 | 0x7a81bb | 3 |
| 10 | 0x7a81bc | 0x7a81c3 | 2 |
| 11 | 0x7a81c4 | 0x7a81cb | 2 |
| 12 | 0x7a81cc | 0x7a81d3 | 2 |
| 13 | 0x7a81d4 | 0x7a81df | 3 |
| 14 | 0x7a81e0 | 0x7a81ef | 4 |
| 15 | 0x7a81f0 | 0x7a81f3 | 1 |
| 16 | 0x7a81f4 | 0x7a81fb | 2 |
| 17 | 0x7a81fc | 0x7a8203 | 2 |
| 18 | 0x7a8204 | 0x7a820b | 2 |
| 19 | 0x7a820c | 0x7a8213 | 2 |
| 20 | 0x7a8214 | 0x7a821b | 2 |
| 21 | 0x7a821c | 0x7a8223 | 2 |
| 22 | 0x7a8224 | 0x7a8227 | 1 |
| 23 | 0x7a8228 | 0x7a8243 | 7 |
| 24 | 0x7a8244 | 0x7a824f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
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
| 20 | 22 |
| 1 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePassenger["RemovePassenger"]
    RemovePassenger_caller["RemovePassenger"]
    RemovePassenger_caller --> RemovePassenger
    SetupPassenger_caller["SetupPassenger"]
    SetupPassenger_caller --> RemovePassenger
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemovePassenger -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePassenger` | `CVehicle` | `0x318ee0` |
| `SetupPassenger` | `CVehicle` | `0x7a85d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7a8230` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d820` | — | — | DATA | No | Yes |
| `0x318eec` | CVehicle::RemovePassenger | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885890` | — | — | INDIRECTION | No | Yes |
| `0x906af8` | — | — | DATA | No | Yes |
| `0x7a86a0` | CVehicle::SetupPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a86c4` | CVehicle::SetupPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8720` | CVehicle::SetupPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::RemovePassenger | CVehicle | WRITE | Yes | Yes |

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
