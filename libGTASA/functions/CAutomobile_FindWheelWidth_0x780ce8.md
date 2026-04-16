# Function: `FindWheelWidth`

> **Qualified Name:** `CAutomobile::FindWheelWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780ce8` |
| **Signature** | `float FindWheelWidth(CAutomobile * this, bool bRear)` |
| **Return Type** | `float` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x780ce8` .. `0x780daf` |

## Function Metadata

**Comment:**

Automobile.cpp:11816
DWARF DIE: 10dceaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float FindWheelWidth(CAutomobile * this, bool bRear)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x780ce8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: float FindWheelWidth(CAutomobile * this, bool bRear)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: uint16 * | uint16
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11816
   DWARF DIE: 10dceaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float FindWheelWidth(CAutomobile * this, bool bRear) */

float __thiscall CAutomobile::FindWheelWidth(CAutomobile *this,bool bRear)

{
  uint16 *puVar1;
  uint uVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: float fWidth@[DW_OP_constu: 1048576000;
                       DW_OP_stack_value]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  sVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
  puVar1 = &CModelInfo::ms_modelInfoPtrs[sVar3][1].m_flags;
  if (!bRear) {
    puVar1 = (uint16 *)&CModelInfo::ms_modelInfoPtrs[sVar3][1].m_n2dEffects;
  }
  uVar2 = (this->super_CVehicle).hFlagsLocal;
  fVar4 = (*(float *)puVar1 / 0.7) * 0.25;
  if (bRear) {
    if ((uVar2 & 0xf000) == 0) goto LAB_00780d9c;
    if ((uVar2 >> 0xc & 1) == 0) {
      if ((uVar2 >> 0xd & 1) == 0) {
        if ((uVar2 >> 0xe & 1) == 0) {
          uVar2 = uVar2 & 0x8000;
LAB_00780d70:
          if (uVar2 != 0) {
            fVar4 = fVar4 * 1.25;
          }
          goto LAB_00780d9c;
        }
        goto LAB_00780d90;
      }
LAB_00780d84:
      fVar5 = 0.8;
    }
    else {
LAB_00780d78:
      fVar5 = 0.65;
    }
  }
  else {
    if ((uVar2 & 0xf00) == 0) goto LAB_00780d9c;
    if ((uVar2 >> 8 & 1) != 0) goto LAB_00780d78;
    if ((uVar2 >> 9 & 1) != 0) goto LAB_00780d84;
    if ((uVar2 >> 10 & 1) == 0) {
      uVar2 = uVar2 & 0x800;
      goto LAB_00780d70;
    }
LAB_00780d90:
    fVar5 = 1.1;
  }
  fVar4 = fVar4 * fVar5;
LAB_00780d9c:
  fVar5 = fVar4 * 1.5;
  if (sVar3 != 0x23b) {
    fVar5 = fVar4;
  }
  return fVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780cec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x780cec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x780cec` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x780cec` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x780cec` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x780cec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x780d00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x780d00` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x780d00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x780d08` | **PTRADD** | `(unique, 0x10000056, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x780d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000056, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x780d0c` | **PTRADD** | `(unique, 0x10000066, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x780d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000066, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x780d10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000000e, 1)` | Conditional branch based on boolean condition |
