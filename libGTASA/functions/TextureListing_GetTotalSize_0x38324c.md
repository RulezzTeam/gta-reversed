# Function: `GetTotalSize`

> **Qualified Name:** `TextureListing::GetTotalSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38324c` |
| **Signature** | `uint GetTotalSize(TextureListing * this)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureListing` |
| **Class** | `TextureListing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x38324c` .. `0x383453` |

## Function Metadata

**Comment:**

batexdb.cpp:160
DWARF DIE: 14cf54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint GetTotalSize(TextureListing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38324c
 * Qualified namespace: TextureListing
 * Class / struct (namespace): TextureListing
 * Signature: uint GetTotalSize(TextureListing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: TextureListing * | TextureListing
 * TYPE: ushort | ushort
 * TYPE: short | short
 */

/* batexdb.cpp:160
   DWARF DIE: 14cf54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint GetTotalSize(TextureListing * this) */

uint __thiscall TextureListing::GetTotalSize(TextureListing *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  ushort uVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  
                    /* Unresolved local var: uint ret@[???]
                       Unresolved local var: uint mipCount@[???] */
                    /* Begin: inline uint GetMipCount(TextureListing * this)
                       Unresolved local var: uint curMipCount@[???]
                       Unresolved local var: int curWidth@[???]
                       Unresolved local var: int curHeight@[???] */
  sVar5 = *(short *)&this->field_0x6;
  if (sVar5 < 0) {
    uVar15 = (ulong)this->width;
    uVar13 = (int)sVar5 & 0x7fff;
    if (2 < this->width + uVar13) {
      iVar11 = -1;
      do {
        uVar14 = (uint)(uVar15 >> 1);
        uVar13 = uVar13 >> 1;
        if (uVar14 < 2) {
          uVar14 = 1;
        }
        uVar15 = (ulong)uVar14;
        if (uVar13 < 2) {
          uVar13 = 1;
        }
        iVar11 = iVar11 + -1;
      } while (2 < uVar14 + uVar13);
                    /* Begin: lexical_block_1
                       Unresolved local var: uint i@[???] */
      if (iVar11 == 0) {
        return 0;
      }
      uVar13 = -iVar11;
      goto LAB_003832b8;
    }
  }
  uVar13 = 1;
LAB_003832b8:
  uVar4 = this->format;
  uVar14 = 0;
  uVar10 = 0;
  uVar12 = (uint)uVar4;
  do {
                    /* Begin: inline uint GetMipSize(TextureListing * this, uint mip)
                       Unresolved local var: int mipWidth@[???]
                       Unresolved local var: int mipHeight@[???] */
    uVar7 = this->width >> (ulong)(uVar14 & 0x1f);
    uVar6 = (uint)uVar7;
    uVar17 = ((int)sVar5 & 0x7fffU) >> (ulong)(uVar14 & 0x1f);
    uVar2 = uVar6;
    if (uVar7 < 2) {
      uVar2 = 1;
    }
    uVar3 = uVar17;
    if ((int)uVar17 < 2) {
      uVar3 = 1;
    }
    uVar16 = 0;
    if (uVar12 < 0x83f2) {
      if (uVar4 < 0x8033) {
        if (uVar4 == 0x1401) {
          uVar16 = uVar2 * uVar3 * 4;
        }
        else if (uVar4 == 0x1909) {
          uVar16 = uVar3 * uVar2;
        }
        else if (uVar4 == 0x190a) goto LAB_003833c8;
      }
      else if (uVar4 - 0x8033 < 2) {
LAB_003833c8:
        uVar16 = uVar2 * uVar3 * 2;
      }
      else if (uVar4 - 0x83f0 < 2) {
LAB_00383410:
        if (uVar2 < 5) {
          uVar6 = 4;
        }
        if ((int)uVar3 < 5) {
          uVar17 = 4;
        }
        uVar16 = uVar17 * uVar6 >> 1;
      }
      else if (uVar4 == 0x8363) goto LAB_003833c8;
    }
    else {
      switch(uVar12) {
      case 0x8c00:
      case 0x8c02:
        iVar11 = uVar6 << 2;
        if ((int)uVar3 < 9) {
          uVar17 = 8;
        }
        bVar8 = SBORROW4(uVar2,8);
        iVar1 = uVar2 - 8;
        bVar9 = uVar2 == 8;
        break;
      case 0x8c01:
      case 0x8c03:
        iVar11 = uVar6 << 1;
        if ((int)uVar3 < 9) {
          uVar17 = 8;
        }
        bVar8 = SBORROW4(uVar2,0x10);
        iVar1 = uVar2 - 0x10;
        bVar9 = uVar2 == 0x10;
        break;
      default:
        if (uVar12 - 0x83f2 < 2) {
          if (uVar2 < 5) {
            uVar6 = 4;
          }
          if ((int)uVar3 < 5) {
            uVar17 = 4;
          }
          uVar16 = uVar17 * uVar6;
        }
        else if (uVar4 == 0x8d64) goto LAB_00383410;
        goto LAB_00383428;
      }
      if (bVar9 || iVar1 < 0 != bVar8) {
        iVar11 = 0x20;
      }
      uVar16 = uVar17 * iVar11 + 7 >> 3;
    }
LAB_00383428:
    uVar14 = uVar14 + 1;
    uVar10 = uVar16 + uVar10;
    if (uVar13 == uVar14) {
      return uVar10;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x383260` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 1 | `0x383260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x383260` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x383264` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x383264` | **CBRANCH** | `` | `(ram, 0x3832b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x383264` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x383268` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x383268` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x383268` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x38326c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 10 | `0x383270` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x24300, 4)` | Integer addition |
| 11 | `0x383270` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x383274` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 13 | `0x383278` | **CBRANCH** | `` | `(ram, 0x3832b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38327c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x383280` | **INT_RIGHT** | `(unique, 0x10000000, 8)` | `(register, 0x4058, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x383280` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x383280` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x24300, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x383280` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x383284` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x383288` | **SUBPIECE** | `(unique, 0x10000068, 4)` | `(unique, 0x10000000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x38328c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x10000068, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 22 | `0x38328c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x38328c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x38328c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x38328c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000068, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x383294` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 27 | `0x383294` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x383294` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x383294` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x383298` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer addition |
| 31 | `0x3832a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x3832a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 33 | `0x3832a4` | **CBRANCH** | `` | `(ram, 0x383280, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3832a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x3832a8` | **CBRANCH** | `` | `(ram, 0x38344c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3832ac` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x78c00, 4)` | Two's complement negation (unary minus) |
| 37 | `0x3832b0` | **BRANCH** | `` | `(ram, 0x3832b8, 1)` | Unconditional jump to target address |
| 38 | `0x3832b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x3832b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x3832b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x56900, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3832b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3832bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x3832bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3832d4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x3832d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x3832dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 47 | `0x3832dc` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x38330c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x8033, 4)` | Integer subtraction |
| 49 | `0x38330c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x383310` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 51 | `0x383314` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 52 | `0x383318` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x83f2, 4)` | Integer subtraction |
| 53 | `0x383320` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 54 | `0x383320` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x383320` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000070, 2)` | Zero-extend integer to a larger bit-width |
| 56 | `0x383320` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x383320` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x383320` | **INT_RIGHT** | `(unique, 0x10000070, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 59 | `0x383324` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 60 | `0x383324` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x383324` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 62 | `0x38332c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000074, 1)` | Conditional branch based on boolean condition |
| 63 | `0x38332c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 64 | `0x38332c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x100000aa, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x38332c` | **INT_LESS** | `(unique, 0x10000074, 1)` | `(unique, 0x10000070, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 66 | `0x38332c` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 67 | `0x383334` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000b6, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 68 | `0x383334` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x383334` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 70 | `0x383334` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x100000a6, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x383334` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 72 | `0x383334` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 73 | `0x38333c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x383340` | **INT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x83f2, 4)` | Unsigned integer less-than (<) |
| 75 | `0x383340` | **CBRANCH** | `` | `(ram, 0x383368, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x383348` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x4a500, 2), (const, 0x8033, 2)` | Unsigned integer less-than (<) |
| 77 | `0x383348` | **CBRANCH** | `` | `(ram, 0x3833b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x38334c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1401, 2)` | Integer equality comparison (==) |
| 79 | `0x383350` | **CBRANCH** | `` | `(ram, 0x3833f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x383354` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1909, 2)` | Integer equality comparison (==) |
| 81 | `0x383358` | **CBRANCH** | `` | `(ram, 0x383400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x38335c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x190a, 2)` | Integer equality comparison (==) |
| 83 | `0x383360` | **CBRANCH** | `` | `(ram, 0x3833c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x383378` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 85 | `0x383380` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50400, 4), (const, 0x2, 4)` | Left bit shift |
| 86 | `0x383384` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000c2, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 87 | `0x383384` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x383384` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 89 | `0x383384` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x383384` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 91 | `0x383388` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Produce signed borrow flag from subtraction |
| 92 | `0x383388` | **INT_SUB** | `(unique, 0x38c00, 4)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Integer subtraction |
| 93 | `0x383388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 94 | `0x38338c` | **BRANCH** | `` | `(ram, 0x3833e4, 1)` | Unconditional jump to target address |
| 95 | `0x383390` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 96 | `0x383394` | **CBRANCH** | `` | `(ram, 0x383408, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 97 | `0x38339c` | **INT_LESS** | `(unique, 0x4100, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 98 | `0x38339c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x38339c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 100 | `0x38339c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3833a4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000ba, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 102 | `0x3833a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3833a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 104 | `0x3833a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3833a4` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 106 | `0x3833a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 107 | `0x3833ac` | **BRANCH** | `` | `(ram, 0x383428, 1)` | Unconditional jump to target address |
| 108 | `0x3833b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 109 | `0x3833b4` | **CBRANCH** | `` | `(ram, 0x3833c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3833b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 111 | `0x3833bc` | **CBRANCH** | `` | `(ram, 0x383410, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3833c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x8363, 2)` | Integer equality comparison (==) |
| 113 | `0x3833c4` | **CBRANCH** | `` | `(ram, 0x383428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3833c8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 115 | `0x3833cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 116 | `0x3833d0` | **BRANCH** | `` | `(ram, 0x383428, 1)` | Unconditional jump to target address |
| 117 | `0x3833d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Left bit shift |
| 118 | `0x3833dc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000be, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 119 | `0x3833dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3833dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 121 | `0x3833dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3833dc` | **CAST** | `(unique, 0x100000be, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 123 | `0x3833e0` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x3c500, 4), (const, 0x10, 4)` | Produce signed borrow flag from subtraction |
| 124 | `0x3833e0` | **INT_SUB** | `(unique, 0x38c00, 4)` | `(unique, 0x3c500, 4), (const, 0x10, 4)` | Integer subtraction |
| 125 | `0x3833e0` | **INT_SLESS** | `(register, 0x100, 1)` | `(unique, 0x38c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 126 | `0x3833e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 127 | `0x3833e4` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 128 | `0x3833e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3833e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40b0, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3833e4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3833e4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x106, 1), (register, 0x106, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3833e4` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 133 | `0x3833e4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3833e4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3833e4` | **MULTIEQUAL** | `(unique, 0x38c00, 4)` | `(unique, 0x38c00, 4), (unique, 0x38c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3833e4` | **BOOL_OR** | `(unique, 0x1000007d, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 137 | `0x3833e8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 138 | `0x3833e8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x7, 4)` | Integer addition |
| 139 | `0x3833ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x3833f0` | **BRANCH** | `` | `(ram, 0x383428, 1)` | Unconditional jump to target address |
| 141 | `0x3833f4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 142 | `0x3833f8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 143 | `0x3833fc` | **BRANCH** | `` | `(ram, 0x383428, 1)` | Unconditional jump to target address |
| 144 | `0x383400` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 145 | `0x383404` | **BRANCH** | `` | `(ram, 0x383428, 1)` | Unconditional jump to target address |
| 146 | `0x383408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x8d64, 2)` | Integer equality comparison (==) |
| 147 | `0x38340c` | **CBRANCH** | `` | `(ram, 0x383428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x383414` | **INT_LESS** | `(unique, 0x4100, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 149 | `0x383414` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x383414` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 151 | `0x383414` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x38341c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000c6, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 153 | `0x38341c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 154 | `0x38341c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 155 | `0x38341c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x38341c` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 157 | `0x383420` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 158 | `0x383424` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x383428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x383428` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x55e00, 4), (unique, 0x4fd00, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x38342c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | Integer equality comparison (==) |
| 162 | `0x383430` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4)` | Integer addition |
| 163 | `0x383434` | **CBRANCH** | `` | `(ram, 0x383320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x383448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 165 | `0x383448` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 166 | `0x383448` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x383448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| INT_SBORROW | Produce signed borrow flag from subtraction |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar8 | (register, 0x103, 1) | ? | — | 550 | 800 | 250 |
| bVar8 | (register, 0x106, 1) | ? | — | 541 | 800 | 259 |
| bVar8 | (register, 0x106, 1) | ? | — | 585 | 800 | 215 |
| bVar9 | (register, 0x101, 1) | ? | — | 782 | 1176 | 394 |
| bVar9 | (register, 0x108, 1) | ? | — | 544 | 782 | 238 |
| bVar9 | (register, 0x108, 1) | ? | — | 588 | 782 | 194 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 310 | 1100 | 790 |
| uVar10 | (register, 0x4000, 4) | ? | — | 310 | 1100 | 790 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1099 | 1100 | 1 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 556 | 717 | 161 |
| iVar11 | (unique, 0x4fd00, 4) | ? | — | 530 | 1132 | 602 |
| iVar11 | (unique, 0x4fd00, 4) | ? | — | 574 | 1132 | 558 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 113 | 1091 | 978 |
| iVar11 | (register, 0x4028, 4) | ? | — | 717 | 862 | 145 |
| iVar11 | (register, 0x4050, 4) | ? | — | 113 | 1091 | 978 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1091 | 1092 | 1 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 717 | 1132 | 415 |
| uVar12 | (register, 0x4040, 4) | ? | — | 181 | 882 | 701 |
| uVar13 | (unique, 0x24300, 4) | ? | — | 36 | 1081 | 1045 |
| uVar13 | (unique, 0x3c500, 4) | ? | — | 99 | 1081 | 982 |
| uVar13 | (unique, 0x3c500, 4) | ? | — | 94 | 726 | 632 |
| uVar13 | (unique, 0x50c00, 4) | ? | — | 60 | 726 | 666 |
| uVar13 | (unique, 0x56900, 4) | ? | — | 120 | 1094 | 974 |
| uVar13 | (register, 0x4048, 4) | ? | — | 60 | 1081 | 1021 |
| uVar13 | (register, 0x4048, 4) | ? | — | 302 | 1094 | 792 |
| uVar13 | (register, 0x4048, 4) | ? | — | 1094 | 1095 | 1 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 294 | 1097 | 803 |
| uVar14 | (unique, 0x3c500, 4) | ? | — | 78 | 732 | 654 |
| uVar14 | (unique, 0x3c500, 4) | ? | — | 77 | 732 | 655 |
| uVar14 | (unique, 0x10000068, 4) | ? | — | 73 | 1161 | 1088 |
| uVar14 | (register, 0x4050, 4) | ? | — | 188 | 1097 | 909 |
| uVar14 | (register, 0x4050, 4) | ? | — | 1096 | 1097 | 1 |
| uVar15 | (register, 0x4058, 8) | ? | — | 58 | 955 | 897 |
| uVar15 | (register, 0x4058, 8) | ? | — | 35 | 955 | 920 |
| uVar15 | (register, 0x4058, 8) | ? | — | 78 | 955 | 877 |
| uVar16 | (unique, 0x4fd00, 4) | ? | — | 345 | 1118 | 773 |
| uVar16 | (unique, 0x4fd00, 4) | ? | — | 353 | 1118 | 765 |
| uVar16 | (unique, 0x50c00, 4) | ? | — | 427 | 1118 | 691 |
| uVar16 | (unique, 0x50c00, 4) | ? | — | 561 | 1118 | 557 |
| uVar16 | (unique, 0x55e00, 4) | ? | — | 348 | 1118 | 770 |
| uVar16 | (unique, 0x55e00, 4) | ? | — | 502 | 1118 | 616 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 310 | 1118 | 808 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 1117 | 1118 | 1 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 425 | 722 | 297 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 721 | 1135 | 414 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 718 | 1135 | 417 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 502 | 715 | 213 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 500 | 715 | 215 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 537 | 718 | 181 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 581 | 721 | 140 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 423 | 722 | 299 |
| uVar17 | (unique, 0x50400, 4) | ? | — | 194 | 1196 | 1002 |
| uVar17 | (register, 0x40c0, 4) | ? | — | 556 | 1135 | 579 |
| this | (register, 0x4000, 8) | ? | — | 1183 | 1186 | 3 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 543 | 1164 | 621 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 542 | 1164 | 622 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 586 | 1164 | 578 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 343 | 733 | 390 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 212 | 733 | 521 |
| uVar2 | (unique, 0x100000aa, 4) | ? | — | 733 | 1194 | 461 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 343 | 1200 | 857 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 230 | 730 | 500 |
| uVar3 | (unique, 0x100000a6, 4) | ? | — | 730 | 1193 | 463 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 127 | 882 | 755 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 26 | 959 | 933 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 425 | 723 | 298 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 502 | 720 | 218 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 483 | 720 | 237 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 406 | 723 | 317 |
| uVar6 | (unique, 0x50400, 4) | ? | — | 190 | 1194 | 1004 |
| uVar7 | (unique, 0x10000070, 2) | ? | — | 190 | 1167 | 977 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureListing * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar10 | uint | (register, 0x4000, 4) |
| uVar10 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar8 | (register, 0x103, 1) | 0x3833e4 | INT_NOTEQUAL@0x3833e4 |
| bVar9 | (register, 0x101, 1) | 0x3833e4 | BOOL_OR@0x3833e4 |
| uVar10 | (register, 0x4000, 4) | 0x383320 | INT_ADD@0x383430 |
| iVar11 | (unique, 0x3b200, 4) | 0x3833e4 | INT_MULT@0x3833e8 |
| iVar11 | (register, 0x4050, 4) | 0x383280 | INT_ADD@0x3832a0 |
| iVar11 | (register, 0x40b0, 4) | 0x3833e4 | MULTIEQUAL@0x3833e4 |
| uVar13 | (unique, 0x3c500, 4) | 0x383294 | MULTIEQUAL@0x383280, INT_ADD@0x383298 |
| uVar13 | (register, 0x4048, 4) | 0x383280 | INT_RIGHT@0x383284 |
| uVar13 | (register, 0x4048, 4) | 0x3832b8 | INT_EQUAL@0x38342c |
| uVar14 | (unique, 0x3c500, 4) | 0x38328c | INT_ZEXT@0x38328c, INT_ADD@0x383298 |
| uVar14 | (register, 0x4050, 4) | 0x383320 | INT_AND@0x383320, INT_AND@0x383324, INT_ADD@0x383428 |
| uVar15 | (register, 0x4058, 8) | 0x383280 | INT_RIGHT@0x383280 |
| uVar16 | (register, 0x40b0, 4) | 0x383428 | INT_ADD@0x383430 |
| uVar17 | (unique, 0x3b200, 4) | 0x38341c | INT_MULT@0x383420 |
| uVar17 | (unique, 0x3b200, 4) | 0x383384 | MULTIEQUAL@0x3833e4 |
| uVar17 | (unique, 0x3b200, 4) | 0x3833dc | MULTIEQUAL@0x3833e4 |
| uVar17 | (unique, 0x3b200, 4) | 0x3833a4 | INT_MULT@0x3833a8 |
| uVar17 | (register, 0x40c0, 4) | 0x3833e4 | INT_MULT@0x3833e8 |
| iVar1 | (unique, 0x38c00, 4) | 0x3833e4 | INT_SLESS@0x3833e0 |
| uVar2 | (unique, 0x3c500, 4) | 0x38332c | INT_LESS@0x38339c, INT_SBORROW@0x3833e0, INT_SUB@0x3833e0, INT_EQUAL@0x3833e0, INT_SBOR... |
| uVar3 | (unique, 0x3c500, 4) | 0x383334 | CAST@0x3833a4, CAST@0x3833dc, CAST@0x383384, CAST@0x38341c, INT_MULT@0x3833f4, INT_MULT... |
| uVar6 | (unique, 0x3b200, 4) | 0x383414 | INT_MULT@0x383420 |
| uVar6 | (unique, 0x3b200, 4) | 0x38339c | INT_MULT@0x3833a8 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 193

## Decompiler AST

Nodes: 389 | Edges: 388

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38324c | — |
| block_1 | BlockNode | B1 | 0x383268 | — |
| block_2 | BlockNode | B2 | 0x3832b4 | — |
| block_3 | BlockNode | B3 | 0x38327c | — |
| block_4 | BlockNode | B4 | 0x383280 | — |
| block_5 | BlockNode | B5 | 0x38328c | — |
| block_6 | BlockNode | B6 | 0x38328c | — |
| block_7 | BlockNode | B7 | 0x383294 | — |
| block_8 | BlockNode | B8 | 0x383294 | — |
| block_9 | BlockNode | B9 | 0x3832a8 | — |
| block_10 | BlockNode | B10 | 0x383438 | — |
| block_11 | BlockNode | B11 | 0x3832ac | — |
| block_12 | BlockNode | B12 | 0x3832b8 | — |
| block_13 | BlockNode | B13 | 0x383320 | — |
| block_14 | BlockNode | B14 | 0x38332c | — |
| block_15 | BlockNode | B15 | 0x38332c | — |
| block_16 | BlockNode | B16 | 0x383334 | — |
| block_17 | BlockNode | B17 | 0x383334 | — |
| block_18 | BlockNode | B18 | 0x383368 | — |
| block_19 | BlockNode | B19 | 0x383390 | — |
| block_20 | BlockNode | B20 | 0x383408 | — |
| block_21 | BlockNode | B21 | 0x383398 | — |
| block_22 | BlockNode | B22 | 0x38339c | — |
| block_23 | BlockNode | B23 | 0x38339c | — |
| block_24 | BlockNode | B24 | 0x3833a4 | — |
| block_25 | BlockNode | B25 | 0x3833a4 | — |
| block_26 | BlockNode | B26 | 0x3833d4 | — |
| block_27 | BlockNode | B27 | 0x3833dc | — |
| block_28 | BlockNode | B28 | 0x3833dc | — |
| block_29 | BlockNode | B29 | 0x38337c | — |
| block_30 | BlockNode | B30 | 0x383384 | — |
| block_31 | BlockNode | B31 | 0x383384 | — |
| block_32 | BlockNode | B32 | 0x3833e4 | — |
| block_33 | BlockNode | B33 | 0x3833e4 | — |
| block_34 | BlockNode | B34 | 0x3833e4 | — |
| block_35 | BlockNode | B35 | 0x383344 | — |
| block_36 | BlockNode | B36 | 0x3833b0 | — |
| block_37 | BlockNode | B37 | 0x3833b8 | — |
| block_38 | BlockNode | B38 | 0x383410 | — |
| block_39 | BlockNode | B39 | 0x383414 | — |
| block_40 | BlockNode | B40 | 0x383414 | — |
| block_41 | BlockNode | B41 | 0x38341c | — |
| block_42 | BlockNode | B42 | 0x38341c | — |
| block_43 | BlockNode | B43 | 0x3833c0 | — |
| block_44 | BlockNode | B44 | 0x38334c | — |
| block_45 | BlockNode | B45 | 0x3833f4 | — |
| block_46 | BlockNode | B46 | 0x383354 | — |
| block_47 | BlockNode | B47 | 0x383400 | — |
| block_48 | BlockNode | B48 | 0x38335c | — |
| block_49 | BlockNode | B49 | 0x3833c8 | — |
| block_50 | BlockNode | B50 | 0x383428 | — |
| block_51 | BlockNode | B51 | 0x383438 | — |
| stmt_0 | StmtNode | load | 0x383260 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x383260 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x383260 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x383264 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x383264 | 4 |
| expr_9 | ExprNode | None (ram, 0x3832b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x383264 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | load | 0x383268 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x383268 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x383268 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38326c | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0x7fff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x383270 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x383270 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x383274 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x23d00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x383278 | 13 |
| expr_27 | ExprNode | None (ram, 0x3832b4, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x38327c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x383280 | 15 |
| expr_31 | ExprNode | (unique, 0x10000000, 8) (register, 0x4058, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x383280 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x383280 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (unique, 0x24300, 4), (unique, 0x3c500, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x383280 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x383284 | 19 |
| expr_39 | ExprNode | (unique, 0x50c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x383288 | 20 |
| expr_41 | ExprNode | (unique, 0x10000068, 4) (unique, 0x10000000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38328c | 21 |
| expr_43 | ExprNode | (unique, 0x3600, 1) (unique, 0x10000068, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x38328c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x38328c | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38328c | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x3c500, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38328c | 25 |
| expr_51 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000068, 4), (unique, 0x3c500, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x383294 | 26 |
| expr_53 | ExprNode | (unique, 0x3600, 1) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x383294 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x383294 | 28 |
| expr_57 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x383294 | 29 |
| expr_59 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x383298 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3832a0 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3832a4 | 32 |
| expr_65 | ExprNode | (unique, 0x1d00, 1) (const, 0x2, 4), (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3832a4 | 33 |
| expr_67 | ExprNode | None (ram, 0x383280, 1), (unique, 0x1d00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3832a8 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3832a8 | 35 |
| expr_71 | ExprNode | None (ram, 0x38344c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3832ac | 36 |
| expr_73 | ExprNode | (unique, 0x56900, 4) (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3832b0 | 37 |
| expr_75 | ExprNode | None (ram, 0x3832b8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3832b4 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3832b8 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3832b8 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (unique, 0x56900, 4), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3832b8 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3832bc | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3832bc | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3832d4 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3832d8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3832dc | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0x7fff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3832dc | 47 |
| expr_95 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x38330c | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x8033, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38330c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x383310 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x83f0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x383314 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x383318 | 52 |
| expr_105 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x83f2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x383320 | 53 |
| expr_107 | ExprNode | (unique, 0x50000, 4) (register, 0x4050, 4), (const, 0x1f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x383320 | 54 |
| expr_109 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x383320 | 55 |
| expr_111 | ExprNode | (unique, 0x50400, 4) (unique, 0x10000070, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x383320 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x383320 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x383320 | 58 |
| expr_117 | ExprNode | (unique, 0x10000070, 2) (unique, 0x4a500, 2), (unique, 0x50200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x383324 | 59 |
| expr_119 | ExprNode | (unique, 0x50000, 4) (register, 0x4050, 4), (const, 0x1f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x383324 | 60 |
| expr_121 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x383324 | 61 |
| expr_123 | ExprNode | (unique, 0x50400, 4) (unique, 0x24300, 4), (unique, 0x50200, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x38332c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x10000074, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x38332c | 63 |
| expr_127 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38332c | 64 |
| expr_129 | ExprNode | (unique, 0x3c500, 4) (unique, 0x100000aa, 4), (unique, 0x3c500, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38332c | 65 |
| expr_131 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000070, 2), (const, 0x2, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x38332c | 66 |
| expr_133 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x50400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x383334 | 67 |
| expr_135 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000b6, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x383334 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x383334 | 69 |
| expr_139 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x383334 | 70 |
| expr_141 | ExprNode | (unique, 0x3c500, 4) (unique, 0x100000a6, 4), (unique, 0x3c500, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x383334 | 71 |
| expr_143 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x50400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x383334 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x50400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38333c | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x383340 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x83f2, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x383340 | 75 |
| expr_151 | ExprNode | None (ram, 0x383368, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x383348 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (unique, 0x4a500, 2), (const, 0x8033, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x383348 | 77 |
| expr_155 | ExprNode | None (ram, 0x3833b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x38334c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1401, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x383350 | 79 |
| expr_159 | ExprNode | None (ram, 0x3833f4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x383354 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1909, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x383358 | 81 |
| expr_163 | ExprNode | None (ram, 0x383400, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x38335c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x190a, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x383360 | 83 |
| expr_167 | ExprNode | None (ram, 0x3833c8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x383378 | 84 |
| expr_169 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x383380 | 85 |
| expr_171 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x50400, 4), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x383384 | 86 |
| expr_173 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000c2, 4), (const, 0x9, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x383384 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x383384 | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x383384 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x383384 | 90 |
| expr_181 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x3c500, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x383388 | 91 |
| expr_183 | ExprNode | (register, 0x106, 1) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x383388 | 92 |
| expr_185 | ExprNode | (unique, 0x38c00, 4) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x383388 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x38338c | 94 |
| expr_189 | ExprNode | None (ram, 0x3833e4, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x383390 | 95 |
| expr_191 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x383394 | 96 |
| expr_193 | ExprNode | None (ram, 0x383408, 1), (register, 0x105, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x38339c | 97 |
| expr_195 | ExprNode | (unique, 0x4100, 1) (unique, 0x3c500, 4), (const, 0x5, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x38339c | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x38339c | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38339c | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3833a4 | 101 |
| expr_203 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000ba, 4), (const, 0x5, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3833a4 | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3833a4 | 103 |
| expr_207 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3833a4 | 104 |
| expr_209 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3833a4 | 105 |
| expr_211 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x3c500, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3833a8 | 106 |
| expr_213 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3833ac | 107 |
| expr_215 | ExprNode | None (ram, 0x383428, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3833b0 | 108 |
| expr_217 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3833b4 | 109 |
| expr_219 | ExprNode | None (ram, 0x3833c8, 1), (register, 0x105, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3833b8 | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x3833bc | 111 |
| expr_223 | ExprNode | None (ram, 0x383410, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3833c0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x8363, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x3833c4 | 113 |
| expr_227 | ExprNode | None (ram, 0x383428, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3833c8 | 114 |
| expr_229 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3833cc | 115 |
| expr_231 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3833d0 | 116 |
| expr_233 | ExprNode | None (ram, 0x383428, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3833d8 | 117 |
| expr_235 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3833dc | 118 |
| expr_237 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000be, 4), (const, 0x9, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x3833dc | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3833dc | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3833dc | 121 |
| expr_243 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3833dc | 122 |
| expr_245 | ExprNode | (unique, 0x100000be, 4) (unique, 0x3c500, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3833e0 | 123 |
| expr_247 | ExprNode | (register, 0x106, 1) (unique, 0x3c500, 4), (const, 0x10, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3833e0 | 124 |
| expr_249 | ExprNode | (unique, 0x38c00, 4) (unique, 0x3c500, 4), (const, 0x10, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3833e0 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (unique, 0x38c00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3833e0 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x10, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3833e4 | 127 |
| expr_255 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x3833e4 | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3833e4 | 129 |
| expr_259 | ExprNode | (unique, 0x3b200, 4) (register, 0x40b0, 4), (register, 0x4028, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3833e4 | 130 |
| expr_261 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3833e4 | 131 |
| expr_263 | ExprNode | (register, 0x103, 1) (register, 0x106, 1), (register, 0x106, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3833e4 | 132 |
| expr_265 | ExprNode | (register, 0x4028, 4) (const, 0x20, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3833e4 | 133 |
| expr_267 | ExprNode | (register, 0x40b0, 4) (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3833e4 | 134 |
| expr_269 | ExprNode | (register, 0x40c0, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3833e4 | 135 |
| expr_271 | ExprNode | (unique, 0x38c00, 4) (unique, 0x38c00, 4), (unique, 0x38c00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3833e4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000007d, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3833e8 | 137 |
| expr_275 | ExprNode | (unique, 0x51200, 4) (register, 0x40c0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3833e8 | 138 |
| expr_277 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3833ec | 139 |
| expr_279 | ExprNode | (unique, 0x50c00, 4) (unique, 0x51400, 4), (const, 0x3, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3833f0 | 140 |
| expr_281 | ExprNode | None (ram, 0x383428, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3833f4 | 141 |
| expr_283 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3833f8 | 142 |
| expr_285 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3833fc | 143 |
| expr_287 | ExprNode | None (ram, 0x383428, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x383400 | 144 |
| expr_289 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x383404 | 145 |
| expr_291 | ExprNode | None (ram, 0x383428, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x383408 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x8d64, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x38340c | 147 |
| expr_295 | ExprNode | None (ram, 0x383428, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x383414 | 148 |
| expr_297 | ExprNode | (unique, 0x4100, 1) (unique, 0x3c500, 4), (const, 0x5, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x383414 | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x383414 | 150 |
| expr_301 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x383414 | 151 |
| expr_303 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x38341c | 152 |
| expr_305 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000c6, 4), (const, 0x5, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x38341c | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x38341c | 154 |
| expr_309 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38341c | 155 |
| expr_311 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38341c | 156 |
| expr_313 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x3c500, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x383420 | 157 |
| expr_315 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x383424 | 158 |
| expr_317 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x383428 | 159 |
| expr_319 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x383428 | 160 |
| expr_321 | ExprNode | (register, 0x40b0, 4) (unique, 0x4fd00, 4), (unique, 0x55e00, 4), (unique, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x38342c | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x383430 | 162 |
| expr_325 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x383434 | 163 |
| expr_327 | ExprNode | None (ram, 0x383320, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | return | 0x383448 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x383448 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x383448 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | return | 0x383448 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x383260 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 1 | 0x383260 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 2 | 0x383260 | (unique, 0x100000ae, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ae, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x383264 | (unique, 0x30c00, 1) = int_sless((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 4 | 0x383264 | if ((unique, 0x30c00, 1)) goto (ram, 0x3832b4, 1) |  | (ram, 0x3832b4, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x383264 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x383268 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x383268 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x383268 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 9 | 0x38326c | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0x7fff, 4) | inferred |
| 10 | 0x383270 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x24300, 4) | exact |
| 11 | 0x383270 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x383274 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x23d00, 4) | inferred |
| 13 | 0x383278 | if ((register, 0x105, 1)) goto (ram, 0x3832b4, 1) |  | (ram, 0x3832b4, 1), (register, 0x105, 1) | inferred |
| 14 | 0x38327c | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x383280 | (unique, 0x10000000, 8) = int_right((register, 0x4058, 8), (const, 0x1, 4)) | (unique, 0x10000000, 8) | (register, 0x4058, 8), (const, 0x1, 4) | inferred |
| 16 | 0x383280 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 17 | 0x383280 | (register, 0x4048, 4) = phi((unique, 0x24300, 4), (unique, 0x3c500, 4)) | (register, 0x4048, 4) | (unique, 0x24300, 4), (unique, 0x3c500, 4) | inferred |
| 18 | 0x383280 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x383284 | (unique, 0x50c00, 4) = int_right((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 20 | 0x383288 | (unique, 0x10000068, 4) = subpiece((unique, 0x10000000, 8), (const, 0x0, 4)) | (unique, 0x10000068, 4) | (unique, 0x10000000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x38328c | (unique, 0x3600, 1) = int_less((unique, 0x10000068, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x10000068, 4), (const, 0x2, 4) | inferred |
| 22 | 0x38328c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 23 | 0x38328c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x38328c | (register, 0x4058, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4058, 8) | (unique, 0x3c500, 4) | inferred |
| 25 | 0x38328c | (unique, 0x3c500, 4) = phi((unique, 0x10000068, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000068, 4), (unique, 0x3c500, 4) | inferred |
| 26 | 0x383294 | (unique, 0x3600, 1) = int_less((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 27 | 0x383294 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 28 | 0x383294 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x383294 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 30 | 0x383298 | (unique, 0x23d00, 4) = (unique, 0x3c500, 4) + (unique, 0x3c500, 4) | (unique, 0x23d00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | exact |
| 31 | 0x3832a0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 32 | 0x3832a4 | (unique, 0x1d00, 1) = int_less((const, 0x2, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x2, 4), (unique, 0x23d00, 4) | inferred |
| 33 | 0x3832a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x383280, 1) |  | (ram, 0x383280, 1), (unique, 0x1d00, 1) | inferred |
| 34 | 0x3832a8 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3832a8 | if ((unique, 0x31500, 1)) goto (ram, 0x38344c, 1) |  | (ram, 0x38344c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x3832ac | (unique, 0x56900, 4) = int_2comp((unique, 0x78c00, 4)) | (unique, 0x56900, 4) | (unique, 0x78c00, 4) | inferred |
| 37 | 0x3832b0 | branch((ram, 0x3832b8, 1)) |  | (ram, 0x3832b8, 1) | inferred |
| 38 | 0x3832b4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x3832b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x3832b8 | (register, 0x4048, 4) = phi((unique, 0x56900, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x56900, 4), (register, 0x4048, 4) | inferred |
| 41 | 0x3832b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3832bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x3832bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 44 | 0x3832d4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x3832d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x3832dc | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0x7fff, 4) | inferred |
| 47 | 0x3832dc | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 48 | 0x38330c | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (const, 0x8033, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x8033, 4) | exact |
| 49 | 0x38330c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 50 | 0x383310 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x83f0, 4) | exact |
| 51 | 0x383314 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 52 | 0x383318 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (const, 0x83f2, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x83f2, 4) | exact |
| 53 | 0x383320 | (unique, 0x50000, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 54 | 0x383320 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 55 | 0x383320 | (unique, 0x50400, 4) = int_zext((unique, 0x10000070, 2)) | (unique, 0x50400, 4) | (unique, 0x10000070, 2) | inferred |
| 56 | 0x383320 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x383320 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x383320 | (unique, 0x10000070, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x10000070, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 59 | 0x383324 | (unique, 0x50000, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 60 | 0x383324 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 61 | 0x383324 | (unique, 0x50400, 4) = int_right((unique, 0x24300, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x24300, 4), (unique, 0x50200, 8) | inferred |
| 62 | 0x38332c | if ((unique, 0x10000074, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000074, 1) | inferred |
| 63 | 0x38332c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 64 | 0x38332c | (unique, 0x3c500, 4) = phi((unique, 0x100000aa, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x100000aa, 4), (unique, 0x3c500, 4) | inferred |
| 65 | 0x38332c | (unique, 0x10000074, 1) = int_less((unique, 0x10000070, 2), (const, 0x2, 2)) | (unique, 0x10000074, 1) | (unique, 0x10000070, 2), (const, 0x2, 2) | inferred |
| 66 | 0x38332c | (unique, 0x100000aa, 4) = copy((unique, 0x50400, 4)) | (unique, 0x100000aa, 4) | (unique, 0x50400, 4) | inferred |
| 67 | 0x383334 | (unique, 0x4100, 1) = int_sless((unique, 0x100000b6, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x100000b6, 4), (const, 0x2, 4) | inferred |
| 68 | 0x383334 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 69 | 0x383334 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 70 | 0x383334 | (unique, 0x3c500, 4) = phi((unique, 0x100000a6, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x100000a6, 4), (unique, 0x3c500, 4) | inferred |
| 71 | 0x383334 | (unique, 0x100000a6, 4) = copy((unique, 0x50400, 4)) | (unique, 0x100000a6, 4) | (unique, 0x50400, 4) | inferred |
| 72 | 0x383334 | (unique, 0x100000b6, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100000b6, 4) | (unique, 0x50400, 4) | inferred |
| 73 | 0x38333c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x383340 | (unique, 0x2800, 1) = int_less((register, 0x4040, 4), (const, 0x83f2, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x83f2, 4) | inferred |
| 75 | 0x383340 | if ((unique, 0x2800, 1)) goto (ram, 0x383368, 1) |  | (ram, 0x383368, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x383348 | (unique, 0x2800, 1) = int_less((unique, 0x4a500, 2), (const, 0x8033, 2)) | (unique, 0x2800, 1) | (unique, 0x4a500, 2), (const, 0x8033, 2) | inferred |
| 77 | 0x383348 | if ((unique, 0x2800, 1)) goto (ram, 0x3833b0, 1) |  | (ram, 0x3833b0, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x38334c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1401, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1401, 2) | inferred |
| 79 | 0x383350 | if ((register, 0x108, 1)) goto (ram, 0x3833f4, 1) |  | (ram, 0x3833f4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x383354 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1909, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1909, 2) | inferred |
| 81 | 0x383358 | if ((register, 0x108, 1)) goto (ram, 0x383400, 1) |  | (ram, 0x383400, 1), (register, 0x108, 1) | inferred |
| 82 | 0x38335c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x190a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x190a, 2) | inferred |
| 83 | 0x383360 | if ((register, 0x108, 1)) goto (ram, 0x3833c8, 1) |  | (ram, 0x3833c8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x383378 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 85 | 0x383380 | (unique, 0x4fd00, 4) = int_left((unique, 0x50400, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x50400, 4), (const, 0x2, 4) | inferred |
| 86 | 0x383384 | (unique, 0x4100, 1) = int_sless((unique, 0x100000c2, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x100000c2, 4), (const, 0x9, 4) | inferred |
| 87 | 0x383384 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 88 | 0x383384 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 89 | 0x383384 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 90 | 0x383384 | (unique, 0x100000c2, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100000c2, 4) | (unique, 0x3c500, 4) | inferred |
| 91 | 0x383388 | (register, 0x106, 1) = int_sborrow((unique, 0x3c500, 4), (const, 0x8, 4)) | (register, 0x106, 1) | (unique, 0x3c500, 4), (const, 0x8, 4) | inferred |
| 92 | 0x383388 | (unique, 0x38c00, 4) = (unique, 0x3c500, 4) - (const, 0x8, 4) | (unique, 0x38c00, 4) | (unique, 0x3c500, 4), (const, 0x8, 4) | exact |
| 93 | 0x383388 | (register, 0x108, 1) = int_equal((unique, 0x3c500, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x8, 4) | inferred |
| 94 | 0x38338c | branch((ram, 0x3833e4, 1)) |  | (ram, 0x3833e4, 1) | inferred |
| 95 | 0x383390 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 96 | 0x383394 | if ((register, 0x105, 1)) goto (ram, 0x383408, 1) |  | (ram, 0x383408, 1), (register, 0x105, 1) | inferred |
| 97 | 0x38339c | (unique, 0x4100, 1) = int_less((unique, 0x3c500, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x3c500, 4), (const, 0x5, 4) | inferred |
| 98 | 0x38339c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 99 | 0x38339c | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 100 | 0x38339c | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 101 | 0x3833a4 | (unique, 0x4100, 1) = int_sless((unique, 0x100000ba, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x100000ba, 4), (const, 0x5, 4) | inferred |
| 102 | 0x3833a4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 103 | 0x3833a4 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 104 | 0x3833a4 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 105 | 0x3833a4 | (unique, 0x100000ba, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100000ba, 4) | (unique, 0x3c500, 4) | inferred |
| 106 | 0x3833a8 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 107 | 0x3833ac | branch((ram, 0x383428, 1)) |  | (ram, 0x383428, 1) | inferred |
| 108 | 0x3833b0 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 109 | 0x3833b4 | if ((register, 0x105, 1)) goto (ram, 0x3833c8, 1) |  | (ram, 0x3833c8, 1), (register, 0x105, 1) | inferred |
| 110 | 0x3833b8 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 111 | 0x3833bc | if ((register, 0x105, 1)) goto (ram, 0x383410, 1) |  | (ram, 0x383410, 1), (register, 0x105, 1) | inferred |
| 112 | 0x3833c0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x8363, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x8363, 2) | inferred |
| 113 | 0x3833c4 | if ((register, 0x108, 1)) goto (ram, 0x383428, 1) |  | (ram, 0x383428, 1), (register, 0x108, 1) | inferred |
| 114 | 0x3833c8 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 115 | 0x3833cc | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 116 | 0x3833d0 | branch((ram, 0x383428, 1)) |  | (ram, 0x383428, 1) | inferred |
| 117 | 0x3833d8 | (unique, 0x4fd00, 4) = int_left((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 118 | 0x3833dc | (unique, 0x4100, 1) = int_sless((unique, 0x100000be, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x100000be, 4), (const, 0x9, 4) | inferred |
| 119 | 0x3833dc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 120 | 0x3833dc | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 121 | 0x3833dc | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 122 | 0x3833dc | (unique, 0x100000be, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100000be, 4) | (unique, 0x3c500, 4) | inferred |
| 123 | 0x3833e0 | (register, 0x106, 1) = int_sborrow((unique, 0x3c500, 4), (const, 0x10, 4)) | (register, 0x106, 1) | (unique, 0x3c500, 4), (const, 0x10, 4) | inferred |
| 124 | 0x3833e0 | (unique, 0x38c00, 4) = (unique, 0x3c500, 4) - (const, 0x10, 4) | (unique, 0x38c00, 4) | (unique, 0x3c500, 4), (const, 0x10, 4) | exact |
| 125 | 0x3833e0 | (register, 0x100, 1) = int_sless((unique, 0x38c00, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x38c00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x3833e0 | (register, 0x108, 1) = int_equal((unique, 0x3c500, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x10, 4) | inferred |
| 127 | 0x3833e4 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 128 | 0x3833e4 | if ((unique, 0x1000007d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000007d, 1) | inferred |
| 129 | 0x3833e4 | (unique, 0x3b200, 4) = phi((register, 0x40b0, 4), (register, 0x4028, 4)) | (unique, 0x3b200, 4) | (register, 0x40b0, 4), (register, 0x4028, 4) | inferred |
| 130 | 0x3833e4 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 131 | 0x3833e4 | (register, 0x103, 1) = phi((register, 0x106, 1), (register, 0x106, 1)) | (register, 0x103, 1) | (register, 0x106, 1), (register, 0x106, 1) | inferred |
| 132 | 0x3833e4 | (register, 0x4028, 4) = copy((const, 0x20, 4)) | (register, 0x4028, 4) | (const, 0x20, 4) | inferred |
| 133 | 0x3833e4 | (register, 0x40b0, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x40b0, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | inferred |
| 134 | 0x3833e4 | (register, 0x40c0, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x40c0, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 135 | 0x3833e4 | (unique, 0x38c00, 4) = phi((unique, 0x38c00, 4), (unique, 0x38c00, 4)) | (unique, 0x38c00, 4) | (unique, 0x38c00, 4), (unique, 0x38c00, 4) | inferred |
| 136 | 0x3833e4 | (unique, 0x1000007d, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x1000007d, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 137 | 0x3833e8 | (unique, 0x51200, 4) = int_mult((register, 0x40c0, 4), (unique, 0x3b200, 4)) | (unique, 0x51200, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | inferred |
| 138 | 0x3833e8 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x7, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x7, 4) | exact |
| 139 | 0x3833ec | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0x3, 4) | inferred |
| 140 | 0x3833f0 | branch((ram, 0x383428, 1)) |  | (ram, 0x383428, 1) | inferred |
| 141 | 0x3833f4 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 142 | 0x3833f8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 143 | 0x3833fc | branch((ram, 0x383428, 1)) |  | (ram, 0x383428, 1) | inferred |
| 144 | 0x383400 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 145 | 0x383404 | branch((ram, 0x383428, 1)) |  | (ram, 0x383428, 1) | inferred |
| 146 | 0x383408 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x8d64, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x8d64, 2) | inferred |
| 147 | 0x38340c | if ((register, 0x108, 1)) goto (ram, 0x383428, 1) |  | (ram, 0x383428, 1), (register, 0x108, 1) | inferred |
| 148 | 0x383414 | (unique, 0x4100, 1) = int_less((unique, 0x3c500, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x3c500, 4), (const, 0x5, 4) | inferred |
| 149 | 0x383414 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 150 | 0x383414 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 151 | 0x383414 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 152 | 0x38341c | (unique, 0x4100, 1) = int_sless((unique, 0x100000c6, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x100000c6, 4), (const, 0x5, 4) | inferred |
| 153 | 0x38341c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 154 | 0x38341c | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 155 | 0x38341c | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 156 | 0x38341c | (unique, 0x100000c6, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100000c6, 4) | (unique, 0x3c500, 4) | inferred |
| 157 | 0x383420 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 158 | 0x383424 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | inferred |
| 159 | 0x383428 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 160 | 0x383428 | (register, 0x40b0, 4) = phi((unique, 0x4fd00, 4), (unique, 0x55e00, 4), (unique, 0x4fd00, 4), (register, 0x40b0, 4), (unique, 0x50c00, 4), (unique, 0x55e00, 4), (register, 0x40b0, 4), (unique, 0x50c00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x4fd00, 4), (unique, 0x55e00, 4), (unique, 0x4fd00, 4), (... | inferred |
| 161 | 0x38342c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 162 | 0x383430 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4000, 4) | exact |
| 163 | 0x383434 | if ((register, 0x108, 1)) goto (ram, 0x383320, 1) |  | (ram, 0x383320, 1), (register, 0x108, 1) | inferred |
| 164 | 0x383448 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 165 | 0x383448 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 166 | 0x383448 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x383448 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x38324c\n0x383264"]
    BB1["Block 1\n0x383268\n0x383278"]
    BB2["Block 2\n0x3832b4\n0x3832b4"]
    BB3["Block 3\n0x38327c\n0x38327c"]
    BB4["Block 4\n0x383280\n0x38328c"]
    BB5["Block 5\n0x38328c\n0x38328c"]
    BB6["Block 6\n0x38328c\n0x383294"]
    BB7["Block 7\n0x383294\n0x383294"]
    BB8["Block 8\n0x383294\n0x3832a4"]
    BB9["Block 9\n0x3832a8\n0x3832a8"]
    BB10["Block 10\n0x383438\n0x383450"]
    BB11["Block 11\n0x3832ac\n0x3832b0"]
    BB12["Block 12\n0x3832b8\n0x38331c"]
    BB13["Block 13\n0x383320\n0x38332c"]
    BB14["Block 14\n0x38332c\n0x38332c"]
    BB15["Block 15\n0x38332c\n0x383334"]
    BB16["Block 16\n0x383334\n0x383334"]
    BB17["Block 17\n0x383334\n0x383340"]
    BB18["Block 18\n0x383368\n0x383378"]
    BB19["Block 19\n0x383390\n0x383394"]
    BB20["Block 20\n0x383408\n0x38340c"]
    BB21["Block 21\n0x383398\n0x38339c"]
    BB22["Block 22\n0x38339c\n0x38339c"]
    BB23["Block 23\n0x38339c\n0x3833a4"]
    BB24["Block 24\n0x3833a4\n0x3833a4"]
    BB25["Block 25\n0x3833a4\n0x3833ac"]
    BB26["Block 26\n0x3833d4\n0x3833dc"]
    BB27["Block 27\n0x3833dc\n0x3833dc"]
    BB28["Block 28\n0x3833dc\n0x3833e0"]
    BB29["Block 29\n0x38337c\n0x383384"]
    BB30["Block 30\n0x383384\n0x383384"]
    BB31["Block 31\n0x383384\n0x38338c"]
    BB32["Block 32\n0x3833e4\n0x3833e4"]
    BB33["Block 33\n0x3833e4\n0x3833e4"]
    BB34["Block 34\n0x3833e4\n0x3833f0"]
    BB35["Block 35\n0x383344\n0x383348"]
    BB36["Block 36\n0x3833b0\n0x3833b4"]
    BB37["Block 37\n0x3833b8\n0x3833bc"]
    BB38["Block 38\n0x383410\n0x383414"]
    BB39["Block 39\n0x383414\n0x383414"]
    BB40["Block 40\n0x383414\n0x38341c"]
    BB41["Block 41\n0x38341c\n0x38341c"]
    BB42["Block 42\n0x38341c\n0x383424"]
    BB43["Block 43\n0x3833c0\n0x3833c4"]
    BB44["Block 44\n0x38334c\n0x383350"]
    BB45["Block 45\n0x3833f4\n0x3833fc"]
    BB46["Block 46\n0x383354\n0x383358"]
    BB47["Block 47\n0x383400\n0x383404"]
    BB48["Block 48\n0x38335c\n0x383360"]
    BB49["Block 49\n0x3833c8\n0x3833d0"]
    BB50["Block 50\n0x383428\n0x383434"]
    BB51["Block 51\n0x383438\n0x383448"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB51
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB35
    BB18 -->|"switch case"| BB29
    BB18 -->|"switch case"| BB26
    BB18 -->|"switch case"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB50
    BB20 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB50
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB50
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB44
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB49
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB50
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB49
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB13
    BB50 -->|"branch true"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38324c | 0x383264 | 0 | 2 |
| 1 | 0x383268 | 0x383278 | 1 | 2 |
| 2 | 0x3832b4 | 0x3832b4 | 2 | 1 |
| 3 | 0x38327c | 0x38327c | 1 | 1 |
| 4 | 0x383280 | 0x38328c | 2 | 2 |
| 5 | 0x38328c | 0x38328c | 1 | 1 |
| 6 | 0x38328c | 0x383294 | 2 | 2 |
| 7 | 0x383294 | 0x383294 | 1 | 1 |
| 8 | 0x383294 | 0x3832a4 | 2 | 2 |
| 9 | 0x3832a8 | 0x3832a8 | 1 | 2 |
| 10 | 0x383438 | 0x383450 | 1 | 0 |
| 11 | 0x3832ac | 0x3832b0 | 1 | 1 |
| 12 | 0x3832b8 | 0x38331c | 2 | 1 |
| 13 | 0x383320 | 0x38332c | 2 | 2 |
| 14 | 0x38332c | 0x38332c | 1 | 1 |
| 15 | 0x38332c | 0x383334 | 2 | 2 |
| 16 | 0x383334 | 0x383334 | 1 | 1 |
| 17 | 0x383334 | 0x383340 | 2 | 2 |
| 18 | 0x383368 | 0x383378 | 1 | 3 |
| 19 | 0x383390 | 0x383394 | 1 | 2 |
| 20 | 0x383408 | 0x38340c | 1 | 2 |
| 21 | 0x383398 | 0x38339c | 1 | 2 |
| 22 | 0x38339c | 0x38339c | 1 | 1 |
| 23 | 0x38339c | 0x3833a4 | 2 | 2 |
| 24 | 0x3833a4 | 0x3833a4 | 1 | 1 |
| 25 | 0x3833a4 | 0x3833ac | 2 | 1 |
| 26 | 0x3833d4 | 0x3833dc | 1 | 2 |
| 27 | 0x3833dc | 0x3833dc | 1 | 1 |
| 28 | 0x3833dc | 0x3833e0 | 2 | 1 |
| 29 | 0x38337c | 0x383384 | 1 | 2 |
| 30 | 0x383384 | 0x383384 | 1 | 1 |
| 31 | 0x383384 | 0x38338c | 2 | 1 |
| 32 | 0x3833e4 | 0x3833e4 | 2 | 2 |
| 33 | 0x3833e4 | 0x3833e4 | 1 | 1 |
| 34 | 0x3833e4 | 0x3833f0 | 2 | 1 |
| 35 | 0x383344 | 0x383348 | 1 | 2 |
| 36 | 0x3833b0 | 0x3833b4 | 1 | 2 |
| 37 | 0x3833b8 | 0x3833bc | 1 | 2 |
| 38 | 0x383410 | 0x383414 | 2 | 2 |
| 39 | 0x383414 | 0x383414 | 1 | 1 |
| 40 | 0x383414 | 0x38341c | 2 | 2 |
| 41 | 0x38341c | 0x38341c | 1 | 1 |
| 42 | 0x38341c | 0x383424 | 2 | 1 |
| 43 | 0x3833c0 | 0x3833c4 | 1 | 2 |
| 44 | 0x38334c | 0x383350 | 1 | 2 |
| 45 | 0x3833f4 | 0x3833fc | 1 | 1 |
| 46 | 0x383354 | 0x383358 | 1 | 2 |
| 47 | 0x383400 | 0x383404 | 1 | 1 |
| 48 | 0x38335c | 0x383360 | 1 | 2 |
| 49 | 0x3833c8 | 0x3833d0 | 3 | 1 |
| 50 | 0x383428 | 0x383434 | 9 | 2 |
| 51 | 0x383438 | 0x383448 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x38324c\n0x383267"]
    BB1["Block 1\n0x383268\n0x38327b"]
    BB2["Block 2\n0x38327c\n0x38327f"]
    BB3["Block 3\n0x383280\n0x3832a7"]
    BB4["Block 4\n0x3832a8\n0x3832ab"]
    BB5["Block 5\n0x3832ac\n0x3832b3"]
    BB6["Block 6\n0x3832b4\n0x3832b7"]
    BB7["Block 7\n0x3832b8\n0x38331f"]
    BB8["Block 8\n0x383320\n0x383343"]
    BB9["Block 9\n0x383344\n0x38334b"]
    BB10["Block 10\n0x38334c\n0x383353"]
    BB11["Block 11\n0x383354\n0x38335b"]
    BB12["Block 12\n0x38335c\n0x383363"]
    BB13["Block 13\n0x383364\n0x383367"]
    BB14["Block 14\n0x383368\n0x38336f"]
    BB15["Block 15\n0x383370\n0x383377"]
    BB16["Block 16\n0x383378\n0x38337b"]
    BB17["Block 17\n0x38337c\n0x38338f"]
    BB18["Block 18\n0x383390\n0x383397"]
    BB19["Block 19\n0x383398\n0x3833af"]
    BB20["Block 20\n0x3833b0\n0x3833b7"]
    BB21["Block 21\n0x3833b8\n0x3833bf"]
    BB22["Block 22\n0x3833c0\n0x3833c7"]
    BB23["Block 23\n0x3833c8\n0x3833d3"]
    BB24["Block 24\n0x3833d4\n0x3833e3"]
    BB25["Block 25\n0x3833e4\n0x3833f3"]
    BB26["Block 26\n0x3833f4\n0x3833ff"]
    BB27["Block 27\n0x383400\n0x383407"]
    BB28["Block 28\n0x383408\n0x38340f"]
    BB29["Block 29\n0x383410\n0x383427"]
    BB30["Block 30\n0x383428\n0x383437"]
    BB31["Block 31\n0x383438\n0x38344b"]
    BB32["Block 32\n0x38344c\n0x383453"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB30
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"COMPUTED JUMP"| BB17
    BB16 -->|"COMPUTED JUMP"| BB24
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB30
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB8
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38324c | 0x383267 | 7 |
| 1 | 0x383268 | 0x38327b | 5 |
| 2 | 0x38327c | 0x38327f | 1 |
| 3 | 0x383280 | 0x3832a7 | 10 |
| 4 | 0x3832a8 | 0x3832ab | 1 |
| 5 | 0x3832ac | 0x3832b3 | 2 |
| 6 | 0x3832b4 | 0x3832b7 | 1 |
| 7 | 0x3832b8 | 0x38331f | 26 |
| 8 | 0x383320 | 0x383343 | 9 |
| 9 | 0x383344 | 0x38334b | 2 |
| 10 | 0x38334c | 0x383353 | 2 |
| 11 | 0x383354 | 0x38335b | 2 |
| 12 | 0x38335c | 0x383363 | 2 |
| 13 | 0x383364 | 0x383367 | 1 |
| 14 | 0x383368 | 0x38336f | 2 |
| 15 | 0x383370 | 0x383377 | 2 |
| 16 | 0x383378 | 0x38337b | 1 |
| 17 | 0x38337c | 0x38338f | 5 |
| 18 | 0x383390 | 0x383397 | 2 |
| 19 | 0x383398 | 0x3833af | 6 |
| 20 | 0x3833b0 | 0x3833b7 | 2 |
| 21 | 0x3833b8 | 0x3833bf | 2 |
| 22 | 0x3833c0 | 0x3833c7 | 2 |
| 23 | 0x3833c8 | 0x3833d3 | 3 |
| 24 | 0x3833d4 | 0x3833e3 | 4 |
| 25 | 0x3833e4 | 0x3833f3 | 4 |
| 26 | 0x3833f4 | 0x3833ff | 3 |
| 27 | 0x383400 | 0x383407 | 2 |
| 28 | 0x383408 | 0x38340f | 2 |
| 29 | 0x383410 | 0x383427 | 6 |
| 30 | 0x383428 | 0x383437 | 4 |
| 31 | 0x383438 | 0x38344b | 5 |
| 32 | 0x38344c | 0x383453 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 8 | 9 |
| 9 | 11 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 26 |
| 18 | 29 |
| 17 | 35 |
| 35 | 36 |
| 36 | 37 |
| 17 | 38 |
| 37 | 43 |
| 35 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 35 | 49 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 3 | 0..2 | 29, 26, 19 | out_edges=3 |
| indirect_branch | 18 | 0x383378 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureListing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTotalSize["GetTotalSize"]
    GetTotalSize_caller["GetTotalSize"]
    GetTotalSize_caller --> GetTotalSize
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> GetTotalSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTotalSize` | `TextureListing` | `0x320ab0` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941608` | — | — | DATA | No | Yes |
| `0x320abc` | TextureListing::GetTotalSize | TextureListing | COMPUTED_CALL | Yes | Yes |
| `0x8697b0` | — | — | INDIRECTION | No | Yes |
| `0x892748` | — | — | DATA | No | Yes |
| `0x38470c` | TextureDatabase::LoadDataFile | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TextureListing::GetTotalSize | TextureListing | WRITE | Yes | Yes |

## Class Context: `TextureListing`

```mermaid
classDiagram
    class TextureListing {
        unsigned short nameHash
        unsigned short format
        unsigned short width
        unsigned short:15 height
        unsigned short:1 hasMipChain
        GetMipCount()
        GetTotalSize()
        GetMipSize()
        GetRQFormat()
        GetRLESegSize()
    }
    note "No inheritance relations found"
```

