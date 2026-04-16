# Function: `GetPositionRelativeToOutsideWorld`

> **Qualified Name:** `CEntryExitManager::GetPositionRelativeToOutsideWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc0e4` |
| **Signature** | `void GetPositionRelativeToOutsideWorld(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4cc0e4` .. `0x4cc17f` |

## Function Metadata

**Comment:**

entryexits.cpp:896
DWARF DIE: 548c6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc0e4
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void GetPositionRelativeToOutsideWorld(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CEntryExit * * | CEntryExit
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* entryexits.cpp:896
   DWARF DIE: 548c6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CEntryExitManager::GetPositionRelativeToOutsideWorld(CVector *posn)

{
  CEntryExit *pCVar1;
  int iVar2;
  CEntryExit **ppCVar3;
  CEntryExit *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: int32 i@[???] */
  if (ms_entryExitStackPosn != 0) {
    ppCVar3 = ms_entryExitStack + ms_entryExitStackPosn;
    iVar2 = ms_entryExitStackPosn;
    do {
      ppCVar3 = ppCVar3 + -1;
      pCVar4 = *ppCVar3;
                    /* Begin: inline void GetPositionRelativeToOutsideWorld(CEntryExit * this,
                       CVector * posn)
                       Unresolved local var: CEntryExit * pSpawnEE@[???] */
      pCVar1 = pCVar4;
      if (pCVar4->pLink != (CEntryExit *)0x0) {
        pCVar1 = pCVar4->pLink;
      }
      if (pCVar1->areacode != '\0') {
                    /* Begin: inline void GetCentre(CEntryExit * this, CVector * c)
                       Begin: inline void GetCentre(CRect * this, float * x, float * y) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar7 = pCVar4->pz + (posn->super_RwV3d).z;
        fVar6 = (posn->super_RwV3d).y + ((pCVar4->rect).top + (pCVar4->rect).bottom) * 0.5;
        fVar5 = (posn->super_RwV3d).x + ((pCVar4->rect).left + (pCVar4->rect).right) * 0.5;
        (posn->super_RwV3d).y = fVar6;
        (posn->super_RwV3d).z = fVar7;
        (posn->super_RwV3d).x = fVar5;
        fVar8 = pCVar1->spawny;
        fVar9 = pCVar1->spawnz;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        (posn->super_RwV3d).x = fVar5 - pCVar1->spawnx;
        (posn->super_RwV3d).y = fVar6 - fVar8;
        (posn->super_RwV3d).z = fVar7 - fVar9;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc0f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa820b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4cc0f0` | **CBRANCH** | `` | `(ram, 0x4cc17c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cc0fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa820b8, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4cc104` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cc104` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4cc108` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000001c, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4cc108` | **COPY** | `(unique, 0x10000197, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 7 | `0x4cc10c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 8 | `0x4cc10c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000197, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4cc10c` | **MULTIEQUAL** | `(unique, 0x1000001c, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4cc10c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4cc110` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4cc110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4cc114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4cc118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4cc118` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000187, 8), (unique, 0x1000018f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4cc118` | **COPY** | `(unique, 0x10000187, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 17 | `0x4cc118` | **COPY** | `(unique, 0x1000018f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18 | `0x4cc11c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x4cc11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4cc120` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x4cc120` | **CBRANCH** | `` | `(ram, 0x4cc170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4cc124` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 23 | `0x4cc124` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x4cc124` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4cc124` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4cc124` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4cc124` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4cc128` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x4cc128` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x4cc128` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4cc128` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4cc128` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4cc128` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4cc12c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4cc12c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4cc130` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x4cc130` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x4cc130` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4cc130` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4cc130` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000003f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4cc130` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4cc134` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 43 | `0x4cc138` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 44 | `0x4cc138` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4cc138` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4cc13c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 47 | `0x4cc140` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 48 | `0x4cc144` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x4cc144` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x4cc148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 51 | `0x4cc148` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x4cc14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 53 | `0x4cc14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 54 | `0x4cc14c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4cc14c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4cc14c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4cc14c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4cc14c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000067, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4cc14c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4cc150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x5020, 4)` | Store value to memory address |
| 61 | `0x4cc150` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4cc150` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4cc150` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4cc154` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 65 | `0x4cc154` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x4cc154` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4cc154` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4cc158` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x4cc158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4cc15c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 71 | `0x4cc160` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 72 | `0x4cc164` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 73 | `0x4cc168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5020, 4)` | Store value to memory address |
| 74 | `0x4cc168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 75 | `0x4cc168` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4cc168` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4cc168` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4cc168` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4cc168` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4cc168` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000097, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4cc16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 82 | `0x4cc16c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4cc16c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4cc16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4cc170` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x4cc170` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4cc178` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x4cc178` | **CBRANCH** | `` | `(ram, 0x4cc10c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4cc17c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x4cc17c` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 91 | `0x4cc17c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x50c0, 4) | ? | — | 135 | 150 | 15 |
| ppCVar3 | (unique, 0x24100, 8) | ? | — | 361 | 376 | 15 |
| ppCVar3 | (unique, 0x1000001c, 8) | ? | — | 361 | 377 | 16 |
| ppCVar3 | (register, 0x4048, 8) | ? | — | 27 | 377 | 350 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 27 | 419 | 392 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 197 | 412 | 215 |
| pCVar1 | (unique, 0x10000187, 8) | ? | — | 197 | 419 | 222 |
| pCVar1 | (unique, 0x1000018f, 8) | ? | — | 197 | 420 | 223 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 161 | 355 | 194 |
| iVar2 | (unique, 0x10000197, 4) | ? | — | 355 | 421 | 66 |
| iVar2 | (register, 0x4040, 4) | ? | — | 161 | 355 | 194 |
| fVar7 | (register, 0x5080, 4) | ? | — | 107 | 150 | 43 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 129 | 145 | 16 |
| posn | (register, 0x4000, 8) | ? | — | 378 | 391 | 13 |
| fVar5 | (register, 0x5020, 4) | ? | — | 115 | 140 | 25 |
| fVar6 | (register, 0x5040, 4) | ? | — | 113 | 145 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar3 | (unique, 0x1000001c, 8) | 0x4cc10c | PTRADD@0x4cc108 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4cc118 | PTRSUB@0x4cc11c, PTRSUB@0x4cc154, PTRSUB@0x4cc154, PTRSUB@0x4cc158 |
| iVar2 | (register, 0x4040, 4) | 0x4cc10c | INT_ADD@0x4cc170 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 53

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc0e4 | — |
| block_1 | BlockNode | B1 | 0x4cc0f4 | — |
| block_2 | BlockNode | B2 | 0x4cc10c | — |
| block_3 | BlockNode | B3 | 0x4cc118 | — |
| block_4 | BlockNode | B4 | 0x4cc118 | — |
| block_5 | BlockNode | B5 | 0x4cc124 | — |
| block_6 | BlockNode | B6 | 0x4cc170 | — |
| block_7 | BlockNode | B7 | 0x4cc17c | — |
| stmt_0 | StmtNode | assignment | 0x4cc0f0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa820b8, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4cc0f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4cc17c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc0fc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0xa820b8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cc104 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xa82098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cc104 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000027, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc108 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001c, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc108 | 6 |
| expr_13 | ExprNode | (unique, 0x10000197, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4cc10c | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc10c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x10000197, 4), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc10c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cc10c | 10 |
| expr_21 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4cc110 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cc110 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc114 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4cc118 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc118 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000187, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc118 | 16 |
| expr_33 | ExprNode | (unique, 0x10000187, 8) (register, 0x4058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cc118 | 17 |
| expr_35 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4cc11c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc11c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc120 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4cc120 | 21 |
| expr_43 | ExprNode | None (ram, 0x4cc170, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4cc124 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4cc124 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc124 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc124 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cc124 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc124 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d7, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4cc128 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4cc128 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cc128 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc128 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc128 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc128 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f7, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4cc12c | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc12c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4cc130 | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4cc130 | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cc130 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc130 | 39 |
| expr_79 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cc130 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003f, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cc130 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cc134 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | load | 0x4cc138 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc138 | 44 |
| expr_89 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cc138 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cc13c | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cc140 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cc144 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cc144 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cc148 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cc148 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | store | 0x4cc14c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | store | 0x4cc14c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cc14c | 54 |
| expr_109 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cc14c | 55 |
| expr_111 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cc14c | 56 |
| expr_113 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cc14c | 57 |
| expr_115 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cc14c | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000067, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cc14c | 59 |
| expr_119 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4cc150 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cc150 | 61 |
| expr_123 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x79, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cc150 | 62 |
| expr_125 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cc150 | 63 |
| expr_127 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4cc154 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4cc154 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cc154 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x3b500, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cc154 | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x24, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4cc158 | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cc158 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cc15c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cc160 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cc164 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_146 | StmtNode | store | 0x4cc168 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | store | 0x4cc168 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cc168 | 75 |
| expr_151 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x9c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cc168 | 76 |
| expr_153 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x9e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cc168 | 77 |
| expr_155 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cc168 | 78 |
| expr_157 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cc168 | 79 |
| expr_159 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cc168 | 80 |
| expr_161 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000097, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4cc16c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cc16c | 82 |
| expr_165 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xa0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cc16c | 83 |
| expr_167 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cc16c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cc170 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cc170 | 86 |
| expr_173 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cc178 | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4cc178 | 88 |
| expr_177 | ExprNode | None (ram, 0x4cc10c, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | return | 0x4cc17c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cc17c | 90 |
| expr_181 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cc17c | 91 |
| expr_183 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc0f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xa820b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa820b8, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4cc0f0 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc17c, 1) |  | (ram, 0x4cc17c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4cc0fc | (register, 0x4048, 8) = int_sext((ram, 0xa820b8, 4)) | (register, 0x4048, 8) | (ram, 0xa820b8, 4) | inferred |
| 3 | 0x4cc104 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xa82098, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xa82098, 8) | inferred |
| 4 | 0x4cc104 | (unique, 0x24100, 8) = ptradd((unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4cc108 | (register, 0x4048, 8) = ptradd((unique, 0x1000001c, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x1000001c, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 6 | 0x4cc108 | (unique, 0x10000197, 4) = copy((ram, 0xa820b8, 4)) | (unique, 0x10000197, 4) | (ram, 0xa820b8, 4) | inferred |
| 7 | 0x4cc10c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 8 | 0x4cc10c | (register, 0x4040, 4) = phi((unique, 0x10000197, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x10000197, 4), (unique, 0x78c00, 4) | inferred |
| 9 | 0x4cc10c | (unique, 0x1000001c, 8) = phi((unique, 0x24100, 8), (register, 0x4048, 8)) | (unique, 0x1000001c, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 10 | 0x4cc10c | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 11 | 0x4cc110 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4cc110 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 13 | 0x4cc114 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4cc118 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4cc118 | (unique, 0x3b500, 8) = phi((unique, 0x10000187, 8), (unique, 0x1000018f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000187, 8), (unique, 0x1000018f, 8) | inferred |
| 16 | 0x4cc118 | (unique, 0x10000187, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000187, 8) | (register, 0x4058, 8) | inferred |
| 17 | 0x4cc118 | (unique, 0x1000018f, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000018f, 8) | (register, 0x4050, 8) | inferred |
| 18 | 0x4cc11c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x4cc11c | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x32, 8) | inferred |
| 20 | 0x4cc120 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x4cc120 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc170, 1) |  | (ram, 0x4cc170, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x4cc124 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 23 | 0x4cc124 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x4cc124 | (unique, 0xef00, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4cc124 | (unique, 0x100000cf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4cc124 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x100000d7, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4cc124 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d7, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4cc128 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x4cc128 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x4cc128 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x100000e7, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4cc128 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x100000f7, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4cc128 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4cc128 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f7, 8), (const, 0xc, 8) | inferred |
| 34 | 0x4cc12c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4cc12c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 36 | 0x4cc130 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x4cc130 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x4cc130 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4cc130 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4cc130 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003f, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4cc130 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4cc134 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x4cc138 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 44 | 0x4cc138 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4cc138 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4cc13c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x4cc140 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 48 | 0x4cc144 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x4cc144 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x4cc148 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 51 | 0x4cc148 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x4cc14c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 53 | 0x4cc14c | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 54 | 0x4cc14c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x75, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x75, 4) | inferred |
| 55 | 0x4cc14c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x77, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x77, 4) | inferred |
| 56 | 0x4cc14c | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4cc14c | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4cc14c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000067, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4cc14c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 60 | 0x4cc150 | *((unique, 0x10000137, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x5020, 4) | exact |
| 61 | 0x4cc150 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x79, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x79, 4) | inferred |
| 62 | 0x4cc150 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4cc150 | (unique, 0x10000137, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4cc154 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 65 | 0x4cc154 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x4cc154 | (unique, 0xef00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 67 | 0x4cc154 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x24, 8) | inferred |
| 68 | 0x4cc158 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x4cc158 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 70 | 0x4cc15c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x4cc160 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x4cc164 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 73 | 0x4cc168 | *((unique, 0x10000157, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5020, 4) | exact |
| 74 | 0x4cc168 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 75 | 0x4cc168 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x9c, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x9c, 4) | inferred |
| 76 | 0x4cc168 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x9e, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x9e, 4) | inferred |
| 77 | 0x4cc168 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4cc168 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4cc168 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4cc168 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000097, 8), (const, 0x4, 8) | inferred |
| 81 | 0x4cc16c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 82 | 0x4cc16c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xa0, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xa0, 4) | inferred |
| 83 | 0x4cc16c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4cc16c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 85 | 0x4cc170 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 86 | 0x4cc170 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 87 | 0x4cc178 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x4cc178 | if ((unique, 0x31300, 1)) goto (ram, 0x4cc10c, 1) |  | (ram, 0x4cc10c, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x4cc17c | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x4cc17c | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |
| 91 | 0x4cc17c | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc0e4\n0x4cc0f0"]
    BB1["Block 1\n0x4cc0f4\n0x4cc108"]
    BB2["Block 2\n0x4cc10c\n0x4cc118"]
    BB3["Block 3\n0x4cc118\n0x4cc118"]
    BB4["Block 4\n0x4cc118\n0x4cc120"]
    BB5["Block 5\n0x4cc124\n0x4cc16c"]
    BB6["Block 6\n0x4cc170\n0x4cc178"]
    BB7["Block 7\n0x4cc17c\n0x4cc17c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc0e4 | 0x4cc0f0 | 0 | 2 |
| 1 | 0x4cc0f4 | 0x4cc108 | 1 | 1 |
| 2 | 0x4cc10c | 0x4cc118 | 2 | 2 |
| 3 | 0x4cc118 | 0x4cc118 | 1 | 1 |
| 4 | 0x4cc118 | 0x4cc120 | 2 | 2 |
| 5 | 0x4cc124 | 0x4cc16c | 1 | 1 |
| 6 | 0x4cc170 | 0x4cc178 | 2 | 2 |
| 7 | 0x4cc17c | 0x4cc17c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc0e4\n0x4cc0f3"]
    BB1["Block 1\n0x4cc0f4\n0x4cc10b"]
    BB2["Block 2\n0x4cc10c\n0x4cc123"]
    BB3["Block 3\n0x4cc124\n0x4cc16f"]
    BB4["Block 4\n0x4cc170\n0x4cc17b"]
    BB5["Block 5\n0x4cc17c\n0x4cc17f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc0e4 | 0x4cc0f3 | 4 |
| 1 | 0x4cc0f4 | 0x4cc10b | 6 |
| 2 | 0x4cc10c | 0x4cc123 | 6 |
| 3 | 0x4cc124 | 0x4cc16f | 19 |
| 4 | 0x4cc170 | 0x4cc17b | 3 |
| 5 | 0x4cc17c | 0x4cc17f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPositionRelativeToOutsideWorld["GetPositionRelativeToOutsideWorld"]
    GetPositionRelativeToOutsideWorld_caller["GetPositionRelativeToOutsideWorld"]
    GetPositionRelativeToOutsideWorld_caller --> GetPositionRelativeToOutsideWorld
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPositionRelativeToOutsideWorld` | `CEntryExitManager` | `0x3223a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942280` | — | — | DATA | No | Yes |
| `0x3223ac` | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871c50` | — | — | INDIRECTION | No | Yes |
| `0x8b5020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

