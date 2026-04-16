# Function: `RemovePed`

> **Qualified Name:** `InteriorGroup_c::RemovePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631968` |
| **Signature** | `void RemovePed(InteriorGroup_c * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x631968` .. `0x631adb` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1279
DWARF DIE: b4e1c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemovePed(InteriorGroup_c * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x631968
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void RemovePed(InteriorGroup_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * TYPE: CPed * | CPed
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1279
   DWARF DIE: b4e1c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemovePed(InteriorGroup_c * this, CPed * pPed) */

void __thiscall InteriorGroup_c::RemovePed(InteriorGroup_c *this,CPed *pPed)

{
  CPed **ppCVar1;
  
  ppCVar1 = this->m_pPeds;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
    ppCVar1 = this->m_pPeds + 1;
    if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
      ppCVar1 = this->m_pPeds + 2;
      if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
        ppCVar1 = this->m_pPeds + 3;
        if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
          ppCVar1 = this->m_pPeds + 4;
          if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
            ppCVar1 = this->m_pPeds + 5;
            if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
              ppCVar1 = this->m_pPeds + 6;
              if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                ppCVar1 = this->m_pPeds + 7;
                if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                  ppCVar1 = this->m_pPeds + 8;
                  if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                    ppCVar1 = this->m_pPeds + 9;
                    if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                      ppCVar1 = this->m_pPeds + 10;
                      if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                        ppCVar1 = this->m_pPeds + 0xb;
                        if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                          ppCVar1 = this->m_pPeds + 0xc;
                          if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                            ppCVar1 = this->m_pPeds + 0xd;
                            if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                              ppCVar1 = this->m_pPeds + 0xe;
                              if ((*ppCVar1 == (CPed *)0x0) || (*ppCVar1 != pPed)) {
                                ppCVar1 = this->m_pPeds + 0xf;
                                if (*ppCVar1 == (CPed *)0x0) {
                                  return;
                                }
                                if (*ppCVar1 != pPed) {
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  CPopulation::RemovePed(pPed);
  *ppCVar1 = (CPed *)0x0;
  this->m_numPeds = this->m_numPeds + -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63197c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x63197c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x631980` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x631980` | **CBRANCH** | `` | `(ram, 0x63198c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x631984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 5 | `0x631988` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x631990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 7 | `0x631990` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x631990` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x631994` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x631994` | **CBRANCH** | `` | `(ram, 0x6319a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x631998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 12 | `0x63199c` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6319a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 14 | `0x6319a4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6319a4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000b6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6319a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x6319a8` | **CBRANCH** | `` | `(ram, 0x6319b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6319ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6319b0` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6319b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 21 | `0x6319b8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6319b8` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6319bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6319bc` | **CBRANCH** | `` | `(ram, 0x6319c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6319c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6319c4` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6319cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 28 | `0x6319cc` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6319cc` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6319d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x6319d0` | **CBRANCH** | `` | `(ram, 0x6319dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6319d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6319d8` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6319e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 35 | `0x6319e0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6319e0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000e6, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6319e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x6319e4` | **CBRANCH** | `` | `(ram, 0x6319f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6319e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6319ec` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6319f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 42 | `0x6319f4` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6319f4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000f6, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6319f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x6319f8` | **CBRANCH** | `` | `(ram, 0x631a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6319fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 47 | `0x631a00` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x631a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 49 | `0x631a08` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x631a08` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x631a0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x631a0c` | **CBRANCH** | `` | `(ram, 0x631a18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x631a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 54 | `0x631a14` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x631a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 56 | `0x631a1c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x631a1c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x631a20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x631a20` | **CBRANCH** | `` | `(ram, 0x631a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x631a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 61 | `0x631a28` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x631a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 63 | `0x631a30` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x631a30` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000126, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x631a34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x631a34` | **CBRANCH** | `` | `(ram, 0x631a40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x631a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 68 | `0x631a3c` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x631a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 70 | `0x631a44` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x631a44` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000136, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x631a48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x631a48` | **CBRANCH** | `` | `(ram, 0x631a54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x631a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 75 | `0x631a50` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x631a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 77 | `0x631a58` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x631a58` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x631a5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x631a5c` | **CBRANCH** | `` | `(ram, 0x631a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x631a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 82 | `0x631a64` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x631a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 84 | `0x631a6c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x631a6c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000156, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x631a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x631a70` | **CBRANCH** | `` | `(ram, 0x631a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x631a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 89 | `0x631a78` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x631a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 91 | `0x631a80` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x631a80` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000166, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x631a84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x631a84` | **CBRANCH** | `` | `(ram, 0x631a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x631a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 96 | `0x631a8c` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x631a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 98 | `0x631a94` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x631a94` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000176, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x631a98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x631a98` | **CBRANCH** | `` | `(ram, 0x631aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x631a9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 103 | `0x631aa0` | **CBRANCH** | `` | `(ram, 0x631ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x631aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 105 | `0x631aa8` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x631aa8` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000186, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x631aac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x631aac` | **CBRANCH** | `` | `(ram, 0x631ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x631ab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 110 | `0x631ab4` | **CBRANCH** | `` | `(ram, 0x631ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x631ab8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x631abc` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4008, 8)` | Direct function call |
| 113 | `0x631ac0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x631ac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x631ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x631ac8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 117 | `0x631acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 118 | `0x631acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x631ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x631ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x631ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 29 | 263 | 234 |
| this | (register, 0x4000, 8) | ? | — | 523 | 555 | 32 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 266 | 476 | 210 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 22 | 523 | 501 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 37 | 556 | 519 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 52 | 557 | 505 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 67 | 558 | 491 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 82 | 559 | 477 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 97 | 560 | 463 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 112 | 561 | 449 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 127 | 562 | 435 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 142 | 563 | 421 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 157 | 564 | 407 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 172 | 565 | 393 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 187 | 566 | 379 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 202 | 567 | 365 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 217 | 568 | 351 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 232 | 569 | 337 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 247 | 570 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x40a0, 8) | 0x631ab8 | STORE@0x631ac0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 85

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x631968 | — |
| block_1 | BlockNode | B1 | 0x631984 | — |
| block_2 | BlockNode | B2 | 0x63198c | — |
| block_3 | BlockNode | B3 | 0x631998 | — |
| block_4 | BlockNode | B4 | 0x6319a0 | — |
| block_5 | BlockNode | B5 | 0x6319ac | — |
| block_6 | BlockNode | B6 | 0x6319b4 | — |
| block_7 | BlockNode | B7 | 0x6319c0 | — |
| block_8 | BlockNode | B8 | 0x6319c8 | — |
| block_9 | BlockNode | B9 | 0x6319d4 | — |
| block_10 | BlockNode | B10 | 0x6319dc | — |
| block_11 | BlockNode | B11 | 0x6319e8 | — |
| block_12 | BlockNode | B12 | 0x6319f0 | — |
| block_13 | BlockNode | B13 | 0x6319fc | — |
| block_14 | BlockNode | B14 | 0x631a04 | — |
| block_15 | BlockNode | B15 | 0x631a10 | — |
| block_16 | BlockNode | B16 | 0x631a18 | — |
| block_17 | BlockNode | B17 | 0x631a24 | — |
| block_18 | BlockNode | B18 | 0x631a2c | — |
| block_19 | BlockNode | B19 | 0x631a38 | — |
| block_20 | BlockNode | B20 | 0x631a40 | — |
| block_21 | BlockNode | B21 | 0x631a4c | — |
| block_22 | BlockNode | B22 | 0x631a54 | — |
| block_23 | BlockNode | B23 | 0x631a60 | — |
| block_24 | BlockNode | B24 | 0x631a68 | — |
| block_25 | BlockNode | B25 | 0x631a74 | — |
| block_26 | BlockNode | B26 | 0x631a7c | — |
| block_27 | BlockNode | B27 | 0x631a88 | — |
| block_28 | BlockNode | B28 | 0x631a90 | — |
| block_29 | BlockNode | B29 | 0x631a9c | — |
| block_30 | BlockNode | B30 | 0x631aa4 | — |
| block_31 | BlockNode | B31 | 0x631ad0 | — |
| block_32 | BlockNode | B32 | 0x631ab0 | — |
| block_33 | BlockNode | B33 | 0x631ad0 | — |
| block_34 | BlockNode | B34 | 0x631ab8 | — |
| stmt_0 | StmtNode | load | 0x63197c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63197c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x631980 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x631980 | 3 |
| expr_7 | ExprNode | None (ram, 0x63198c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x631984 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x631988 | 5 |
| expr_11 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x631990 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x631990 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x631990 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x631994 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x631994 | 10 |
| expr_21 | ExprNode | None (ram, 0x6319a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x631998 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x63199c | 12 |
| expr_25 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6319a4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6319a4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6319a4 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000b6, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6319a8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6319a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6319b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6319ac | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6319b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6319b8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6319b8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6319b8 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6319bc | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6319bc | 24 |
| expr_49 | ExprNode | None (ram, 0x6319c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6319c0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6319c4 | 26 |
| expr_53 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6319cc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6319cc | 28 |
| expr_57 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6319cc | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6319d0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6319d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x6319dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6319d4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6319d8 | 33 |
| expr_67 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6319e0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6319e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6319e0 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000e6, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6319e4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6319e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x6319f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6319e8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6319ec | 40 |
| expr_81 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6319f4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6319f4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6319f4 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000f6, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6319f8 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6319f8 | 45 |
| expr_91 | ExprNode | None (ram, 0x631a04, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6319fc | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x631a00 | 47 |
| expr_95 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x631a08 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x631a08 | 49 |
| expr_99 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x631a08 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x631a0c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x631a0c | 52 |
| expr_105 | ExprNode | None (ram, 0x631a18, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x631a10 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x631a14 | 54 |
| expr_109 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x631a1c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x631a1c | 56 |
| expr_113 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x631a1c | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x631a20 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x631a20 | 59 |
| expr_119 | ExprNode | None (ram, 0x631a2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x631a24 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x631a28 | 61 |
| expr_123 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x631a30 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x631a30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x631a30 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000126, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x631a34 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x631a34 | 66 |
| expr_133 | ExprNode | None (ram, 0x631a40, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x631a38 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x631a3c | 68 |
| expr_137 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x631a44 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x631a44 | 70 |
| expr_141 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x631a44 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000136, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x631a48 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x631a48 | 73 |
| expr_147 | ExprNode | None (ram, 0x631a54, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x631a4c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x631a50 | 75 |
| expr_151 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x631a58 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x631a58 | 77 |
| expr_155 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x631a58 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x631a5c | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x631a5c | 80 |
| expr_161 | ExprNode | None (ram, 0x631a68, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x631a60 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x631a64 | 82 |
| expr_165 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x631a6c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x631a6c | 84 |
| expr_169 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x631a6c | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000156, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x631a70 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x631a70 | 87 |
| expr_175 | ExprNode | None (ram, 0x631a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x631a74 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x631a78 | 89 |
| expr_179 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x631a80 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x631a80 | 91 |
| expr_183 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x631a80 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000166, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x631a84 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x631a84 | 94 |
| expr_189 | ExprNode | None (ram, 0x631a90, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x631a88 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x631a8c | 96 |
| expr_193 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | load | 0x631a94 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x631a94 | 98 |
| expr_197 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x631a94 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000176, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x631a98 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x631a98 | 101 |
| expr_203 | ExprNode | None (ram, 0x631aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x631a9c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x631aa0 | 103 |
| expr_207 | ExprNode | None (ram, 0x631ab8, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x631aa8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x631aa8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x631aa8 | 106 |
| expr_213 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000186, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x631aac | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x631aac | 108 |
| expr_217 | ExprNode | None (ram, 0x631ad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x631ab0 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x631ab4 | 110 |
| expr_221 | ExprNode | None (ram, 0x631ad0, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x631ab8 | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_224 | StmtNode | call | 0x631abc | 112 |
| expr_225 | ExprNode | None (ram, 0x321190, 8), (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | store | 0x631ac0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x631ac4 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x631ac4 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x631ac8 | 116 |
| expr_233 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_234 | StmtNode | store | 0x631acc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x631acc | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_238 | StmtNode | return | 0x631ad8 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | return | 0x631ad8 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | return | 0x631ad8 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63197c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x63197c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 2 | 0x631980 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x631980 | if ((unique, 0x31600, 1)) goto (ram, 0x63198c, 1) |  | (ram, 0x63198c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x631984 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x631988 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x631990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 7 | 0x631990 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 8 | 0x631990 | (register, 0x40a0, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x631994 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x631994 | if ((unique, 0x31600, 1)) goto (ram, 0x6319a0, 1) |  | (ram, 0x6319a0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x631998 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x63199c | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6319a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 14 | 0x6319a4 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 15 | 0x6319a4 | (register, 0x40a0, 8) = ptradd((unique, 0x100000b6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000b6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6319a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6319a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6319b4, 1) |  | (ram, 0x6319b4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6319ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6319b0 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6319b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 21 | 0x6319b8 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 22 | 0x6319b8 | (register, 0x40a0, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6319bc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6319bc | if ((unique, 0x31600, 1)) goto (ram, 0x6319c8, 1) |  | (ram, 0x6319c8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6319c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x6319c4 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6319cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 28 | 0x6319cc | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 29 | 0x6319cc | (register, 0x40a0, 8) = ptradd((unique, 0x100000d6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6319d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6319d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6319dc, 1) |  | (ram, 0x6319dc, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6319d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6319d8 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6319e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 35 | 0x6319e0 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 36 | 0x6319e0 | (register, 0x40a0, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000e6, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6319e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6319e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6319f0, 1) |  | (ram, 0x6319f0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6319e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6319ec | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6319f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 42 | 0x6319f4 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 43 | 0x6319f4 | (register, 0x40a0, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x6, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000f6, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6319f8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6319f8 | if ((unique, 0x31600, 1)) goto (ram, 0x631a04, 1) |  | (ram, 0x631a04, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6319fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x631a00 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x631a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 49 | 0x631a08 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 50 | 0x631a08 | (register, 0x40a0, 8) = ptradd((unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 51 | 0x631a0c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x631a0c | if ((unique, 0x31600, 1)) goto (ram, 0x631a18, 1) |  | (ram, 0x631a18, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x631a10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x631a14 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x631a1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 56 | 0x631a1c | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 57 | 0x631a1c | (register, 0x40a0, 8) = ptradd((unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x631a20 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x631a20 | if ((unique, 0x31600, 1)) goto (ram, 0x631a2c, 1) |  | (ram, 0x631a2c, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x631a24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x631a28 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 62 | 0x631a30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 63 | 0x631a30 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 64 | 0x631a30 | (register, 0x40a0, 8) = ptradd((unique, 0x10000126, 8), (const, 0x9, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000126, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 65 | 0x631a34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x631a34 | if ((unique, 0x31600, 1)) goto (ram, 0x631a40, 1) |  | (ram, 0x631a40, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x631a38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x631a3c | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 69 | 0x631a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 70 | 0x631a44 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 71 | 0x631a44 | (register, 0x40a0, 8) = ptradd((unique, 0x10000136, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000136, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 72 | 0x631a48 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x631a48 | if ((unique, 0x31600, 1)) goto (ram, 0x631a54, 1) |  | (ram, 0x631a54, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x631a4c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x631a50 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 76 | 0x631a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 77 | 0x631a58 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 78 | 0x631a58 | (register, 0x40a0, 8) = ptradd((unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 79 | 0x631a5c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x631a5c | if ((unique, 0x31600, 1)) goto (ram, 0x631a68, 1) |  | (ram, 0x631a68, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x631a60 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x631a64 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 83 | 0x631a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 84 | 0x631a6c | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 85 | 0x631a6c | (register, 0x40a0, 8) = ptradd((unique, 0x10000156, 8), (const, 0xc, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000156, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 86 | 0x631a70 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x631a70 | if ((unique, 0x31600, 1)) goto (ram, 0x631a7c, 1) |  | (ram, 0x631a7c, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x631a74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x631a78 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 90 | 0x631a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 91 | 0x631a80 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 92 | 0x631a80 | (register, 0x40a0, 8) = ptradd((unique, 0x10000166, 8), (const, 0xd, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000166, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 93 | 0x631a84 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x631a84 | if ((unique, 0x31600, 1)) goto (ram, 0x631a90, 1) |  | (ram, 0x631a90, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x631a88 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x631a8c | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 97 | 0x631a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 98 | 0x631a94 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 99 | 0x631a94 | (register, 0x40a0, 8) = ptradd((unique, 0x10000176, 8), (const, 0xe, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000176, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 100 | 0x631a98 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x631a98 | if ((unique, 0x31600, 1)) goto (ram, 0x631aa4, 1) |  | (ram, 0x631aa4, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x631a9c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 103 | 0x631aa0 | if ((register, 0x108, 1)) goto (ram, 0x631ab8, 1) |  | (ram, 0x631ab8, 1), (register, 0x108, 1) | inferred |
| 104 | 0x631aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 105 | 0x631aa8 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 106 | 0x631aa8 | (register, 0x40a0, 8) = ptradd((unique, 0x10000186, 8), (const, 0xf, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000186, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 107 | 0x631aac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x631aac | if ((unique, 0x31600, 1)) goto (ram, 0x631ad0, 1) |  | (ram, 0x631ad0, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x631ab0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 110 | 0x631ab4 | if ((register, 0x108, 1)) goto (ram, 0x631ad0, 1) |  | (ram, 0x631ad0, 1), (register, 0x108, 1) | inferred |
| 111 | 0x631ab8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 112 | 0x631abc | (ram, 0x321190, 8)((register, 0x4008, 8)) |  | (ram, 0x321190, 8), (register, 0x4008, 8) | inferred |
| 113 | 0x631ac0 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 114 | 0x631ac4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x631ac4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 116 | 0x631ac8 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 117 | 0x631acc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 118 | 0x631acc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 119 | 0x631ad8 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x631ad8 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x631ad8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x631968\n0x631980"]
    BB1["Block 1\n0x631984\n0x631988"]
    BB2["Block 2\n0x63198c\n0x631994"]
    BB3["Block 3\n0x631998\n0x63199c"]
    BB4["Block 4\n0x6319a0\n0x6319a8"]
    BB5["Block 5\n0x6319ac\n0x6319b0"]
    BB6["Block 6\n0x6319b4\n0x6319bc"]
    BB7["Block 7\n0x6319c0\n0x6319c4"]
    BB8["Block 8\n0x6319c8\n0x6319d0"]
    BB9["Block 9\n0x6319d4\n0x6319d8"]
    BB10["Block 10\n0x6319dc\n0x6319e4"]
    BB11["Block 11\n0x6319e8\n0x6319ec"]
    BB12["Block 12\n0x6319f0\n0x6319f8"]
    BB13["Block 13\n0x6319fc\n0x631a00"]
    BB14["Block 14\n0x631a04\n0x631a0c"]
    BB15["Block 15\n0x631a10\n0x631a14"]
    BB16["Block 16\n0x631a18\n0x631a20"]
    BB17["Block 17\n0x631a24\n0x631a28"]
    BB18["Block 18\n0x631a2c\n0x631a34"]
    BB19["Block 19\n0x631a38\n0x631a3c"]
    BB20["Block 20\n0x631a40\n0x631a48"]
    BB21["Block 21\n0x631a4c\n0x631a50"]
    BB22["Block 22\n0x631a54\n0x631a5c"]
    BB23["Block 23\n0x631a60\n0x631a64"]
    BB24["Block 24\n0x631a68\n0x631a70"]
    BB25["Block 25\n0x631a74\n0x631a78"]
    BB26["Block 26\n0x631a7c\n0x631a84"]
    BB27["Block 27\n0x631a88\n0x631a8c"]
    BB28["Block 28\n0x631a90\n0x631a98"]
    BB29["Block 29\n0x631a9c\n0x631aa0"]
    BB30["Block 30\n0x631aa4\n0x631aac"]
    BB31["Block 31\n0x631ad0\n0x631ad8"]
    BB32["Block 32\n0x631ab0\n0x631ab4"]
    BB33["Block 33\n0x631ad0\n0x631ad8"]
    BB34["Block 34\n0x631ab8\n0x631ad8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB34
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB34
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB34
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631968 | 0x631980 | 0 | 2 |
| 1 | 0x631984 | 0x631988 | 1 | 2 |
| 2 | 0x63198c | 0x631994 | 2 | 2 |
| 3 | 0x631998 | 0x63199c | 1 | 2 |
| 4 | 0x6319a0 | 0x6319a8 | 2 | 2 |
| 5 | 0x6319ac | 0x6319b0 | 1 | 2 |
| 6 | 0x6319b4 | 0x6319bc | 2 | 2 |
| 7 | 0x6319c0 | 0x6319c4 | 1 | 2 |
| 8 | 0x6319c8 | 0x6319d0 | 2 | 2 |
| 9 | 0x6319d4 | 0x6319d8 | 1 | 2 |
| 10 | 0x6319dc | 0x6319e4 | 2 | 2 |
| 11 | 0x6319e8 | 0x6319ec | 1 | 2 |
| 12 | 0x6319f0 | 0x6319f8 | 2 | 2 |
| 13 | 0x6319fc | 0x631a00 | 1 | 2 |
| 14 | 0x631a04 | 0x631a0c | 2 | 2 |
| 15 | 0x631a10 | 0x631a14 | 1 | 2 |
| 16 | 0x631a18 | 0x631a20 | 2 | 2 |
| 17 | 0x631a24 | 0x631a28 | 1 | 2 |
| 18 | 0x631a2c | 0x631a34 | 2 | 2 |
| 19 | 0x631a38 | 0x631a3c | 1 | 2 |
| 20 | 0x631a40 | 0x631a48 | 2 | 2 |
| 21 | 0x631a4c | 0x631a50 | 1 | 2 |
| 22 | 0x631a54 | 0x631a5c | 2 | 2 |
| 23 | 0x631a60 | 0x631a64 | 1 | 2 |
| 24 | 0x631a68 | 0x631a70 | 2 | 2 |
| 25 | 0x631a74 | 0x631a78 | 1 | 2 |
| 26 | 0x631a7c | 0x631a84 | 2 | 2 |
| 27 | 0x631a88 | 0x631a8c | 1 | 2 |
| 28 | 0x631a90 | 0x631a98 | 2 | 2 |
| 29 | 0x631a9c | 0x631aa0 | 1 | 2 |
| 30 | 0x631aa4 | 0x631aac | 2 | 2 |
| 31 | 0x631ad0 | 0x631ad8 | 1 | 0 |
| 32 | 0x631ab0 | 0x631ab4 | 1 | 2 |
| 33 | 0x631ad0 | 0x631ad8 | 1 | 0 |
| 34 | 0x631ab8 | 0x631ad8 | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x631968\n0x631983"]
    BB1["Block 1\n0x631984\n0x63198b"]
    BB2["Block 2\n0x63198c\n0x631997"]
    BB3["Block 3\n0x631998\n0x63199f"]
    BB4["Block 4\n0x6319a0\n0x6319ab"]
    BB5["Block 5\n0x6319ac\n0x6319b3"]
    BB6["Block 6\n0x6319b4\n0x6319bf"]
    BB7["Block 7\n0x6319c0\n0x6319c7"]
    BB8["Block 8\n0x6319c8\n0x6319d3"]
    BB9["Block 9\n0x6319d4\n0x6319db"]
    BB10["Block 10\n0x6319dc\n0x6319e7"]
    BB11["Block 11\n0x6319e8\n0x6319ef"]
    BB12["Block 12\n0x6319f0\n0x6319fb"]
    BB13["Block 13\n0x6319fc\n0x631a03"]
    BB14["Block 14\n0x631a04\n0x631a0f"]
    BB15["Block 15\n0x631a10\n0x631a17"]
    BB16["Block 16\n0x631a18\n0x631a23"]
    BB17["Block 17\n0x631a24\n0x631a2b"]
    BB18["Block 18\n0x631a2c\n0x631a37"]
    BB19["Block 19\n0x631a38\n0x631a3f"]
    BB20["Block 20\n0x631a40\n0x631a4b"]
    BB21["Block 21\n0x631a4c\n0x631a53"]
    BB22["Block 22\n0x631a54\n0x631a5f"]
    BB23["Block 23\n0x631a60\n0x631a67"]
    BB24["Block 24\n0x631a68\n0x631a73"]
    BB25["Block 25\n0x631a74\n0x631a7b"]
    BB26["Block 26\n0x631a7c\n0x631a87"]
    BB27["Block 27\n0x631a88\n0x631a8f"]
    BB28["Block 28\n0x631a90\n0x631a9b"]
    BB29["Block 29\n0x631a9c\n0x631aa3"]
    BB30["Block 30\n0x631aa4\n0x631aaf"]
    BB31["Block 31\n0x631ab0\n0x631ab7"]
    BB32["Block 32\n0x631ab8\n0x631acf"]
    BB33["Block 33\n0x631ad0\n0x631adb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB32
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x631968 | 0x631983 | 7 |
| 1 | 0x631984 | 0x63198b | 2 |
| 2 | 0x63198c | 0x631997 | 3 |
| 3 | 0x631998 | 0x63199f | 2 |
| 4 | 0x6319a0 | 0x6319ab | 3 |
| 5 | 0x6319ac | 0x6319b3 | 2 |
| 6 | 0x6319b4 | 0x6319bf | 3 |
| 7 | 0x6319c0 | 0x6319c7 | 2 |
| 8 | 0x6319c8 | 0x6319d3 | 3 |
| 9 | 0x6319d4 | 0x6319db | 2 |
| 10 | 0x6319dc | 0x6319e7 | 3 |
| 11 | 0x6319e8 | 0x6319ef | 2 |
| 12 | 0x6319f0 | 0x6319fb | 3 |
| 13 | 0x6319fc | 0x631a03 | 2 |
| 14 | 0x631a04 | 0x631a0f | 3 |
| 15 | 0x631a10 | 0x631a17 | 2 |
| 16 | 0x631a18 | 0x631a23 | 3 |
| 17 | 0x631a24 | 0x631a2b | 2 |
| 18 | 0x631a2c | 0x631a37 | 3 |
| 19 | 0x631a38 | 0x631a3f | 2 |
| 20 | 0x631a40 | 0x631a4b | 3 |
| 21 | 0x631a4c | 0x631a53 | 2 |
| 22 | 0x631a54 | 0x631a5f | 3 |
| 23 | 0x631a60 | 0x631a67 | 2 |
| 24 | 0x631a68 | 0x631a73 | 3 |
| 25 | 0x631a74 | 0x631a7b | 2 |
| 26 | 0x631a7c | 0x631a87 | 3 |
| 27 | 0x631a88 | 0x631a8f | 2 |
| 28 | 0x631a90 | 0x631a9b | 3 |
| 29 | 0x631a9c | 0x631aa3 | 2 |
| 30 | 0x631aa4 | 0x631aaf | 3 |
| 31 | 0x631ab0 | 0x631ab7 | 2 |
| 32 | 0x631ab8 | 0x631acf | 6 |
| 33 | 0x631ad0 | 0x631adb | 3 |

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
| 30 | 32 |
| 30 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321190, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePed["RemovePed"]
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> RemovePed
    UpdatePeds_caller["UpdatePeds"]
    UpdatePeds_caller --> RemovePed
    Update_caller["Update"]
    Update_caller --> RemovePed
    RemovePed_callee["RemovePed"]
    RemovePed -->|"call"| RemovePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `UpdatePeds` | `InteriorGroup_c` | `0x630968` |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePed` | `CPopulation` | `0x321190` | `0x631abc` | No | Yes | RemovePed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a7b0` | — | — | INDIRECTION | No | Yes |
| `0x8d87e8` | — | — | DATA | No | Yes |
| `0x62fb50` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631714` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6309b0` | InteriorGroup_c::UpdatePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorGroup_c::RemovePed | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

