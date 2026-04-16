# Function: `GetMipDimensions`

> **Qualified Name:** `RQTexture::GetMipDimensions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x369310` |
| **Signature** | `void GetMipDimensions(RQTexture * this, uint mipLevel, int * x, int * y)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x369310` .. `0x3693cb` |

## Function Metadata

**Comment:**

RQTexture.cpp:62
DWARF DIE: c5034
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetMipDimensions(RQTexture * this, uint mipLevel, int * x, int * y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x369310
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void GetMipDimensions(RQTexture * this, uint mipLevel, int * x, int * y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: RQTexture * | RQTexture
 * TYPE: int | int
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: bool | bool
 */

/* RQTexture.cpp:62
   DWARF DIE: c5034
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetMipDimensions(RQTexture * this, uint mipLevel, int * x, int *
   y) */

void __thiscall RQTexture::GetMipDimensions(RQTexture *this,uint mipLevel,int *x,int *y)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  RQTextureFormat RVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  
                    /* Unresolved local var: int sizeX@[???]
                       Unresolved local var: int sizeY@[???] */
  RVar4 = this->format;
  uVar8 = this->width >> (ulong)(mipLevel & 0x1f);
  uVar5 = this->height >> (ulong)(mipLevel & 0x1f);
                    /* Begin: inline int RQMax<int>(int a, int b) */
  uVar2 = uVar8;
  if ((int)uVar8 < 2) {
    uVar2 = 1;
  }
                    /* Begin: inline int RQMax<int>(int a, int b) */
  uVar3 = uVar5;
  if ((int)uVar5 < 2) {
    uVar3 = 1;
  }
  if (RVar4 < (TF_ETC1|TF_RGB_888)) {
    uVar9 = 1 << (ulong)(RVar4 & (TF_PVR_4BPP_RGB|TF_PVR_2BPP_RGBA));
    if ((uVar9 & 0x43f80) == 0) {
      if ((uVar9 & 0xc000) != 0) {
                    /* Begin: inline int RQMax<int>(int a, int b) */
                    /* Begin: inline int RQMax<int>(int a, int b) */
        if ((int)uVar2 < 0x11) {
          uVar8 = 0x10;
        }
        if ((int)uVar3 < 9) {
          uVar5 = 8;
        }
        *x = uVar8;
        *y = uVar5;
        return;
      }
      if ((1 << (ulong)(RVar4 & (TF_PVR_4BPP_RGB|TF_PVR_2BPP_RGBA)) & 0x30000U) == 0)
      goto LAB_003693c0;
                    /* Begin: inline int RQMax<int>(int a, int b) */
      uVar9 = 8;
      if ((int)uVar2 < 9) {
        uVar8 = 8;
      }
      bVar6 = SBORROW4(uVar3,8);
      iVar1 = uVar3 - 8;
      bVar7 = uVar3 == 8;
    }
    else {
                    /* Begin: inline int RQMax<int>(int a, int b) */
      uVar9 = 4;
      if ((int)uVar2 < 5) {
        uVar8 = 4;
      }
                    /* Begin: inline int RQMax<int>(int a, int b) */
      bVar6 = SBORROW4(uVar3,4);
      iVar1 = uVar3 - 4;
      bVar7 = uVar3 == 4;
    }
    if (bVar7 || iVar1 < 0 != bVar6) {
      uVar5 = uVar9;
    }
    *x = uVar8;
    *y = uVar5;
    return;
  }
LAB_003693c0:
  *x = uVar2;
  *y = uVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x369310` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x369310` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x369310` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x369310` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x369314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x369314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x369318` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 7 | `0x369318` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x369318` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x47c00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x36931c` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 10 | `0x36931c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x36931c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x48000, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 12 | `0x369324` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000056, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 13 | `0x369324` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x369324` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x369324` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000052, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x369324` | **COPY** | `(unique, 0x10000052, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 17 | `0x369324` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 18 | `0x36932c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000005a, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 19 | `0x36932c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x36932c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x36932c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x1000004e, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x36932c` | **COPY** | `(unique, 0x1000004e, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 23 | `0x36932c` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 24 | `0x369334` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 25 | `0x369334` | **CBRANCH** | `` | `(ram, 0x3693c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x369340` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 27 | `0x369340` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x369340` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 29 | `0x369348` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x43f80, 4)` | Bitwise AND |
| 30 | `0x36934c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x36934c` | **CBRANCH** | `` | `(ram, 0x369364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x369354` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 33 | `0x369358` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000006a, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 34 | `0x369358` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x369358` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 36 | `0x369358` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x369358` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 38 | `0x36935c` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x3c500, 4), (const, 0x4, 4)` | Produce signed borrow flag from subtraction |
| 39 | `0x36935c` | **INT_SUB** | `(unique, 0x38c00, 4)` | `(unique, 0x3c500, 4), (const, 0x4, 4)` | Integer subtraction |
| 40 | `0x36935c` | **INT_SLESS** | `(register, 0x100, 1)` | `(unique, 0x38c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 41 | `0x36935c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 42 | `0x369360` | **BRANCH** | `` | `(ram, 0x36938c, 1)` | Unconditional jump to target address |
| 43 | `0x369364` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xc000, 4)` | Bitwise AND |
| 44 | `0x369368` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x369368` | **CBRANCH** | `` | `(ram, 0x36939c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x369370` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 47 | `0x369370` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x369370` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 49 | `0x369374` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x30000, 4)` | Bitwise AND |
| 50 | `0x369378` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x369378` | **CBRANCH** | `` | `(ram, 0x3693c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x369380` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 53 | `0x369384` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000066, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 54 | `0x369384` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x369384` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 56 | `0x369384` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x369384` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 58 | `0x369388` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Produce signed borrow flag from subtraction |
| 59 | `0x369388` | **INT_SUB** | `(unique, 0x38c00, 4)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Integer subtraction |
| 60 | `0x369388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 61 | `0x36938c` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 62 | `0x36938c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000029, 1)` | Conditional branch based on boolean condition |
| 63 | `0x36938c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x36938c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x36938c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x106, 1), (register, 0x106, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x36938c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x36938c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x36938c` | **MULTIEQUAL** | `(unique, 0x38c00, 4)` | `(unique, 0x38c00, 4), (unique, 0x38c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x36938c` | **BOOL_OR** | `(unique, 0x10000029, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 70 | `0x36938c` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 71 | `0x36938c` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 72 | `0x369390` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 4)` | Store value to memory address |
| 73 | `0x369394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 74 | `0x369398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x3693a8` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000005e, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 76 | `0x3693a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3693a8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 78 | `0x3693a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3693a8` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 80 | `0x3693b0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000062, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 81 | `0x3693b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3693b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 83 | `0x3693b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3693b0` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 85 | `0x3693b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 86 | `0x3693b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 87 | `0x3693bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x3693c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 89 | `0x3693c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 90 | `0x3693c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SBORROW | Produce signed borrow flag from subtraction |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 230 | 335 | 105 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 207 | 228 | 21 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 226 | 335 | 109 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 152 | 226 | 74 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 187 | 228 | 41 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 97 | 230 | 133 |
| uVar8 | (unique, 0x50400, 4) | ? | — | 13 | 369 | 356 |
| uVar8 | (register, 0x4050, 4) | ? | — | 118 | 335 | 217 |
| uVar9 | (unique, 0x4f200, 4) | ? | — | 72 | 123 | 51 |
| uVar9 | (register, 0x4058, 4) | ? | — | 346 | 366 | 20 |
| uVar9 | (register, 0x4058, 4) | ? | — | 344 | 346 | 2 |
| uVar9 | (register, 0x4058, 4) | ? | — | 345 | 346 | 1 |
| this | (register, 0x4000, 8) | ? | — | 362 | 364 | 2 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 103 | 351 | 248 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 102 | 351 | 249 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 157 | 351 | 194 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 165 | 374 | 209 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 35 | 232 | 197 |
| uVar2 | (unique, 0x10000052, 4) | ? | — | 232 | 368 | 136 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 101 | 372 | 271 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 53 | 231 | 178 |
| uVar3 | (unique, 0x1000004e, 4) | ? | — | 231 | 367 | 136 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 9 | 128 | 119 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 120 | 229 | 109 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 209 | 225 | 16 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 204 | 225 | 21 |
| uVar5 | (unique, 0x50400, 4) | ? | — | 17 | 370 | 353 |
| uVar5 | (unique, 0x10000046, 4) | ? | — | 229 | 365 | 136 |
| uVar5 | (unique, 0x1000004a, 4) | ? | — | 229 | 366 | 137 |
| bVar6 | (register, 0x103, 1) | ? | — | 111 | 243 | 132 |
| bVar6 | (register, 0x106, 1) | ? | — | 101 | 243 | 142 |
| bVar6 | (register, 0x106, 1) | ? | — | 156 | 243 | 87 |
| bVar7 | (register, 0x101, 1) | ? | — | 241 | 357 | 116 |
| bVar7 | (register, 0x108, 1) | ? | — | 104 | 241 | 137 |
| bVar7 | (register, 0x108, 1) | ? | — | 159 | 241 | 82 |
| mipLevel | (register, 0x4008, 4) | ? | — | 11 | 15 | 4 |
| x | (register, 0x4010, 8) | ? | — | 118 | 207 | 89 |
| y | (register, 0x4018, 8) | ? | — | 120 | 209 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |
| mipLevel | uint | 1 |
| x | int * | 1 |
| y | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x3b200, 4) | 0x369358 | MULTIEQUAL@0x36938c |
| uVar8 | (unique, 0x3b200, 4) | 0x3693a8 | STORE@0x3693b4 |
| uVar8 | (unique, 0x3b200, 4) | 0x369384 | MULTIEQUAL@0x36938c |
| uVar8 | (register, 0x4050, 4) | 0x36938c | STORE@0x369390 |
| uVar9 | (register, 0x4058, 4) | 0x36938c | COPY@0x36938c |
| iVar1 | (unique, 0x38c00, 4) | 0x36938c | INT_SLESS@0x36935c |
| uVar2 | (unique, 0x3c500, 4) | 0x369324 | CAST@0x3693a8, STORE@0x3693c0, CAST@0x369384, CAST@0x369358 |
| uVar3 | (unique, 0x3c500, 4) | 0x36932c | CAST@0x3693b0, STORE@0x3693c4, INT_SBORROW@0x369388, INT_SUB@0x369388, INT_EQUAL@0x3693... |
| uVar5 | (unique, 0x3b200, 4) | 0x36938c | STORE@0x369394 |
| uVar5 | (unique, 0x3b200, 4) | 0x3693b0 | STORE@0x3693b8 |
| bVar6 | (register, 0x103, 1) | 0x36938c | INT_NOTEQUAL@0x36938c |
| bVar7 | (register, 0x101, 1) | 0x36938c | BOOL_OR@0x36938c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 99

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x369310 | — |
| block_1 | BlockNode | B1 | 0x369324 | — |
| block_2 | BlockNode | B2 | 0x369324 | — |
| block_3 | BlockNode | B3 | 0x36932c | — |
| block_4 | BlockNode | B4 | 0x36932c | — |
| block_5 | BlockNode | B5 | 0x369338 | — |
| block_6 | BlockNode | B6 | 0x369364 | — |
| block_7 | BlockNode | B7 | 0x36939c | — |
| block_8 | BlockNode | B8 | 0x3693a8 | — |
| block_9 | BlockNode | B9 | 0x3693a8 | — |
| block_10 | BlockNode | B10 | 0x3693b0 | — |
| block_11 | BlockNode | B11 | 0x3693b0 | — |
| block_12 | BlockNode | B12 | 0x36936c | — |
| block_13 | BlockNode | B13 | 0x3693c0 | — |
| block_14 | BlockNode | B14 | 0x36937c | — |
| block_15 | BlockNode | B15 | 0x369384 | — |
| block_16 | BlockNode | B16 | 0x369384 | — |
| block_17 | BlockNode | B17 | 0x369350 | — |
| block_18 | BlockNode | B18 | 0x369358 | — |
| block_19 | BlockNode | B19 | 0x369358 | — |
| block_20 | BlockNode | B20 | 0x36938c | — |
| block_21 | BlockNode | B21 | 0x36938c | — |
| block_22 | BlockNode | B22 | 0x36938c | — |
| stmt_0 | StmtNode | load | 0x369310 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x369310 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x369310 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x369310 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x369314 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x369314 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x369318 | 6 |
| expr_13 | ExprNode | (unique, 0x50000, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x369318 | 7 |
| expr_15 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x369318 | 8 |
| expr_17 | ExprNode | (unique, 0x50400, 4) (unique, 0x47c00, 4), (unique, 0x50200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36931c | 9 |
| expr_19 | ExprNode | (unique, 0x50000, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36931c | 10 |
| expr_21 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36931c | 11 |
| expr_23 | ExprNode | (unique, 0x50400, 4) (unique, 0x48000, 4), (unique, 0x50200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x369324 | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000056, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x369324 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x369324 | 14 |
| expr_29 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x369324 | 15 |
| expr_31 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000052, 4), (unique, 0x3c500, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x369324 | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 4) (unique, 0x50400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x369324 | 17 |
| expr_35 | ExprNode | (unique, 0x10000056, 4) (unique, 0x50400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36932c | 18 |
| expr_37 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000005a, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x36932c | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x36932c | 20 |
| expr_41 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36932c | 21 |
| expr_43 | ExprNode | (unique, 0x3c500, 4) (unique, 0x1000004e, 4), (unique, 0x3c500, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36932c | 22 |
| expr_45 | ExprNode | (unique, 0x1000004e, 4) (unique, 0x50400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36932c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x50400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x369334 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x13, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x369334 | 25 |
| expr_51 | ExprNode | None (ram, 0x3693c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x369340 | 26 |
| expr_53 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x369340 | 27 |
| expr_55 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x369340 | 28 |
| expr_57 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x369348 | 29 |
| expr_59 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x43f80, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36934c | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x36934c | 31 |
| expr_63 | ExprNode | None (ram, 0x369364, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x369354 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x369358 | 33 |
| expr_67 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000006a, 4), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x369358 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x369358 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x369358 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x369358 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x3c500, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36935c | 38 |
| expr_77 | ExprNode | (register, 0x106, 1) (unique, 0x3c500, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36935c | 39 |
| expr_79 | ExprNode | (unique, 0x38c00, 4) (unique, 0x3c500, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36935c | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (unique, 0x38c00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36935c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x369360 | 42 |
| expr_85 | ExprNode | None (ram, 0x36938c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x369364 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xc000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x369368 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x369368 | 45 |
| expr_91 | ExprNode | None (ram, 0x36939c, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x369370 | 46 |
| expr_93 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x369370 | 47 |
| expr_95 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x369370 | 48 |
| expr_97 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x369374 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x30000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x369378 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x369378 | 51 |
| expr_103 | ExprNode | None (ram, 0x3693c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x369380 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 4) (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x369384 | 53 |
| expr_107 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000066, 4), (const, 0x9, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x369384 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x369384 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x369384 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x369384 | 57 |
| expr_115 | ExprNode | (unique, 0x10000066, 4) (unique, 0x3c500, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x369388 | 58 |
| expr_117 | ExprNode | (register, 0x106, 1) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x369388 | 59 |
| expr_119 | ExprNode | (unique, 0x38c00, 4) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x369388 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36938c | 61 |
| expr_123 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x36938c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x10000029, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x36938c | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000046, 4), (unique, 0x1000004a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36938c | 64 |
| expr_129 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x36938c | 65 |
| expr_131 | ExprNode | (register, 0x103, 1) (register, 0x106, 1), (register, 0x106, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x36938c | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36938c | 67 |
| expr_135 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36938c | 68 |
| expr_137 | ExprNode | (unique, 0x38c00, 4) (unique, 0x38c00, 4), (unique, 0x38c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36938c | 69 |
| expr_139 | ExprNode | (unique, 0x10000029, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x36938c | 70 |
| expr_141 | ExprNode | (unique, 0x10000046, 4) (unique, 0x50400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36938c | 71 |
| expr_143 | ExprNode | (unique, 0x1000004a, 4) (register, 0x4058, 4) | — | — |
| stmt_144 | StmtNode | store | 0x369390 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 4) | — | — |
| stmt_146 | StmtNode | store | 0x369394 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | return | 0x369398 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3693a8 | 75 |
| expr_151 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000005e, 4), (const, 0x11, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3693a8 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3693a8 | 77 |
| expr_155 | ExprNode | (unique, 0x3b200, 4) (const, 0x10, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3693a8 | 78 |
| expr_157 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3693a8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000005e, 4) (unique, 0x3c500, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3693b0 | 80 |
| expr_161 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000062, 4), (const, 0x9, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3693b0 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3693b0 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3693b0 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3693b0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000062, 4) (unique, 0x3c500, 4) | — | — |
| stmt_170 | StmtNode | store | 0x3693b4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | store | 0x3693b8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | return | 0x3693bc | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3693c0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3c500, 4) | — | — |
| stmt_178 | StmtNode | store | 0x3693c4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3c500, 4) | — | — |
| stmt_180 | StmtNode | return | 0x3693c8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x369310 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x369310 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x369310 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x369310 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x369314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x369314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x369318 | (unique, 0x50000, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x369318 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 8 | 0x369318 | (unique, 0x50400, 4) = int_right((unique, 0x47c00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x47c00, 4), (unique, 0x50200, 8) | inferred |
| 9 | 0x36931c | (unique, 0x50000, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x36931c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 11 | 0x36931c | (unique, 0x50400, 4) = int_right((unique, 0x48000, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x48000, 4), (unique, 0x50200, 8) | inferred |
| 12 | 0x369324 | (unique, 0x4100, 1) = int_sless((unique, 0x10000056, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x10000056, 4), (const, 0x2, 4) | inferred |
| 13 | 0x369324 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x369324 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x369324 | (unique, 0x3c500, 4) = phi((unique, 0x10000052, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000052, 4), (unique, 0x3c500, 4) | inferred |
| 16 | 0x369324 | (unique, 0x10000052, 4) = copy((unique, 0x50400, 4)) | (unique, 0x10000052, 4) | (unique, 0x50400, 4) | inferred |
| 17 | 0x369324 | (unique, 0x10000056, 4) = cast((unique, 0x50400, 4)) | (unique, 0x10000056, 4) | (unique, 0x50400, 4) | inferred |
| 18 | 0x36932c | (unique, 0x4100, 1) = int_sless((unique, 0x1000005a, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x1000005a, 4), (const, 0x2, 4) | inferred |
| 19 | 0x36932c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 20 | 0x36932c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x36932c | (unique, 0x3c500, 4) = phi((unique, 0x1000004e, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x1000004e, 4), (unique, 0x3c500, 4) | inferred |
| 22 | 0x36932c | (unique, 0x1000004e, 4) = copy((unique, 0x50400, 4)) | (unique, 0x1000004e, 4) | (unique, 0x50400, 4) | inferred |
| 23 | 0x36932c | (unique, 0x1000005a, 4) = cast((unique, 0x50400, 4)) | (unique, 0x1000005a, 4) | (unique, 0x50400, 4) | inferred |
| 24 | 0x369334 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x13, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x13, 4) | inferred |
| 25 | 0x369334 | if ((unique, 0x1d00, 1)) goto (ram, 0x3693c0, 1) |  | (ram, 0x3693c0, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x369340 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 27 | 0x369340 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 28 | 0x369340 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 29 | 0x369348 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x43f80, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x43f80, 4) | inferred |
| 30 | 0x36934c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 31 | 0x36934c | if ((unique, 0x31500, 1)) goto (ram, 0x369364, 1) |  | (ram, 0x369364, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x369354 | (register, 0x4058, 4) = copy((const, 0x4, 4)) | (register, 0x4058, 4) | (const, 0x4, 4) | inferred |
| 33 | 0x369358 | (unique, 0x4100, 1) = int_sless((unique, 0x1000006a, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x1000006a, 4), (const, 0x5, 4) | inferred |
| 34 | 0x369358 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 35 | 0x369358 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 36 | 0x369358 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 37 | 0x369358 | (unique, 0x1000006a, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000006a, 4) | (unique, 0x3c500, 4) | inferred |
| 38 | 0x36935c | (register, 0x106, 1) = int_sborrow((unique, 0x3c500, 4), (const, 0x4, 4)) | (register, 0x106, 1) | (unique, 0x3c500, 4), (const, 0x4, 4) | inferred |
| 39 | 0x36935c | (unique, 0x38c00, 4) = (unique, 0x3c500, 4) - (const, 0x4, 4) | (unique, 0x38c00, 4) | (unique, 0x3c500, 4), (const, 0x4, 4) | exact |
| 40 | 0x36935c | (register, 0x100, 1) = int_sless((unique, 0x38c00, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x38c00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x36935c | (register, 0x108, 1) = int_equal((unique, 0x3c500, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x4, 4) | inferred |
| 42 | 0x369360 | branch((ram, 0x36938c, 1)) |  | (ram, 0x36938c, 1) | inferred |
| 43 | 0x369364 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xc000, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xc000, 4) | inferred |
| 44 | 0x369368 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 45 | 0x369368 | if ((unique, 0x31300, 1)) goto (ram, 0x36939c, 1) |  | (ram, 0x36939c, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x369370 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 47 | 0x369370 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 48 | 0x369370 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 49 | 0x369374 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x30000, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x30000, 4) | inferred |
| 50 | 0x369378 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 51 | 0x369378 | if ((unique, 0x31500, 1)) goto (ram, 0x3693c0, 1) |  | (ram, 0x3693c0, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x369380 | (register, 0x4058, 4) = copy((const, 0x8, 4)) | (register, 0x4058, 4) | (const, 0x8, 4) | inferred |
| 53 | 0x369384 | (unique, 0x4100, 1) = int_sless((unique, 0x10000066, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000066, 4), (const, 0x9, 4) | inferred |
| 54 | 0x369384 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 55 | 0x369384 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 56 | 0x369384 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 57 | 0x369384 | (unique, 0x10000066, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000066, 4) | (unique, 0x3c500, 4) | inferred |
| 58 | 0x369388 | (register, 0x106, 1) = int_sborrow((unique, 0x3c500, 4), (const, 0x8, 4)) | (register, 0x106, 1) | (unique, 0x3c500, 4), (const, 0x8, 4) | inferred |
| 59 | 0x369388 | (unique, 0x38c00, 4) = (unique, 0x3c500, 4) - (const, 0x8, 4) | (unique, 0x38c00, 4) | (unique, 0x3c500, 4), (const, 0x8, 4) | exact |
| 60 | 0x369388 | (register, 0x108, 1) = int_equal((unique, 0x3c500, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x8, 4) | inferred |
| 61 | 0x36938c | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 62 | 0x36938c | if ((unique, 0x10000029, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000029, 1) | inferred |
| 63 | 0x36938c | (unique, 0x3b200, 4) = phi((unique, 0x10000046, 4), (unique, 0x1000004a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000046, 4), (unique, 0x1000004a, 4) | inferred |
| 64 | 0x36938c | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 65 | 0x36938c | (register, 0x103, 1) = phi((register, 0x106, 1), (register, 0x106, 1)) | (register, 0x103, 1) | (register, 0x106, 1), (register, 0x106, 1) | inferred |
| 66 | 0x36938c | (register, 0x4050, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 67 | 0x36938c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 68 | 0x36938c | (unique, 0x38c00, 4) = phi((unique, 0x38c00, 4), (unique, 0x38c00, 4)) | (unique, 0x38c00, 4) | (unique, 0x38c00, 4), (unique, 0x38c00, 4) | inferred |
| 69 | 0x36938c | (unique, 0x10000029, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000029, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 70 | 0x36938c | (unique, 0x10000046, 4) = copy((unique, 0x50400, 4)) | (unique, 0x10000046, 4) | (unique, 0x50400, 4) | inferred |
| 71 | 0x36938c | (unique, 0x1000004a, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000004a, 4) | (register, 0x4058, 4) | inferred |
| 72 | 0x369390 | *((register, 0x4010, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 4) | exact |
| 73 | 0x369394 | *((register, 0x4018, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4) | exact |
| 74 | 0x369398 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x3693a8 | (unique, 0x4100, 1) = int_sless((unique, 0x1000005e, 4), (const, 0x11, 4)) | (unique, 0x4100, 1) | (unique, 0x1000005e, 4), (const, 0x11, 4) | inferred |
| 76 | 0x3693a8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 77 | 0x3693a8 | (unique, 0x3b200, 4) = copy((const, 0x10, 4)) | (unique, 0x3b200, 4) | (const, 0x10, 4) | inferred |
| 78 | 0x3693a8 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 79 | 0x3693a8 | (unique, 0x1000005e, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000005e, 4) | (unique, 0x3c500, 4) | inferred |
| 80 | 0x3693b0 | (unique, 0x4100, 1) = int_sless((unique, 0x10000062, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000062, 4), (const, 0x9, 4) | inferred |
| 81 | 0x3693b0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 82 | 0x3693b0 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 83 | 0x3693b0 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 84 | 0x3693b0 | (unique, 0x10000062, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000062, 4) | (unique, 0x3c500, 4) | inferred |
| 85 | 0x3693b4 | *((register, 0x4010, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | exact |
| 86 | 0x3693b8 | *((register, 0x4018, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3b200, 4) | exact |
| 87 | 0x3693bc | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x3693c0 | *((register, 0x4010, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3c500, 4) | exact |
| 89 | 0x3693c4 | *((register, 0x4018, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x3c500, 4) | exact |
| 90 | 0x3693c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x369310\n0x369324"]
    BB1["Block 1\n0x369324\n0x369324"]
    BB2["Block 2\n0x369324\n0x36932c"]
    BB3["Block 3\n0x36932c\n0x36932c"]
    BB4["Block 4\n0x36932c\n0x369334"]
    BB5["Block 5\n0x369338\n0x36934c"]
    BB6["Block 6\n0x369364\n0x369368"]
    BB7["Block 7\n0x36939c\n0x3693a8"]
    BB8["Block 8\n0x3693a8\n0x3693a8"]
    BB9["Block 9\n0x3693a8\n0x3693b0"]
    BB10["Block 10\n0x3693b0\n0x3693b0"]
    BB11["Block 11\n0x3693b0\n0x3693bc"]
    BB12["Block 12\n0x36936c\n0x369378"]
    BB13["Block 13\n0x3693c0\n0x3693c8"]
    BB14["Block 14\n0x36937c\n0x369384"]
    BB15["Block 15\n0x369384\n0x369384"]
    BB16["Block 16\n0x369384\n0x369388"]
    BB17["Block 17\n0x369350\n0x369358"]
    BB18["Block 18\n0x369358\n0x369358"]
    BB19["Block 19\n0x369358\n0x369360"]
    BB20["Block 20\n0x36938c\n0x36938c"]
    BB21["Block 21\n0x36938c\n0x36938c"]
    BB22["Block 22\n0x36938c\n0x369398"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x369310 | 0x369324 | 0 | 2 |
| 1 | 0x369324 | 0x369324 | 1 | 1 |
| 2 | 0x369324 | 0x36932c | 2 | 2 |
| 3 | 0x36932c | 0x36932c | 1 | 1 |
| 4 | 0x36932c | 0x369334 | 2 | 2 |
| 5 | 0x369338 | 0x36934c | 1 | 2 |
| 6 | 0x369364 | 0x369368 | 1 | 2 |
| 7 | 0x36939c | 0x3693a8 | 1 | 2 |
| 8 | 0x3693a8 | 0x3693a8 | 1 | 1 |
| 9 | 0x3693a8 | 0x3693b0 | 2 | 2 |
| 10 | 0x3693b0 | 0x3693b0 | 1 | 1 |
| 11 | 0x3693b0 | 0x3693bc | 2 | 0 |
| 12 | 0x36936c | 0x369378 | 1 | 2 |
| 13 | 0x3693c0 | 0x3693c8 | 2 | 0 |
| 14 | 0x36937c | 0x369384 | 1 | 2 |
| 15 | 0x369384 | 0x369384 | 1 | 1 |
| 16 | 0x369384 | 0x369388 | 2 | 1 |
| 17 | 0x369350 | 0x369358 | 1 | 2 |
| 18 | 0x369358 | 0x369358 | 1 | 1 |
| 19 | 0x369358 | 0x369360 | 2 | 1 |
| 20 | 0x36938c | 0x36938c | 2 | 2 |
| 21 | 0x36938c | 0x36938c | 1 | 1 |
| 22 | 0x36938c | 0x369398 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x369310\n0x369337"]
    BB1["Block 1\n0x369338\n0x36934f"]
    BB2["Block 2\n0x369350\n0x369363"]
    BB3["Block 3\n0x369364\n0x36936b"]
    BB4["Block 4\n0x36936c\n0x36937b"]
    BB5["Block 5\n0x36937c\n0x36938b"]
    BB6["Block 6\n0x36938c\n0x36939b"]
    BB7["Block 7\n0x36939c\n0x3693bf"]
    BB8["Block 8\n0x3693c0\n0x3693cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x369310 | 0x369337 | 10 |
| 1 | 0x369338 | 0x36934f | 6 |
| 2 | 0x369350 | 0x369363 | 5 |
| 3 | 0x369364 | 0x36936b | 2 |
| 4 | 0x36936c | 0x36937b | 4 |
| 5 | 0x36937c | 0x36938b | 4 |
| 6 | 0x36938c | 0x36939b | 4 |
| 7 | 0x36939c | 0x3693bf | 9 |
| 8 | 0x3693c0 | 0x3693cb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 12 |
| 4 | 13 |
| 12 | 14 |
| 5 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |
| parameter | mipLevel | uint |
| parameter | x | int * |
| parameter | y | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8686a0` | — | — | INDIRECTION | No | Yes |
| `0x88e550` | — | — | DATA | No | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
