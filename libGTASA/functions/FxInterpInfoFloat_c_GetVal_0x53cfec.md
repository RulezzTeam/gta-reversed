# Function: `GetVal`

> **Qualified Name:** `FxInterpInfoFloat_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cfec` |
| **Signature** | `float GetVal(FxInterpInfoFloat_c * this, int32 attribId, float t, float dt)` |
| **Return Type** | `float` |
| **Namespace** | `FxInterpInfoFloat_c` |
| **Class** | `FxInterpInfoFloat_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x53cfec` .. `0x53d223` |

## Function Metadata

**Comment:**

fxInterp.cpp:206
DWARF DIE: 77bf0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetVal(FxInterpInfoFloat_c * this, int32 attribId, float t, float dt)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53cfec
 * Qualified namespace: FxInterpInfoFloat_c
 * Class / struct (namespace): FxInterpInfoFloat_c
 * Signature: float GetVal(FxInterpInfoFloat_c * this, int32 attribId, float t, float dt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint16 * | uint16
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* fxInterp.cpp:206
   DWARF DIE: 77bf0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetVal(FxInterpInfoFloat_c * this, int32 attribId, float t, float
   dt) */

float __thiscall
FxInterpInfoFloat_c::GetVal(FxInterpInfoFloat_c *this,int32 attribId,float t,float dt)

{
  int iVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint16 *puVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float in_s3;
  
                    /* Unresolved local var: float count@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float time1@[???]
                       Unresolved local var: float val1@[???] */
  cVar2 = (this->super_FxInterpInfo_c).m_numKeys;
  lVar8 = (long)cVar2;
  if (lVar8 == 1) {
    return *this->m_keys[attribId] * dt;
  }
  iVar3 = cVar2 + -1;
  fVar14 = t - dt;
  iVar7 = (int)cVar2;
  if (cVar2 < 1) {
    lVar10 = 0;
  }
  else {
    puVar11 = (this->super_FxInterpInfo_c).m_times;
    in_s3 = 0.00390625;
    lVar10 = 0;
    lVar12 = -0x100000000;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float timeThis@[???] */
      fVar13 = (float)NEON_ucvtf((uint)puVar11[lVar10]);
      if (fVar14 < fVar13 * 0.00390625) {
        iVar9 = (int)lVar10;
        if (iVar9 < 1) {
          in_s3 = this->m_keys[attribId][lVar10];
          iVar1 = iVar9 - iVar7;
        }
        else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float timeLast@[???]
                       Unresolved local var: float d@[???] */
          fVar4 = (float)NEON_ucvtf((uint)*(ushort *)((long)puVar11 + (lVar12 >> 0x1f)));
          fVar5 = *(float *)((long)this->m_keys[attribId] + (lVar12 >> 0x1e));
          in_s3 = fVar5 + (this->m_keys[attribId][lVar10] - fVar5) *
                          ((fVar14 - fVar4 * 0.00390625) /
                          (fVar13 * 0.00390625 - fVar4 * 0.00390625));
          iVar1 = iVar9 - iVar7;
        }
        goto joined_r0x0053d0c4;
      }
      lVar10 = lVar10 + 1;
      lVar12 = lVar12 + 0x100000000;
    } while (lVar10 < lVar8);
  }
  iVar9 = (int)lVar10;
  iVar1 = iVar9 - iVar7;
joined_r0x0053d0c4:
  if (iVar9 == iVar7) {
    return this->m_keys[attribId][iVar3] * dt;
  }
  fVar13 = 0.0;
  if (iVar1 < 0 != SBORROW4(iVar9,iVar7)) {
    puVar11 = (this->super_FxInterpInfo_c).m_times;
    lVar10 = (long)(int)lVar10;
    lVar12 = (lVar10 << 0x20) + -0x100000000;
    fVar13 = 0.0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float timeThis@[???]
                       Unresolved local var: float timeLast@[???] */
      fVar4 = (float)NEON_ucvtf((uint)puVar11[lVar10]);
      fVar4 = fVar4 * 0.00390625;
      iVar9 = (int)lVar10;
      if (fVar4 == t) {
        fVar13 = fVar13 + (in_s3 + (this->m_keys[attribId][lVar10] - in_s3) * 0.5) *
                          (fVar4 - fVar14);
        goto joined_r0x0053d21c;
      }
      if (t <= fVar4) {
        if (t < fVar4) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float d@[???]
                       Unresolved local var: float val2@[???] */
          fVar5 = (float)NEON_ucvtf((uint)*(ushort *)((long)puVar11 + (lVar12 >> 0x1f)));
          fVar6 = *(float *)((long)this->m_keys[attribId] + (lVar12 >> 0x1e));
          fVar13 = fVar13 + (in_s3 + ((fVar6 + (this->m_keys[attribId][lVar10] - fVar6) *
                                               ((t - fVar5 * 0.00390625) /
                                               (fVar4 - fVar5 * 0.00390625))) - in_s3) * 0.5) *
                            (t - fVar14);
          goto joined_r0x0053d21c;
        }
      }
      else {
        fVar13 = fVar13 + (in_s3 + (this->m_keys[attribId][lVar10] - in_s3) * 0.5) *
                          (fVar4 - fVar14);
        fVar14 = fVar4;
        in_s3 = this->m_keys[attribId][lVar10];
      }
      lVar10 = lVar10 + 1;
      lVar12 = lVar12 + 0x100000000;
    } while (lVar10 < lVar8);
  }
  iVar9 = (int)lVar10;
