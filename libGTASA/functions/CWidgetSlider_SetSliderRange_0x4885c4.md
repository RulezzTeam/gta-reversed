# Function: `SetSliderRange`

> **Qualified Name:** `CWidgetSlider::SetSliderRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4885c4` |
| **Signature** | `void SetSliderRange(CWidgetSlider * this, float fMinValue, float fMaxValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4885c4` .. `0x488647` |

## Function Metadata

**Comment:**

WidgetSlider.cpp:273
DWARF DIE: 4290a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetSliderRange(CWidgetSlider * this, float fMinValue, float fMaxValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4885c4
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: void SetSliderRange(CWidgetSlider * this, float fMinValue, float fMaxValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined8 * | undefined8
 * TYPE: CWidgetSlider * | CWidgetSlider
 */

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.cpp:273
   DWARF DIE: 4290a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetSliderRange(CWidgetSlider * this, float fMinValue, float
   fMaxValue) */

void __thiscall CWidgetSlider::SetSliderRange(CWidgetSlider *this,float fMinValue,float fMaxValue)

{
  undefined8 *puVar1;
  undefined1[16] auVar2 [16];
  long lVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1[16] auVar9 [16];
  undefined1[16] auVar10 [16];
  
                    /* Unresolved local var: float fIncrement@[???] */
  if (fMinValue == 50.0) {
    fVar4 = 95.0;
    *(undefined4 *)&(this->super_CWidget).field_0xa4 = 0x60;
  }
  else {
    fVar4 = (float)*(int *)&(this->super_CWidget).field_0xa4 + -1.0;
  }
  fVar4 = (fMaxValue - fMinValue) / fVar4;
  iVar7 = 2;
  iVar8 = 3;
  iVar5 = 0;
  iVar6 = 1;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  lVar3 = 0;
  do {
    auVar9._4_4_ = iVar6;
    auVar9._0_4_ = iVar5;
    auVar9._8_4_ = iVar7;
    auVar9._12_4_ = iVar8;
    auVar9 = NEON_scvtf(auVar9,4);
    auVar10._4_4_ = fMaxValue;
    auVar10._0_4_ = fMaxValue;
    auVar10._8_4_ = fMaxValue;
    auVar10._12_4_ = fMaxValue;
    auVar2._4_4_ = fMinValue + auVar9._4_4_ * fVar4;
    auVar2._0_4_ = fMinValue + auVar9._0_4_ * fVar4;
    auVar2._8_4_ = fMinValue + auVar9._8_4_ * fVar4;
    auVar2._12_4_ = fMinValue + auVar9._12_4_ * fVar4;
    auVar10 = NEON_fminnm(auVar2,auVar10,4);
    puVar1 = (undefined8 *)((long)this->m_fNotchValues + lVar3);
    puVar1[1] = auVar10._8_8_;
    *puVar1 = auVar10._0_8_;
    lVar3 = lVar3 + 0x10;
    iVar5 = iVar5 + 4;
    iVar6 = iVar6 + 4;
    iVar7 = iVar7 + 4;
    iVar8 = iVar8 + 4;
  } while (lVar3 != 400);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4885cc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point equality comparison |
| 1 | `0x4885d0` | **CBRANCH** | `` | `(ram, 0x4885e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4885d8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42be0000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4885e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x60, 4)` | Store value to memory address |
| 4 | `0x4885e0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4885e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4885e0` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 7 | `0x4885e4` | **BRANCH** | `` | `(ram, 0x4885f8, 1)` | Unconditional jump to target address |
| 8 | `0x4885e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 9 | `0x4885e8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4885e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4885e8` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x4885f0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 13 | `0x4885f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 14 | `0x4885f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x4885f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x488600` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 17 | `0x488604` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x488604` | **COPY** | `(register, 0x5044, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x488604` | **COPY** | `(register, 0x5048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 20 | `0x488604` | **COPY** | `(register, 0x504c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 21 | `0x488608` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x488620` | **CALLOTHER** | `(register, 0x50a0, 16)` | `(const, 0xc8, 4), (unique, 0x10000044, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x488620` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x488620` | **PIECE** | `(unique, 0x10000044, 8)` | `(unique, 0x10000048, 4), (unique, 0x10000044, 4)` | Concatenate two values into a larger one |
| 25 | `0x488620` | **PIECE** | `(unique, 0x10000044, 12)` | `(unique, 0x1000004c, 4), (unique, 0x10000044, 8)` | Concatenate two values into a larger one |
| 26 | `0x488620` | **PIECE** | `(unique, 0x10000044, 16)` | `(unique, 0x10000050, 4), (unique, 0x10000044, 12)` | Concatenate two values into a larger one |
| 27 | `0x488620` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x488620` | **MULTIEQUAL** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x488620` | **MULTIEQUAL** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x488620` | **MULTIEQUAL** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x504c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x488620` | **COPY** | `(unique, 0x10000050, 4)` | `(register, 0x504c, 4)` | Direct copy/assignment of a value |
| 32 | `0x488620` | **COPY** | `(unique, 0x1000004c, 4)` | `(register, 0x5048, 4)` | Direct copy/assignment of a value |
| 33 | `0x488620` | **COPY** | `(unique, 0x10000048, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 34 | `0x488620` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 35 | `0x488628` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 36 | `0x488628` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 37 | `0x488628` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x50a8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 38 | `0x488628` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x50ac, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x488628` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 40 | `0x488628` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x5000, 4), (register, 0x4804, 4)` | Floating-point addition |
| 41 | `0x488628` | **FLOAT_ADD** | `(register, 0x50c8, 4)` | `(register, 0x5000, 4), (register, 0x4808, 4)` | Floating-point addition |
| 42 | `0x488628` | **FLOAT_ADD** | `(register, 0x50cc, 4)` | `(register, 0x5000, 4), (register, 0x480c, 4)` | Floating-point addition |
| 43 | `0x488628` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x488628` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(register, 0x50a0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x488628` | **SUBPIECE** | `(register, 0x50a8, 4)` | `(register, 0x50a0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x488628` | **SUBPIECE** | `(register, 0x50ac, 4)` | `(register, 0x50a0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x48862c` | **CALLOTHER** | `(register, 0x50a0, 16)` | `(const, 0xa9, 4), (unique, 0x100000a0, 16), (unique, 0x10000020, 16),...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x48862c` | **PIECE** | `(unique, 0x10000020, 8)` | `(unique, 0x10000024, 4), (unique, 0x10000020, 4)` | Concatenate two values into a larger one |
| 49 | `0x48862c` | **PIECE** | `(unique, 0x10000020, 12)` | `(unique, 0x10000028, 4), (unique, 0x10000020, 8)` | Concatenate two values into a larger one |
| 50 | `0x48862c` | **PIECE** | `(unique, 0x10000020, 16)` | `(unique, 0x1000002c, 4), (unique, 0x10000020, 12)` | Concatenate two values into a larger one |
| 51 | `0x48862c` | **PIECE** | `(unique, 0x100000a0, 8)` | `(unique, 0x100000a4, 4), (unique, 0x100000a0, 4)` | Concatenate two values into a larger one |
| 52 | `0x48862c` | **PIECE** | `(unique, 0x100000a0, 12)` | `(unique, 0x100000a8, 4), (unique, 0x100000a0, 8)` | Concatenate two values into a larger one |
| 53 | `0x48862c` | **PIECE** | `(unique, 0x100000a0, 16)` | `(unique, 0x100000ac, 4), (unique, 0x100000a0, 12)` | Concatenate two values into a larger one |
| 54 | `0x48862c` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 55 | `0x48862c` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 56 | `0x48862c` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 57 | `0x48862c` | **COPY** | `(unique, 0x10000020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 58 | `0x48862c` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x50cc, 4)` | Direct copy/assignment of a value |
| 59 | `0x48862c` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x50c8, 4)` | Direct copy/assignment of a value |
| 60 | `0x48862c` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x50c4, 4)` | Direct copy/assignment of a value |
| 61 | `0x48862c` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 62 | `0x488630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x50a8, 8)` | Store value to memory address |
| 63 | `0x488630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 64 | `0x488630` | **SUBPIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x488630` | **SUBPIECE** | `(register, 0x50a8, 8)` | `(register, 0x50a0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x488630` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x488630` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (register, 0x4040, 8)` | Integer addition |
| 68 | `0x488630` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x488630` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 70 | `0x488630` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 71 | `0x488634` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 72 | `0x488638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x190, 8)` | Integer inequality comparison (!=) |
| 73 | `0x48863c` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x48863c` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x48863c` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x48863c` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x488640` | **CBRANCH** | `` | `(ram, 0x488620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x488644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fMaxValue | (register, 0x5020, 4) | ? | — | 34 | 280 | 246 |
| fMinValue | (register, 0x5000, 4) | ? | — | 34 | 253 | 219 |
| iVar8 | (register, 0x504c, 4) | ? | — | 122 | 273 | 151 |
| iVar8 | (register, 0x504c, 4) | ? | — | 208 | 215 | 7 |
| iVar8 | (register, 0x504c, 4) | ? | — | 122 | 215 | 93 |
| iVar7 | (register, 0x5048, 4) | ? | — | 121 | 274 | 153 |
| iVar7 | (register, 0x5048, 4) | ? | — | 207 | 213 | 6 |
| iVar7 | (register, 0x5048, 4) | ? | — | 121 | 213 | 92 |
| iVar6 | (register, 0x5044, 4) | ? | — | 120 | 275 | 155 |
| iVar6 | (register, 0x5044, 4) | ? | — | 196 | 211 | 15 |
| iVar6 | (register, 0x5044, 4) | ? | — | 120 | 211 | 91 |
| iVar5 | (register, 0x5040, 4) | ? | — | 119 | 276 | 157 |
| iVar5 | (register, 0x5040, 4) | ? | — | 195 | 209 | 14 |
| iVar5 | (register, 0x5040, 4) | ? | — | 119 | 209 | 90 |
| fVar4 | (register, 0x5040, 4) | ? | — | 40 | 210 | 170 |
| fVar4 | (register, 0x5040, 4) | ? | — | 23 | 210 | 187 |
| fVar4 | (register, 0x5040, 4) | ? | — | 145 | 210 | 65 |
| fVar4 | (register, 0x5060, 4) | ? | — | 40 | 91 | 51 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 105 | 181 | 76 |
| lVar3 | (register, 0x4040, 8) | ? | — | 105 | 269 | 164 |
| lVar3 | (register, 0x4040, 8) | ? | — | 49 | 181 | 132 |
| auVar2 | (unique, 0x100000a0, 16) | ? | — | 98 | 241 | 143 |
| auVar9 | (unique, 0x10000044, 16) | ? | — | 84 | 194 | 110 |
| auVar9 | (register, 0x50a0, 16) | ? | — | 84 | 237 | 153 |
| auVar10 | (unique, 0x10000020, 16) | ? | — | 98 | 191 | 93 |
| auVar10 | (register, 0x50a0, 16) | ? | — | 98 | 236 | 138 |
| puVar1 | (unique, 0x285300, 8) | ? | — | 156 | 288 | 132 |
| this | (register, 0x4000, 8) | ? | — | 262 | 268 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fMaxValue | float | 1 |
| fMinValue | float | 1 |
| this | CWidgetSlider * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x504c, 4) | 0x488620 | COPY@0x488620, INT_ADD@0x48863c |
| iVar7 | (register, 0x5048, 4) | 0x488620 | COPY@0x488620, INT_ADD@0x48863c |
| iVar6 | (register, 0x5044, 4) | 0x488620 | COPY@0x488620, INT_ADD@0x48863c |
| iVar5 | (register, 0x5040, 4) | 0x488620 | COPY@0x488620, INT_ADD@0x48863c |
| fVar4 | (register, 0x5040, 4) | 0x4885f8 | FLOAT_DIV@0x488600 |
| lVar3 | (register, 0x4040, 8) | 0x488620 | INT_ADD@0x488630, INT_ADD@0x488634 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 78

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4885c4 | — |
| block_1 | BlockNode | B1 | 0x4885e8 | — |
| block_2 | BlockNode | B2 | 0x4885d4 | — |
| block_3 | BlockNode | B3 | 0x4885f8 | — |
| block_4 | BlockNode | B4 | 0x488620 | — |
| block_5 | BlockNode | B5 | 0x488644 | — |
| stmt_0 | StmtNode | assignment | 0x4885cc | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4885d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4885e8, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4885d8 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x42be0000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x4885e0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x60, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4885e0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4885e0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0xa4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4885e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000142, 8) (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4885e4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4885f8, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4885e8 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4885e8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4885e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0xa4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4885e8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4885f0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4885f4 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4885f8 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4885f8 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x488600 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x488604 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x488604 | 18 |
| expr_37 | ExprNode | (register, 0x5044, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x488604 | 19 |
| expr_39 | ExprNode | (register, 0x5048, 4) (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x488604 | 20 |
| expr_41 | ExprNode | (register, 0x504c, 4) (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x488608 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x488620 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 16) (const, 0xc8, 4), (unique, 0x10000044, 16), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x488620 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x488620 | 24 |
| expr_49 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000048, 4), (unique, 0x10000044, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x488620 | 25 |
| expr_51 | ExprNode | (unique, 0x10000044, 12) (unique, 0x1000004c, 4), (unique, 0x10000044, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x488620 | 26 |
| expr_53 | ExprNode | (unique, 0x10000044, 16) (unique, 0x10000050, 4), (unique, 0x10000044, 12) | — | — |
| stmt_54 | StmtNode | assignment | 0x488620 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x488620 | 28 |
| expr_57 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x488620 | 29 |
| expr_59 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x5048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x488620 | 30 |
| expr_61 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x504c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x488620 | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 4) (register, 0x504c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x488620 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004c, 4) (register, 0x5048, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x488620 | 33 |
| expr_67 | ExprNode | (unique, 0x10000048, 4) (register, 0x5044, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x488620 | 34 |
| expr_69 | ExprNode | (unique, 0x10000044, 4) (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x488628 | 35 |
| expr_71 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x488628 | 36 |
| expr_73 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x488628 | 37 |
| expr_75 | ExprNode | (register, 0x4808, 4) (register, 0x50a8, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x488628 | 38 |
| expr_77 | ExprNode | (register, 0x480c, 4) (register, 0x50ac, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x488628 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x488628 | 40 |
| expr_81 | ExprNode | (register, 0x50c4, 4) (register, 0x5000, 4), (register, 0x4804, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x488628 | 41 |
| expr_83 | ExprNode | (register, 0x50c8, 4) (register, 0x5000, 4), (register, 0x4808, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x488628 | 42 |
| expr_85 | ExprNode | (register, 0x50cc, 4) (register, 0x5000, 4), (register, 0x480c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x488628 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 16), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x488628 | 44 |
| expr_89 | ExprNode | (register, 0x50a4, 4) (register, 0x50a0, 16), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x488628 | 45 |
| expr_91 | ExprNode | (register, 0x50a8, 4) (register, 0x50a0, 16), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x488628 | 46 |
| expr_93 | ExprNode | (register, 0x50ac, 4) (register, 0x50a0, 16), (const, 0xc, 4) | — | — |
| stmt_94 | StmtNode | call | 0x48862c | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 16) (const, 0xa9, 4), (unique, 0x100000a0, 16), (unique, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x48862c | 48 |
| expr_97 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000024, 4), (unique, 0x10000020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48862c | 49 |
| expr_99 | ExprNode | (unique, 0x10000020, 12) (unique, 0x10000028, 4), (unique, 0x10000020, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48862c | 50 |
| expr_101 | ExprNode | (unique, 0x10000020, 16) (unique, 0x1000002c, 4), (unique, 0x10000020, 12) | — | — |
| stmt_102 | StmtNode | assignment | 0x48862c | 51 |
| expr_103 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x100000a4, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48862c | 52 |
| expr_105 | ExprNode | (unique, 0x100000a0, 12) (unique, 0x100000a8, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48862c | 53 |
| expr_107 | ExprNode | (unique, 0x100000a0, 16) (unique, 0x100000ac, 4), (unique, 0x100000a0, 12) | — | — |
| stmt_108 | StmtNode | assignment | 0x48862c | 54 |
| expr_109 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48862c | 55 |
| expr_111 | ExprNode | (unique, 0x10000028, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48862c | 56 |
| expr_113 | ExprNode | (unique, 0x10000024, 4) (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48862c | 57 |
| expr_115 | ExprNode | (unique, 0x10000020, 4) (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48862c | 58 |
| expr_117 | ExprNode | (unique, 0x100000ac, 4) (register, 0x50cc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48862c | 59 |
| expr_119 | ExprNode | (unique, 0x100000a8, 4) (register, 0x50c8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48862c | 60 |
| expr_121 | ExprNode | (unique, 0x100000a4, 4) (register, 0x50c4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48862c | 61 |
| expr_123 | ExprNode | (unique, 0x100000a0, 4) (register, 0x50c0, 4) | — | — |
| stmt_124 | StmtNode | store | 0x488630 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x50a8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x488630 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x50a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x488630 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 8) (register, 0x50a0, 16), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x488630 | 65 |
| expr_131 | ExprNode | (register, 0x50a8, 8) (register, 0x50a0, 16), (const, 0x8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x488630 | 66 |
| expr_133 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x488630 | 67 |
| expr_135 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x488630 | 68 |
| expr_137 | ExprNode | (unique, 0x10000008, 8) (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x488630 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000112, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x488630 | 70 |
| expr_141 | ExprNode | (unique, 0x285300, 8) (unique, 0x10000152, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x488634 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x488638 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x190, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48863c | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48863c | 74 |
| expr_149 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48863c | 75 |
| expr_151 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48863c | 76 |
| expr_153 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x488640 | 77 |
| expr_155 | ExprNode | None (ram, 0x488620, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | return | 0x488644 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4885cc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 1 | 0x4885d0 | if ((register, 0x101, 1)) goto (ram, 0x4885e8, 1) |  | (ram, 0x4885e8, 1), (register, 0x101, 1) | inferred |
| 2 | 0x4885d8 | (register, 0x5040, 4) = copy((const, 0x42be0000, 4)) | (register, 0x5040, 4) | (const, 0x42be0000, 4) | inferred |
| 3 | 0x4885e0 | *((unique, 0x10000142, 8)) = (const, 0x60, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x60, 4) | exact |
| 4 | 0x4885e0 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4885e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0xa4, 8) | inferred |
| 6 | 0x4885e0 | (unique, 0x10000142, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000142, 8) | (unique, 0xc000, 8) | inferred |
| 7 | 0x4885e4 | branch((ram, 0x4885f8, 1)) |  | (ram, 0x4885f8, 1) | inferred |
| 8 | 0x4885e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 9 | 0x4885e8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4885e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0xa4, 8) | inferred |
| 11 | 0x4885e8 | (unique, 0x1000013a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000013a, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x4885f0 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 13 | 0x4885f4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 14 | 0x4885f8 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x4885f8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x488600 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x488604 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x488604 | (register, 0x5044, 4) = copy((const, 0x1, 4)) | (register, 0x5044, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x488604 | (register, 0x5048, 4) = copy((const, 0x2, 4)) | (register, 0x5048, 4) | (const, 0x2, 4) | inferred |
| 20 | 0x488604 | (register, 0x504c, 4) = copy((const, 0x3, 4)) | (register, 0x504c, 4) | (const, 0x3, 4) | inferred |
| 21 | 0x488608 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x488620 | (register, 0x50a0, 16) = (const, 0xc8, 4)((unique, 0x10000044, 16), (const, 0x4, 1)) | (register, 0x50a0, 16) | (const, 0xc8, 4), (unique, 0x10000044, 16), (const, 0x4, 1) | inferred |
| 23 | 0x488620 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x488620 | (unique, 0x10000044, 8) = piece((unique, 0x10000048, 4), (unique, 0x10000044, 4)) | (unique, 0x10000044, 8) | (unique, 0x10000048, 4), (unique, 0x10000044, 4) | inferred |
| 25 | 0x488620 | (unique, 0x10000044, 12) = piece((unique, 0x1000004c, 4), (unique, 0x10000044, 8)) | (unique, 0x10000044, 12) | (unique, 0x1000004c, 4), (unique, 0x10000044, 8) | inferred |
| 26 | 0x488620 | (unique, 0x10000044, 16) = piece((unique, 0x10000050, 4), (unique, 0x10000044, 12)) | (unique, 0x10000044, 16) | (unique, 0x10000050, 4), (unique, 0x10000044, 12) | inferred |
| 27 | 0x488620 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x488620 | (register, 0x5044, 4) = phi((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 29 | 0x488620 | (register, 0x5048, 4) = phi((register, 0x5048, 4), (register, 0x5048, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5048, 4) | inferred |
| 30 | 0x488620 | (register, 0x504c, 4) = phi((register, 0x504c, 4), (register, 0x504c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x504c, 4) | inferred |
| 31 | 0x488620 | (unique, 0x10000050, 4) = copy((register, 0x504c, 4)) | (unique, 0x10000050, 4) | (register, 0x504c, 4) | inferred |
| 32 | 0x488620 | (unique, 0x1000004c, 4) = copy((register, 0x5048, 4)) | (unique, 0x1000004c, 4) | (register, 0x5048, 4) | inferred |
| 33 | 0x488620 | (unique, 0x10000048, 4) = copy((register, 0x5044, 4)) | (unique, 0x10000048, 4) | (register, 0x5044, 4) | inferred |
| 34 | 0x488620 | (unique, 0x10000044, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000044, 4) | (register, 0x5040, 4) | inferred |
| 35 | 0x488628 | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x488628 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x5060, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x488628 | (register, 0x4808, 4) = float_mult((register, 0x50a8, 4), (register, 0x5060, 4)) | (register, 0x4808, 4) | (register, 0x50a8, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x488628 | (register, 0x480c, 4) = float_mult((register, 0x50ac, 4), (register, 0x5060, 4)) | (register, 0x480c, 4) | (register, 0x50ac, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x488628 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 40 | 0x488628 | (register, 0x50c4, 4) = float_add((register, 0x5000, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x5000, 4), (register, 0x4804, 4) | inferred |
| 41 | 0x488628 | (register, 0x50c8, 4) = float_add((register, 0x5000, 4), (register, 0x4808, 4)) | (register, 0x50c8, 4) | (register, 0x5000, 4), (register, 0x4808, 4) | inferred |
| 42 | 0x488628 | (register, 0x50cc, 4) = float_add((register, 0x5000, 4), (register, 0x480c, 4)) | (register, 0x50cc, 4) | (register, 0x5000, 4), (register, 0x480c, 4) | inferred |
| 43 | 0x488628 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 16), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 16), (const, 0x0, 4) | inferred |
| 44 | 0x488628 | (register, 0x50a4, 4) = subpiece((register, 0x50a0, 16), (const, 0x4, 4)) | (register, 0x50a4, 4) | (register, 0x50a0, 16), (const, 0x4, 4) | inferred |
| 45 | 0x488628 | (register, 0x50a8, 4) = subpiece((register, 0x50a0, 16), (const, 0x8, 4)) | (register, 0x50a8, 4) | (register, 0x50a0, 16), (const, 0x8, 4) | inferred |
| 46 | 0x488628 | (register, 0x50ac, 4) = subpiece((register, 0x50a0, 16), (const, 0xc, 4)) | (register, 0x50ac, 4) | (register, 0x50a0, 16), (const, 0xc, 4) | inferred |
| 47 | 0x48862c | (register, 0x50a0, 16) = (const, 0xa9, 4)((unique, 0x100000a0, 16), (unique, 0x10000020, 16), (const, 0x4, 1)) | (register, 0x50a0, 16) | (const, 0xa9, 4), (unique, 0x100000a0, 16), (unique, 0x10000020, 16... | inferred |
| 48 | 0x48862c | (unique, 0x10000020, 8) = piece((unique, 0x10000024, 4), (unique, 0x10000020, 4)) | (unique, 0x10000020, 8) | (unique, 0x10000024, 4), (unique, 0x10000020, 4) | inferred |
| 49 | 0x48862c | (unique, 0x10000020, 12) = piece((unique, 0x10000028, 4), (unique, 0x10000020, 8)) | (unique, 0x10000020, 12) | (unique, 0x10000028, 4), (unique, 0x10000020, 8) | inferred |
| 50 | 0x48862c | (unique, 0x10000020, 16) = piece((unique, 0x1000002c, 4), (unique, 0x10000020, 12)) | (unique, 0x10000020, 16) | (unique, 0x1000002c, 4), (unique, 0x10000020, 12) | inferred |
| 51 | 0x48862c | (unique, 0x100000a0, 8) = piece((unique, 0x100000a4, 4), (unique, 0x100000a0, 4)) | (unique, 0x100000a0, 8) | (unique, 0x100000a4, 4), (unique, 0x100000a0, 4) | inferred |
| 52 | 0x48862c | (unique, 0x100000a0, 12) = piece((unique, 0x100000a8, 4), (unique, 0x100000a0, 8)) | (unique, 0x100000a0, 12) | (unique, 0x100000a8, 4), (unique, 0x100000a0, 8) | inferred |
| 53 | 0x48862c | (unique, 0x100000a0, 16) = piece((unique, 0x100000ac, 4), (unique, 0x100000a0, 12)) | (unique, 0x100000a0, 16) | (unique, 0x100000ac, 4), (unique, 0x100000a0, 12) | inferred |
| 54 | 0x48862c | (unique, 0x1000002c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000002c, 4) | (register, 0x5020, 4) | inferred |
| 55 | 0x48862c | (unique, 0x10000028, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000028, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x48862c | (unique, 0x10000024, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000024, 4) | (register, 0x5020, 4) | inferred |
| 57 | 0x48862c | (unique, 0x10000020, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000020, 4) | (register, 0x5020, 4) | inferred |
| 58 | 0x48862c | (unique, 0x100000ac, 4) = copy((register, 0x50cc, 4)) | (unique, 0x100000ac, 4) | (register, 0x50cc, 4) | inferred |
| 59 | 0x48862c | (unique, 0x100000a8, 4) = copy((register, 0x50c8, 4)) | (unique, 0x100000a8, 4) | (register, 0x50c8, 4) | inferred |
| 60 | 0x48862c | (unique, 0x100000a4, 4) = copy((register, 0x50c4, 4)) | (unique, 0x100000a4, 4) | (register, 0x50c4, 4) | inferred |
| 61 | 0x48862c | (unique, 0x100000a0, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100000a0, 4) | (register, 0x50c0, 4) | inferred |
| 62 | 0x488630 | *((unique, 0x10000008, 8)) = (register, 0x50a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x50a8, 8) | exact |
| 63 | 0x488630 | *((unique, 0x285300, 8)) = (register, 0x50a0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x50a0, 8) | exact |
| 64 | 0x488630 | (register, 0x50a0, 8) = subpiece((register, 0x50a0, 16), (const, 0x0, 4)) | (register, 0x50a0, 8) | (register, 0x50a0, 16), (const, 0x0, 4) | inferred |
| 65 | 0x488630 | (register, 0x50a8, 8) = subpiece((register, 0x50a0, 16), (const, 0x8, 4)) | (register, 0x50a8, 8) | (register, 0x50a0, 16), (const, 0x8, 4) | inferred |
| 66 | 0x488630 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 67 | 0x488630 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (register, 0x4040, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (register, 0x4040, 8) | exact |
| 68 | 0x488630 | (unique, 0x10000008, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 69 | 0x488630 | (unique, 0x1000014a, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000112, 8) | inferred |
| 70 | 0x488630 | (unique, 0x285300, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x285300, 8) | (unique, 0x10000152, 8) | inferred |
| 71 | 0x488634 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 72 | 0x488638 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x190, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x190, 8) | inferred |
| 73 | 0x48863c | (register, 0x5040, 4) = (register, 0x5040, 4) + (const, 0x4, 4) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x4, 4) | exact |
| 74 | 0x48863c | (register, 0x5044, 4) = (register, 0x5044, 4) + (const, 0x4, 4) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x4, 4) | exact |
| 75 | 0x48863c | (register, 0x5048, 4) = (register, 0x5048, 4) + (const, 0x4, 4) | (register, 0x5048, 4) | (register, 0x5048, 4), (const, 0x4, 4) | exact |
| 76 | 0x48863c | (register, 0x504c, 4) = (register, 0x504c, 4) + (const, 0x4, 4) | (register, 0x504c, 4) | (register, 0x504c, 4), (const, 0x4, 4) | exact |
| 77 | 0x488640 | if ((register, 0x108, 1)) goto (ram, 0x488620, 1) |  | (ram, 0x488620, 1), (register, 0x108, 1) | inferred |
| 78 | 0x488644 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4885c4\n0x4885d0"]
    BB1["Block 1\n0x4885e8\n0x4885f4"]
    BB2["Block 2\n0x4885d4\n0x4885e4"]
    BB3["Block 3\n0x4885f8\n0x48861c"]
    BB4["Block 4\n0x488620\n0x488640"]
    BB5["Block 5\n0x488644\n0x488644"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4885c4 | 0x4885d0 | 0 | 2 |
| 1 | 0x4885e8 | 0x4885f4 | 1 | 1 |
| 2 | 0x4885d4 | 0x4885e4 | 1 | 1 |
| 3 | 0x4885f8 | 0x48861c | 2 | 1 |
| 4 | 0x488620 | 0x488640 | 2 | 2 |
| 5 | 0x488644 | 0x488644 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4885c4\n0x4885d3"]
    BB1["Block 1\n0x4885d4\n0x4885e7"]
    BB2["Block 2\n0x4885e8\n0x4885f7"]
    BB3["Block 3\n0x4885f8\n0x48861f"]
    BB4["Block 4\n0x488620\n0x488643"]
    BB5["Block 5\n0x488644\n0x488647"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4885c4 | 0x4885d3 | 4 |
| 1 | 0x4885d4 | 0x4885e7 | 5 |
| 2 | 0x4885e8 | 0x4885f7 | 4 |
| 3 | 0x4885f8 | 0x48861f | 10 |
| 4 | 0x488620 | 0x488643 | 9 |
| 5 | 0x488644 | 0x488647 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fMaxValue | float |
| parameter | fMinValue | float |
| parameter | this | CWidgetSlider * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000142, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSliderRange["SetSliderRange"]
    None_callee[""]
    SetSliderRange -->|"call"| None_callee
    None_callee[""]
    SetSliderRange -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x488620` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x48862c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701b0` | — | — | INDIRECTION | No | Yes |
| `0x8adde8` | — | — | DATA | No | Yes |
| `0x92b278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | CWidgetSlider::SetSliderRange | CWidgetSlider | DATA | Yes | Yes |

## Class Context: `CWidgetSlider`

```mermaid
classDiagram
    class CWidgetSlider {
        CWidget super_CWidget
        int m_nNotches
        float[100] m_fNotchValues
        float m_fSliderPosition
        int m_nCurrentNotch
        CWidgetSlider()
        SetupNotches()
        virtual Update()
        virtual Draw()
        GetTweenedValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b190`
