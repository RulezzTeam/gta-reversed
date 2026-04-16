# Function: `GetMipSize`

> **Qualified Name:** `TextureListing::GetMipSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3834a8` |
| **Signature** | `uint GetMipSize(TextureListing * this, uint mip)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureListing` |
| **Class** | `TextureListing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x3834a8` .. `0x383623` |

## Function Metadata

**Comment:**

batexdb.cpp:184
DWARF DIE: 14d052
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint GetMipSize(TextureListing * this, uint mip)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3834a8
 * Qualified namespace: TextureListing
 * Class / struct (namespace): TextureListing
 * Signature: uint GetMipSize(TextureListing * this, uint mip)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: TextureListing * | TextureListing
 */

/* batexdb.cpp:184
   DWARF DIE: 14d052
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint GetMipSize(TextureListing * this, uint mip) */

uint __thiscall TextureListing::GetMipSize(TextureListing *this,uint mip)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
                    /* Unresolved local var: int mipWidth@[???]
                       Unresolved local var: int mipHeight@[???] */
  uVar4 = this->format;
  uVar6 = this->width >> (ulong)(mip & 0x1f);
  uVar5 = (uint)uVar6;
  uVar9 = (*(ushort *)&this->field_0x6 & 0x7fff) >> (ulong)(mip & 0x1f);
  uVar2 = uVar5;
  if (uVar6 < 2) {
    uVar2 = 1;
  }
  uVar3 = uVar9;
  if ((int)uVar9 < 2) {
    uVar3 = 1;
  }
  uVar11 = (uint)uVar4;
  if (0x83f1 < uVar4) {
    switch(uVar11) {
    case 0x8c00:
    case 0x8c02:
      iVar10 = uVar5 << 2;
      if ((int)uVar3 < 9) {
        uVar9 = 8;
      }
      bVar7 = SBORROW4(uVar2,8);
      iVar1 = uVar2 - 8;
      bVar8 = uVar2 == 8;
      break;
    case 0x8c01:
    case 0x8c03:
      iVar10 = uVar5 << 1;
      if ((int)uVar3 < 9) {
        uVar9 = 8;
      }
      bVar7 = SBORROW4(uVar2,0x10);
      iVar1 = uVar2 - 0x10;
      bVar8 = uVar2 == 0x10;
      break;
    default:
      if (uVar11 - 0x83f2 < 2) {
        if (uVar2 < 5) {
          uVar5 = 4;
        }
        if ((int)uVar3 < 5) {
          uVar9 = 4;
        }
        return uVar9 * uVar5;
      }
      if (uVar4 != 0x8d64) {
        return 0;
      }
LAB_00383604:
      if (uVar2 < 5) {
        uVar5 = 4;
      }
      if ((int)uVar3 < 5) {
        uVar9 = 4;
      }
      return uVar9 * uVar5 >> 1;
    }
    if (bVar8 || iVar1 < 0 != bVar7) {
      iVar10 = 0x20;
    }
    return iVar10 * uVar9 + 7 >> 3;
  }
  if (uVar11 < 0x8033) {
    if (uVar11 == 0x1401) {
      return uVar2 * uVar3 * 4;
    }
    if (uVar11 == 0x1909) {
      return uVar3 * uVar2;
    }
    if (uVar4 != 0x190a) {
      return 0;
    }
  }
  else if (1 < uVar11 - 0x8033) {
    if (uVar11 - 0x83f0 < 2) goto LAB_00383604;
    if (uVar11 != 0x8363) {
      return 0;
    }
  }
  return uVar2 * uVar3 * 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3834a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3834a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3834ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 3 | `0x3834ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3834ac` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 5 | `0x3834b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x3834b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3834b8` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x3834b8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3834b8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x10000048, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3834b8` | **INT_RIGHT** | `(unique, 0x10000048, 2)` | `(unique, 0x4a500, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x3834bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 12 | `0x3834bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3834c4` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 14 | `0x3834c4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x3834c4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16 | `0x3834c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3834c8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x3834c8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000082, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3834c8` | **INT_LESS** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000048, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 20 | `0x3834c8` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 21 | `0x3834d0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000008e, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 22 | `0x3834d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3834d0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x3834d0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x1000007e, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3834d0` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 26 | `0x3834d0` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 27 | `0x3834dc` | **INT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x83f1, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 28 | `0x3834dc` | **CBRANCH** | `` | `(ram, 0x383514, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3834dc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3834e8` | **INT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x4060, 4), (const, 0x8033, 4)` | Unsigned integer less-than (<) |
| 31 | `0x3834e8` | **CBRANCH** | `` | `(ram, 0x383580, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3834f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 33 | `0x3834f4` | **CBRANCH** | `` | `(ram, 0x3835e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3834fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x1909, 4)` | Integer equality comparison (==) |
| 35 | `0x383500` | **CBRANCH** | `` | `(ram, 0x3835f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x383508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x190a, 2)` | Integer inequality comparison (!=) |
| 37 | `0x38350c` | **CBRANCH** | `` | `(ram, 0x3835ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x383534` | **BRANCHIND** | `` | `(register, 0x4060, 4)` | Indirect (computed) branch; target from register/memory |
| 39 | `0x383540` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50400, 4), (const, 0x2, 4)` | Left bit shift |
| 40 | `0x383548` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000009e, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 41 | `0x383548` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x383548` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 43 | `0x383548` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x383548` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 45 | `0x38354c` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Produce signed borrow flag from subtraction |
| 46 | `0x38354c` | **INT_SUB** | `(unique, 0x38c00, 4)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Integer subtraction |
| 47 | `0x38354c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 48 | `0x383550` | **BRANCH** | `` | `(ram, 0x3835d0, 1)` | Unconditional jump to target address |
| 49 | `0x383558` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (const, 0x83f2, 4)` | Integer subtraction |
| 50 | `0x38355c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 51 | `0x383560` | **CBRANCH** | `` | `(ram, 0x3835f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x38356c` | **INT_LESS** | `(unique, 0x4100, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 53 | `0x38356c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x38356c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 55 | `0x38356c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x383574` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000092, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 57 | `0x383574` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x383574` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 59 | `0x383574` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x383574` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 61 | `0x383578` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 62 | `0x38357c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x38357c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 64 | `0x383584` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (const, 0x8033, 4)` | Integer subtraction |
| 65 | `0x383588` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 66 | `0x38358c` | **CBRANCH** | `` | `(ram, 0x3835ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x383594` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 68 | `0x383598` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 69 | `0x38359c` | **CBRANCH** | `` | `(ram, 0x383604, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3835a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x8363, 4)` | Integer inequality comparison (!=) |
| 71 | `0x3835a8` | **CBRANCH** | `` | `(ram, 0x3835e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3835ac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 73 | `0x3835b0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 74 | `0x3835b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 75 | `0x3835b4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 76 | `0x3835c0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Left bit shift |
| 77 | `0x3835c8` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000009a, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 78 | `0x3835c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3835c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 80 | `0x3835c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3835c8` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 82 | `0x3835cc` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x3c500, 4), (const, 0x10, 4)` | Produce signed borrow flag from subtraction |
| 83 | `0x3835cc` | **INT_SUB** | `(unique, 0x38c00, 4)` | `(unique, 0x3c500, 4), (const, 0x10, 4)` | Integer subtraction |
| 84 | `0x3835cc` | **INT_SLESS** | `(register, 0x100, 1)` | `(unique, 0x38c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 85 | `0x3835cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 86 | `0x3835d0` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 87 | `0x3835d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3835d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3835d0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3835d0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x106, 1), (register, 0x106, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3835d0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3835d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3835d0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 94 | `0x3835d0` | **MULTIEQUAL** | `(unique, 0x38c00, 4)` | `(unique, 0x38c00, 4), (unique, 0x38c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3835d0` | **BOOL_OR** | `(unique, 0x10000055, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 96 | `0x3835d0` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 97 | `0x3835d0` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 98 | `0x3835d8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Integer multiplication |
| 99 | `0x3835d8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x7, 4)` | Integer addition |
| 100 | `0x3835dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x3835e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 102 | `0x3835e0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 103 | `0x3835e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x3835e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x3835e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x3835e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 107 | `0x3835e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x3835e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 109 | `0x3835e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 110 | `0x3835e8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0x3835ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 112 | `0x3835ec` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 113 | `0x3835f0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 114 | `0x3835f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 115 | `0x3835f4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 116 | `0x3835fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x8d64, 2)` | Integer inequality comparison (!=) |
| 117 | `0x383600` | **CBRANCH** | `` | `(ram, 0x3835e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x38360c` | **INT_LESS** | `(unique, 0x4100, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 119 | `0x38360c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x38360c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 121 | `0x38360c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x383614` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000096, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 123 | `0x383614` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 124 | `0x383614` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 125 | `0x383614` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x383614` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 127 | `0x383618` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 128 | `0x38361c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x383620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 130 | `0x383620` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| INT_SBORROW | Produce signed borrow flag from subtraction |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mip | (register, 0x4008, 4) | ? | — | 10 | 26 | 16 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 224 | 479 | 255 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 478 | 710 | 232 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 475 | 710 | 235 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 328 | 472 | 144 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 326 | 472 | 146 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 363 | 475 | 112 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 411 | 478 | 67 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 222 | 479 | 257 |
| uVar9 | (unique, 0x50400, 4) | ? | — | 28 | 784 | 756 |
| uVar9 | (register, 0x4048, 4) | ? | — | 385 | 710 | 325 |
| bVar8 | (register, 0x101, 1) | ? | — | 495 | 757 | 262 |
| bVar8 | (register, 0x108, 1) | ? | — | 370 | 495 | 125 |
| bVar8 | (register, 0x108, 1) | ? | — | 418 | 495 | 77 |
| uVar11 | (register, 0x4060, 4) | ? | — | 83 | 698 | 615 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 385 | 473 | 88 |
| iVar10 | (unique, 0x4fd00, 4) | ? | — | 355 | 707 | 352 |
| iVar10 | (unique, 0x4fd00, 4) | ? | — | 403 | 707 | 304 |
| iVar10 | (unique, 0x10000076, 4) | ? | — | 473 | 779 | 306 |
| iVar10 | (unique, 0x1000007a, 4) | ? | — | 473 | 780 | 307 |
| iVar10 | (register, 0x4058, 4) | ? | — | 707 | 779 | 72 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 224 | 480 | 256 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 328 | 477 | 149 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 309 | 477 | 168 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 205 | 480 | 275 |
| uVar5 | (unique, 0x50400, 4) | ? | — | 12 | 782 | 770 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 7 | 698 | 691 |
| bVar7 | (register, 0x103, 1) | ? | — | 376 | 503 | 127 |
| bVar7 | (register, 0x106, 1) | ? | — | 367 | 503 | 136 |
| bVar7 | (register, 0x106, 1) | ? | — | 415 | 503 | 88 |
| uVar6 | (unique, 0x10000048, 2) | ? | — | 12 | 746 | 734 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 369 | 745 | 376 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 368 | 745 | 377 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 416 | 745 | 329 |
| this | (register, 0x4000, 8) | ? | — | 764 | 766 | 2 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 121 | 788 | 667 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 54 | 481 | 427 |
| uVar3 | (unique, 0x1000007e, 4) | ? | — | 481 | 781 | 300 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 121 | 482 | 361 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 36 | 482 | 446 |
| uVar2 | (unique, 0x10000082, 4) | ? | — | 482 | 782 | 300 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mip | uint | 1 |
| this | TextureListing * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (unique, 0x3b200, 4) | 0x383614 | INT_MULT@0x383618 |
| uVar9 | (unique, 0x3b200, 4) | 0x383548 | MULTIEQUAL@0x3835d0 |
| uVar9 | (unique, 0x3b200, 4) | 0x3835c8 | MULTIEQUAL@0x3835d0 |
| uVar9 | (unique, 0x3b200, 4) | 0x383574 | INT_MULT@0x383578 |
| uVar9 | (register, 0x4048, 4) | 0x3835d0 | INT_MULT@0x3835d8 |
| bVar8 | (register, 0x101, 1) | 0x3835d0 | BOOL_OR@0x3835d0 |
| iVar10 | (unique, 0x3b200, 4) | 0x3835d0 | INT_MULT@0x3835d8 |
| iVar10 | (register, 0x4058, 4) | 0x3835d0 | COPY@0x3835d0 |
| uVar5 | (unique, 0x3b200, 4) | 0x38360c | INT_MULT@0x383618 |
| uVar5 | (unique, 0x3b200, 4) | 0x38356c | INT_MULT@0x383578 |
| bVar7 | (register, 0x103, 1) | 0x3835d0 | INT_NOTEQUAL@0x3835d0 |
| iVar1 | (unique, 0x38c00, 4) | 0x3835d0 | INT_SLESS@0x3835cc |
| uVar3 | (unique, 0x3c500, 4) | 0x3834d0 | INT_MULT@0x3835e4, INT_MULT@0x3835f0, INT_MULT@0x3835ac, CAST@0x383574, CAST@0x383614, ... |
| uVar2 | (unique, 0x3c500, 4) | 0x3834c8 | INT_MULT@0x3835e4, INT_MULT@0x3835f0, INT_MULT@0x3835ac, INT_LESS@0x38356c, INT_LESS@0x... |

### SSA Def-Use Graph

Nodes: 41 | Edges: 119

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3834a8 | — |
| block_1 | BlockNode | B1 | 0x3834c8 | — |
| block_2 | BlockNode | B2 | 0x3834c8 | — |
| block_3 | BlockNode | B3 | 0x3834d0 | — |
| block_4 | BlockNode | B4 | 0x3834d0 | — |
| block_5 | BlockNode | B5 | 0x3834e0 | — |
| block_6 | BlockNode | B6 | 0x383580 | — |
| block_7 | BlockNode | B7 | 0x383590 | — |
| block_8 | BlockNode | B8 | 0x3835a0 | — |
| block_9 | BlockNode | B9 | 0x3835e0 | — |
| block_10 | BlockNode | B10 | 0x3834ec | — |
| block_11 | BlockNode | B11 | 0x3835e4 | — |
| block_12 | BlockNode | B12 | 0x3834f8 | — |
| block_13 | BlockNode | B13 | 0x3835f0 | — |
| block_14 | BlockNode | B14 | 0x383504 | — |
| block_15 | BlockNode | B15 | 0x3835e0 | — |
| block_16 | BlockNode | B16 | 0x3835ac | — |
| block_17 | BlockNode | B17 | 0x383514 | — |
| block_18 | BlockNode | B18 | 0x383554 | — |
| block_19 | BlockNode | B19 | 0x383564 | — |
| block_20 | BlockNode | B20 | 0x38356c | — |
| block_21 | BlockNode | B21 | 0x38356c | — |
| block_22 | BlockNode | B22 | 0x383574 | — |
| block_23 | BlockNode | B23 | 0x383574 | — |
| block_24 | BlockNode | B24 | 0x3835f8 | — |
| block_25 | BlockNode | B25 | 0x383604 | — |
| block_26 | BlockNode | B26 | 0x38360c | — |
| block_27 | BlockNode | B27 | 0x38360c | — |
| block_28 | BlockNode | B28 | 0x383614 | — |
| block_29 | BlockNode | B29 | 0x383614 | — |
| block_30 | BlockNode | B30 | 0x3835e0 | — |
| block_31 | BlockNode | B31 | 0x3835b8 | — |
| block_32 | BlockNode | B32 | 0x3835c8 | — |
| block_33 | BlockNode | B33 | 0x3835c8 | — |
| block_34 | BlockNode | B34 | 0x383538 | — |
| block_35 | BlockNode | B35 | 0x383548 | — |
| block_36 | BlockNode | B36 | 0x383548 | — |
| block_37 | BlockNode | B37 | 0x3835d0 | — |
| block_38 | BlockNode | B38 | 0x3835d0 | — |
| block_39 | BlockNode | B39 | 0x3835d0 | — |
| stmt_0 | StmtNode | load | 0x3834a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3834a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3834ac | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3834ac | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3834ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000086, 8) (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3834b0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3834b0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3834b8 | 7 |
| expr_15 | ExprNode | (unique, 0x50000, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3834b8 | 8 |
| expr_17 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3834b8 | 9 |
| expr_19 | ExprNode | (unique, 0x50400, 4) (unique, 0x10000048, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x3834b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 2) (unique, 0x4a500, 2), (unique, 0x50200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3834bc | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x7fff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3834bc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x3834c4 | 13 |
| expr_27 | ExprNode | (unique, 0x50000, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3834c4 | 14 |
| expr_29 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3834c4 | 15 |
| expr_31 | ExprNode | (unique, 0x50400, 4) (unique, 0x24300, 4), (unique, 0x50200, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3834c8 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3834c8 | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3834c8 | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000082, 4), (unique, 0x3c500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3834c8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000048, 2), (const, 0x2, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x3834c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000082, 4) (unique, 0x50400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3834d0 | 21 |
| expr_43 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000008e, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3834d0 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3834d0 | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3834d0 | 24 |
| expr_49 | ExprNode | (unique, 0x3c500, 4) (unique, 0x1000007e, 4), (unique, 0x3c500, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3834d0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x50400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3834d0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x50400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3834dc | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0x83f1, 2), (unique, 0x4a500, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x3834dc | 28 |
| expr_57 | ExprNode | None (ram, 0x383514, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3834dc | 29 |
| expr_59 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x3834e8 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (register, 0x4060, 4), (const, 0x8033, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3834e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x383580, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3834f0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x1401, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3834f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x3835e4, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3834fc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x1909, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x383500 | 35 |
| expr_71 | ExprNode | None (ram, 0x3835f0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x383508 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x190a, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x38350c | 37 |
| expr_75 | ExprNode | None (ram, 0x3835ac, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x383534 | 38 |
| expr_77 | ExprNode | None (register, 0x4060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x383540 | 39 |
| expr_79 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x50400, 4), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x383548 | 40 |
| expr_81 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000009e, 4), (const, 0x9, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x383548 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x383548 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x383548 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x383548 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x3c500, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38354c | 45 |
| expr_91 | ExprNode | (register, 0x106, 1) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38354c | 46 |
| expr_93 | ExprNode | (unique, 0x38c00, 4) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38354c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x383550 | 48 |
| expr_97 | ExprNode | None (ram, 0x3835d0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x383558 | 49 |
| expr_99 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (const, 0x83f2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x38355c | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x383560 | 51 |
| expr_103 | ExprNode | None (ram, 0x3835f8, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x38356c | 52 |
| expr_105 | ExprNode | (unique, 0x4100, 1) (unique, 0x3c500, 4), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x38356c | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x38356c | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38356c | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x383574 | 56 |
| expr_113 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000092, 4), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x383574 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x383574 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x383574 | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x383574 | 60 |
| expr_121 | ExprNode | (unique, 0x10000092, 4) (unique, 0x3c500, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x383578 | 61 |
| expr_123 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | return | 0x38357c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38357c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x383584 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (const, 0x8033, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x383588 | 65 |
| expr_131 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x38358c | 66 |
| expr_133 | ExprNode | None (ram, 0x3835ac, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x383594 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (const, 0x83f0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x383598 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x38359c | 69 |
| expr_139 | ExprNode | None (ram, 0x383604, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3835a4 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x8363, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3835a8 | 71 |
| expr_143 | ExprNode | None (ram, 0x3835e0, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3835ac | 72 |
| expr_145 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3835b0 | 73 |
| expr_147 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | return | 0x3835b4 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3835b4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3835c0 | 76 |
| expr_153 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3835c8 | 77 |
| expr_155 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000009a, 4), (const, 0x9, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3835c8 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3835c8 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3835c8 | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3835c8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x3c500, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3835cc | 82 |
| expr_165 | ExprNode | (register, 0x106, 1) (unique, 0x3c500, 4), (const, 0x10, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3835cc | 83 |
| expr_167 | ExprNode | (unique, 0x38c00, 4) (unique, 0x3c500, 4), (const, 0x10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3835cc | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (unique, 0x38c00, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3835cc | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x10, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3835d0 | 86 |
| expr_173 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3835d0 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x10000055, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3835d0 | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3835d0 | 89 |
| expr_179 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3835d0 | 90 |
| expr_181 | ExprNode | (register, 0x103, 1) (register, 0x106, 1), (register, 0x106, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3835d0 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 4) (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3835d0 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3835d0 | 93 |
| expr_187 | ExprNode | (register, 0x4060, 4) (const, 0x20, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3835d0 | 94 |
| expr_189 | ExprNode | (unique, 0x38c00, 4) (unique, 0x38c00, 4), (unique, 0x38c00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3835d0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000055, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3835d0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000076, 4) (register, 0x4058, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3835d0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000007a, 4) (register, 0x4060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3835d8 | 98 |
| expr_197 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3835d8 | 99 |
| expr_199 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3835dc | 100 |
| expr_201 | ExprNode | (unique, 0x50c00, 4) (unique, 0x51400, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | return | 0x3835e0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3835e0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (unique, 0x50c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3835e0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | return | 0x3835e0 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3835e0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | return | 0x3835e0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3835e0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | return | 0x3835e0 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3835e4 | 109 |
| expr_219 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3835e8 | 110 |
| expr_221 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | return | 0x3835ec | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3835ec | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3835f0 | 113 |
| expr_227 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_228 | StmtNode | return | 0x3835f4 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3835f4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3835fc | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x8d64, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x383600 | 117 |
| expr_235 | ExprNode | None (ram, 0x3835e0, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x38360c | 118 |
| expr_237 | ExprNode | (unique, 0x4100, 1) (unique, 0x3c500, 4), (const, 0x5, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x38360c | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x38360c | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x38360c | 121 |
| expr_243 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x383614 | 122 |
| expr_245 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000096, 4), (const, 0x5, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x383614 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x383614 | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x383614 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x383614 | 126 |
| expr_253 | ExprNode | (unique, 0x10000096, 4) (unique, 0x3c500, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x383618 | 127 |
| expr_255 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38361c | 128 |
| expr_257 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | return | 0x383620 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x383620 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (unique, 0x50c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3834a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3834a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x3834ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 3 | 0x3834ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 4 | 0x3834ac | (unique, 0x10000086, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000086, 8) | (unique, 0xbe00, 8) | inferred |
| 5 | 0x3834b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x3834b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 7 | 0x3834b8 | (unique, 0x50000, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x3834b8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 9 | 0x3834b8 | (unique, 0x50400, 4) = int_zext((unique, 0x10000048, 2)) | (unique, 0x50400, 4) | (unique, 0x10000048, 2) | inferred |
| 10 | 0x3834b8 | (unique, 0x10000048, 2) = int_right((unique, 0x4a500, 2), (unique, 0x50200, 8)) | (unique, 0x10000048, 2) | (unique, 0x4a500, 2), (unique, 0x50200, 8) | inferred |
| 11 | 0x3834bc | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x7fff, 4) | inferred |
| 12 | 0x3834bc | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x3834c4 | (unique, 0x50000, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 14 | 0x3834c4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 15 | 0x3834c4 | (unique, 0x50400, 4) = int_right((unique, 0x24300, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x24300, 4), (unique, 0x50200, 8) | inferred |
| 16 | 0x3834c8 | if ((unique, 0x1000004a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000004a, 1) | inferred |
| 17 | 0x3834c8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x3834c8 | (unique, 0x3c500, 4) = phi((unique, 0x10000082, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000082, 4), (unique, 0x3c500, 4) | inferred |
| 19 | 0x3834c8 | (unique, 0x1000004a, 1) = int_less((unique, 0x10000048, 2), (const, 0x2, 2)) | (unique, 0x1000004a, 1) | (unique, 0x10000048, 2), (const, 0x2, 2) | inferred |
| 20 | 0x3834c8 | (unique, 0x10000082, 4) = copy((unique, 0x50400, 4)) | (unique, 0x10000082, 4) | (unique, 0x50400, 4) | inferred |
| 21 | 0x3834d0 | (unique, 0x4100, 1) = int_sless((unique, 0x1000008e, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x1000008e, 4), (const, 0x2, 4) | inferred |
| 22 | 0x3834d0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 23 | 0x3834d0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x3834d0 | (unique, 0x3c500, 4) = phi((unique, 0x1000007e, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x1000007e, 4), (unique, 0x3c500, 4) | inferred |
| 25 | 0x3834d0 | (unique, 0x1000007e, 4) = copy((unique, 0x50400, 4)) | (unique, 0x1000007e, 4) | (unique, 0x50400, 4) | inferred |
| 26 | 0x3834d0 | (unique, 0x1000008e, 4) = cast((unique, 0x50400, 4)) | (unique, 0x1000008e, 4) | (unique, 0x50400, 4) | inferred |
| 27 | 0x3834dc | (unique, 0x2800, 1) = int_less((const, 0x83f1, 2), (unique, 0x4a500, 2)) | (unique, 0x2800, 1) | (const, 0x83f1, 2), (unique, 0x4a500, 2) | inferred |
| 28 | 0x3834dc | if ((unique, 0x2800, 1)) goto (ram, 0x383514, 1) |  | (ram, 0x383514, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x3834dc | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 30 | 0x3834e8 | (unique, 0x2800, 1) = int_less((register, 0x4060, 4), (const, 0x8033, 4)) | (unique, 0x2800, 1) | (register, 0x4060, 4), (const, 0x8033, 4) | inferred |
| 31 | 0x3834e8 | if ((unique, 0x2800, 1)) goto (ram, 0x383580, 1) |  | (ram, 0x383580, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x3834f0 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (const, 0x1401, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x1401, 4) | inferred |
| 33 | 0x3834f4 | if ((register, 0x108, 1)) goto (ram, 0x3835e4, 1) |  | (ram, 0x3835e4, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3834fc | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (const, 0x1909, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x1909, 4) | inferred |
| 35 | 0x383500 | if ((register, 0x108, 1)) goto (ram, 0x3835f0, 1) |  | (ram, 0x3835f0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x383508 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x190a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x190a, 2) | inferred |
| 37 | 0x38350c | if ((register, 0x108, 1)) goto (ram, 0x3835ac, 1) |  | (ram, 0x3835ac, 1), (register, 0x108, 1) | inferred |
| 38 | 0x383534 | goto *((register, 0x4060, 4)) |  | (register, 0x4060, 4) | inferred |
| 39 | 0x383540 | (unique, 0x4fd00, 4) = int_left((unique, 0x50400, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x50400, 4), (const, 0x2, 4) | inferred |
| 40 | 0x383548 | (unique, 0x4100, 1) = int_sless((unique, 0x1000009e, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x1000009e, 4), (const, 0x9, 4) | inferred |
| 41 | 0x383548 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 42 | 0x383548 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 43 | 0x383548 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 44 | 0x383548 | (unique, 0x1000009e, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000009e, 4) | (unique, 0x3c500, 4) | inferred |
| 45 | 0x38354c | (register, 0x106, 1) = int_sborrow((unique, 0x3c500, 4), (const, 0x8, 4)) | (register, 0x106, 1) | (unique, 0x3c500, 4), (const, 0x8, 4) | inferred |
| 46 | 0x38354c | (unique, 0x38c00, 4) = (unique, 0x3c500, 4) - (const, 0x8, 4) | (unique, 0x38c00, 4) | (unique, 0x3c500, 4), (const, 0x8, 4) | exact |
| 47 | 0x38354c | (register, 0x108, 1) = int_equal((unique, 0x3c500, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x8, 4) | inferred |
| 48 | 0x383550 | branch((ram, 0x3835d0, 1)) |  | (ram, 0x3835d0, 1) | inferred |
| 49 | 0x383558 | (unique, 0x23d00, 4) = (register, 0x4060, 4) - (const, 0x83f2, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (const, 0x83f2, 4) | exact |
| 50 | 0x38355c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 51 | 0x383560 | if ((register, 0x105, 1)) goto (ram, 0x3835f8, 1) |  | (ram, 0x3835f8, 1), (register, 0x105, 1) | inferred |
| 52 | 0x38356c | (unique, 0x4100, 1) = int_less((unique, 0x3c500, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x3c500, 4), (const, 0x5, 4) | inferred |
| 53 | 0x38356c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 54 | 0x38356c | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 55 | 0x38356c | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 56 | 0x383574 | (unique, 0x4100, 1) = int_sless((unique, 0x10000092, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x10000092, 4), (const, 0x5, 4) | inferred |
| 57 | 0x383574 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 58 | 0x383574 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 59 | 0x383574 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 60 | 0x383574 | (unique, 0x10000092, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000092, 4) | (unique, 0x3c500, 4) | inferred |
| 61 | 0x383578 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 62 | 0x38357c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x38357c | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 64 | 0x383584 | (unique, 0x23d00, 4) = (register, 0x4060, 4) - (const, 0x8033, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (const, 0x8033, 4) | exact |
| 65 | 0x383588 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 66 | 0x38358c | if ((register, 0x105, 1)) goto (ram, 0x3835ac, 1) |  | (ram, 0x3835ac, 1), (register, 0x105, 1) | inferred |
| 67 | 0x383594 | (unique, 0x23d00, 4) = (register, 0x4060, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (const, 0x83f0, 4) | exact |
| 68 | 0x383598 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 69 | 0x38359c | if ((register, 0x105, 1)) goto (ram, 0x383604, 1) |  | (ram, 0x383604, 1), (register, 0x105, 1) | inferred |
| 70 | 0x3835a4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (const, 0x8363, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x8363, 4) | inferred |
| 71 | 0x3835a8 | if ((register, 0x108, 1)) goto (ram, 0x3835e0, 1) |  | (ram, 0x3835e0, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3835ac | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 73 | 0x3835b0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 74 | 0x3835b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x3835b4 | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |
| 76 | 0x3835c0 | (unique, 0x4fd00, 4) = int_left((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 77 | 0x3835c8 | (unique, 0x4100, 1) = int_sless((unique, 0x1000009a, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x1000009a, 4), (const, 0x9, 4) | inferred |
| 78 | 0x3835c8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 79 | 0x3835c8 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 80 | 0x3835c8 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 81 | 0x3835c8 | (unique, 0x1000009a, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000009a, 4) | (unique, 0x3c500, 4) | inferred |
| 82 | 0x3835cc | (register, 0x106, 1) = int_sborrow((unique, 0x3c500, 4), (const, 0x10, 4)) | (register, 0x106, 1) | (unique, 0x3c500, 4), (const, 0x10, 4) | inferred |
| 83 | 0x3835cc | (unique, 0x38c00, 4) = (unique, 0x3c500, 4) - (const, 0x10, 4) | (unique, 0x38c00, 4) | (unique, 0x3c500, 4), (const, 0x10, 4) | exact |
| 84 | 0x3835cc | (register, 0x100, 1) = int_sless((unique, 0x38c00, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x38c00, 4), (const, 0x0, 4) | inferred |
| 85 | 0x3835cc | (register, 0x108, 1) = int_equal((unique, 0x3c500, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x10, 4) | inferred |
| 86 | 0x3835d0 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 87 | 0x3835d0 | if ((unique, 0x10000055, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000055, 1) | inferred |
| 88 | 0x3835d0 | (unique, 0x3b200, 4) = phi((unique, 0x10000076, 4), (unique, 0x1000007a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | inferred |
| 89 | 0x3835d0 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3835d0 | (register, 0x103, 1) = phi((register, 0x106, 1), (register, 0x106, 1)) | (register, 0x103, 1) | (register, 0x106, 1), (register, 0x106, 1) | inferred |
| 91 | 0x3835d0 | (register, 0x4058, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x4058, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | inferred |
| 92 | 0x3835d0 | (register, 0x4048, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 93 | 0x3835d0 | (register, 0x4060, 4) = copy((const, 0x20, 4)) | (register, 0x4060, 4) | (const, 0x20, 4) | inferred |
| 94 | 0x3835d0 | (unique, 0x38c00, 4) = phi((unique, 0x38c00, 4), (unique, 0x38c00, 4)) | (unique, 0x38c00, 4) | (unique, 0x38c00, 4), (unique, 0x38c00, 4) | inferred |
| 95 | 0x3835d0 | (unique, 0x10000055, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000055, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 96 | 0x3835d0 | (unique, 0x10000076, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000076, 4) | (register, 0x4058, 4) | inferred |
| 97 | 0x3835d0 | (unique, 0x1000007a, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000007a, 4) | (register, 0x4060, 4) | inferred |
| 98 | 0x3835d8 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | inferred |
| 99 | 0x3835d8 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x7, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x7, 4) | exact |
| 100 | 0x3835dc | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0x3, 4) | inferred |
| 101 | 0x3835e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 102 | 0x3835e0 | (register, 0x4000, 4) = copy((unique, 0x50c00, 4)) | (register, 0x4000, 4) | (unique, 0x50c00, 4) | inferred |
| 103 | 0x3835e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x3835e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x3835e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x3835e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x3835e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x3835e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x3835e4 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 110 | 0x3835e8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 111 | 0x3835ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 112 | 0x3835ec | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |
| 113 | 0x3835f0 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 114 | 0x3835f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 115 | 0x3835f4 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 116 | 0x3835fc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x8d64, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x8d64, 2) | inferred |
| 117 | 0x383600 | if ((register, 0x108, 1)) goto (ram, 0x3835e0, 1) |  | (ram, 0x3835e0, 1), (register, 0x108, 1) | inferred |
| 118 | 0x38360c | (unique, 0x4100, 1) = int_less((unique, 0x3c500, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x3c500, 4), (const, 0x5, 4) | inferred |
| 119 | 0x38360c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 120 | 0x38360c | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 121 | 0x38360c | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 122 | 0x383614 | (unique, 0x4100, 1) = int_sless((unique, 0x10000096, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x10000096, 4), (const, 0x5, 4) | inferred |
| 123 | 0x383614 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 124 | 0x383614 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 125 | 0x383614 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 126 | 0x383614 | (unique, 0x10000096, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000096, 4) | (unique, 0x3c500, 4) | inferred |
| 127 | 0x383618 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 128 | 0x38361c | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | inferred |
| 129 | 0x383620 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 130 | 0x383620 | (register, 0x4000, 4) = copy((unique, 0x50c00, 4)) | (register, 0x4000, 4) | (unique, 0x50c00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3834a8\n0x3834c8"]
    BB1["Block 1\n0x3834c8\n0x3834c8"]
    BB2["Block 2\n0x3834c8\n0x3834d0"]
    BB3["Block 3\n0x3834d0\n0x3834d0"]
    BB4["Block 4\n0x3834d0\n0x3834dc"]
    BB5["Block 5\n0x3834e0\n0x3834e8"]
    BB6["Block 6\n0x383580\n0x38358c"]
    BB7["Block 7\n0x383590\n0x38359c"]
    BB8["Block 8\n0x3835a0\n0x3835a8"]
    BB9["Block 9\n0x3835e0\n0x3835e0"]
    BB10["Block 10\n0x3834ec\n0x3834f4"]
    BB11["Block 11\n0x3835e4\n0x3835ec"]
    BB12["Block 12\n0x3834f8\n0x383500"]
    BB13["Block 13\n0x3835f0\n0x3835f4"]
    BB14["Block 14\n0x383504\n0x38350c"]
    BB15["Block 15\n0x3835e0\n0x3835e0"]
    BB16["Block 16\n0x3835ac\n0x3835b4"]
    BB17["Block 17\n0x383514\n0x383534"]
    BB18["Block 18\n0x383554\n0x383560"]
    BB19["Block 19\n0x383564\n0x38356c"]
    BB20["Block 20\n0x38356c\n0x38356c"]
    BB21["Block 21\n0x38356c\n0x383574"]
    BB22["Block 22\n0x383574\n0x383574"]
    BB23["Block 23\n0x383574\n0x38357c"]
    BB24["Block 24\n0x3835f8\n0x383600"]
    BB25["Block 25\n0x383604\n0x38360c"]
    BB26["Block 26\n0x38360c\n0x38360c"]
    BB27["Block 27\n0x38360c\n0x383614"]
    BB28["Block 28\n0x383614\n0x383614"]
    BB29["Block 29\n0x383614\n0x383620"]
    BB30["Block 30\n0x3835e0\n0x3835e0"]
    BB31["Block 31\n0x3835b8\n0x3835c8"]
    BB32["Block 32\n0x3835c8\n0x3835c8"]
    BB33["Block 33\n0x3835c8\n0x3835cc"]
    BB34["Block 34\n0x383538\n0x383548"]
    BB35["Block 35\n0x383548\n0x383548"]
    BB36["Block 36\n0x383548\n0x383550"]
    BB37["Block 37\n0x3835d0\n0x3835d0"]
    BB38["Block 38\n0x3835d0\n0x3835d0"]
    BB39["Block 39\n0x3835d0\n0x3835e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB30
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB30
    BB17 -->|"switch case"| BB34
    BB17 -->|"switch case"| BB31
    BB17 -->|"switch case"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3834a8 | 0x3834c8 | 0 | 2 |
| 1 | 0x3834c8 | 0x3834c8 | 1 | 1 |
| 2 | 0x3834c8 | 0x3834d0 | 2 | 2 |
| 3 | 0x3834d0 | 0x3834d0 | 1 | 1 |
| 4 | 0x3834d0 | 0x3834dc | 2 | 2 |
| 5 | 0x3834e0 | 0x3834e8 | 1 | 2 |
| 6 | 0x383580 | 0x38358c | 1 | 2 |
| 7 | 0x383590 | 0x38359c | 1 | 2 |
| 8 | 0x3835a0 | 0x3835a8 | 1 | 2 |
| 9 | 0x3835e0 | 0x3835e0 | 1 | 0 |
| 10 | 0x3834ec | 0x3834f4 | 1 | 2 |
| 11 | 0x3835e4 | 0x3835ec | 1 | 0 |
| 12 | 0x3834f8 | 0x383500 | 1 | 2 |
| 13 | 0x3835f0 | 0x3835f4 | 1 | 0 |
| 14 | 0x383504 | 0x38350c | 1 | 2 |
| 15 | 0x3835e0 | 0x3835e0 | 1 | 0 |
| 16 | 0x3835ac | 0x3835b4 | 3 | 0 |
| 17 | 0x383514 | 0x383534 | 1 | 3 |
| 18 | 0x383554 | 0x383560 | 1 | 2 |
| 19 | 0x383564 | 0x38356c | 1 | 2 |
| 20 | 0x38356c | 0x38356c | 1 | 1 |
| 21 | 0x38356c | 0x383574 | 2 | 2 |
| 22 | 0x383574 | 0x383574 | 1 | 1 |
| 23 | 0x383574 | 0x38357c | 2 | 0 |
| 24 | 0x3835f8 | 0x383600 | 1 | 2 |
| 25 | 0x383604 | 0x38360c | 2 | 2 |
| 26 | 0x38360c | 0x38360c | 1 | 1 |
| 27 | 0x38360c | 0x383614 | 2 | 2 |
| 28 | 0x383614 | 0x383614 | 1 | 1 |
| 29 | 0x383614 | 0x383620 | 2 | 0 |
| 30 | 0x3835e0 | 0x3835e0 | 1 | 0 |
| 31 | 0x3835b8 | 0x3835c8 | 1 | 2 |
| 32 | 0x3835c8 | 0x3835c8 | 1 | 1 |
| 33 | 0x3835c8 | 0x3835cc | 2 | 1 |
| 34 | 0x383538 | 0x383548 | 1 | 2 |
| 35 | 0x383548 | 0x383548 | 1 | 1 |
| 36 | 0x383548 | 0x383550 | 2 | 1 |
| 37 | 0x3835d0 | 0x3835d0 | 2 | 2 |
| 38 | 0x3835d0 | 0x3835d0 | 1 | 1 |
| 39 | 0x3835d0 | 0x3835e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3834a8\n0x3834df"]
    BB1["Block 1\n0x3834e0\n0x3834eb"]
    BB2["Block 2\n0x3834ec\n0x3834f7"]
    BB3["Block 3\n0x3834f8\n0x383503"]
    BB4["Block 4\n0x383504\n0x38350f"]
    BB5["Block 5\n0x383510\n0x383513"]
    BB6["Block 6\n0x383514\n0x383523"]
    BB7["Block 7\n0x383524\n0x383533"]
    BB8["Block 8\n0x383534\n0x383537"]
    BB9["Block 9\n0x383538\n0x383553"]
    BB10["Block 10\n0x383554\n0x383563"]
    BB11["Block 11\n0x383564\n0x38357f"]
    BB12["Block 12\n0x383580\n0x38358f"]
    BB13["Block 13\n0x383590\n0x38359f"]
    BB14["Block 14\n0x3835a0\n0x3835ab"]
    BB15["Block 15\n0x3835ac\n0x3835b7"]
    BB16["Block 16\n0x3835b8\n0x3835cf"]
    BB17["Block 17\n0x3835d0\n0x3835df"]
    BB18["Block 18\n0x3835e0\n0x3835e3"]
    BB19["Block 19\n0x3835e4\n0x3835ef"]
    BB20["Block 20\n0x3835f0\n0x3835f7"]
    BB21["Block 21\n0x3835f8\n0x383603"]
    BB22["Block 22\n0x383604\n0x383623"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB18
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB21 -->|"CONDITIONAL JUMP"| BB18
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3834a8 | 0x3834df | 14 |
| 1 | 0x3834e0 | 0x3834eb | 3 |
| 2 | 0x3834ec | 0x3834f7 | 3 |
| 3 | 0x3834f8 | 0x383503 | 3 |
| 4 | 0x383504 | 0x38350f | 3 |
| 5 | 0x383510 | 0x383513 | 1 |
| 6 | 0x383514 | 0x383523 | 4 |
| 7 | 0x383524 | 0x383533 | 4 |
| 8 | 0x383534 | 0x383537 | 1 |
| 9 | 0x383538 | 0x383553 | 7 |
| 10 | 0x383554 | 0x383563 | 4 |
| 11 | 0x383564 | 0x38357f | 7 |
| 12 | 0x383580 | 0x38358f | 4 |
| 13 | 0x383590 | 0x38359f | 4 |
| 14 | 0x3835a0 | 0x3835ab | 3 |
| 15 | 0x3835ac | 0x3835b7 | 3 |
| 16 | 0x3835b8 | 0x3835cf | 6 |
| 17 | 0x3835d0 | 0x3835df | 4 |
| 18 | 0x3835e0 | 0x3835e3 | 1 |
| 19 | 0x3835e4 | 0x3835ef | 3 |
| 20 | 0x3835f0 | 0x3835f7 | 2 |
| 21 | 0x3835f8 | 0x383603 | 3 |
| 22 | 0x383604 | 0x383623 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 5 | 16 |
| 4 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 24 |
| 4 | 25 |
| 4 | 30 |
| 17 | 31 |
| 17 | 34 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 17 | — | 3 | 0..2 | 34, 31, 18 | out_edges=3 |
| indirect_branch | 17 | 0x383534 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mip | uint |
| parameter | this | TextureListing * |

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

## Call Graph

```mermaid
flowchart LR
    GetMipSize["GetMipSize"]
    GetMipSize_caller["GetMipSize"]
    GetMipSize_caller --> GetMipSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMipSize` | `TextureListing` | `0x322960` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942560` | — | — | DATA | No | Yes |
| `0x32296c` | TextureListing::GetMipSize | TextureListing | COMPUTED_CALL | Yes | Yes |
| `0x8697c0` | — | — | INDIRECTION | No | Yes |
| `0x892788` | — | — | DATA | No | Yes |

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