joined_r0x0053d21c:
  if (iVar9 == iVar7) {
    fVar4 = (float)NEON_ucvtf((uint)(this->super_FxInterpInfo_c).m_times[iVar3]);
    fVar13 = fVar13 + (fVar4 * 0.00390625 - fVar14) *
                      (in_s3 + (this->m_keys[attribId][iVar3] - in_s3) * 0.5);
  }
  return fVar13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53cfec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x53cfec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x53cfec` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53cfec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53cff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 5 | `0x53cff4` | **CBRANCH** | `` | `(ram, 0x53d010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53cff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x53cff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53cffc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x53cffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x53cffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x53d000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x53d004` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x53d00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 14 | `0x53d00c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x53d010` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x53d010` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x53d014` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 18 | `0x53d018` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 19 | `0x53d018` | **CBRANCH** | `` | `(ram, 0x53d05c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x53d018` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x53d020` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x53d020` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53d020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000214, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x53d024` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3b800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x53d028` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x53d02c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0xffffffff00000000, 8)` | Direct copy/assignment of a value |
| 27 | `0x53d034` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 28 | `0x53d034` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x53d034` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x53d034` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x53d038` | **CALLOTHER** | `(unique, 0x1000037a, 4)` | `(const, 0x10a, 4), (unique, 0x10000018, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x53d038` | **INT_ZEXT** | `(unique, 0x10000018, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x53d038` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| 34 | `0x53d03c` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 35 | `0x53d040` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000058, 4)` | Floating-point less-than |
| 36 | `0x53d044` | **CBRANCH** | `` | `(ram, 0x53d080, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x53d048` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x53d050` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (const, 0x100000000, 8)` | Integer addition |
| 39 | `0x53d054` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 40 | `0x53d054` | **CBRANCH** | `` | `(ram, 0x53d034, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x53d05c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x53d060` | **INT_SUB** | `(unique, 0x39700, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer subtraction |
| 43 | `0x53d060` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x53d060` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x53d060` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x53d068` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x53d068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53d06c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x53d06c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x53d06c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x53d070` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x53d070` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 53 | `0x53d070` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x53d074` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x53d07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 56 | `0x53d07c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 57 | `0x53d080` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x53d084` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 59 | `0x53d084` | **CBRANCH** | `` | `(ram, 0x53d190, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x53d088` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x53d088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x53d08c` | **INT_SRIGHT** | `(register, 0x4070, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8)` | Signed (arithmetic) right bit shift |
| 63 | `0x53d090` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (register, 0x4070, 8)` | Integer addition |
| 64 | `0x53d090` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 65 | `0x53d090` | **CAST** | `(unique, 0x1000037e, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 66 | `0x53d090` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 67 | `0x53d094` | **INT_SRIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8)` | Signed (arithmetic) right bit shift |
| 68 | `0x53d098` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x53d098` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x53d098` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x53d09c` | **CALLOTHER** | `(unique, 0x1000038e, 4)` | `(const, 0x10a, 4), (unique, 0x100000a4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x53d09c` | **INT_ZEXT** | `(unique, 0x100000a4, 4)` | `(register, 0x50a0, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x53d09c` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| 74 | `0x53d0a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100000b4, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 75 | `0x53d0a4` | **INT_ADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (register, 0x4060, 8)` | Integer addition |
| 76 | `0x53d0a4` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 77 | `0x53d0a4` | **CAST** | `(unique, 0x10000392, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 78 | `0x53d0a4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000039a, 8)` | Type cast without changing bit representation |
| 79 | `0x53d0a8` | **LOAD** | `(unique, 0x10000132, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 80 | `0x53d0a8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x53d0ac` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 82 | `0x53d0b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000058, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 83 | `0x53d0b4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(unique, 0x10000174, 4), (register, 0x5060, 4)` | Floating-point division |
| 84 | `0x53d0b8` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000132, 4), (unique, 0x100000b8, 4)` | Floating-point subtraction |
| 85 | `0x53d0bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000005c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 86 | `0x53d0bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100000b8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x53d0c0` | **INT_SUB** | `(unique, 0x39700, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer subtraction |
| 88 | `0x53d0c0` | **INT_EQUAL** | `(unique, 0x10000359, 1)` | `(unique, 0x1000034d, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 89 | `0x53d0c4` | **CBRANCH** | `` | `(ram, 0x53d068, 1), (unique, 0x10000359, 1)` | Conditional branch based on boolean condition |
| 90 | `0x53d0c4` | **MULTIEQUAL** | `(unique, 0x1000034d, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x53d0c4` | **MULTIEQUAL** | `(unique, 0x10000351, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x53d0c4` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(unique, 0x39700, 4), (unique, 0x39700, 4), (unique, 0x39700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x53d0c4` | **MULTIEQUAL** | `(unique, 0x1000035a, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x53d0c8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x53d0cc` | **INT_NOTEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 96 | `0x53d0cc` | **CBRANCH** | `` | `(ram, 0x53d150, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 97 | `0x53d0d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x53d0d4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x53d0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53d0dc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x53d0dc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x1000035a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x53d0e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x53d0e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x53d0e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x53d0e8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x20, 4)` | Left bit shift |
| 106 | `0x53d0e8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 107 | `0x53d0ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x53d0f8` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 109 | `0x53d0f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x53d0f8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x53d0f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x53d0f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x53d0f8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000351, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x53d0f8` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x53d0fc` | **CALLOTHER** | `(unique, 0x100003a2, 4)` | `(const, 0x10a, 4), (unique, 0x100000e2, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x53d0fc` | **INT_ZEXT** | `(unique, 0x100000e2, 4)` | `(register, 0x50c0, 2)` | Zero-extend integer to a larger bit-width |
| 117 | `0x53d0fc` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| 118 | `0x53d100` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 119 | `0x53d104` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x1000013a, 4)` | Floating-point less-than-or-equal |
| 120 | `0x53d104` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000013a, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 121 | `0x53d108` | **CBRANCH** | `` | `(ram, 0x53d1a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 122 | `0x53d108` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x53d10c` | **CBRANCH** | `` | `(ram, 0x53d138, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 124 | `0x53d110` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x53d110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x53d114` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000013a, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 127 | `0x53d118` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x53d118` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x53d11c` | **LOAD** | `(unique, 0x10000178, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 130 | `0x53d11c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4078, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x53d120` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x10000178, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 132 | `0x53d124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 133 | `0x53d124` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x53d128` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 135 | `0x53d128` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x53d134` | **BRANCH** | `` | `(ram, 0x53d140, 1)` | Unconditional jump to target address |
| 137 | `0x53d134` | **COPY** | `(unique, 0x10000372, 4)` | `(unique, 0x1000013a, 4)` | Direct copy/assignment of a value |
| 138 | `0x53d134` | **COPY** | `(unique, 0x10000376, 4)` | `(unique, 0x10000178, 4)` | Direct copy/assignment of a value |
| 139 | `0x53d13c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x1000013a, 4)` | Floating-point less-than |
| 140 | `0x53d13c` | **CBRANCH** | `` | `(ram, 0x53d1d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 141 | `0x53d140` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 142 | `0x53d140` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x53d140` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000372, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x53d140` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000376, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x53d148` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (const, 0x100000000, 8)` | Integer addition |
| 146 | `0x53d14c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 147 | `0x53d14c` | **CBRANCH** | `` | `(ram, 0x53d0f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x53d150` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x53d150` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000035a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x53d150` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x53d150` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x53d150` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000351, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x53d158` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 154 | `0x53d158` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 155 | `0x53d158` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x53d158` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x53d158` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000028c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x53d160` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x53d160` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 160 | `0x53d160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x53d164` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x53d164` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 163 | `0x53d164` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(unique, 0x48400, 8), (unique, 0x1a3900, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x53d168` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x53d168` | **LOAD** | `(unique, 0x100000c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 166 | `0x53d168` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x53d174` | **CALLOTHER** | `(unique, 0x100003ca, 4)` | `(const, 0x10a, 4), (unique, 0x10000034, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 168 | `0x53d174` | **INT_ZEXT** | `(unique, 0x10000034, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 169 | `0x53d174` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| 170 | `0x53d178` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (unique, 0x1000036d, 4)` | Floating-point subtraction |
| 171 | `0x53d17c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000c4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 172 | `0x53d17c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000036d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x53d180` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000064, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 174 | `0x53d180` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000369, 4)` | Floating-point subtraction |
| 175 | `0x53d184` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x53d184` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000364, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x53d188` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000364, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x53d18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 179 | `0x53d18c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 180 | `0x53d190` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x53d190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x53d194` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 183 | `0x53d194` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 184 | `0x53d194` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x53d198` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 186 | `0x53d198` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x53d19c` | **INT_SBORROW** | `(register, 0x103, 1)` | `(unique, 0x1000034d, 4), (register, 0x4048, 4)` | Produce signed borrow flag from subtraction |
| 188 | `0x53d19c` | **INT_SUB** | `(unique, 0x39700, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer subtraction |
| 189 | `0x53d19c` | **INT_SLESS** | `(register, 0x100, 1)` | `(unique, 0x10000355, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 190 | `0x53d1a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x53d1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x53d1ac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x53d1ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x53d1b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 195 | `0x53d1b0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x53d1b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 197 | `0x53d1b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 198 | `0x53d1b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x53d1bc` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0x1000013a, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 200 | `0x53d1c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| 201 | `0x53d1c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x53d1d0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x53d1d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x53d1d4` | **INT_SRIGHT** | `(register, 0x4078, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8)` | Signed (arithmetic) right bit shift |
| 205 | `0x53d1d8` | **INT_ADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (register, 0x4078, 8)` | Integer addition |
| 206 | `0x53d1d8` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 207 | `0x53d1d8` | **CAST** | `(unique, 0x100003a6, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 208 | `0x53d1d8` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 209 | `0x53d1dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 210 | `0x53d1dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x53d1e0` | **INT_SRIGHT** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (const, 0x1e, 8)` | Signed (arithmetic) right bit shift |
| 212 | `0x53d1e4` | **CALLOTHER** | `(unique, 0x100003b6, 4)` | `(const, 0x10a, 4), (unique, 0x10000154, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 213 | `0x53d1e4` | **INT_ZEXT** | `(unique, 0x10000154, 4)` | `(register, 0x50e0, 2)` | Zero-extend integer to a larger bit-width |
| 214 | `0x53d1e4` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| 215 | `0x53d1e8` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x1000017c, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 216 | `0x53d1ec` | **INT_ADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (register, 0x4060, 8)` | Integer addition |
| 217 | `0x53d1ec` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 218 | `0x53d1ec` | **CAST** | `(unique, 0x100003ba, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 219 | `0x53d1ec` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 220 | `0x53d1f0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 221 | `0x53d1f0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x53d1f4` | **FLOAT_SUB** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013a, 4), (unique, 0x100000c8, 4)` | Floating-point subtraction |
| 223 | `0x53d1f8` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(register, 0x5000, 4), (unique, 0x100000c8, 4)` | Floating-point subtraction |
| 224 | `0x53d1fc` | **FLOAT_DIV** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x10000142, 4)` | Floating-point division |
| 225 | `0x53d200` | **FLOAT_SUB** | `(unique, 0x10000146, 4)` | `(register, 0x5200, 4), (unique, 0x10000180, 4)` | Floating-point subtraction |
| 226 | `0x53d204` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000146, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| 227 | `0x53d204` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x53d208` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 229 | `0x53d20c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000d8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 230 | `0x53d20c` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x53d210` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 232 | `0x53d214` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000006c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 233 | `0x53d214` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x53d218` | **INT_EQUAL** | `(unique, 0x10000368, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 235 | `0x53d21c` | **CBRANCH** | `` | `(ram, 0x53d158, 1), (unique, 0x10000368, 1)` | Conditional branch based on boolean condition |
| 236 | `0x53d21c` | **MULTIEQUAL** | `(unique, 0x10000364, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x53d21c` | **MULTIEQUAL** | `(unique, 0x10000369, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x53d21c` | **MULTIEQUAL** | `(unique, 0x1000036d, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x53d21c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| INT_SBORROW | Produce signed borrow flag from subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s3 | (unique, 0x10000351, 4) | ? | — | 1504 | 1662 | 158 |
| in_s3 | (unique, 0x1000036d, 4) | ? | — | 340 | 1671 | 1331 |
| in_s3 | (unique, 0x10000376, 4) | ? | — | 1507 | 1678 | 171 |
| in_s3 | (register, 0x5060, 4) | ? | — | 248 | 1671 | 1423 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1504 | 1671 | 167 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1504 | 1507 | 3 |
| in_s3 | (register, 0x5060, 4) | ? | — | 567 | 1662 | 1095 |
| in_s3 | (register, 0x5060, 4) | ? | — | 587 | 1662 | 1075 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1502 | 1662 | 160 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1502 | 1502 | 0 |
| in_s3 | (register, 0x5060, 4) | ? | — | 60 | 1502 | 1442 |
| fVar14 | (unique, 0x10000369, 4) | ? | — | 348 | 1670 | 1322 |
| fVar14 | (unique, 0x10000372, 4) | ? | — | 1497 | 1677 | 180 |
| fVar14 | (register, 0x5040, 4) | ? | — | 231 | 1670 | 1439 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1494 | 1670 | 176 |
| fVar14 | (register, 0x5040, 4) | ? | — | 49 | 1514 | 1465 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1494 | 1497 | 3 |
| fVar13 | (unique, 0x10000054, 4) | ? | — | 78 | 1679 | 1601 |
| fVar13 | (unique, 0x10000364, 4) | ? | — | 354 | 1668 | 1314 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1016 | 1057 | 41 |
| fVar13 | (register, 0x5020, 4) | ? | — | 354 | 1057 | 703 |
| fVar13 | (register, 0x5020, 4) | ? | — | 447 | 1668 | 1221 |
| fVar13 | (register, 0x5020, 4) | ? | — | 486 | 1668 | 1182 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1059 | 1668 | 609 |
| fVar13 | (register, 0x5020, 4) | ? | — | 160 | 1059 | 899 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1058 | 1060 | 2 |
| fVar13 | (register, 0x5020, 4) | ? | — | 256 | 1058 | 802 |
| fVar13 | (register, 0x5020, 4) | ? | — | 256 | 1060 | 804 |
| fVar13 | (register, 0x5020, 4) | ? | — | 189 | 1060 | 871 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 116 | 974 | 858 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 184 | 978 | 794 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 283 | 978 | 695 |
| lVar12 | (register, 0x4060, 8) | ? | — | 116 | 974 | 858 |
| lVar12 | (register, 0x4060, 8) | ? | — | 67 | 974 | 907 |
| lVar12 | (register, 0x4068, 8) | ? | — | 283 | 978 | 695 |
| puVar11 | (register, 0x4058, 8) | ? | — | 58 | 1680 | 1622 |
| puVar11 | (register, 0x4058, 8) | ? | — | 169 | 1686 | 1517 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 267 | 957 | 690 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 100 | 959 | 859 |
| lVar10 | (unique, 0x1000035a, 8) | ? | — | 937 | 1665 | 728 |
| lVar10 | (register, 0x4050, 8) | ? | — | 267 | 1629 | 1362 |
| lVar10 | (register, 0x4050, 8) | ? | — | 176 | 957 | 781 |
| lVar10 | (register, 0x4050, 8) | ? | — | 940 | 956 | 16 |
| lVar10 | (register, 0x4050, 8) | ? | — | 935 | 1665 | 730 |
| lVar10 | (register, 0x4050, 8) | ? | — | 604 | 959 | 355 |
| lVar10 | (register, 0x4050, 8) | ? | — | 100 | 1665 | 1565 |
| lVar10 | (register, 0x4050, 8) | ? | — | 65 | 958 | 893 |
| iVar9 | (unique, 0x1000034d, 4) | ? | — | 572 | 1661 | 1089 |
| iVar9 | (register, 0x4050, 4) | ? | — | 508 | 1661 | 1153 |
| iVar9 | (register, 0x4050, 4) | ? | — | 125 | 1661 | 1536 |
| iVar9 | (register, 0x4050, 4) | ? | — | 452 | 1672 | 1220 |
| iVar9 | (register, 0x4050, 4) | ? | — | 1574 | 1672 | 98 |
| iVar9 | (register, 0x4050, 4) | ? | — | 940 | 1672 | 732 |
| lVar8 | (register, 0x4048, 8) | ? | — | 2 | 287 | 285 |
| iVar7 | (register, 0x4048, 4) | ? | — | 125 | 1520 | 1395 |
| fVar6 | (unique, 0x10000180, 4) | ? | — | 400 | 433 | 33 |
| fVar5 | (unique, 0x100000b8, 4) | ? | — | 534 | 567 | 33 |
| fVar5 | (unique, 0x1000017c, 4) | ? | — | 393 | 1688 | 1295 |
| fVar4 | (unique, 0x10000064, 4) | ? | — | 347 | 1691 | 1344 |
| fVar4 | (unique, 0x100000b4, 4) | ? | — | 527 | 1682 | 1155 |
| fVar4 | (unique, 0x10000136, 4) | ? | — | 209 | 1685 | 1476 |
| fVar4 | (unique, 0x1000013a, 4) | ? | — | 209 | 1677 | 1468 |
| iVar3 | (unique, 0x7a800, 4) | ? | — | 41 | 324 | 283 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 1 | 1520 | 1519 |
| iVar1 | (unique, 0x39700, 4) | ? | — | 570 | 1663 | 1093 |
| iVar1 | (unique, 0x39700, 4) | ? | — | 594 | 1663 | 1069 |
| iVar1 | (unique, 0x39700, 4) | ? | — | 125 | 1663 | 1538 |
| iVar1 | (unique, 0x10000355, 4) | ? | — | 595 | 1663 | 1068 |
| this | (register, 0x4000, 8) | ? | — | 1596 | 1627 | 31 |
| t | (register, 0x5000, 4) | ? | — | 49 | 1540 | 1491 |
| attribId | (register, 0x4008, 4) | ? | — | 17 | 1676 | 1659 |
| dt | (register, 0x5020, 4) | ? | — | 28 | 149 | 121 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoFloat_c * | 1 |
| t | float | 1 |
| attribId | typedef int32 sdword | 1 |
| dt | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| t | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_s3 | (unique, 0x10000351, 4) | 0x53d0c4 | MULTIEQUAL@0x53d0f8, MULTIEQUAL@0x53d150 |
| in_s3 | (unique, 0x1000036d, 4) | 0x53d21c | FLOAT_SUB@0x53d178, FLOAT_ADD@0x53d17c |
| in_s3 | (register, 0x5060, 4) | 0x53d0f8 | FLOAT_SUB@0x53d1b4, FLOAT_ADD@0x53d1b8, FLOAT_SUB@0x53d208, FLOAT_ADD@0x53d20c, FLOAT_S... |
| in_s3 | (register, 0x5060, 4) | 0x53d150 | MULTIEQUAL@0x53d21c |
| in_s3 | (register, 0x5060, 4) | 0x53d140 | MULTIEQUAL@0x53d0f8, MULTIEQUAL@0x53d150 |
| in_s3 | (register, 0x5060, 4) | 0x53d060 | MULTIEQUAL@0x53d0c4 |
| fVar14 | (unique, 0x10000369, 4) | 0x53d21c | FLOAT_SUB@0x53d180 |
| fVar14 | (register, 0x5040, 4) | 0x53d0f8 | FLOAT_SUB@0x53d1bc, FLOAT_SUB@0x53d210, FLOAT_SUB@0x53d114, MULTIEQUAL@0x53d140, MULTIE... |
| fVar14 | (register, 0x5040, 4) | 0x53d150 | MULTIEQUAL@0x53d21c |
| fVar14 | (register, 0x5040, 4) | 0x53d140 | MULTIEQUAL@0x53d0f8, MULTIEQUAL@0x53d150 |
| fVar13 | (unique, 0x10000364, 4) | 0x53d21c | FLOAT_ADD@0x53d184, MULTIEQUAL@0x53d188 |
| fVar13 | (register, 0x5020, 4) | 0x53d188 | COPY@0x53d18c |
| fVar13 | (register, 0x5020, 4) | 0x53d150 | MULTIEQUAL@0x53d21c |
| fVar13 | (register, 0x5020, 4) | 0x53d140 | MULTIEQUAL@0x53d0f8, MULTIEQUAL@0x53d150 |
| fVar13 | (register, 0x5020, 4) | 0x53d0f8 | FLOAT_ADD@0x53d1c0, FLOAT_ADD@0x53d214, FLOAT_ADD@0x53d128, MULTIEQUAL@0x53d140 |
| lVar12 | (register, 0x4060, 8) | 0x53d034 | INT_SRIGHT@0x53d08c, INT_SRIGHT@0x53d094, INT_ADD@0x53d050 |
| lVar12 | (register, 0x4068, 8) | 0x53d0f8 | INT_SRIGHT@0x53d1d4, INT_SRIGHT@0x53d1e0, INT_ADD@0x53d148 |
| lVar10 | (unique, 0x1000035a, 8) | 0x53d0c4 | SUBPIECE@0x53d0dc, MULTIEQUAL@0x53d150 |
| lVar10 | (register, 0x4050, 8) | 0x53d0f8 | PTRADD@0x53d0f8, SUBPIECE@0x53d108, PTRADD@0x53d1b0, PTRADD@0x53d1f0, PTRADD@0x53d11c, ... |
| lVar10 | (register, 0x4050, 8) | 0x53d150 | SUBPIECE@0x53d150 |
| lVar10 | (register, 0x4050, 8) | 0x53d060 | SUBPIECE@0x53d060, MULTIEQUAL@0x53d0c4 |
| lVar10 | (register, 0x4050, 8) | 0x53d034 | PTRADD@0x53d034, SUBPIECE@0x53d080, PTRADD@0x53d198, PTRADD@0x53d0a8, INT_ADD@0x53d048,... |
| iVar9 | (unique, 0x1000034d, 4) | 0x53d0c4 | INT_EQUAL@0x53d0c0, INT_SBORROW@0x53d19c |
| iVar9 | (register, 0x4050, 4) | 0x53d21c | INT_EQUAL@0x53d218 |
| iVar1 | (unique, 0x10000355, 4) | 0x53d0c4 | INT_SLESS@0x53d19c |

### SSA Def-Use Graph

Nodes: 72 | Edges: 239

## Decompiler AST

Nodes: 507 | Edges: 506

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53cfec | — |
| block_1 | BlockNode | B1 | 0x53cff8 | — |
| block_2 | BlockNode | B2 | 0x53d010 | — |
| block_3 | BlockNode | B3 | 0x53d05c | — |
| block_4 | BlockNode | B4 | 0x53d01c | — |
| block_5 | BlockNode | B5 | 0x53d034 | — |
| block_6 | BlockNode | B6 | 0x53d080 | — |
| block_7 | BlockNode | B7 | 0x53d190 | — |
| block_8 | BlockNode | B8 | 0x53d088 | — |
| block_9 | BlockNode | B9 | 0x53d048 | — |
| block_10 | BlockNode | B10 | 0x53d060 | — |
| block_11 | BlockNode | B11 | 0x53d0c4 | — |
| block_12 | BlockNode | B12 | 0x53d068 | — |
| block_13 | BlockNode | B13 | 0x53d0c8 | — |
| block_14 | BlockNode | B14 | 0x53d0d0 | — |
| block_15 | BlockNode | B15 | 0x53d0f8 | — |
| block_16 | BlockNode | B16 | 0x53d1a8 | — |
| block_17 | BlockNode | B17 | 0x53d10c | — |
| block_18 | BlockNode | B18 | 0x53d138 | — |
| block_19 | BlockNode | B19 | 0x53d1d0 | — |
| block_20 | BlockNode | B20 | 0x53d110 | — |
| block_21 | BlockNode | B21 | 0x53d140 | — |
| block_22 | BlockNode | B22 | 0x53d150 | — |
| block_23 | BlockNode | B23 | 0x53d21c | — |
| block_24 | BlockNode | B24 | 0x53d158 | — |
| block_25 | BlockNode | B25 | 0x53d188 | — |
| stmt_0 | StmtNode | load | 0x53cfec | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53cfec | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53cfec | 2 |
| expr_5 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53cfec | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8), (const, 0x9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53cff0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53cff4 | 5 |
| expr_11 | ExprNode | None (ram, 0x53d010, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x53cff8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53cff8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53cffc | 8 |
| expr_17 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | load | 0x53cffc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53cffc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x53d000 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53d004 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | return | 0x53d00c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53d00c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53d010 | 15 |
| expr_31 | ExprNode | (unique, 0x7a800, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53d010 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (unique, 0x4b100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x53d014 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53d018 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x53d018 | 19 |
| expr_39 | ExprNode | None (ram, 0x53d05c, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x53d018 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (unique, 0x4b100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x53d020 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53d020 | 22 |
| expr_45 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53d020 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000214, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53d024 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x3b800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53d028 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53d02c | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (const, 0xffffffff00000000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x53d034 | 27 |
| expr_55 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53d034 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53d034 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53d034 | 30 |
| expr_61 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | call | 0x53d038 | 31 |
| expr_63 | ExprNode | (unique, 0x1000037a, 4) (const, 0x10a, 4), (unique, 0x10000018, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53d038 | 32 |
| expr_65 | ExprNode | (unique, 0x10000018, 4) (register, 0x5080, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x53d038 | 33 |
| expr_67 | ExprNode | (unique, 0x10000054, 4) (unique, 0x1000037a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53d03c | 34 |
| expr_69 | ExprNode | (unique, 0x10000058, 4) (unique, 0x10000054, 4), (const, 0x3b800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53d040 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000058, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x53d044 | 36 |
| expr_73 | ExprNode | None (ram, 0x53d080, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x53d048 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53d050 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (const, 0x100000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53d054 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x53d054 | 40 |
| expr_81 | ExprNode | None (ram, 0x53d034, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x53d05c | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53d060 | 42 |
| expr_85 | ExprNode | (unique, 0x39700, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53d060 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53d060 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53d060 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | load | 0x53d068 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53d068 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53d06c | 48 |
| expr_97 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | load | 0x53d06c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53d06c | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53d070 | 51 |
| expr_103 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x7a800, 4) | — | — |
| stmt_104 | StmtNode | load | 0x53d070 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53d070 | 53 |
| expr_107 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x53d074 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | return | 0x53d07c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53d07c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53d080 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x53d084 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x53d084 | 59 |
| expr_119 | ExprNode | None (ram, 0x53d190, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | load | 0x53d088 | 60 |
| expr_121 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53d088 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53d08c | 62 |
| expr_125 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 8), (const, 0x1f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53d090 | 63 |
| expr_127 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (register, 0x4070, 8) | — | — |
| stmt_128 | StmtNode | load | 0x53d090 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53d090 | 65 |
| expr_131 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53d090 | 66 |
| expr_133 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x10000386, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53d094 | 67 |
| expr_135 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1e, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53d098 | 68 |
| expr_137 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | load | 0x53d098 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53d098 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x53d09c | 71 |
| expr_143 | ExprNode | (unique, 0x1000038e, 4) (const, 0x10a, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53d09c | 72 |
| expr_145 | ExprNode | (unique, 0x100000a4, 4) (register, 0x50a0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x53d09c | 73 |
| expr_147 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x1000038e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x53d0a0 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (unique, 0x100000b4, 4), (const, 0x3b800000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x53d0a4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (register, 0x4060, 8) | — | — |
| stmt_152 | StmtNode | load | 0x53d0a4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000b8, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53d0a4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000392, 8) (register, 0x4058, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53d0a4 | 78 |
| expr_157 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000039a, 8) | — | — |
| stmt_158 | StmtNode | load | 0x53d0a8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000132, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53d0a8 | 80 |
| expr_161 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x53d0ac | 81 |
| expr_163 | ExprNode | (unique, 0x10000174, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x53d0b0 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (unique, 0x10000058, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53d0b4 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (unique, 0x10000174, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x53d0b8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x10000132, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x53d0bc | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000005c, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53d0bc | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (unique, 0x100000b8, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x53d0c0 | 87 |
| expr_175 | ExprNode | (unique, 0x39700, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x53d0c0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000359, 1) (unique, 0x1000034d, 4), (register, 0x4048, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x53d0c4 | 89 |
| expr_179 | ExprNode | None (ram, 0x53d068, 1), (unique, 0x10000359, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x53d0c4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000034d, 4) (register, 0x4050, 4), (register, 0x4050, 4), (regist... | — | — |
| stmt_182 | StmtNode | assignment | 0x53d0c4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000351, 4) (register, 0x5060, 4), (register, 0x5060, 4), (regist... | — | — |
| stmt_184 | StmtNode | assignment | 0x53d0c4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000355, 4) (unique, 0x39700, 4), (unique, 0x39700, 4), (unique, ... | — | — |
| stmt_186 | StmtNode | assignment | 0x53d0c4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4050, 8), (register, 0x4050, 8), (regist... | — | — |
| stmt_188 | StmtNode | assignment | 0x53d0c8 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x53d0cc | 95 |
| expr_191 | ExprNode | (unique, 0x2200, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x53d0cc | 96 |
| expr_193 | ExprNode | None (ram, 0x53d150, 1), (unique, 0x2200, 1) | — | — |
| stmt_194 | StmtNode | load | 0x53d0d4 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53d0d4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x53d0d4 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025c, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53d0dc | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x53d0dc | 101 |
| expr_203 | ExprNode | (register, 0x4050, 4) (unique, 0x1000035a, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x53d0e4 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x53d0e4 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x53d0e4 | 104 |
| expr_209 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x53d0e8 | 105 |
| expr_211 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x20, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x53d0e8 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x53d0ec | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | load | 0x53d0f8 | 108 |
| expr_217 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53d0f8 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x53d0f8 | 110 |
| expr_221 | ExprNode | (register, 0x4068, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53d0f8 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x53d0f8 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x53d0f8 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (unique, 0x10000351, 4), (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x53d0f8 | 114 |
| expr_229 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | call | 0x53d0fc | 115 |
| expr_231 | ExprNode | (unique, 0x100003a2, 4) (const, 0x10a, 4), (unique, 0x100000e2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x53d0fc | 116 |
| expr_233 | ExprNode | (unique, 0x100000e2, 4) (register, 0x50c0, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x53d0fc | 117 |
| expr_235 | ExprNode | (unique, 0x10000136, 4) (unique, 0x100003a2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x53d100 | 118 |
| expr_237 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x10000136, 4), (const, 0x3b800000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x53d104 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x53d104 | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (unique, 0x1000013a, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x53d108 | 121 |
| expr_243 | ExprNode | None (ram, 0x53d1a8, 1), (register, 0x101, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x53d108 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x53d10c | 123 |
| expr_247 | ExprNode | None (ram, 0x53d138, 1), (register, 0x100, 1) | — | — |
| stmt_248 | StmtNode | load | 0x53d110 | 124 |
| expr_249 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53d110 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x53d114 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (unique, 0x1000013a, 4), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | load | 0x53d118 | 127 |
| expr_255 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53d118 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_258 | StmtNode | load | 0x53d11c | 129 |
| expr_259 | ExprNode | (unique, 0x10000178, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x53d11c | 130 |
| expr_261 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4078, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x53d120 | 131 |
| expr_263 | ExprNode | (register, 0x5200, 4) (unique, 0x10000178, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x53d124 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (const, 0x3f000000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x53d124 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x53d128 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x53d128 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x53d134 | 136 |
| expr_273 | ExprNode | None (ram, 0x53d140, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x53d134 | 137 |
| expr_275 | ExprNode | (unique, 0x10000372, 4) (unique, 0x1000013a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x53d134 | 138 |
| expr_277 | ExprNode | (unique, 0x10000376, 4) (unique, 0x10000178, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x53d13c | 139 |
| expr_279 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x53d13c | 140 |
| expr_281 | ExprNode | None (ram, 0x53d1d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x53d140 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x53d140 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x53d140 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (unique, 0x10000372, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x53d140 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (unique, 0x10000376, 4), (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x53d148 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (const, 0x100000000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x53d14c | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x53d14c | 147 |
| expr_295 | ExprNode | None (ram, 0x53d0f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x53d150 | 148 |
| expr_297 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x53d150 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (unique, 0x1000035a, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x53d150 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x53d150 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x53d150 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (unique, 0x10000351, 4), (register, 0x5060, 4) | — | — |
| stmt_306 | StmtNode | load | 0x53d158 | 153 |
| expr_307 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_308 | StmtNode | load | 0x53d158 | 154 |
| expr_309 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x53d158 | 155 |
| expr_311 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x53d158 | 156 |
| expr_313 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x53d158 | 157 |
| expr_315 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028c, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x53d160 | 158 |
| expr_317 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_318 | StmtNode | load | 0x53d160 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x53d160 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x53d164 | 161 |
| expr_323 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x7a800, 4) | — | — |
| stmt_324 | StmtNode | load | 0x53d164 | 162 |
| expr_325 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x53d164 | 163 |
| expr_327 | ExprNode | (unique, 0x1a4c00, 8) (unique, 0x48400, 8), (unique, 0x1a3900, 8), (const, 0x... | — | — |
| stmt_328 | StmtNode | assignment | 0x53d168 | 164 |
| expr_329 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x7a800, 4) | — | — |
| stmt_330 | StmtNode | load | 0x53d168 | 165 |
| expr_331 | ExprNode | (unique, 0x100000c0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x53d168 | 166 |
| expr_333 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | call | 0x53d174 | 167 |
| expr_335 | ExprNode | (unique, 0x100003ca, 4) (const, 0x10a, 4), (unique, 0x10000034, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x53d174 | 168 |
| expr_337 | ExprNode | (unique, 0x10000034, 4) (register, 0x5080, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x53d174 | 169 |
| expr_339 | ExprNode | (unique, 0x10000064, 4) (unique, 0x100003ca, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x53d178 | 170 |
| expr_341 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x100000c0, 4), (unique, 0x1000036d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x53d17c | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000c4, 4), (const, 0x3f000000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x53d17c | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (unique, 0x1000036d, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x53d180 | 173 |
| expr_347 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000064, 4), (const, 0x3b800000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x53d180 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (unique, 0x10000369, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x53d184 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x53d184 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (unique, 0x10000364, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x53d188 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (unique, 0x10000364, 4), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | return | 0x53d18c | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x53d18c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | load | 0x53d190 | 180 |
| expr_361 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x53d190 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x53d194 | 182 |
| expr_365 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_366 | StmtNode | load | 0x53d194 | 183 |
| expr_367 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x53d194 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | load | 0x53d198 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x53d198 | 186 |
| expr_373 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x53d19c | 187 |
| expr_375 | ExprNode | (register, 0x103, 1) (unique, 0x1000034d, 4), (register, 0x4048, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x53d19c | 188 |
| expr_377 | ExprNode | (unique, 0x39700, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x53d19c | 189 |
| expr_379 | ExprNode | (register, 0x100, 1) (unique, 0x10000355, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | load | 0x53d1a8 | 190 |
| expr_381 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x53d1a8 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | load | 0x53d1ac | 192 |
| expr_385 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x53d1ac | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_388 | StmtNode | load | 0x53d1b0 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x53d1b0 | 195 |
| expr_391 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x53d1b4 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x53d1b8 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x53d1b8 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x53d1bc | 199 |
| expr_399 | ExprNode | (unique, 0x10000068, 4) (unique, 0x1000013a, 4), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x53d1c0 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x53d1c0 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | load | 0x53d1d0 | 202 |
| expr_405 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x53d1d0 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x53d1d4 | 204 |
| expr_409 | ExprNode | (register, 0x4078, 8) (register, 0x4068, 8), (const, 0x1f, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x53d1d8 | 205 |
| expr_411 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (register, 0x4078, 8) | — | — |
| stmt_412 | StmtNode | load | 0x53d1d8 | 206 |
| expr_413 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x53d1d8 | 207 |
| expr_415 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4058, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x53d1d8 | 208 |
| expr_417 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_418 | StmtNode | load | 0x53d1dc | 209 |
| expr_419 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x53d1dc | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_422 | StmtNode | assignment | 0x53d1e0 | 211 |
| expr_423 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 8), (const, 0x1e, 8) | — | — |
| stmt_424 | StmtNode | call | 0x53d1e4 | 212 |
| expr_425 | ExprNode | (unique, 0x100003b6, 4) (const, 0x10a, 4), (unique, 0x10000154, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x53d1e4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000154, 4) (register, 0x50e0, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x53d1e4 | 214 |
| expr_429 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x100003b6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x53d1e8 | 215 |
| expr_431 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x1000017c, 4), (const, 0x3b800000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x53d1ec | 216 |
| expr_433 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (register, 0x4060, 8) | — | — |
| stmt_434 | StmtNode | load | 0x53d1ec | 217 |
| expr_435 | ExprNode | (unique, 0x10000180, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x53d1ec | 218 |
| expr_437 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4058, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x53d1ec | 219 |
| expr_439 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_440 | StmtNode | load | 0x53d1f0 | 220 |
| expr_441 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x53d1f0 | 221 |
| expr_443 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_444 | StmtNode | assignment | 0x53d1f4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000142, 4) (unique, 0x1000013a, 4), (unique, 0x100000c8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x53d1f8 | 223 |
| expr_447 | ExprNode | (unique, 0x100000cc, 4) (register, 0x5000, 4), (unique, 0x100000c8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x53d1fc | 224 |
| expr_449 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x100000cc, 4), (unique, 0x10000142, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x53d200 | 225 |
| expr_451 | ExprNode | (unique, 0x10000146, 4) (register, 0x5200, 4), (unique, 0x10000180, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x53d204 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000146, 4), (unique, 0x100000d0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x53d204 | 227 |
| expr_455 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x10000180, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x53d208 | 228 |
| expr_457 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x100000d4, 4), (register, 0x5060, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x53d20c | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000d8, 4), (const, 0x3f000000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x53d20c | 230 |
| expr_461 | ExprNode | (unique, 0x1000006c, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x53d210 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x53d214 | 232 |
| expr_465 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000006c, 4), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x53d214 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x53d218 | 234 |
| expr_469 | ExprNode | (unique, 0x10000368, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x53d21c | 235 |
| expr_471 | ExprNode | None (ram, 0x53d158, 1), (unique, 0x10000368, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x53d21c | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53cfec | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x53cfec | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x53cfec | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53cfec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8), (const, 0x9, 8) | inferred |
| 4 | 0x53cff0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x53cff4 | if ((register, 0x108, 1)) goto (ram, 0x53d010, 1) |  | (ram, 0x53d010, 1), (register, 0x108, 1) | inferred |
| 6 | 0x53cff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x53cff8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x53cffc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x53cffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x53cffc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 11 | 0x53d000 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x53d004 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x53d00c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x53d00c | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x53d010 | (unique, 0x7a800, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 16 | 0x53d010 | (register, 0x4048, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 4) | (unique, 0x4b100, 1) | inferred |
| 17 | 0x53d014 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x53d018 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 19 | 0x53d018 | if ((unique, 0x2400, 1)) goto (ram, 0x53d05c, 1) |  | (ram, 0x53d05c, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x53d018 | (register, 0x4048, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 4) | (unique, 0x4b100, 1) | inferred |
| 21 | 0x53d020 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x53d020 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x53d020 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000214, 8), (const, 0x10, 8) | inferred |
| 24 | 0x53d024 | (register, 0x5060, 4) = copy((const, 0x3b800000, 4)) | (register, 0x5060, 4) | (const, 0x3b800000, 4) | inferred |
| 25 | 0x53d028 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x53d02c | (register, 0x4060, 8) = copy((const, 0xffffffff00000000, 8)) | (register, 0x4060, 8) | (const, 0xffffffff00000000, 8) | inferred |
| 27 | 0x53d034 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 28 | 0x53d034 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x53d034 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x24100, 8) | inferred |
| 30 | 0x53d034 | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 31 | 0x53d038 | (unique, 0x1000037a, 4) = (const, 0x10a, 4)((unique, 0x10000018, 4)) | (unique, 0x1000037a, 4) | (const, 0x10a, 4), (unique, 0x10000018, 4) | inferred |
| 32 | 0x53d038 | (unique, 0x10000018, 4) = int_zext((register, 0x5080, 2)) | (unique, 0x10000018, 4) | (register, 0x5080, 2) | inferred |
| 33 | 0x53d038 | (unique, 0x10000054, 4) = cast((unique, 0x1000037a, 4)) | (unique, 0x10000054, 4) | (unique, 0x1000037a, 4) | inferred |
| 34 | 0x53d03c | (unique, 0x10000058, 4) = float_mult((unique, 0x10000054, 4), (const, 0x3b800000, 4)) | (unique, 0x10000058, 4) | (unique, 0x10000054, 4), (const, 0x3b800000, 4) | inferred |
| 35 | 0x53d040 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000058, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000058, 4) | inferred |
| 36 | 0x53d044 | if ((register, 0x100, 1)) goto (ram, 0x53d080, 1) |  | (ram, 0x53d080, 1), (register, 0x100, 1) | inferred |
| 37 | 0x53d048 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 38 | 0x53d050 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (const, 0x100000000, 8) | exact |
| 39 | 0x53d054 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 40 | 0x53d054 | if ((unique, 0x2400, 1)) goto (ram, 0x53d034, 1) |  | (ram, 0x53d034, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x53d05c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x53d060 | (unique, 0x39700, 4) = (register, 0x4050, 4) - (register, 0x4048, 4) | (unique, 0x39700, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 43 | 0x53d060 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 44 | 0x53d060 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x53d060 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x53d068 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x53d068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x53d06c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 49 | 0x53d06c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x53d06c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 51 | 0x53d070 | (unique, 0x1a3900, 8) = int_sext((unique, 0x7a800, 4)) | (unique, 0x1a3900, 8) | (unique, 0x7a800, 4) | inferred |
| 52 | 0x53d070 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 53 | 0x53d070 | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 54 | 0x53d074 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x53d07c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x53d07c | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 57 | 0x53d080 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 58 | 0x53d084 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 59 | 0x53d084 | if ((unique, 0x2400, 1)) goto (ram, 0x53d190, 1) |  | (ram, 0x53d190, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x53d088 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x53d088 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x53d08c | (register, 0x4070, 8) = int_sright((register, 0x4060, 8), (const, 0x1f, 8)) | (register, 0x4070, 8) | (register, 0x4060, 8), (const, 0x1f, 8) | inferred |
| 63 | 0x53d090 | (unique, 0x10000386, 8) = (unique, 0x1000037e, 8) + (register, 0x4070, 8) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (register, 0x4070, 8) | exact |
| 64 | 0x53d090 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 65 | 0x53d090 | (unique, 0x1000037e, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000037e, 8) | (register, 0x4058, 8) | inferred |
| 66 | 0x53d090 | (unique, 0x1a5100, 8) = cast((unique, 0x10000386, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000386, 8) | inferred |
| 67 | 0x53d094 | (register, 0x4060, 8) = int_sright((register, 0x4060, 8), (const, 0x1e, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1e, 8) | inferred |
| 68 | 0x53d098 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 69 | 0x53d098 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x53d098 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 71 | 0x53d09c | (unique, 0x1000038e, 4) = (const, 0x10a, 4)((unique, 0x100000a4, 4)) | (unique, 0x1000038e, 4) | (const, 0x10a, 4), (unique, 0x100000a4, 4) | inferred |
| 72 | 0x53d09c | (unique, 0x100000a4, 4) = int_zext((register, 0x50a0, 2)) | (unique, 0x100000a4, 4) | (register, 0x50a0, 2) | inferred |
| 73 | 0x53d09c | (unique, 0x100000b4, 4) = cast((unique, 0x1000038e, 4)) | (unique, 0x100000b4, 4) | (unique, 0x1000038e, 4) | inferred |
| 74 | 0x53d0a0 | (register, 0x5060, 4) = float_mult((unique, 0x100000b4, 4), (const, 0x3b800000, 4)) | (register, 0x5060, 4) | (unique, 0x100000b4, 4), (const, 0x3b800000, 4) | inferred |
| 75 | 0x53d0a4 | (unique, 0x1000039a, 8) = (unique, 0x10000392, 8) + (register, 0x4060, 8) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (register, 0x4060, 8) | exact |
| 76 | 0x53d0a4 | (unique, 0x100000b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 77 | 0x53d0a4 | (unique, 0x10000392, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000392, 8) | (register, 0x4058, 8) | inferred |
| 78 | 0x53d0a4 | (unique, 0x1a5b00, 8) = cast((unique, 0x1000039a, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000039a, 8) | inferred |
| 79 | 0x53d0a8 | (unique, 0x10000132, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000132, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 80 | 0x53d0a8 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 81 | 0x53d0ac | (unique, 0x10000174, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x10000174, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x53d0b0 | (register, 0x5060, 4) = float_sub((unique, 0x10000058, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000058, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x53d0b4 | (register, 0x5060, 4) = float_div((unique, 0x10000174, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000174, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x53d0b8 | (unique, 0x1000005c, 4) = float_sub((unique, 0x10000132, 4), (unique, 0x100000b8, 4)) | (unique, 0x1000005c, 4) | (unique, 0x10000132, 4), (unique, 0x100000b8, 4) | inferred |
| 85 | 0x53d0bc | (unique, 0x176400, 4) = float_mult((unique, 0x1000005c, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (unique, 0x1000005c, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x53d0bc | (register, 0x5060, 4) = float_add((unique, 0x100000b8, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x100000b8, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x53d0c0 | (unique, 0x39700, 4) = (register, 0x4050, 4) - (register, 0x4048, 4) | (unique, 0x39700, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 88 | 0x53d0c0 | (unique, 0x10000359, 1) = int_equal((unique, 0x1000034d, 4), (register, 0x4048, 4)) | (unique, 0x10000359, 1) | (unique, 0x1000034d, 4), (register, 0x4048, 4) | inferred |
| 89 | 0x53d0c4 | if ((unique, 0x10000359, 1)) goto (ram, 0x53d068, 1) |  | (ram, 0x53d068, 1), (unique, 0x10000359, 1) | inferred |
| 90 | 0x53d0c4 | (unique, 0x1000034d, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x1000034d, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 91 | 0x53d0c4 | (unique, 0x10000351, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x10000351, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x53d0c4 | (unique, 0x10000355, 4) = phi((unique, 0x39700, 4), (unique, 0x39700, 4), (unique, 0x39700, 4)) | (unique, 0x10000355, 4) | (unique, 0x39700, 4), (unique, 0x39700, 4), (unique, 0x39700, 4) | inferred |
| 93 | 0x53d0c4 | (unique, 0x1000035a, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000035a, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 94 | 0x53d0c8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x53d0cc | (unique, 0x2200, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x2200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 96 | 0x53d0cc | if ((unique, 0x2200, 1)) goto (ram, 0x53d150, 1) |  | (ram, 0x53d150, 1), (unique, 0x2200, 1) | inferred |
| 97 | 0x53d0d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x53d0d4 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x53d0d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8), (const, 0x10, 8) | inferred |
| 100 | 0x53d0dc | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 101 | 0x53d0dc | (register, 0x4050, 4) = subpiece((unique, 0x1000035a, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x1000035a, 8), (const, 0x0, 4) | inferred |
| 102 | 0x53d0e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 103 | 0x53d0e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 104 | 0x53d0e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 105 | 0x53d0e8 | (unique, 0x8800, 8) = int_left((register, 0x4050, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x20, 4) | inferred |
| 106 | 0x53d0e8 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 107 | 0x53d0ec | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x53d0f8 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 109 | 0x53d0f8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x53d0f8 | (register, 0x4068, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4068, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 111 | 0x53d0f8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x53d0f8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x53d0f8 | (register, 0x5060, 4) = phi((unique, 0x10000351, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000351, 4), (register, 0x5060, 4) | inferred |
| 114 | 0x53d0f8 | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 115 | 0x53d0fc | (unique, 0x100003a2, 4) = (const, 0x10a, 4)((unique, 0x100000e2, 4)) | (unique, 0x100003a2, 4) | (const, 0x10a, 4), (unique, 0x100000e2, 4) | inferred |
| 116 | 0x53d0fc | (unique, 0x100000e2, 4) = int_zext((register, 0x50c0, 2)) | (unique, 0x100000e2, 4) | (register, 0x50c0, 2) | inferred |
| 117 | 0x53d0fc | (unique, 0x10000136, 4) = cast((unique, 0x100003a2, 4)) | (unique, 0x10000136, 4) | (unique, 0x100003a2, 4) | inferred |
| 118 | 0x53d100 | (unique, 0x1000013a, 4) = float_mult((unique, 0x10000136, 4), (const, 0x3b800000, 4)) | (unique, 0x1000013a, 4) | (unique, 0x10000136, 4), (const, 0x3b800000, 4) | inferred |
| 119 | 0x53d104 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x1000013a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x1000013a, 4) | inferred |
| 120 | 0x53d104 | (register, 0x101, 1) = float_equal((unique, 0x1000013a, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (unique, 0x1000013a, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x53d108 | if ((register, 0x101, 1)) goto (ram, 0x53d1a8, 1) |  | (ram, 0x53d1a8, 1), (register, 0x101, 1) | inferred |
| 122 | 0x53d108 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 123 | 0x53d10c | if ((register, 0x100, 1)) goto (ram, 0x53d138, 1) |  | (ram, 0x53d138, 1), (register, 0x100, 1) | inferred |
| 124 | 0x53d110 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x53d110 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 126 | 0x53d114 | (register, 0x5040, 4) = float_sub((unique, 0x1000013a, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000013a, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x53d118 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x53d118 | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 129 | 0x53d11c | (unique, 0x10000178, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000178, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 130 | 0x53d11c | (unique, 0x1a5b00, 8) = ptradd((register, 0x4078, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4078, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 131 | 0x53d120 | (register, 0x5200, 4) = float_sub((unique, 0x10000178, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (unique, 0x10000178, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x53d124 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 133 | 0x53d124 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x53d128 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x53d128 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x53d134 | branch((ram, 0x53d140, 1)) |  | (ram, 0x53d140, 1) | inferred |
| 137 | 0x53d134 | (unique, 0x10000372, 4) = copy((unique, 0x1000013a, 4)) | (unique, 0x10000372, 4) | (unique, 0x1000013a, 4) | inferred |
| 138 | 0x53d134 | (unique, 0x10000376, 4) = copy((unique, 0x10000178, 4)) | (unique, 0x10000376, 4) | (unique, 0x10000178, 4) | inferred |
| 139 | 0x53d13c | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (unique, 0x1000013a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x1000013a, 4) | inferred |
| 140 | 0x53d13c | if ((unique, 0x2800, 1)) goto (ram, 0x53d1d0, 1) |  | (ram, 0x53d1d0, 1), (unique, 0x2800, 1) | inferred |
| 141 | 0x53d140 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 142 | 0x53d140 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 143 | 0x53d140 | (register, 0x5040, 4) = phi((unique, 0x10000372, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000372, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x53d140 | (register, 0x5060, 4) = phi((unique, 0x10000376, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000376, 4), (register, 0x5060, 4) | inferred |
| 145 | 0x53d148 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (const, 0x100000000, 8) | exact |
| 146 | 0x53d14c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 147 | 0x53d14c | if ((unique, 0x2400, 1)) goto (ram, 0x53d0f8, 1) |  | (ram, 0x53d0f8, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x53d150 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 149 | 0x53d150 | (register, 0x4050, 8) = phi((unique, 0x1000035a, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x1000035a, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x53d150 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 151 | 0x53d150 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x53d150 | (register, 0x5060, 4) = phi((unique, 0x10000351, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000351, 4), (register, 0x5060, 4) | inferred |
| 153 | 0x53d158 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 154 | 0x53d158 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 155 | 0x53d158 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x53d158 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x53d158 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028c, 8), (const, 0x10, 8) | inferred |
| 158 | 0x53d160 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 159 | 0x53d160 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 160 | 0x53d160 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 161 | 0x53d164 | (unique, 0x1a3900, 8) = int_sext((unique, 0x7a800, 4)) | (unique, 0x1a3900, 8) | (unique, 0x7a800, 4) | inferred |
| 162 | 0x53d164 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 163 | 0x53d164 | (unique, 0x1a4c00, 8) = ptradd((unique, 0x48400, 8), (unique, 0x1a3900, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (unique, 0x48400, 8), (unique, 0x1a3900, 8), (const, 0x2, 8) | inferred |
| 164 | 0x53d168 | (unique, 0x1a3900, 8) = int_sext((unique, 0x7a800, 4)) | (unique, 0x1a3900, 8) | (unique, 0x7a800, 4) | inferred |
| 165 | 0x53d168 | (unique, 0x100000c0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 166 | 0x53d168 | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 167 | 0x53d174 | (unique, 0x100003ca, 4) = (const, 0x10a, 4)((unique, 0x10000034, 4)) | (unique, 0x100003ca, 4) | (const, 0x10a, 4), (unique, 0x10000034, 4) | inferred |
| 168 | 0x53d174 | (unique, 0x10000034, 4) = int_zext((register, 0x5080, 2)) | (unique, 0x10000034, 4) | (register, 0x5080, 2) | inferred |
| 169 | 0x53d174 | (unique, 0x10000064, 4) = cast((unique, 0x100003ca, 4)) | (unique, 0x10000064, 4) | (unique, 0x100003ca, 4) | inferred |
| 170 | 0x53d178 | (unique, 0x100000c4, 4) = float_sub((unique, 0x100000c0, 4), (unique, 0x1000036d, 4)) | (unique, 0x100000c4, 4) | (unique, 0x100000c0, 4), (unique, 0x1000036d, 4) | inferred |
| 171 | 0x53d17c | (unique, 0x176400, 4) = float_mult((unique, 0x100000c4, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000c4, 4), (const, 0x3f000000, 4) | inferred |
| 172 | 0x53d17c | (register, 0x5000, 4) = float_add((unique, 0x1000036d, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x1000036d, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x53d180 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000064, 4), (const, 0x3b800000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000064, 4), (const, 0x3b800000, 4) | inferred |
| 174 | 0x53d180 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x10000369, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (unique, 0x10000369, 4) | inferred |
| 175 | 0x53d184 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x53d184 | (register, 0x5020, 4) = float_add((unique, 0x10000364, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10000364, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x53d188 | (register, 0x5020, 4) = phi((unique, 0x10000364, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000364, 4), (register, 0x5020, 4) | inferred |
| 178 | 0x53d18c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 179 | 0x53d18c | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 180 | 0x53d190 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x53d190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 182 | 0x53d194 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 183 | 0x53d194 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 184 | 0x53d194 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 185 | 0x53d198 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 186 | 0x53d198 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 187 | 0x53d19c | (register, 0x103, 1) = int_sborrow((unique, 0x1000034d, 4), (register, 0x4048, 4)) | (register, 0x103, 1) | (unique, 0x1000034d, 4), (register, 0x4048, 4) | inferred |
| 188 | 0x53d19c | (unique, 0x39700, 4) = (register, 0x4050, 4) - (register, 0x4048, 4) | (unique, 0x39700, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 189 | 0x53d19c | (register, 0x100, 1) = int_sless((unique, 0x10000355, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x10000355, 4), (const, 0x0, 4) | inferred |
| 190 | 0x53d1a8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x53d1a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 192 | 0x53d1ac | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x53d1ac | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 194 | 0x53d1b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 195 | 0x53d1b0 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 196 | 0x53d1b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 197 | 0x53d1b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 198 | 0x53d1b8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x53d1bc | (unique, 0x10000068, 4) = float_sub((unique, 0x1000013a, 4), (register, 0x5040, 4)) | (unique, 0x10000068, 4) | (unique, 0x1000013a, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x53d1c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000068, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000068, 4) | inferred |
| 201 | 0x53d1c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x53d1d0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x53d1d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 204 | 0x53d1d4 | (register, 0x4078, 8) = int_sright((register, 0x4068, 8), (const, 0x1f, 8)) | (register, 0x4078, 8) | (register, 0x4068, 8), (const, 0x1f, 8) | inferred |
| 205 | 0x53d1d8 | (unique, 0x100003ae, 8) = (unique, 0x100003a6, 8) + (register, 0x4078, 8) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (register, 0x4078, 8) | exact |
| 206 | 0x53d1d8 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 207 | 0x53d1d8 | (unique, 0x100003a6, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003a6, 8) | (register, 0x4058, 8) | inferred |
| 208 | 0x53d1d8 | (unique, 0x1a5100, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100003ae, 8) | inferred |
| 209 | 0x53d1dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 210 | 0x53d1dc | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 211 | 0x53d1e0 | (register, 0x4060, 8) = int_sright((register, 0x4068, 8), (const, 0x1e, 8)) | (register, 0x4060, 8) | (register, 0x4068, 8), (const, 0x1e, 8) | inferred |
| 212 | 0x53d1e4 | (unique, 0x100003b6, 4) = (const, 0x10a, 4)((unique, 0x10000154, 4)) | (unique, 0x100003b6, 4) | (const, 0x10a, 4), (unique, 0x10000154, 4) | inferred |
| 213 | 0x53d1e4 | (unique, 0x10000154, 4) = int_zext((register, 0x50e0, 2)) | (unique, 0x10000154, 4) | (register, 0x50e0, 2) | inferred |
| 214 | 0x53d1e4 | (unique, 0x1000017c, 4) = cast((unique, 0x100003b6, 4)) | (unique, 0x1000017c, 4) | (unique, 0x100003b6, 4) | inferred |
| 215 | 0x53d1e8 | (unique, 0x100000c8, 4) = float_mult((unique, 0x1000017c, 4), (const, 0x3b800000, 4)) | (unique, 0x100000c8, 4) | (unique, 0x1000017c, 4), (const, 0x3b800000, 4) | inferred |
| 216 | 0x53d1ec | (unique, 0x100003c2, 8) = (unique, 0x100003ba, 8) + (register, 0x4060, 8) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (register, 0x4060, 8) | exact |
| 217 | 0x53d1ec | (unique, 0x10000180, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000180, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 218 | 0x53d1ec | (unique, 0x100003ba, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003ba, 8) | (register, 0x4058, 8) | inferred |
| 219 | 0x53d1ec | (unique, 0x1a5b00, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100003c2, 8) | inferred |
| 220 | 0x53d1f0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 221 | 0x53d1f0 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 222 | 0x53d1f4 | (unique, 0x10000142, 4) = float_sub((unique, 0x1000013a, 4), (unique, 0x100000c8, 4)) | (unique, 0x10000142, 4) | (unique, 0x1000013a, 4), (unique, 0x100000c8, 4) | inferred |
| 223 | 0x53d1f8 | (unique, 0x100000cc, 4) = float_sub((register, 0x5000, 4), (unique, 0x100000c8, 4)) | (unique, 0x100000cc, 4) | (register, 0x5000, 4), (unique, 0x100000c8, 4) | inferred |
| 224 | 0x53d1fc | (unique, 0x100000d0, 4) = float_div((unique, 0x100000cc, 4), (unique, 0x10000142, 4)) | (unique, 0x100000d0, 4) | (unique, 0x100000cc, 4), (unique, 0x10000142, 4) | inferred |
| 225 | 0x53d200 | (unique, 0x10000146, 4) = float_sub((register, 0x5200, 4), (unique, 0x10000180, 4)) | (unique, 0x10000146, 4) | (register, 0x5200, 4), (unique, 0x10000180, 4) | inferred |
| 226 | 0x53d204 | (unique, 0x176400, 4) = float_mult((unique, 0x10000146, 4), (unique, 0x100000d0, 4)) | (unique, 0x176400, 4) | (unique, 0x10000146, 4), (unique, 0x100000d0, 4) | inferred |
| 227 | 0x53d204 | (unique, 0x100000d4, 4) = float_add((unique, 0x10000180, 4), (unique, 0x176400, 4)) | (unique, 0x100000d4, 4) | (unique, 0x10000180, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x53d208 | (unique, 0x100000d8, 4) = float_sub((unique, 0x100000d4, 4), (register, 0x5060, 4)) | (unique, 0x100000d8, 4) | (unique, 0x100000d4, 4), (register, 0x5060, 4) | inferred |
| 229 | 0x53d20c | (unique, 0x176400, 4) = float_mult((unique, 0x100000d8, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000d8, 4), (const, 0x3f000000, 4) | inferred |
| 230 | 0x53d20c | (unique, 0x1000006c, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (unique, 0x1000006c, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x53d210 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 232 | 0x53d214 | (unique, 0x176400, 4) = float_mult((unique, 0x1000006c, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000006c, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x53d214 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x53d218 | (unique, 0x10000368, 1) = int_equal((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x10000368, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 235 | 0x53d21c | if ((unique, 0x10000368, 1)) goto (ram, 0x53d158, 1) |  | (ram, 0x53d158, 1), (unique, 0x10000368, 1) | inferred |
| 236 | 0x53d21c | (unique, 0x10000364, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x10000364, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x53d21c | (unique, 0x10000369, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x10000369, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 238 | 0x53d21c | (unique, 0x1000036d, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x1000036d, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 239 | 0x53d21c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x53cfec\n0x53cff4"]
    BB1["Block 1\n0x53cff8\n0x53d00c"]
    BB2["Block 2\n0x53d010\n0x53d018"]
    BB3["Block 3\n0x53d05c\n0x53d05c"]
    BB4["Block 4\n0x53d01c\n0x53d030"]
    BB5["Block 5\n0x53d034\n0x53d044"]
    BB6["Block 6\n0x53d080\n0x53d084"]
    BB7["Block 7\n0x53d190\n0x53d1a0"]
    BB8["Block 8\n0x53d088\n0x53d0c4"]
    BB9["Block 9\n0x53d048\n0x53d054"]
    BB10["Block 10\n0x53d060\n0x53d064"]
    BB11["Block 11\n0x53d0c4\n0x53d0c4"]
    BB12["Block 12\n0x53d068\n0x53d07c"]
    BB13["Block 13\n0x53d0c8\n0x53d0cc"]
    BB14["Block 14\n0x53d0d0\n0x53d0f4"]
    BB15["Block 15\n0x53d0f8\n0x53d108"]
    BB16["Block 16\n0x53d1a8\n0x53d1c8"]
    BB17["Block 17\n0x53d10c\n0x53d10c"]
    BB18["Block 18\n0x53d138\n0x53d13c"]
    BB19["Block 19\n0x53d1d0\n0x53d21c"]
    BB20["Block 20\n0x53d110\n0x53d134"]
    BB21["Block 21\n0x53d140\n0x53d14c"]
    BB22["Block 22\n0x53d150\n0x53d154"]
    BB23["Block 23\n0x53d21c\n0x53d21c"]
    BB24["Block 24\n0x53d158\n0x53d184"]
    BB25["Block 25\n0x53d188\n0x53d18c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB15
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cfec | 0x53cff4 | 0 | 2 |
| 1 | 0x53cff8 | 0x53d00c | 1 | 0 |
| 2 | 0x53d010 | 0x53d018 | 1 | 2 |
| 3 | 0x53d05c | 0x53d05c | 1 | 1 |
| 4 | 0x53d01c | 0x53d030 | 1 | 1 |
| 5 | 0x53d034 | 0x53d044 | 2 | 2 |
| 6 | 0x53d080 | 0x53d084 | 1 | 2 |
| 7 | 0x53d190 | 0x53d1a0 | 1 | 1 |
| 8 | 0x53d088 | 0x53d0c4 | 1 | 1 |
| 9 | 0x53d048 | 0x53d054 | 1 | 2 |
| 10 | 0x53d060 | 0x53d064 | 2 | 1 |
| 11 | 0x53d0c4 | 0x53d0c4 | 3 | 2 |
| 12 | 0x53d068 | 0x53d07c | 1 | 0 |
| 13 | 0x53d0c8 | 0x53d0cc | 1 | 2 |
| 14 | 0x53d0d0 | 0x53d0f4 | 1 | 1 |
| 15 | 0x53d0f8 | 0x53d108 | 2 | 2 |
| 16 | 0x53d1a8 | 0x53d1c8 | 1 | 1 |
| 17 | 0x53d10c | 0x53d10c | 1 | 2 |
| 18 | 0x53d138 | 0x53d13c | 1 | 2 |
| 19 | 0x53d1d0 | 0x53d21c | 1 | 1 |
| 20 | 0x53d110 | 0x53d134 | 1 | 1 |
| 21 | 0x53d140 | 0x53d14c | 2 | 2 |
| 22 | 0x53d150 | 0x53d154 | 2 | 1 |
| 23 | 0x53d21c | 0x53d21c | 3 | 2 |
| 24 | 0x53d158 | 0x53d184 | 1 | 1 |
| 25 | 0x53d188 | 0x53d18c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x53cfec\n0x53cff7"]
    BB1["Block 1\n0x53cff8\n0x53d00f"]
    BB2["Block 2\n0x53d010\n0x53d01b"]
    BB3["Block 3\n0x53d01c\n0x53d033"]
    BB4["Block 4\n0x53d034\n0x53d047"]
    BB5["Block 5\n0x53d048\n0x53d057"]
    BB6["Block 6\n0x53d058\n0x53d05b"]
    BB7["Block 7\n0x53d05c\n0x53d05f"]
    BB8["Block 8\n0x53d060\n0x53d067"]
    BB9["Block 9\n0x53d068\n0x53d07f"]
    BB10["Block 10\n0x53d080\n0x53d087"]
    BB11["Block 11\n0x53d088\n0x53d0c7"]
    BB12["Block 12\n0x53d0c8\n0x53d0cf"]
    BB13["Block 13\n0x53d0d0\n0x53d0f7"]
    BB14["Block 14\n0x53d0f8\n0x53d10b"]
    BB15["Block 15\n0x53d10c\n0x53d10f"]
    BB16["Block 16\n0x53d110\n0x53d137"]
    BB17["Block 17\n0x53d138\n0x53d13f"]
    BB18["Block 18\n0x53d140\n0x53d14f"]
    BB19["Block 19\n0x53d150\n0x53d157"]
    BB20["Block 20\n0x53d158\n0x53d187"]
    BB21["Block 21\n0x53d188\n0x53d18f"]
    BB22["Block 22\n0x53d190\n0x53d1a3"]
    BB23["Block 23\n0x53d1a4\n0x53d1a7"]
    BB24["Block 24\n0x53d1a8\n0x53d1cb"]
    BB25["Block 25\n0x53d1cc\n0x53d1cf"]
    BB26["Block 26\n0x53d1d0\n0x53d21f"]
    BB27["Block 27\n0x53d220\n0x53d223"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB9
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB12
    BB24 -->|"CONDITIONAL JUMP"| BB20
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB21
    BB26 -->|"CONDITIONAL JUMP"| BB20
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53cfec | 0x53cff7 | 3 |
| 1 | 0x53cff8 | 0x53d00f | 6 |
| 2 | 0x53d010 | 0x53d01b | 3 |
| 3 | 0x53d01c | 0x53d033 | 6 |
| 4 | 0x53d034 | 0x53d047 | 5 |
| 5 | 0x53d048 | 0x53d057 | 4 |
| 6 | 0x53d058 | 0x53d05b | 1 |
| 7 | 0x53d05c | 0x53d05f | 1 |
| 8 | 0x53d060 | 0x53d067 | 2 |
| 9 | 0x53d068 | 0x53d07f | 6 |
| 10 | 0x53d080 | 0x53d087 | 2 |
| 11 | 0x53d088 | 0x53d0c7 | 16 |
| 12 | 0x53d0c8 | 0x53d0cf | 2 |
| 13 | 0x53d0d0 | 0x53d0f7 | 10 |
| 14 | 0x53d0f8 | 0x53d10b | 5 |
| 15 | 0x53d10c | 0x53d10f | 1 |
| 16 | 0x53d110 | 0x53d137 | 10 |
| 17 | 0x53d138 | 0x53d13f | 2 |
| 18 | 0x53d140 | 0x53d14f | 4 |
| 19 | 0x53d150 | 0x53d157 | 2 |
| 20 | 0x53d158 | 0x53d187 | 12 |
| 21 | 0x53d188 | 0x53d18f | 2 |
| 22 | 0x53d190 | 0x53d1a3 | 5 |
| 23 | 0x53d1a4 | 0x53d1a7 | 1 |
| 24 | 0x53d1a8 | 0x53d1cb | 9 |
| 25 | 0x53d1cc | 0x53d1cf | 1 |
| 26 | 0x53d1d0 | 0x53d21f | 20 |
| 27 | 0x53d220 | 0x53d223 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 2 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 21 |
| 13 | 22 |
| 13 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoFloat_c * |
| parameter | t | float |
| parameter | attribId | typedef int32 sdword |
| parameter | dt | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    GetVal["GetVal"]
    GetVal_caller["GetVal"]
    GetVal_caller --> GetVal
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVal` | `FxInterpInfoFloat_c` | `0x3205e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d038` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d09c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d0fc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d174` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d1e4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413a0` | — | — | DATA | No | Yes |
| `0x3205ec` | FxInterpInfoFloat_c::GetVal | FxInterpInfoFloat_c | COMPUTED_CALL | Yes | Yes |
| `0x873b88` | — | — | INDIRECTION | No | Yes |
| `0x8bd548` | — | — | DATA | No | Yes |

## Class Context: `FxInterpInfoFloat_c`

```mermaid
classDiagram
    class FxInterpInfoFloat_c {
        FxInterpInfo_c super_FxInterpInfo_c
        float * * m_keys
        GetVal()
        Load()
        FxInterpInfoFloat_c()
        GetVal()
        FxInterpInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca20`