| 14 | `0x780d10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000096, 8), (unique, 0x1000009e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x780d10` | **BOOL_NEGATE** | `(unique, 0x1000000e, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 16 | `0x780d10` | **COPY** | `(unique, 0x10000096, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x780d10` | **COPY** | `(unique, 0x1000009e, 8)` | `(unique, 0x100000c2, 8)` | Direct copy/assignment of a value |
| 18 | `0x780d10` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x780d14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 20 | `0x780d14` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 21 | `0x780d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x780d18` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x780d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x780d1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point division |
| 25 | `0x780d24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 26 | `0x780d28` | **CBRANCH** | `` | `(ram, 0x780d50, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 27 | `0x780d2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf000, 4)` | Bitwise AND |
| 28 | `0x780d30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x780d30` | **CBRANCH** | `` | `(ram, 0x780d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x780d30` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 31 | `0x780d34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x780d34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x780d34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x780d34` | **CBRANCH** | `` | `(ram, 0x780d78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x780d38` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x780d38` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x780d38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x780d38` | **CBRANCH** | `` | `(ram, 0x780d84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x780d3c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x780d3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 41 | `0x780d3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x780d3c` | **CBRANCH** | `` | `(ram, 0x780d90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x780d44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 44 | `0x780d48` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Bitwise AND |
| 45 | `0x780d48` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x780d4c` | **BRANCH** | `` | `(ram, 0x780d70, 1)` | Unconditional jump to target address |
| 47 | `0x780d50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf00, 4)` | Bitwise AND |
| 48 | `0x780d54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x780d54` | **CBRANCH** | `` | `(ram, 0x780d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x780d54` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 51 | `0x780d58` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x780d58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x780d58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x780d58` | **CBRANCH** | `` | `(ram, 0x780d78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x780d5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x780d5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x780d5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x780d5c` | **CBRANCH** | `` | `(ram, 0x780d84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x780d60` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x780d60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 61 | `0x780d60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x780d60` | **CBRANCH** | `` | `(ram, 0x780d90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x780d6c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 64 | `0x780d70` | **CBRANCH** | `` | `(ram, 0x780d74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 65 | `0x780d70` | **MULTIEQUAL** | `(unique, 0x7e200, 4)` | `(unique, 0x7e200, 4), (unique, 0x7e200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x780d70` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 67 | `0x780d70` | **COPY** | `(unique, 0x100000be, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 68 | `0x780d7c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 69 | `0x780d80` | **BRANCH** | `` | `(ram, 0x780d98, 1)` | Unconditional jump to target address |
| 70 | `0x780d88` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 71 | `0x780d8c` | **BRANCH** | `` | `(ram, 0x780d98, 1)` | Unconditional jump to target address |
| 72 | `0x780d94` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 73 | `0x780d98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x780d98` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x780d98` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 76 | `0x780d9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4), (unique, 0x100000b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x780da0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 78 | `0x780da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x23b, 2)` | Integer inequality comparison (!=) |
| 79 | `0x780da8` | **CBRANCH** | `` | `(ram, 0x780dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x780da8` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 81 | `0x780da8` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 82 | `0x780dac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 83 | `0x780dac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRear | (register, 0x4008, 1) | ? | — | 74 | 344 | 270 |
| fVar5 | (unique, 0x100000a6, 4) | ? | — | 305 | 370 | 65 |
| fVar5 | (unique, 0x100000aa, 4) | ? | — | 305 | 371 | 66 |
| fVar5 | (register, 0x5000, 4) | ? | — | 158 | 305 | 147 |
| fVar5 | (register, 0x5020, 4) | ? | — | 166 | 322 | 156 |
| fVar5 | (register, 0x5020, 4) | ? | — | 161 | 322 | 161 |
| fVar5 | (register, 0x5020, 4) | ? | — | 173 | 322 | 149 |
| fVar5 | (register, 0x5020, 4) | ? | — | 181 | 322 | 141 |
| fVar4 | (unique, 0x100000ae, 4) | ? | — | 307 | 372 | 65 |
| fVar4 | (unique, 0x100000b2, 4) | ? | — | 307 | 373 | 66 |
| fVar4 | (unique, 0x100000b6, 4) | ? | — | 307 | 374 | 67 |
| fVar4 | (unique, 0x100000ba, 4) | ? | — | 307 | 375 | 68 |
| fVar4 | (unique, 0x100000be, 4) | ? | — | 307 | 376 | 69 |
| fVar4 | (register, 0x5000, 4) | ? | — | 130 | 371 | 241 |
| fVar4 | (register, 0x5000, 4) | ? | — | 65 | 375 | 310 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 2 | 140 | 138 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 53 | 216 | 163 |
| uVar2 | (unique, 0x7e200, 4) | ? | — | 106 | 343 | 237 |
| uVar2 | (unique, 0x7e200, 4) | ? | — | 104 | 343 | 239 |
| uVar2 | (unique, 0x7e200, 4) | ? | — | 216 | 343 | 127 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 256 | 378 | 122 |
| puVar1 | (unique, 0x10000096, 8) | ? | — | 256 | 368 | 112 |
| puVar1 | (unique, 0x1000009e, 8) | ? | — | 256 | 369 | 113 |
| this | (register, 0x4000, 8) | ? | — | 350 | 353 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRear | bool | 1 |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar5 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x780dac | RETURN@0x780dac |
| fVar5 | (register, 0x5020, 4) | 0x780d98 | FLOAT_MULT@0x780d98 |
| fVar4 | (register, 0x5000, 4) | 0x780d9c | FLOAT_MULT@0x780da0, COPY@0x780da8 |
| uVar2 | (unique, 0x7e200, 4) | 0x780d70 | INT_NOTEQUAL@0x780d48 |
| puVar1 | (unique, 0x3b500, 8) | 0x780d10 | CAST@0x780d14 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 63

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x780ce8 | — |
| block_1 | BlockNode | B1 | 0x780d10 | — |
| block_2 | BlockNode | B2 | 0x780d10 | — |
| block_3 | BlockNode | B3 | 0x780d50 | — |
| block_4 | BlockNode | B4 | 0x780d58 | — |
| block_5 | BlockNode | B5 | 0x780d5c | — |
| block_6 | BlockNode | B6 | 0x780d60 | — |
| block_7 | BlockNode | B7 | 0x780d64 | — |
| block_8 | BlockNode | B8 | 0x780d2c | — |
| block_9 | BlockNode | B9 | 0x780d34 | — |
| block_10 | BlockNode | B10 | 0x780d78 | — |
| block_11 | BlockNode | B11 | 0x780d38 | — |
| block_12 | BlockNode | B12 | 0x780d84 | — |
| block_13 | BlockNode | B13 | 0x780d3c | — |
| block_14 | BlockNode | B14 | 0x780d40 | — |
| block_15 | BlockNode | B15 | 0x780d70 | — |
| block_16 | BlockNode | B16 | 0x780d70 | — |
| block_17 | BlockNode | B17 | 0x780d90 | — |
| block_18 | BlockNode | B18 | 0x780d98 | — |
| block_19 | BlockNode | B19 | 0x780d9c | — |
| block_20 | BlockNode | B20 | 0x780da8 | — |
| block_21 | BlockNode | B21 | 0x780dac | — |
| stmt_0 | StmtNode | load | 0x780cec | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x780cec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x780cec | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x780cec | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x780cec | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x780cec | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007e, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x780d00 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x780d00 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x780d00 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x780d08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000056, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x780d08 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000056, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x780d0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x780d0c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000066, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x780d10 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x780d10 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000096, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x780d10 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000e, 1) (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x780d10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000096, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x780d10 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x780d10 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x780d14 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x780d14 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x3b500, 8) | — | — |
| stmt_42 | StmtNode | load | 0x780d18 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x780d18 | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x780d18 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x4b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x780d1c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f333333, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x780d24 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x780d28 | 26 |
| expr_53 | ExprNode | None (ram, 0x780d50, 1), (register, 0x4008, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x780d2c | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xf000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x780d30 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x780d30 | 29 |
| expr_59 | ExprNode | None (ram, 0x780d9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x780d30 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ae, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x780d34 | 31 |
| expr_63 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x780d34 | 32 |
| expr_65 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x780d34 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x780d34 | 34 |
| expr_69 | ExprNode | None (ram, 0x780d78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x780d38 | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x780d38 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x780d38 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x780d38 | 38 |
| expr_77 | ExprNode | None (ram, 0x780d84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x780d3c | 39 |
| expr_79 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x780d3c | 40 |
| expr_81 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x780d3c | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x780d3c | 42 |
| expr_85 | ExprNode | None (ram, 0x780d90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x780d44 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x780d48 | 44 |
| expr_89 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x780d48 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x780d4c | 46 |
| expr_93 | ExprNode | None (ram, 0x780d70, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x780d50 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xf00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x780d54 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x780d54 | 49 |
| expr_99 | ExprNode | None (ram, 0x780d9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x780d54 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x780d58 | 51 |
| expr_103 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x780d58 | 52 |
| expr_105 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x780d58 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x780d58 | 54 |
| expr_109 | ExprNode | None (ram, 0x780d78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x780d5c | 55 |
| expr_111 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x780d5c | 56 |
| expr_113 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x780d5c | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x780d5c | 58 |
| expr_117 | ExprNode | None (ram, 0x780d84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x780d60 | 59 |
| expr_119 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x780d60 | 60 |
| expr_121 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x780d60 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x780d60 | 62 |
| expr_125 | ExprNode | None (ram, 0x780d90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x780d6c | 63 |
| expr_127 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x780d70 | 64 |
| expr_129 | ExprNode | None (ram, 0x780d74, 1), (register, 0x101, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x780d70 | 65 |
| expr_131 | ExprNode | (unique, 0x7e200, 4) (unique, 0x7e200, 4), (unique, 0x7e200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x780d70 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ba, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x780d70 | 67 |
| expr_135 | ExprNode | (unique, 0x100000be, 4) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x780d7c | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x3f266666, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x780d80 | 69 |
| expr_139 | ExprNode | None (ram, 0x780d98, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x780d88 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x780d8c | 71 |
| expr_143 | ExprNode | None (ram, 0x780d98, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x780d94 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x3f8ccccd, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x780d98 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x780d98 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x780d98 | 75 |
| expr_151 | ExprNode | (unique, 0x100000b2, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x780d9c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ae, 4), (unique, 0x100000b2, 4), (uniq... | — | — |
| stmt_154 | StmtNode | assignment | 0x780da0 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x780da4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x23b, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x780da8 | 79 |
| expr_159 | ExprNode | None (ram, 0x780dac, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x780da8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a6, 4) (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x780da8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000aa, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | return | 0x780dac | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x780dac | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x780cec | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x780cec | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x780cec | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x780cec | (unique, 0x10000046, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x780cec | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 5 | 0x780cec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007e, 8), (const, 0x32, 8) | inferred |
| 6 | 0x780d00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x780d00 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x780d00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x780d08 | (unique, 0x10000056, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000056, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 10 | 0x780d08 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000056, 8), (const, 0x28, 8) | inferred |
| 11 | 0x780d0c | (unique, 0x10000066, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000066, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 12 | 0x780d0c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000066, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x780d10 | if ((unique, 0x1000000e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000000e, 1) | inferred |
| 14 | 0x780d10 | (unique, 0x3b500, 8) = phi((unique, 0x10000096, 8), (unique, 0x1000009e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000096, 8), (unique, 0x1000009e, 8) | inferred |
| 15 | 0x780d10 | (unique, 0x1000000e, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000000e, 1) | (register, 0x4008, 1) | inferred |
| 16 | 0x780d10 | (unique, 0x10000096, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000096, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x780d10 | (unique, 0x1000009e, 8) = copy((unique, 0x100000c2, 8)) | (unique, 0x1000009e, 8) | (unique, 0x100000c2, 8) | inferred |
| 18 | 0x780d10 | (unique, 0x100000c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c2, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x780d14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 20 | 0x780d14 | (unique, 0x100000ca, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100000ca, 8) | (unique, 0x3b500, 8) | inferred |
| 21 | 0x780d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x780d18 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x780d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x4b8, 8) | inferred |
| 24 | 0x780d1c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f333333, 4) | inferred |
| 25 | 0x780d24 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 26 | 0x780d28 | if ((register, 0x4008, 1)) goto (ram, 0x780d50, 1) |  | (ram, 0x780d50, 1), (register, 0x4008, 1) | inferred |
| 27 | 0x780d2c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xf000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xf000, 4) | inferred |
| 28 | 0x780d30 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 29 | 0x780d30 | if ((unique, 0x31500, 1)) goto (ram, 0x780d9c, 1) |  | (ram, 0x780d9c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x780d30 | (unique, 0x100000ae, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ae, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x780d34 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 32 | 0x780d34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 33 | 0x780d34 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x780d34 | if ((unique, 0x30c00, 1)) goto (ram, 0x780d78, 1) |  | (ram, 0x780d78, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x780d38 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 36 | 0x780d38 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x780d38 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x780d38 | if ((unique, 0x30c00, 1)) goto (ram, 0x780d84, 1) |  | (ram, 0x780d84, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x780d3c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 40 | 0x780d3c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 41 | 0x780d3c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x780d3c | if ((unique, 0x30c00, 1)) goto (ram, 0x780d90, 1) |  | (ram, 0x780d90, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x780d44 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 44 | 0x780d48 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x8000, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 45 | 0x780d48 | (register, 0x101, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 46 | 0x780d4c | branch((ram, 0x780d70, 1)) |  | (ram, 0x780d70, 1) | inferred |
| 47 | 0x780d50 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xf00, 4) | inferred |
| 48 | 0x780d54 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 49 | 0x780d54 | if ((unique, 0x31500, 1)) goto (ram, 0x780d9c, 1) |  | (ram, 0x780d9c, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x780d54 | (unique, 0x100000b6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b6, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x780d58 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 52 | 0x780d58 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 53 | 0x780d58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x780d58 | if ((unique, 0x30c00, 1)) goto (ram, 0x780d78, 1) |  | (ram, 0x780d78, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x780d5c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 56 | 0x780d5c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 57 | 0x780d5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x780d5c | if ((unique, 0x30c00, 1)) goto (ram, 0x780d84, 1) |  | (ram, 0x780d84, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x780d60 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 60 | 0x780d60 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 61 | 0x780d60 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x780d60 | if ((unique, 0x30c00, 1)) goto (ram, 0x780d90, 1) |  | (ram, 0x780d90, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x780d6c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 64 | 0x780d70 | if ((register, 0x101, 1)) goto (ram, 0x780d74, 1) |  | (ram, 0x780d74, 1), (register, 0x101, 1) | inferred |
| 65 | 0x780d70 | (unique, 0x7e200, 4) = phi((unique, 0x7e200, 4), (unique, 0x7e200, 4)) | (unique, 0x7e200, 4) | (unique, 0x7e200, 4), (unique, 0x7e200, 4) | inferred |
| 66 | 0x780d70 | (unique, 0x100000ba, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ba, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x780d70 | (unique, 0x100000be, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000be, 4) | (register, 0x5020, 4) | inferred |
| 68 | 0x780d7c | (register, 0x5020, 4) = copy((const, 0x3f266666, 4)) | (register, 0x5020, 4) | (const, 0x3f266666, 4) | inferred |
| 69 | 0x780d80 | branch((ram, 0x780d98, 1)) |  | (ram, 0x780d98, 1) | inferred |
| 70 | 0x780d88 | (register, 0x5020, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 71 | 0x780d8c | branch((ram, 0x780d98, 1)) |  | (ram, 0x780d98, 1) | inferred |
| 72 | 0x780d94 | (register, 0x5020, 4) = copy((const, 0x3f8ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3f8ccccd, 4) | inferred |
| 73 | 0x780d98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x780d98 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x780d98 | (unique, 0x100000b2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b2, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x780d9c | (register, 0x5000, 4) = phi((unique, 0x100000ae, 4), (unique, 0x100000b2, 4), (unique, 0x100000b6, 4), (unique, 0x100000ba, 4), (unique, 0x100000be, 4)) | (register, 0x5000, 4) | (unique, 0x100000ae, 4), (unique, 0x100000b2, 4), (unique, 0x100000... | inferred |
| 77 | 0x780da0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 78 | 0x780da4 | (register, 0x108, 1) = int_notequal((unique, 0x4c100, 2), (const, 0x23b, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x23b, 2) | inferred |
| 79 | 0x780da8 | if ((register, 0x108, 1)) goto (ram, 0x780dac, 1) |  | (ram, 0x780dac, 1), (register, 0x108, 1) | inferred |
| 80 | 0x780da8 | (unique, 0x100000a6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a6, 4) | (register, 0x5020, 4) | inferred |
| 81 | 0x780da8 | (unique, 0x100000aa, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000aa, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x780dac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 83 | 0x780dac | (register, 0x5000, 4) = phi((unique, 0x100000a6, 4), (unique, 0x100000aa, 4)) | (register, 0x5000, 4) | (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x780ce8\n0x780d10"]
    BB1["Block 1\n0x780d10\n0x780d10"]
    BB2["Block 2\n0x780d10\n0x780d28"]
    BB3["Block 3\n0x780d50\n0x780d54"]
    BB4["Block 4\n0x780d58\n0x780d58"]
    BB5["Block 5\n0x780d5c\n0x780d5c"]
    BB6["Block 6\n0x780d60\n0x780d60"]
    BB7["Block 7\n0x780d64\n0x780d6c"]
    BB8["Block 8\n0x780d2c\n0x780d30"]
    BB9["Block 9\n0x780d34\n0x780d34"]
    BB10["Block 10\n0x780d78\n0x780d80"]
    BB11["Block 11\n0x780d38\n0x780d38"]
    BB12["Block 12\n0x780d84\n0x780d8c"]
    BB13["Block 13\n0x780d3c\n0x780d3c"]
    BB14["Block 14\n0x780d40\n0x780d4c"]
    BB15["Block 15\n0x780d70\n0x780d70"]
    BB16["Block 16\n0x780d70\n0x780d70"]
    BB17["Block 17\n0x780d90\n0x780d94"]
    BB18["Block 18\n0x780d98\n0x780d98"]
    BB19["Block 19\n0x780d9c\n0x780da8"]
    BB20["Block 20\n0x780da8\n0x780da8"]
    BB21["Block 21\n0x780dac\n0x780dac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780ce8 | 0x780d10 | 0 | 2 |
| 1 | 0x780d10 | 0x780d10 | 1 | 1 |
| 2 | 0x780d10 | 0x780d28 | 2 | 2 |
| 3 | 0x780d50 | 0x780d54 | 1 | 2 |
| 4 | 0x780d58 | 0x780d58 | 1 | 2 |
| 5 | 0x780d5c | 0x780d5c | 1 | 2 |
| 6 | 0x780d60 | 0x780d60 | 1 | 2 |
| 7 | 0x780d64 | 0x780d6c | 1 | 1 |
| 8 | 0x780d2c | 0x780d30 | 1 | 2 |
| 9 | 0x780d34 | 0x780d34 | 1 | 2 |
| 10 | 0x780d78 | 0x780d80 | 2 | 1 |
| 11 | 0x780d38 | 0x780d38 | 1 | 2 |
| 12 | 0x780d84 | 0x780d8c | 2 | 1 |
| 13 | 0x780d3c | 0x780d3c | 1 | 2 |
| 14 | 0x780d40 | 0x780d4c | 1 | 1 |
| 15 | 0x780d70 | 0x780d70 | 2 | 2 |
| 16 | 0x780d70 | 0x780d70 | 1 | 1 |
| 17 | 0x780d90 | 0x780d94 | 2 | 1 |
| 18 | 0x780d98 | 0x780d98 | 3 | 1 |
| 19 | 0x780d9c | 0x780da8 | 5 | 2 |
| 20 | 0x780da8 | 0x780da8 | 1 | 1 |
| 21 | 0x780dac | 0x780dac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x780ce8\n0x780d2b"]
    BB1["Block 1\n0x780d2c\n0x780d33"]
    BB2["Block 2\n0x780d34\n0x780d37"]
    BB3["Block 3\n0x780d38\n0x780d3b"]
    BB4["Block 4\n0x780d3c\n0x780d3f"]
    BB5["Block 5\n0x780d40\n0x780d4f"]
    BB6["Block 6\n0x780d50\n0x780d57"]
    BB7["Block 7\n0x780d58\n0x780d5b"]
    BB8["Block 8\n0x780d5c\n0x780d5f"]
    BB9["Block 9\n0x780d60\n0x780d63"]
    BB10["Block 10\n0x780d64\n0x780d6f"]
    BB11["Block 11\n0x780d70\n0x780d77"]
    BB12["Block 12\n0x780d78\n0x780d83"]
    BB13["Block 13\n0x780d84\n0x780d8f"]
    BB14["Block 14\n0x780d90\n0x780d97"]
    BB15["Block 15\n0x780d98\n0x780d9b"]
    BB16["Block 16\n0x780d9c\n0x780daf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x780ce8 | 0x780d2b | 17 |
| 1 | 0x780d2c | 0x780d33 | 2 |
| 2 | 0x780d34 | 0x780d37 | 1 |
| 3 | 0x780d38 | 0x780d3b | 1 |
| 4 | 0x780d3c | 0x780d3f | 1 |
| 5 | 0x780d40 | 0x780d4f | 4 |
| 6 | 0x780d50 | 0x780d57 | 2 |
| 7 | 0x780d58 | 0x780d5b | 1 |
| 8 | 0x780d5c | 0x780d5f | 1 |
| 9 | 0x780d60 | 0x780d63 | 1 |
| 10 | 0x780d64 | 0x780d6f | 3 |
| 11 | 0x780d70 | 0x780d77 | 2 |
| 12 | 0x780d78 | 0x780d83 | 3 |
| 13 | 0x780d84 | 0x780d8f | 3 |
| 14 | 0x780d90 | 0x780d97 | 2 |
| 15 | 0x780d98 | 0x780d9b | 1 |
| 16 | 0x780d9c | 0x780daf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 2 | 10 |
| 9 | 11 |
| 2 | 12 |
| 11 | 13 |
| 13 | 14 |
| 2 | 17 |
| 2 | 18 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRear | bool |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884bb0` | — | — | INDIRECTION | No | Yes |
| `0x9035f8` | — | — | DATA | No | Yes |
| `0x93d008` | — | — | DATA | No | Yes |
| `0x93bd50` | — | — | DATA | No | Yes |
| `0x93c6c8` | — | — | DATA | No | Yes |
| `0x93c918` | — | — | DATA | No | Yes |
| `0x93cb68` | — | — | DATA | No | Yes |
| `0x93cdb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAutomobile::FindWheelWidth | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
