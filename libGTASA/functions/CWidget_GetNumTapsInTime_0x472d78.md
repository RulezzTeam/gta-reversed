# Function: `GetNumTapsInTime`

> **Qualified Name:** `CWidget::GetNumTapsInTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472d78` |
| **Signature** | `int GetNumTapsInTime(CWidget * this, float fSeconds)` |
| **Return Type** | `int` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x472d78` .. `0x472f87` |

## Function Metadata

**Comment:**

Widget.cpp:478
DWARF DIE: 307971
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetNumTapsInTime(CWidget * this, float fSeconds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472d78
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: int GetNumTapsInTime(CWidget * this, float fSeconds)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: float | float
 */

/* Widget.cpp:478
   DWARF DIE: 307971
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetNumTapsInTime(CWidget * this, float fSeconds) */

int __thiscall CWidget::GetNumTapsInTime(CWidget *this,float fSeconds)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  
                    /* Unresolved local var: int nTaps@[DW_OP_consts: 0; DW_OP_stack_value]
                       Begin: lexical_block_0
                       Unresolved local var: int ndx@[DW_OP_consts: 0; DW_OP_stack_value] */
  if (this->m_fTapHistory[0] <= 0.0) {
    return 0;
  }
  iVar4 = 0;
  dVar6 = m_fTime - (double)this->m_fTapHistory[0];
  if ((0.0 < dVar6) && (dVar5 = (double)fSeconds, dVar6 < dVar5)) {
    if (this->m_fTapHistory[1] <= 0.0) {
      iVar4 = 1;
    }
    else {
      dVar6 = m_fTime - (double)this->m_fTapHistory[1];
      iVar4 = 1;
      if ((0.0 < dVar6) && (dVar6 < dVar5)) {
        if (this->m_fTapHistory[2] <= 0.0) {
          return 2;
        }
        dVar6 = m_fTime - (double)this->m_fTapHistory[2];
        iVar4 = 2;
        if ((0.0 < dVar6) && (dVar6 < dVar5)) {
          if (this->m_fTapHistory[3] <= 0.0) {
            return 3;
          }
          dVar6 = m_fTime - (double)this->m_fTapHistory[3];
          iVar4 = 3;
          if ((0.0 < dVar6) && (dVar6 < dVar5)) {
            if (this->m_fTapHistory[4] <= 0.0) {
              return 4;
            }
            dVar6 = m_fTime - (double)this->m_fTapHistory[4];
            iVar4 = 4;
            if ((0.0 < dVar6) && (dVar6 < dVar5)) {
              if (this->m_fTapHistory[5] <= 0.0) {
                return 5;
              }
              dVar6 = m_fTime - (double)this->m_fTapHistory[5];
              iVar4 = 5;
              if ((0.0 < dVar6) && (dVar6 < dVar5)) {
                if (this->m_fTapHistory[6] <= 0.0) {
                  return 6;
                }
                dVar6 = m_fTime - (double)this->m_fTapHistory[6];
                iVar4 = 6;
                if ((0.0 < dVar6) && (dVar6 < dVar5)) {
                  if (this->m_fTapHistory[7] <= 0.0) {
                    return 7;
                  }
                  dVar6 = m_fTime - (double)this->m_fTapHistory[7];
                  iVar4 = 7;
                  if ((0.0 < dVar6) && (dVar6 < dVar5)) {
                    if (this->m_fTapHistory[8] <= 0.0) {
                      return 8;
                    }
                    dVar6 = m_fTime - (double)this->m_fTapHistory[8];
                    iVar4 = 8;
                    if ((0.0 < dVar6) && (dVar6 < dVar5)) {
                      iVar4 = 9;
                      if (0.0 < this->m_fTapHistory[9]) {
                        dVar6 = m_fTime - (double)this->m_fTapHistory[9];
                        bVar1 = false;
                        bVar2 = true;
                        bVar3 = false;
                        if (dVar6 < dVar5) {
                          bVar1 = false;
                          bVar2 = false;
                          bVar3 = true;
                          if (!NAN(dVar6)) {
                            bVar1 = dVar6 < 0.0;
                            bVar2 = dVar6 == 0.0;
                            bVar3 = false;
                          }
                        }
                        if (!bVar2 && bVar1 == bVar3) {
                          iVar4 = 10;
                        }
                        return iVar4;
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
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472d78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x472d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x472d80` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3 | `0x472d80` | **CBRANCH** | `` | `(ram, 0x472f1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x472d8c` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 5 | `0x472d94` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x472d98` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 7 | `0x472da0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 8 | `0x472da0` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x472da4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x472da8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 11 | `0x472dac` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x472db0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x472db0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x472db0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x472db8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 16 | `0x472db8` | **CBRANCH** | `` | `(ram, 0x472f28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x472dbc` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 18 | `0x472dc0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 19 | `0x472dc8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x472dcc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 21 | `0x472dcc` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x472dd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 23 | `0x472dd4` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x472dd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x472dd8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x472dd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x472de0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 28 | `0x472de0` | **CBRANCH** | `` | `(ram, 0x472f34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x472de4` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 30 | `0x472de8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 31 | `0x472df0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 32 | `0x472df4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 33 | `0x472df4` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x472df8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 35 | `0x472dfc` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x472e00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x472e00` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x472e00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x472e08` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 40 | `0x472e08` | **CBRANCH** | `` | `(ram, 0x472f40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x472e0c` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 42 | `0x472e10` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 43 | `0x472e18` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 44 | `0x472e1c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 45 | `0x472e1c` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x472e20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 47 | `0x472e24` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x472e28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x472e28` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x472e28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x472e30` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 52 | `0x472e30` | **CBRANCH** | `` | `(ram, 0x472f4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x472e34` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 54 | `0x472e38` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 55 | `0x472e40` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 56 | `0x472e44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 57 | `0x472e44` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x472e48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 59 | `0x472e4c` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x472e50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x472e50` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x472e50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000123, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x472e58` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 64 | `0x472e58` | **CBRANCH** | `` | `(ram, 0x472f58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x472e5c` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 66 | `0x472e60` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 67 | `0x472e68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 68 | `0x472e6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 69 | `0x472e6c` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x472e70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 71 | `0x472e74` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x472e78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x472e78` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x472e78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x472e80` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 76 | `0x472e80` | **CBRANCH** | `` | `(ram, 0x472f64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x472e84` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 78 | `0x472e88` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 79 | `0x472e90` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 80 | `0x472e94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 81 | `0x472e94` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x472e98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 83 | `0x472e9c` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x472ea0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x472ea0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x472ea0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x472ea8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 88 | `0x472ea8` | **CBRANCH** | `` | `(ram, 0x472f70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x472eac` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 90 | `0x472eb0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 91 | `0x472eb8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 92 | `0x472ebc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 93 | `0x472ebc` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x472ec0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 95 | `0x472ec4` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x472ec8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x472ec8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x472ec8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x472ed0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 100 | `0x472ed0` | **CBRANCH** | `` | `(ram, 0x472f7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x472ed4` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 102 | `0x472ed8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 103 | `0x472ee0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 104 | `0x472ee4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5040, 8)` | Floating-point less-than |
| 105 | `0x472ee4` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x472ee8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 107 | `0x472eec` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x472ef0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x472ef0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x472ef0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x472ef4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 112 | `0x472efc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 113 | `0x472efc` | **CBRANCH** | `` | `(ram, 0x472f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x472f00` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 115 | `0x472f04` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 116 | `0x472f08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 117 | `0x472f10` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x472f10` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x472f10` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x472f10` | **CBRANCH** | `` | `(ram, 0x472f14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x472f10` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x472f10` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x472f10` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x472f10` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 8)` | Test whether floating-point value is NaN |
| 125 | `0x472f10` | **CBRANCH** | `` | `(ram, 0x472f14, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 126 | `0x472f10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x0, 8)` | Floating-point less-than |
| 127 | `0x472f10` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 128 | `0x472f10` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x472f10` | **BOOL_NEGATE** | `(unique, 0x100000d7, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 130 | `0x472f14` | **INT_EQUAL** | `(unique, 0x5800, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 131 | `0x472f14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 132 | `0x472f14` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 133 | `0x472f14` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x472f14` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x472f14` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x472f14` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x472f14` | **BOOL_AND** | `(unique, 0x100000d8, 1)` | `(unique, 0x100000d9, 1), (unique, 0x5800, 1)` | Boolean AND |
| 138 | `0x472f14` | **BOOL_NEGATE** | `(unique, 0x100000d9, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 139 | `0x472f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 140 | `0x472f18` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 141 | `0x472f18` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 142 | `0x472f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 143 | `0x472f24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x472f24` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 145 | `0x472f28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 146 | `0x472f2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x472f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 148 | `0x472f30` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 149 | `0x472f30` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 150 | `0x472f3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 151 | `0x472f3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 152 | `0x472f3c` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 153 | `0x472f48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 154 | `0x472f48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 155 | `0x472f48` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 156 | `0x472f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 157 | `0x472f54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 158 | `0x472f54` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 159 | `0x472f60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 160 | `0x472f60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 161 | `0x472f60` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 162 | `0x472f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 163 | `0x472f6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 164 | `0x472f6c` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 165 | `0x472f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 166 | `0x472f78` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 167 | `0x472f78` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |
| 168 | `0x472f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 169 | `0x472f84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 170 | `0x472f84` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar6 | (register, 0x5020, 8) | ? | — | 595 | 1174 | 579 |
| dVar6 | (register, 0x5040, 8) | ? | — | 36 | 984 | 948 |
| dVar6 | (register, 0x5040, 8) | ? | — | 100 | 1006 | 906 |
| dVar6 | (register, 0x5040, 8) | ? | — | 161 | 1028 | 867 |
| dVar6 | (register, 0x5040, 8) | ? | — | 222 | 1050 | 828 |
| dVar6 | (register, 0x5040, 8) | ? | — | 285 | 1072 | 787 |
| dVar6 | (register, 0x5040, 8) | ? | — | 346 | 1094 | 748 |
| dVar6 | (register, 0x5040, 8) | ? | — | 407 | 1116 | 709 |
| dVar6 | (register, 0x5040, 8) | ? | — | 470 | 1138 | 668 |
| dVar6 | (register, 0x5040, 8) | ? | — | 533 | 1160 | 627 |
| dVar5 | (register, 0x5000, 8) | ? | — | 56 | 1174 | 1118 |
| iVar4 | (unique, 0x34700, 4) | ? | — | 705 | 831 | 126 |
| iVar4 | (unique, 0x34700, 4) | ? | — | 645 | 705 | 60 |
| iVar4 | (register, 0x4040, 4) | ? | — | 832 | 964 | 132 |
| iVar4 | (register, 0x4040, 4) | ? | — | 963 | 964 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 974 | 10 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 973 | 9 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 972 | 8 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 971 | 7 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 970 | 6 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 969 | 5 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 968 | 4 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 967 | 3 |
| iVar4 | (register, 0x4040, 4) | ? | — | 705 | 966 | 261 |
| iVar4 | (register, 0x4040, 4) | ? | — | 964 | 965 | 1 |
| bVar3 | (register, 0x103, 1) | ? | — | 640 | 800 | 160 |
| bVar3 | (register, 0x103, 1) | ? | — | 625 | 800 | 175 |
| bVar3 | (register, 0x103, 1) | ? | — | 630 | 800 | 170 |
| bVar3 | (register, 0x103, 1) | ? | — | 638 | 800 | 162 |
| bVar2 | (register, 0x101, 1) | ? | — | 738 | 1255 | 517 |
| bVar2 | (register, 0x101, 1) | ? | — | 621 | 738 | 117 |
| bVar2 | (register, 0x101, 1) | ? | — | 628 | 738 | 110 |
| bVar2 | (register, 0x101, 1) | ? | — | 636 | 738 | 102 |
| bVar1 | (register, 0x100, 1) | ? | — | 640 | 707 | 67 |
| bVar1 | (register, 0x100, 1) | ? | — | 619 | 707 | 88 |
| bVar1 | (register, 0x100, 1) | ? | — | 627 | 707 | 80 |
| bVar1 | (register, 0x100, 1) | ? | — | 635 | 707 | 72 |
| this | (register, 0x4000, 8) | ? | — | 1267 | 1284 | 17 |
| fSeconds | (register, 0x5000, 4) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| fSeconds | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x34700, 4) | 0x472f14 | COPY@0x472f18 |
| iVar4 | (register, 0x4040, 4) | 0x472f2c | COPY@0x472f30 |
| bVar3 | (register, 0x103, 1) | 0x472f14 | INT_EQUAL@0x472f14 |
| bVar2 | (register, 0x101, 1) | 0x472f14 | BOOL_NEGATE@0x472f14 |
| bVar1 | (register, 0x100, 1) | 0x472f14 | INT_EQUAL@0x472f14 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 116

## Decompiler AST

Nodes: 387 | Edges: 386

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472d78 | — |
| block_1 | BlockNode | B1 | 0x472f1c | — |
| block_2 | BlockNode | B2 | 0x472d84 | — |
| block_3 | BlockNode | B3 | 0x472da4 | — |
| block_4 | BlockNode | B4 | 0x472db0 | — |
| block_5 | BlockNode | B5 | 0x472f28 | — |
| block_6 | BlockNode | B6 | 0x472dbc | — |
| block_7 | BlockNode | B7 | 0x472dd0 | — |
| block_8 | BlockNode | B8 | 0x472dd8 | — |
| block_9 | BlockNode | B9 | 0x472f34 | — |
| block_10 | BlockNode | B10 | 0x472de4 | — |
| block_11 | BlockNode | B11 | 0x472df8 | — |
| block_12 | BlockNode | B12 | 0x472e00 | — |
| block_13 | BlockNode | B13 | 0x472f40 | — |
| block_14 | BlockNode | B14 | 0x472e0c | — |
| block_15 | BlockNode | B15 | 0x472e20 | — |
| block_16 | BlockNode | B16 | 0x472e28 | — |
| block_17 | BlockNode | B17 | 0x472f4c | — |
| block_18 | BlockNode | B18 | 0x472e34 | — |
| block_19 | BlockNode | B19 | 0x472e48 | — |
| block_20 | BlockNode | B20 | 0x472e50 | — |
| block_21 | BlockNode | B21 | 0x472f58 | — |
| block_22 | BlockNode | B22 | 0x472e5c | — |
| block_23 | BlockNode | B23 | 0x472e70 | — |
| block_24 | BlockNode | B24 | 0x472e78 | — |
| block_25 | BlockNode | B25 | 0x472f64 | — |
| block_26 | BlockNode | B26 | 0x472e84 | — |
| block_27 | BlockNode | B27 | 0x472e98 | — |
| block_28 | BlockNode | B28 | 0x472ea0 | — |
| block_29 | BlockNode | B29 | 0x472f70 | — |
| block_30 | BlockNode | B30 | 0x472eac | — |
| block_31 | BlockNode | B31 | 0x472ec0 | — |
| block_32 | BlockNode | B32 | 0x472ec8 | — |
| block_33 | BlockNode | B33 | 0x472f7c | — |
| block_34 | BlockNode | B34 | 0x472ed4 | — |
| block_35 | BlockNode | B35 | 0x472ee8 | — |
| block_36 | BlockNode | B36 | 0x472ef0 | — |
| block_37 | BlockNode | B37 | 0x472f00 | — |
| block_38 | BlockNode | B38 | 0x472f10 | — |
| block_39 | BlockNode | B39 | 0x472f10 | — |
| block_40 | BlockNode | B40 | 0x472f14 | — |
| block_41 | BlockNode | B41 | 0x472f14 | — |
| block_42 | BlockNode | B42 | 0x472f14 | — |
| block_43 | BlockNode | B43 | 0x472f2c | — |
| stmt_0 | StmtNode | load | 0x472d78 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x472d78 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x472d80 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x472d80 | 3 |
| expr_7 | ExprNode | None (ram, 0x472f1c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x472d8c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x472d94 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x472d98 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x472da0 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x472da0 | 8 |
| expr_17 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x472da4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x472da8 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x472dac | 11 |
| expr_23 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x472db0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x472db0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x472db0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x472db8 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x472db8 | 16 |
| expr_33 | ExprNode | None (ram, 0x472f28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x472dbc | 17 |
| expr_35 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x472dc0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x472dc8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x472dcc | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x472dcc | 21 |
| expr_43 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x472dd0 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x472dd4 | 23 |
| expr_47 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | load | 0x472dd8 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x472dd8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x472dd8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x472de0 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x472de0 | 28 |
| expr_57 | ExprNode | None (ram, 0x472f34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x472de4 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x472de8 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x472df0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x472df4 | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x472df4 | 33 |
| expr_67 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x472df8 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x472dfc | 35 |
| expr_71 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | load | 0x472e00 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x472e00 | 37 |
| expr_75 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x472e00 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x472e08 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x472e08 | 40 |
| expr_81 | ExprNode | None (ram, 0x472f40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x472e0c | 41 |
| expr_83 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x472e10 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x472e18 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x472e1c | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x472e1c | 45 |
| expr_91 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x472e20 | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x472e24 | 47 |
| expr_95 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | load | 0x472e28 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x472e28 | 49 |
| expr_99 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x472e28 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x472e30 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x472e30 | 52 |
| expr_105 | ExprNode | None (ram, 0x472f4c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x472e34 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x472e38 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x472e40 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x472e44 | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x472e44 | 57 |
| expr_115 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x472e48 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x472e4c | 59 |
| expr_119 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | load | 0x472e50 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x472e50 | 61 |
| expr_123 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x472e50 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000123, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x472e58 | 63 |
| expr_127 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x472e58 | 64 |
| expr_129 | ExprNode | None (ram, 0x472f58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x472e5c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x472e60 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x472e68 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x472e6c | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x472e6c | 69 |
| expr_139 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x472e70 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x472e74 | 71 |
| expr_143 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x472e78 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x472e78 | 73 |
| expr_147 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x472e78 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x472e80 | 75 |
| expr_151 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x472e80 | 76 |
| expr_153 | ExprNode | None (ram, 0x472f64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x472e84 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x472e88 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x472e90 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x472e94 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x472e94 | 81 |
| expr_163 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x472e98 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x472e9c | 83 |
| expr_167 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | load | 0x472ea0 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x472ea0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x472ea0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x472ea8 | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x472ea8 | 88 |
| expr_177 | ExprNode | None (ram, 0x472f70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x472eac | 89 |
| expr_179 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x472eb0 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x472eb8 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x472ebc | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x472ebc | 93 |
| expr_187 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x472ec0 | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x472ec4 | 95 |
| expr_191 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | load | 0x472ec8 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x472ec8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x472ec8 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x472ed0 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x472ed0 | 100 |
| expr_201 | ExprNode | None (ram, 0x472f7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x472ed4 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x472ed8 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x472ee0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x472ee4 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5040, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x472ee4 | 105 |
| expr_211 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x472ee8 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x472eec | 107 |
| expr_215 | ExprNode | None (ram, 0x472f2c, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | load | 0x472ef0 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x472ef0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x472ef0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x472ef4 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x472efc | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x472efc | 113 |
| expr_227 | ExprNode | None (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x472f00 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x472f04 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 8) (ram, 0x9d8de8, 8), (register, 0x5040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x472f08 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x472f10 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x472f10 | 118 |
| expr_237 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x472f10 | 119 |
| expr_239 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x472f10 | 120 |
| expr_241 | ExprNode | None (ram, 0x472f14, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x472f10 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x472f10 | 122 |
| expr_245 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x472f10 | 123 |
| expr_247 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x472f10 | 124 |
| expr_249 | ExprNode | (unique, 0x1b500, 1) (register, 0x5020, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x472f10 | 125 |
| expr_251 | ExprNode | None (ram, 0x472f14, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x472f10 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (register, 0x5020, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x472f10 | 127 |
| expr_255 | ExprNode | (register, 0x101, 1) (register, 0x5020, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x472f10 | 128 |
| expr_257 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x472f10 | 129 |
| expr_259 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x1b500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x472f14 | 130 |
| expr_261 | ExprNode | (unique, 0x5800, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x472f14 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x472f14 | 132 |
| expr_265 | ExprNode | (unique, 0x34700, 4) (const, 0xa, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x472f14 | 133 |
| expr_267 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x472f14 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x472f14 | 135 |
| expr_271 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x472f14 | 136 |
| expr_273 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x472f14 | 137 |
| expr_275 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x100000d9, 1), (unique, 0x5800, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x472f14 | 138 |
| expr_277 | ExprNode | (unique, 0x100000d9, 1) (register, 0x101, 1) | — | — |
| stmt_278 | StmtNode | return | 0x472f18 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x472f18 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x472f18 | 141 |
| expr_283 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_284 | StmtNode | return | 0x472f24 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x472f24 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x472f24 | 144 |
| expr_289 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x472f28 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x472f2c | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_294 | StmtNode | return | 0x472f30 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x472f30 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x472f30 | 149 |
| expr_299 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_300 | StmtNode | return | 0x472f3c | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x472f3c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x472f3c | 152 |
| expr_305 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_306 | StmtNode | return | 0x472f48 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x472f48 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x472f48 | 155 |
| expr_311 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_312 | StmtNode | return | 0x472f54 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x472f54 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x472f54 | 158 |
| expr_317 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_318 | StmtNode | return | 0x472f60 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x472f60 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x472f60 | 161 |
| expr_323 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_324 | StmtNode | return | 0x472f6c | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x472f6c | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x472f6c | 164 |
| expr_329 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_330 | StmtNode | return | 0x472f78 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x472f78 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x472f78 | 167 |
| expr_335 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |
| stmt_336 | StmtNode | return | 0x472f84 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x472f84 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x472f84 | 170 |
| expr_341 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472d78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x472d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 2 | 0x472d80 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 3 | 0x472d80 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f1c, 1) |  | (ram, 0x472f1c, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x472d8c | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 5 | 0x472d94 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x472d98 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 7 | 0x472da0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 8 | 0x472da0 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x472da4 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 10 | 0x472da8 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 11 | 0x472dac | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 12 | 0x472db0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x472db0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 14 | 0x472db0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 15 | 0x472db8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 16 | 0x472db8 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f28, 1) |  | (ram, 0x472f28, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x472dbc | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 18 | 0x472dc0 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 19 | 0x472dc8 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x472dcc | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 21 | 0x472dcc | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x472dd0 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 23 | 0x472dd4 | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 24 | 0x472dd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x472dd8 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 26 | 0x472dd8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 27 | 0x472de0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 28 | 0x472de0 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f34, 1) |  | (ram, 0x472f34, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x472de4 | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 30 | 0x472de8 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 31 | 0x472df0 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 32 | 0x472df4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 33 | 0x472df4 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x472df8 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 35 | 0x472dfc | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 36 | 0x472e00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x472e00 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 38 | 0x472e00 | (unique, 0xc000, 8) = ptradd((unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 39 | 0x472e08 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 40 | 0x472e08 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f40, 1) |  | (ram, 0x472f40, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x472e0c | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 42 | 0x472e10 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 43 | 0x472e18 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 44 | 0x472e1c | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 45 | 0x472e1c | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x472e20 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 47 | 0x472e24 | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 48 | 0x472e28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x472e28 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 50 | 0x472e28 | (unique, 0xc000, 8) = ptradd((unique, 0x10000113, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 51 | 0x472e30 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 52 | 0x472e30 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f4c, 1) |  | (ram, 0x472f4c, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x472e34 | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 54 | 0x472e38 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 55 | 0x472e40 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 56 | 0x472e44 | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 57 | 0x472e44 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x472e48 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 59 | 0x472e4c | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 60 | 0x472e50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x472e50 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 62 | 0x472e50 | (unique, 0xc000, 8) = ptradd((unique, 0x10000123, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000123, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 63 | 0x472e58 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 64 | 0x472e58 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f58, 1) |  | (ram, 0x472f58, 1), (unique, 0x2b00, 1) | inferred |
| 65 | 0x472e5c | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 66 | 0x472e60 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 67 | 0x472e68 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 68 | 0x472e6c | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 69 | 0x472e6c | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x472e70 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 71 | 0x472e74 | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 72 | 0x472e78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x472e78 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 74 | 0x472e78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000133, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 75 | 0x472e80 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 76 | 0x472e80 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f64, 1) |  | (ram, 0x472f64, 1), (unique, 0x2b00, 1) | inferred |
| 77 | 0x472e84 | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 78 | 0x472e88 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 79 | 0x472e90 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 80 | 0x472e94 | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 81 | 0x472e94 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x472e98 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 83 | 0x472e9c | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 84 | 0x472ea0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x472ea0 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 86 | 0x472ea0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000143, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 87 | 0x472ea8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 88 | 0x472ea8 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f70, 1) |  | (ram, 0x472f70, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x472eac | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 90 | 0x472eb0 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 91 | 0x472eb8 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 92 | 0x472ebc | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 93 | 0x472ebc | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x472ec0 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 95 | 0x472ec4 | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 96 | 0x472ec8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x472ec8 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 98 | 0x472ec8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000153, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 99 | 0x472ed0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 100 | 0x472ed0 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f7c, 1) |  | (ram, 0x472f7c, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x472ed4 | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 102 | 0x472ed8 | (register, 0x5040, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 103 | 0x472ee0 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 104 | 0x472ee4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5040, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5040, 8) | inferred |
| 105 | 0x472ee4 | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x472ee8 | (register, 0x100, 1) = float_less((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 107 | 0x472eec | if ((register, 0x100, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (register, 0x100, 1) | inferred |
| 108 | 0x472ef0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x472ef0 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 110 | 0x472ef0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000163, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 111 | 0x472ef4 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 112 | 0x472efc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x472efc | if ((unique, 0x2b00, 1)) goto (ram, 0x472f2c, 1) |  | (ram, 0x472f2c, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x472f00 | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 115 | 0x472f04 | (register, 0x5020, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5040, 8)) | (register, 0x5020, 8) | (ram, 0x9d8de8, 8), (register, 0x5040, 8) | inferred |
| 116 | 0x472f08 | (register, 0x100, 1) = float_less((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 117 | 0x472f10 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x472f10 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x472f10 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x472f10 | if ((register, 0x100, 1)) goto (ram, 0x472f14, 1) |  | (ram, 0x472f14, 1), (register, 0x100, 1) | inferred |
| 121 | 0x472f10 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x472f10 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x472f10 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x472f10 | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 8)) | (unique, 0x1b500, 1) | (register, 0x5020, 8) | inferred |
| 125 | 0x472f10 | if ((unique, 0x100000d7, 1)) goto (ram, 0x472f14, 1) |  | (ram, 0x472f14, 1), (unique, 0x100000d7, 1) | inferred |
| 126 | 0x472f10 | (register, 0x100, 1) = float_less((register, 0x5020, 8), (const, 0x0, 8)) | (register, 0x100, 1) | (register, 0x5020, 8), (const, 0x0, 8) | inferred |
| 127 | 0x472f10 | (register, 0x101, 1) = float_equal((register, 0x5020, 8), (const, 0x0, 8)) | (register, 0x101, 1) | (register, 0x5020, 8), (const, 0x0, 8) | inferred |
| 128 | 0x472f10 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x472f10 | (unique, 0x100000d7, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000d7, 1) | (unique, 0x1b500, 1) | inferred |
| 130 | 0x472f14 | (unique, 0x5800, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5800, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 131 | 0x472f14 | if ((unique, 0x100000d8, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000d8, 1) | inferred |
| 132 | 0x472f14 | (unique, 0x34700, 4) = copy((const, 0xa, 4)) | (unique, 0x34700, 4) | (const, 0xa, 4) | inferred |
| 133 | 0x472f14 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 134 | 0x472f14 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 135 | 0x472f14 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 136 | 0x472f14 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 137 | 0x472f14 | (unique, 0x100000d8, 1) = bool_and((unique, 0x100000d9, 1), (unique, 0x5800, 1)) | (unique, 0x100000d8, 1) | (unique, 0x100000d9, 1), (unique, 0x5800, 1) | inferred |
| 138 | 0x472f14 | (unique, 0x100000d9, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100000d9, 1) | (register, 0x101, 1) | inferred |
| 139 | 0x472f18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 140 | 0x472f18 | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |
| 141 | 0x472f18 | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 142 | 0x472f24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 143 | 0x472f24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x472f24 | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 145 | 0x472f28 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 146 | 0x472f2c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 147 | 0x472f30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x472f30 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 149 | 0x472f30 | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 150 | 0x472f3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 151 | 0x472f3c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 152 | 0x472f3c | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 153 | 0x472f48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 154 | 0x472f48 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 155 | 0x472f48 | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 156 | 0x472f54 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 157 | 0x472f54 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 158 | 0x472f54 | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 159 | 0x472f60 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 160 | 0x472f60 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 161 | 0x472f60 | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 162 | 0x472f6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 163 | 0x472f6c | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 164 | 0x472f6c | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 165 | 0x472f78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 166 | 0x472f78 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 167 | 0x472f78 | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |
| 168 | 0x472f84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 169 | 0x472f84 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 170 | 0x472f84 | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x472d78\n0x472d80"]
    BB1["Block 1\n0x472f1c\n0x472f24"]
    BB2["Block 2\n0x472d84\n0x472da0"]
    BB3["Block 3\n0x472da4\n0x472dac"]
    BB4["Block 4\n0x472db0\n0x472db8"]
    BB5["Block 5\n0x472f28\n0x472f28"]
    BB6["Block 6\n0x472dbc\n0x472dcc"]
    BB7["Block 7\n0x472dd0\n0x472dd4"]
    BB8["Block 8\n0x472dd8\n0x472de0"]
    BB9["Block 9\n0x472f34\n0x472f3c"]
    BB10["Block 10\n0x472de4\n0x472df4"]
    BB11["Block 11\n0x472df8\n0x472dfc"]
    BB12["Block 12\n0x472e00\n0x472e08"]
    BB13["Block 13\n0x472f40\n0x472f48"]
    BB14["Block 14\n0x472e0c\n0x472e1c"]
    BB15["Block 15\n0x472e20\n0x472e24"]
    BB16["Block 16\n0x472e28\n0x472e30"]
    BB17["Block 17\n0x472f4c\n0x472f54"]
    BB18["Block 18\n0x472e34\n0x472e44"]
    BB19["Block 19\n0x472e48\n0x472e4c"]
    BB20["Block 20\n0x472e50\n0x472e58"]
    BB21["Block 21\n0x472f58\n0x472f60"]
    BB22["Block 22\n0x472e5c\n0x472e6c"]
    BB23["Block 23\n0x472e70\n0x472e74"]
    BB24["Block 24\n0x472e78\n0x472e80"]
    BB25["Block 25\n0x472f64\n0x472f6c"]
    BB26["Block 26\n0x472e84\n0x472e94"]
    BB27["Block 27\n0x472e98\n0x472e9c"]
    BB28["Block 28\n0x472ea0\n0x472ea8"]
    BB29["Block 29\n0x472f70\n0x472f78"]
    BB30["Block 30\n0x472eac\n0x472ebc"]
    BB31["Block 31\n0x472ec0\n0x472ec4"]
    BB32["Block 32\n0x472ec8\n0x472ed0"]
    BB33["Block 33\n0x472f7c\n0x472f84"]
    BB34["Block 34\n0x472ed4\n0x472ee4"]
    BB35["Block 35\n0x472ee8\n0x472eec"]
    BB36["Block 36\n0x472ef0\n0x472efc"]
    BB37["Block 37\n0x472f00\n0x472f10"]
    BB38["Block 38\n0x472f10\n0x472f10"]
    BB39["Block 39\n0x472f10\n0x472f10"]
    BB40["Block 40\n0x472f14\n0x472f14"]
    BB41["Block 41\n0x472f14\n0x472f14"]
    BB42["Block 42\n0x472f14\n0x472f18"]
    BB43["Block 43\n0x472f2c\n0x472f30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB43
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB43
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB43
    BB6 -->|"branch false"| BB43
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB43
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB43
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB43
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB43
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB43
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB43
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB43
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB43
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB43
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB43
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB43
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472d78 | 0x472d80 | 0 | 2 |
| 1 | 0x472f1c | 0x472f24 | 1 | 0 |
| 2 | 0x472d84 | 0x472da0 | 1 | 2 |
| 3 | 0x472da4 | 0x472dac | 1 | 2 |
| 4 | 0x472db0 | 0x472db8 | 1 | 2 |
| 5 | 0x472f28 | 0x472f28 | 1 | 1 |
| 6 | 0x472dbc | 0x472dcc | 1 | 2 |
| 7 | 0x472dd0 | 0x472dd4 | 1 | 2 |
| 8 | 0x472dd8 | 0x472de0 | 1 | 2 |
| 9 | 0x472f34 | 0x472f3c | 1 | 0 |
| 10 | 0x472de4 | 0x472df4 | 1 | 2 |
| 11 | 0x472df8 | 0x472dfc | 1 | 2 |
| 12 | 0x472e00 | 0x472e08 | 1 | 2 |
| 13 | 0x472f40 | 0x472f48 | 1 | 0 |
| 14 | 0x472e0c | 0x472e1c | 1 | 2 |
| 15 | 0x472e20 | 0x472e24 | 1 | 2 |
| 16 | 0x472e28 | 0x472e30 | 1 | 2 |
| 17 | 0x472f4c | 0x472f54 | 1 | 0 |
| 18 | 0x472e34 | 0x472e44 | 1 | 2 |
| 19 | 0x472e48 | 0x472e4c | 1 | 2 |
| 20 | 0x472e50 | 0x472e58 | 1 | 2 |
| 21 | 0x472f58 | 0x472f60 | 1 | 0 |
| 22 | 0x472e5c | 0x472e6c | 1 | 2 |
| 23 | 0x472e70 | 0x472e74 | 1 | 2 |
| 24 | 0x472e78 | 0x472e80 | 1 | 2 |
| 25 | 0x472f64 | 0x472f6c | 1 | 0 |
| 26 | 0x472e84 | 0x472e94 | 1 | 2 |
| 27 | 0x472e98 | 0x472e9c | 1 | 2 |
| 28 | 0x472ea0 | 0x472ea8 | 1 | 2 |
| 29 | 0x472f70 | 0x472f78 | 1 | 0 |
| 30 | 0x472eac | 0x472ebc | 1 | 2 |
| 31 | 0x472ec0 | 0x472ec4 | 1 | 2 |
| 32 | 0x472ec8 | 0x472ed0 | 1 | 2 |
| 33 | 0x472f7c | 0x472f84 | 1 | 0 |
| 34 | 0x472ed4 | 0x472ee4 | 1 | 2 |
| 35 | 0x472ee8 | 0x472eec | 1 | 2 |
| 36 | 0x472ef0 | 0x472efc | 1 | 2 |
| 37 | 0x472f00 | 0x472f10 | 1 | 2 |
| 38 | 0x472f10 | 0x472f10 | 1 | 2 |
| 39 | 0x472f10 | 0x472f10 | 1 | 1 |
| 40 | 0x472f14 | 0x472f14 | 3 | 2 |
| 41 | 0x472f14 | 0x472f14 | 1 | 1 |
| 42 | 0x472f14 | 0x472f18 | 2 | 0 |
| 43 | 0x472f2c | 0x472f30 | 20 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x472d78\n0x472d83"]
    BB1["Block 1\n0x472d84\n0x472da3"]
    BB2["Block 2\n0x472da4\n0x472daf"]
    BB3["Block 3\n0x472db0\n0x472dbb"]
    BB4["Block 4\n0x472dbc\n0x472dcf"]
    BB5["Block 5\n0x472dd0\n0x472dd7"]
    BB6["Block 6\n0x472dd8\n0x472de3"]
    BB7["Block 7\n0x472de4\n0x472df7"]
    BB8["Block 8\n0x472df8\n0x472dff"]
    BB9["Block 9\n0x472e00\n0x472e0b"]
    BB10["Block 10\n0x472e0c\n0x472e1f"]
    BB11["Block 11\n0x472e20\n0x472e27"]
    BB12["Block 12\n0x472e28\n0x472e33"]
    BB13["Block 13\n0x472e34\n0x472e47"]
    BB14["Block 14\n0x472e48\n0x472e4f"]
    BB15["Block 15\n0x472e50\n0x472e5b"]
    BB16["Block 16\n0x472e5c\n0x472e6f"]
    BB17["Block 17\n0x472e70\n0x472e77"]
    BB18["Block 18\n0x472e78\n0x472e83"]
    BB19["Block 19\n0x472e84\n0x472e97"]
    BB20["Block 20\n0x472e98\n0x472e9f"]
    BB21["Block 21\n0x472ea0\n0x472eab"]
    BB22["Block 22\n0x472eac\n0x472ebf"]
    BB23["Block 23\n0x472ec0\n0x472ec7"]
    BB24["Block 24\n0x472ec8\n0x472ed3"]
    BB25["Block 25\n0x472ed4\n0x472ee7"]
    BB26["Block 26\n0x472ee8\n0x472eef"]
    BB27["Block 27\n0x472ef0\n0x472eff"]
    BB28["Block 28\n0x472f00\n0x472f1b"]
    BB29["Block 29\n0x472f1c\n0x472f27"]
    BB30["Block 30\n0x472f28\n0x472f2b"]
    BB31["Block 31\n0x472f2c\n0x472f33"]
    BB32["Block 32\n0x472f34\n0x472f3f"]
    BB33["Block 33\n0x472f40\n0x472f4b"]
    BB34["Block 34\n0x472f4c\n0x472f57"]
    BB35["Block 35\n0x472f58\n0x472f63"]
    BB36["Block 36\n0x472f64\n0x472f6f"]
    BB37["Block 37\n0x472f70\n0x472f7b"]
    BB38["Block 38\n0x472f7c\n0x472f87"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB31
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB31
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB31
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB31
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB33
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB31
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB35
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB36
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472d78 | 0x472d83 | 3 |
| 1 | 0x472d84 | 0x472da3 | 8 |
| 2 | 0x472da4 | 0x472daf | 3 |
| 3 | 0x472db0 | 0x472dbb | 3 |
| 4 | 0x472dbc | 0x472dcf | 5 |
| 5 | 0x472dd0 | 0x472dd7 | 2 |
| 6 | 0x472dd8 | 0x472de3 | 3 |
| 7 | 0x472de4 | 0x472df7 | 5 |
| 8 | 0x472df8 | 0x472dff | 2 |
| 9 | 0x472e00 | 0x472e0b | 3 |
| 10 | 0x472e0c | 0x472e1f | 5 |
| 11 | 0x472e20 | 0x472e27 | 2 |
| 12 | 0x472e28 | 0x472e33 | 3 |
| 13 | 0x472e34 | 0x472e47 | 5 |
| 14 | 0x472e48 | 0x472e4f | 2 |
| 15 | 0x472e50 | 0x472e5b | 3 |
| 16 | 0x472e5c | 0x472e6f | 5 |
| 17 | 0x472e70 | 0x472e77 | 2 |
| 18 | 0x472e78 | 0x472e83 | 3 |
| 19 | 0x472e84 | 0x472e97 | 5 |
| 20 | 0x472e98 | 0x472e9f | 2 |
| 21 | 0x472ea0 | 0x472eab | 3 |
| 22 | 0x472eac | 0x472ebf | 5 |
| 23 | 0x472ec0 | 0x472ec7 | 2 |
| 24 | 0x472ec8 | 0x472ed3 | 3 |
| 25 | 0x472ed4 | 0x472ee7 | 5 |
| 26 | 0x472ee8 | 0x472eef | 2 |
| 27 | 0x472ef0 | 0x472eff | 4 |
| 28 | 0x472f00 | 0x472f1b | 7 |
| 29 | 0x472f1c | 0x472f27 | 3 |
| 30 | 0x472f28 | 0x472f2b | 1 |
| 31 | 0x472f2c | 0x472f33 | 2 |
| 32 | 0x472f34 | 0x472f3f | 3 |
| 33 | 0x472f40 | 0x472f4b | 3 |
| 34 | 0x472f4c | 0x472f57 | 3 |
| 35 | 0x472f58 | 0x472f63 | 3 |
| 36 | 0x472f64 | 0x472f6f | 3 |
| 37 | 0x472f70 | 0x472f7b | 3 |
| 38 | 0x472f7c | 0x472f87 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 2 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | fSeconds | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumTapsInTime["GetNumTapsInTime"]
    GetNumTapsInTime_caller["GetNumTapsInTime"]
    GetNumTapsInTime_caller --> GetNumTapsInTime
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> GetNumTapsInTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumTapsInTime` | `CWidget` | `0x321ab0` |
| `IsDoubleTapped` | `CWidget` | `0x473010` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e08` | — | — | DATA | No | Yes |
| `0x321abc` | CWidget::GetNumTapsInTime | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f3c8` | — | — | INDIRECTION | No | Yes |
| `0x8aa4a0` | — | — | DATA | No | Yes |
| `0x47306c` | CWidget::IsDoubleTapped | CWidget | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
