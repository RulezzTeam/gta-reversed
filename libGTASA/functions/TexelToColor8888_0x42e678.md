# Function: `TexelToColor8888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42e678` |
| **Signature** | `Color8888 TexelToColor8888(void * texel)` |
| **Return Type** | `/DWARF/nv_hhdds_internal.h/Color8888 pack() Structure Color8888 {    0   NvU8   1   red   ""    1   NvU8   1   green   ""    2   NvU8   1   blue   ""    3   NvU8   1   alpha   "" } Length: 4 Alignment: 1 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x42e678` .. `0x42e8cf` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:954
DWARF DIE: 24b33b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42e678
 * Signature: Color8888 TexelToColor8888(void * texel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0x95dc90, 8) | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: ushort | ushort
 * TYPE: void * | void
 */

/* nv_hhdds.cpp:954
   DWARF DIE: 24b33b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Color8888 TexelToColor8888(void *texel)

{
  byte bVar1;
  ushort uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
                    /* Unresolved local var: NvU8 * ubptr@[???]
                       Unresolved local var: Color8888 result@[???]
                       Unresolved local var: NvU16 * usptr@[???] */
  uVar3 = (ulong)(uint)s_srcType;
  if (0x8033 < s_srcType) {
    if (s_srcType == 0x8034) {
      if (s_srcFormat == 0x1908) {
        uVar2 = *(ushort *)texel;
        uVar4 = (uVar2 & 0xfffe) << 2;
        uVar5 = -(uVar2 & 1);
        uVar6 = uVar2 >> 3 & 0x1ff8;
        uVar7 = (byte)(uVar2 >> 8) & 0xf8;
        goto LAB_0042e864;
      }
      uVar3 = 0x8034;
    }
    else if (s_srcType == 0x8363) {
      if (s_srcFormat == 0x1907) {
        uVar2 = *(ushort *)texel;
        uVar4 = (uint)uVar2 << 3;
        uVar5 = 0xff;
        uVar6 = uVar2 >> 3 & 0x1ffc;
        uVar7 = (byte)(uVar2 >> 8) & 0xf8;
        goto LAB_0042e864;
      }
      uVar3 = 0x8363;
    }
LAB_0042e850:
    (*NVLogError)("TexelToColor8888","Unsupported format/type pair [0x%x 0x%x]",
                  (ulong)(uint)s_srcFormat,uVar3);
    uVar5 = 0;
LAB_0042e858:
    uVar4 = 0;
    uVar6 = 0;
    uVar7 = 0;
    goto LAB_0042e864;
  }
  if (s_srcType != 0x1401) {
    if (s_srcType == 0x8033) {
      if (s_srcFormat == 0x1908) {
        uVar2 = *(ushort *)texel;
        uVar4 = uVar2 & 0xf0;
        uVar5 = (uint)uVar2 << 4;
        uVar6 = uVar2 >> 4 & 0xff0;
        uVar7 = (byte)(uVar2 >> 8) & 0xf0;
        goto LAB_0042e864;
      }
      uVar3 = 0x8033;
    }
    goto LAB_0042e850;
  }
  switch(s_srcFormat) {
  case 0x1906:
    uVar5 = (uint)*(byte *)texel;
    goto LAB_0042e858;
  case 0x1907:
    uVar7 = (uint)*(byte *)texel;
    uVar6 = (uint)*(byte *)((long)texel + 1);
    uVar4 = (uint)*(byte *)((long)texel + 2);
    uVar5 = 0xff;
    goto LAB_0042e864;
  case 0x1908:
    uVar7 = (uint)*(byte *)texel;
    uVar6 = (uint)*(byte *)((long)texel + 1);
    uVar4 = (uint)*(byte *)((long)texel + 2);
    uVar5 = (uint)*(byte *)((long)texel + 3);
    goto LAB_0042e864;
  case 0x1909:
    bVar1 = *(byte *)texel;
    uVar5 = 0xff;
    break;
  case 0x190a:
    bVar1 = *(byte *)texel;
    uVar5 = (uint)*(byte *)((long)texel + 1);
    break;
  default:
    uVar3 = 0x1401;
    goto LAB_0042e850;
  }
  uVar4 = (uint)bVar1;
  uVar6 = uVar4;
  uVar7 = uVar4;
LAB_0042e864:
  return (Color8888)(uVar5 << 0x18 | (uVar4 & 0xff) << 0x10 | (uVar6 & 0xff) << 8 | uVar7);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42e684` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x10000182, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x42e684` | **CAST** | `(unique, 0x10000182, 4)` | `(ram, 0x9be304, 4)` | Type cast without changing bit representation |
| 2 | `0x42e690` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x8033, 4), (ram, 0x9be304, 4)` | Signed integer less-than (<) |
| 3 | `0x42e690` | **CBRANCH** | `` | `(ram, 0x42e6e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x42e698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer inequality comparison (!=) |
| 5 | `0x42e69c` | **CBRANCH** | `` | `(ram, 0x42e72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x42e6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer equality comparison (==) |
| 7 | `0x42e6a8` | **CBRANCH** | `` | `(ram, 0x42e79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x42e6b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be300, 4), (const, 0x1908, 4)` | Integer equality comparison (==) |
| 9 | `0x42e6bc` | **CBRANCH** | `` | `(ram, 0x42e7c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x42e6c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 11 | `0x42e6c0` | **CAST** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x42e6c8` | **INT_RIGHT** | `(unique, 0x100000f9, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x42e6cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf0, 4)` | Bitwise AND |
| 14 | `0x42e6cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x42e6d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000029, 4), (const, 0xf0, 4)` | Bitwise AND |
| 16 | `0x42e6d0` | **INT_ZEXT** | `(unique, 0x10000029, 4)` | `(unique, 0x100000fb, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x42e6d0` | **SUBPIECE** | `(unique, 0x100000fb, 1)` | `(unique, 0x10000154, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x42e6d0` | **INT_RIGHT** | `(unique, 0x10000154, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x42e6d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000031, 4), (const, 0xff0, 4)` | Bitwise AND |
| 20 | `0x42e6d4` | **INT_ZEXT** | `(unique, 0x10000031, 4)` | `(unique, 0x100000f9, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x42e6d8` | **INT_LEFT** | `(register, 0x4048, 4)` | `(unique, 0x100000fc, 4), (const, 0x4, 4)` | Left bit shift |
| 22 | `0x42e6d8` | **INT_ZEXT** | `(unique, 0x100000fc, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x42e6dc` | **BRANCH** | `` | `(ram, 0x42e864, 1)` | Unconditional jump to target address |
| 24 | `0x42e6dc` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 25 | `0x42e6dc` | **COPY** | `(unique, 0x1000016e, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 26 | `0x42e6e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8034, 4)` | Integer equality comparison (==) |
| 27 | `0x42e6e8` | **CBRANCH** | `` | `(ram, 0x42e760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x42e6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 29 | `0x42e6f4` | **CBRANCH** | `` | `(ram, 0x42e79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x42e704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be300, 4), (const, 0x1907, 4)` | Integer equality comparison (==) |
| 31 | `0x42e708` | **CBRANCH** | `` | `(ram, 0x42e7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x42e70c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 33 | `0x42e70c` | **CAST** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x42e714` | **INT_RIGHT** | `(unique, 0x10000100, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x42e718` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Left bit shift |
| 36 | `0x42e718` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x42e71c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000005d, 4), (const, 0xf8, 4)` | Bitwise AND |
| 38 | `0x42e71c` | **INT_ZEXT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000102, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x42e71c` | **SUBPIECE** | `(unique, 0x10000102, 1)` | `(unique, 0x10000156, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x42e71c` | **INT_RIGHT** | `(unique, 0x10000156, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x42e720` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000065, 4), (const, 0x1ffc, 4)` | Bitwise AND |
| 42 | `0x42e720` | **INT_ZEXT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000100, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x42e724` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 44 | `0x42e728` | **BRANCH** | `` | `(ram, 0x42e864, 1)` | Unconditional jump to target address |
| 45 | `0x42e728` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 46 | `0x42e728` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 47 | `0x42e754` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 48 | `0x42e758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 49 | `0x42e758` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x42e758` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x42e75c` | **BRANCH** | `` | `(ram, 0x42e858, 1)` | Unconditional jump to target address |
| 52 | `0x42e76c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be300, 4), (const, 0x1908, 4)` | Integer equality comparison (==) |
| 53 | `0x42e770` | **CBRANCH** | `` | `(ram, 0x42e80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x42e774` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 55 | `0x42e774` | **CAST** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x42e77c` | **INT_RIGHT** | `(unique, 0x10000103, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x42e780` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x42e784` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x42e788` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000085, 4), (const, 0xf8, 4)` | Bitwise AND |
| 60 | `0x42e788` | **INT_ZEXT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000105, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x42e788` | **SUBPIECE** | `(unique, 0x10000105, 1)` | `(unique, 0x10000158, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x42e788` | **INT_RIGHT** | `(unique, 0x10000158, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x42e78c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000008d, 4), (const, 0x1ff8, 4)` | Bitwise AND |
| 64 | `0x42e78c` | **INT_ZEXT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000103, 2)` | Zero-extend integer to a larger bit-width |
| 65 | `0x42e790` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000116, 4), (const, 0x2, 4)` | Left bit shift |
| 66 | `0x42e790` | **INT_AND** | `(unique, 0x10000116, 4)` | `(register, 0x4040, 4), (const, 0xfffe, 4)` | Bitwise AND |
| 67 | `0x42e794` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 68 | `0x42e798` | **BRANCH** | `` | `(ram, 0x42e864, 1)` | Unconditional jump to target address |
| 69 | `0x42e798` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 70 | `0x42e798` | **COPY** | `(unique, 0x1000017a, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 71 | `0x42e7e0` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x8033, 8)` | Direct copy/assignment of a value |
| 72 | `0x42e7e4` | **BRANCH** | `` | `(ram, 0x42e850, 1)` | Unconditional jump to target address |
| 73 | `0x42e804` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x8363, 8)` | Direct copy/assignment of a value |
| 74 | `0x42e808` | **BRANCH** | `` | `(ram, 0x42e850, 1)` | Unconditional jump to target address |
| 75 | `0x42e828` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x8034, 8)` | Direct copy/assignment of a value |
| 76 | `0x42e82c` | **BRANCH** | `` | `(ram, 0x42e850, 1)` | Unconditional jump to target address |
| 77 | `0x42e84c` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x1401, 8)` | Direct copy/assignment of a value |
| 78 | `0x42e850` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x1000014a, 8), (unique, 0x10000142, 8),...` | Indirect (virtual/computed) function call |
| 79 | `0x42e850` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000019e, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x42e850` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x42e850` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x42e850` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x42e850` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x42e850` | **COPY** | `(unique, 0x10000142, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 85 | `0x42e850` | **COPY** | `(unique, 0x1000014a, 8)` | `(const, 0x838ea5, 8)` | Direct copy/assignment of a value |
| 86 | `0x42e850` | **CAST** | `(unique, 0x1000019e, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 87 | `0x42e854` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x42e858` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x42e858` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x42e858` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x42e858` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x42e858` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x42e85c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x42e860` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x42e860` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 96 | `0x42e860` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 97 | `0x42e864` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x4fd00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x42e864` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000015e, 4), (unique, 0x10000162...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x42e864` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x42e864` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4), (unique, 0x10000176...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x42e864` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x42e864` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x42e864` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x42e868` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 105 | `0x42e86c` | **INT_LEFT** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 106 | `0x42e870` | **INT_LEFT** | `(unique, 0x1000012e, 4)` | `(unique, 0x24300, 4), (const, 0x10, 8)` | Left bit shift |
| 107 | `0x42e870` | **INT_OR** | `(unique, 0x100000dd, 4)` | `(register, 0x4048, 4), (unique, 0x1000012e, 4)` | Bitwise OR |
| 108 | `0x42e874` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 109 | `0x42e878` | **INT_OR** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000e9, 4)` | Bitwise OR |
| 110 | `0x42e878` | **INT_LEFT** | `(unique, 0x100000e9, 4)` | `(unique, 0x24300, 4), (const, 0x8, 8)` | Left bit shift |
| 111 | `0x42e87c` | **INT_OR** | `(unique, 0x1000022a, 4)` | `(unique, 0x100000cd, 4), (register, 0x4058, 4)` | Bitwise OR |
| 112 | `0x42e87c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| 113 | `0x42e884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 114 | `0x42e884` | **COPY** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4)` | Direct copy/assignment of a value |
| 115 | `0x42e884` | **COPY** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4)` | Direct copy/assignment of a value |
| 116 | `0x42e884` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |
| 117 | `0x42e888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 118 | `0x42e888` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x42e888` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x42e88c` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x1, 8)` | Integer addition |
| 121 | `0x42e88c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x42e88c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x42e88c` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x42e88c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 125 | `0x42e890` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x2, 8)` | Integer addition |
| 126 | `0x42e890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x42e890` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x42e890` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x42e890` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 130 | `0x42e894` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 131 | `0x42e898` | **BRANCH** | `` | `(ram, 0x42e864, 1)` | Unconditional jump to target address |
| 132 | `0x42e89c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 133 | `0x42e89c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x42e89c` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x42e8a0` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x1, 8)` | Integer addition |
| 136 | `0x42e8a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x42e8a0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x42e8a0` | **CAST** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 139 | `0x42e8a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 140 | `0x42e8a4` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x2, 8)` | Integer addition |
| 141 | `0x42e8a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x42e8a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x42e8a4` | **CAST** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x42e8a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 145 | `0x42e8a8` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x3, 8)` | Integer addition |
| 146 | `0x42e8a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x42e8a8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x42e8a8` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x42e8a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 150 | `0x42e8ac` | **BRANCH** | `` | `(ram, 0x42e864, 1)` | Unconditional jump to target address |
| 151 | `0x42e8b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 152 | `0x42e8b0` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x42e8b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 154 | `0x42e8b8` | **BRANCH** | `` | `(ram, 0x42e8c4, 1)` | Unconditional jump to target address |
| 155 | `0x42e8bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 156 | `0x42e8bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x42e8bc` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 158 | `0x42e8c0` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8)` | Integer addition |
| 159 | `0x42e8c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x42e8c0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x42e8c0` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 162 | `0x42e8c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 163 | `0x42e8c4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x42e8c4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x42e8cc` | **BRANCH** | `` | `(ram, 0x42e864, 1)` | Unconditional jump to target address |
| 166 | `0x42e8cc` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 167 | `0x42e8cc` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 399 | 781 | 382 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 398 | 781 | 383 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 407 | 781 | 374 |
| uVar5 | (unique, 0x56900, 4) | ? | — | 371 | 735 | 364 |
| uVar5 | (register, 0x4048, 4) | ? | — | 735 | 788 | 53 |
| uVar5 | (register, 0x4048, 4) | ? | — | 78 | 735 | 657 |
| uVar5 | (register, 0x4048, 4) | ? | — | 735 | 777 | 42 |
| uVar5 | (register, 0x4048, 4) | ? | — | 730 | 735 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 735 | 766 | 31 |
| uVar5 | (register, 0x4048, 4) | ? | — | 733 | 735 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 734 | 735 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 402 | 766 | 364 |
| uVar5 | (register, 0x4048, 4) | ? | — | 765 | 766 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 775 | 777 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 776 | 777 | 1 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 71 | 695 | 624 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 369 | 695 | 326 |
| uVar4 | (unique, 0x4fd00, 4) | ? | — | 305 | 695 | 390 |
| uVar4 | (register, 0x4040, 4) | ? | — | 82 | 695 | 613 |
| uVar4 | (register, 0x4040, 4) | ? | — | 695 | 699 | 4 |
| uVar4 | (register, 0x4040, 4) | ? | — | 399 | 832 | 433 |
| uVar4 | (register, 0x4040, 4) | ? | — | 421 | 695 | 274 |
| uVar4 | (register, 0x4040, 4) | ? | — | 434 | 695 | 261 |
| uVar3 | (register, 0x4018, 8) | ? | — | 154 | 605 | 451 |
| uVar3 | (register, 0x4018, 8) | ? | — | 150 | 605 | 455 |
| uVar3 | (register, 0x4018, 8) | ? | — | 258 | 605 | 347 |
| uVar3 | (register, 0x4018, 8) | ? | — | 336 | 605 | 269 |
| uVar3 | (register, 0x4018, 8) | ? | — | 395 | 605 | 210 |
| uVar3 | (register, 0x4018, 8) | ? | — | 10 | 605 | 595 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 355 | 822 | 467 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 299 | 821 | 522 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 65 | 820 | 755 |
| uVar7 | (unique, 0x1000016e, 4) | ? | — | 755 | 828 | 73 |
| uVar7 | (unique, 0x10000172, 4) | ? | — | 755 | 829 | 74 |
| uVar7 | (unique, 0x10000176, 4) | ? | — | 755 | 830 | 75 |
| uVar7 | (unique, 0x1000017a, 4) | ? | — | 755 | 831 | 76 |
| uVar7 | (unique, 0x1000017e, 4) | ? | — | 755 | 832 | 77 |
| uVar7 | (register, 0x4058, 4) | ? | — | 119 | 755 | 636 |
| uVar7 | (register, 0x4058, 4) | ? | — | 753 | 755 | 2 |
| uVar7 | (register, 0x4058, 4) | ? | — | 754 | 755 | 1 |
| uVar6 | (unique, 0x1000015a, 4) | ? | — | 705 | 823 | 118 |
| uVar6 | (unique, 0x1000015e, 4) | ? | — | 705 | 824 | 119 |
| uVar6 | (unique, 0x10000162, 4) | ? | — | 705 | 825 | 120 |
| uVar6 | (unique, 0x10000166, 4) | ? | — | 705 | 826 | 121 |
| uVar6 | (unique, 0x1000016a, 4) | ? | — | 705 | 827 | 122 |
| uVar6 | (register, 0x4050, 4) | ? | — | 101 | 705 | 604 |
| uVar6 | (register, 0x4050, 4) | ? | — | 418 | 705 | 287 |
| uVar6 | (register, 0x4050, 4) | ? | — | 431 | 705 | 274 |
| texel | (register, 0x4000, 8) | ? | — | 834 | 854 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texel | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x42e8c4 | INT_ZEXT@0x42e8bc |
| uVar5 | (register, 0x4048, 4) | 0x42e864 | INT_LEFT@0x42e86c |
| uVar5 | (register, 0x4048, 4) | 0x42e858 | MULTIEQUAL@0x42e864 |
| uVar5 | (register, 0x4048, 4) | 0x42e8c4 | MULTIEQUAL@0x42e864 |
| uVar4 | (register, 0x4040, 4) | 0x42e864 | INT_AND@0x42e868 |
| uVar3 | (register, 0x4018, 8) | 0x42e850 | CALLIND@0x42e850 |
| uVar7 | (register, 0x4058, 4) | 0x42e864 | INT_OR@0x42e87c |
| uVar6 | (register, 0x4050, 4) | 0x42e864 | INT_AND@0x42e874 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 120

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42e678 | — |
| block_1 | BlockNode | B1 | 0x42e6e0 | — |
| block_2 | BlockNode | B2 | 0x42e760 | — |
| block_3 | BlockNode | B3 | 0x42e774 | — |
| block_4 | BlockNode | B4 | 0x42e80c | — |
| block_5 | BlockNode | B5 | 0x42e6ec | — |
| block_6 | BlockNode | B6 | 0x42e6f8 | — |
| block_7 | BlockNode | B7 | 0x42e70c | — |
| block_8 | BlockNode | B8 | 0x42e7e8 | — |
| block_9 | BlockNode | B9 | 0x42e694 | — |
| block_10 | BlockNode | B10 | 0x42e6a0 | — |
| block_11 | BlockNode | B11 | 0x42e6ac | — |
| block_12 | BlockNode | B12 | 0x42e6c0 | — |
| block_13 | BlockNode | B13 | 0x42e7c4 | — |
| block_14 | BlockNode | B14 | 0x42e72c | — |
| block_15 | BlockNode | B15 | 0x42e830 | — |
| block_16 | BlockNode | B16 | 0x42e850 | — |
| block_17 | BlockNode | B17 | 0x42e8bc | — |
| block_18 | BlockNode | B18 | 0x42e8b0 | — |
| block_19 | BlockNode | B19 | 0x42e8c4 | — |
| block_20 | BlockNode | B20 | 0x42e89c | — |
| block_21 | BlockNode | B21 | 0x42e888 | — |
| block_22 | BlockNode | B22 | 0x42e758 | — |
| block_23 | BlockNode | B23 | 0x42e858 | — |
| block_24 | BlockNode | B24 | 0x42e864 | — |
| stmt_0 | StmtNode | assignment | 0x42e684 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (unique, 0x10000182, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x42e684 | 1 |
| expr_3 | ExprNode | (unique, 0x10000182, 4) (ram, 0x9be304, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42e690 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (const, 0x8033, 4), (ram, 0x9be304, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x42e690 | 3 |
| expr_7 | ExprNode | None (ram, 0x42e6e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x42e698 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0x9be304, 4), (const, 0x1401, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x42e69c | 5 |
| expr_11 | ExprNode | None (ram, 0x42e72c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x42e6a4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9be304, 4), (const, 0x8033, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x42e6a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x42e79c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x42e6b8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0x9be300, 4), (const, 0x1908, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x42e6bc | 9 |
| expr_19 | ExprNode | None (ram, 0x42e7c4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x42e6c0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42e6c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42e6c8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f9, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42e6cc | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xf0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42e6cc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x42e6d0 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000029, 4), (const, 0xf0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42e6d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 4) (unique, 0x100000fb, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x42e6d0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x10000154, 2), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42e6d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000154, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42e6d4 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000031, 4), (const, 0xff0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x42e6d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000031, 4) (unique, 0x100000f9, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x42e6d8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (unique, 0x100000fc, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42e6d8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x42e6dc | 23 |
| expr_47 | ExprNode | None (ram, 0x42e864, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x42e6dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42e6dc | 25 |
| expr_51 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42e6e4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0x9be304, 4), (const, 0x8034, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x42e6e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x42e760, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x42e6f0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0x9be304, 4), (const, 0x8363, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x42e6f4 | 29 |
| expr_59 | ExprNode | None (ram, 0x42e79c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x42e704 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0x9be300, 4), (const, 0x1907, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x42e708 | 31 |
| expr_63 | ExprNode | None (ram, 0x42e7e8, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x42e70c | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42e70c | 33 |
| expr_67 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42e714 | 34 |
| expr_69 | ExprNode | (unique, 0x10000100, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42e718 | 35 |
| expr_71 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42e718 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x42e71c | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000005d, 4), (const, 0xf8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42e71c | 38 |
| expr_77 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x10000102, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x42e71c | 39 |
| expr_79 | ExprNode | (unique, 0x10000102, 1) (unique, 0x10000156, 2), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42e71c | 40 |
| expr_81 | ExprNode | (unique, 0x10000156, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42e720 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000065, 4), (const, 0x1ffc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42e720 | 42 |
| expr_85 | ExprNode | (unique, 0x10000065, 4) (unique, 0x10000100, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x42e724 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (const, 0xff, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x42e728 | 44 |
| expr_89 | ExprNode | None (ram, 0x42e864, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x42e728 | 45 |
| expr_91 | ExprNode | (unique, 0x10000162, 4) (unique, 0x24300, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x42e728 | 46 |
| expr_93 | ExprNode | (unique, 0x10000176, 4) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x42e754 | 47 |
| expr_95 | ExprNode | None (ram, 0x9be300, 4) | — | — |
| stmt_96 | StmtNode | load | 0x42e758 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x42e758 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x42e758 | 50 |
| expr_101 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x42e75c | 51 |
| expr_103 | ExprNode | None (ram, 0x42e858, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x42e76c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (ram, 0x9be300, 4), (const, 0x1908, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x42e770 | 53 |
| expr_107 | ExprNode | None (ram, 0x42e80c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x42e774 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x42e774 | 55 |
| expr_111 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x42e77c | 56 |
| expr_113 | ExprNode | (unique, 0x10000103, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42e780 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x42e784 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x42e788 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000085, 4), (const, 0xf8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x42e788 | 60 |
| expr_121 | ExprNode | (unique, 0x10000085, 4) (unique, 0x10000105, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x42e788 | 61 |
| expr_123 | ExprNode | (unique, 0x10000105, 1) (unique, 0x10000158, 2), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42e788 | 62 |
| expr_125 | ExprNode | (unique, 0x10000158, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x42e78c | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000008d, 4), (const, 0x1ff8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x42e78c | 64 |
| expr_129 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x10000103, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x42e790 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000116, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x42e790 | 66 |
| expr_133 | ExprNode | (unique, 0x10000116, 4) (register, 0x4040, 4), (const, 0xfffe, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x42e794 | 67 |
| expr_135 | ExprNode | (unique, 0x56900, 4) (unique, 0x24300, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x42e798 | 68 |
| expr_137 | ExprNode | None (ram, 0x42e864, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x42e798 | 69 |
| expr_139 | ExprNode | (unique, 0x10000166, 4) (unique, 0x24300, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42e798 | 70 |
| expr_141 | ExprNode | (unique, 0x1000017a, 4) (unique, 0x24300, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42e7e0 | 71 |
| expr_143 | ExprNode | (register, 0x4018, 8) (const, 0x8033, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x42e7e4 | 72 |
| expr_145 | ExprNode | None (ram, 0x42e850, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x42e804 | 73 |
| expr_147 | ExprNode | (register, 0x4018, 8) (const, 0x8363, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x42e808 | 74 |
| expr_149 | ExprNode | None (ram, 0x42e850, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x42e828 | 75 |
| expr_151 | ExprNode | (register, 0x4018, 8) (const, 0x8034, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x42e82c | 76 |
| expr_153 | ExprNode | None (ram, 0x42e850, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x42e84c | 77 |
| expr_155 | ExprNode | (register, 0x4018, 8) (const, 0x1401, 8) | — | — |
| stmt_156 | StmtNode | call | 0x42e850 | 78 |
| expr_157 | ExprNode | None (ram, 0x95dc90, 8), (unique, 0x1000014a, 8), (unique, 0x10000142, 8), (r... | — | — |
| stmt_158 | StmtNode | assignment | 0x42e850 | 79 |
| expr_159 | ExprNode | (register, 0x4010, 8) (unique, 0x1000019e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42e850 | 80 |
| expr_161 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x42e850 | 81 |
| expr_163 | ExprNode | (ram, 0x9be300, 4) (ram, 0x9be300, 4), (const, 0x9a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x42e850 | 82 |
| expr_165 | ExprNode | (ram, 0x9be304, 4) (ram, 0x9be304, 4), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x42e850 | 83 |
| expr_167 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x9a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x42e850 | 84 |
| expr_169 | ExprNode | (unique, 0x10000142, 8) (const, 0x838e64, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x42e850 | 85 |
| expr_171 | ExprNode | (unique, 0x1000014a, 8) (const, 0x838ea5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x42e850 | 86 |
| expr_173 | ExprNode | (unique, 0x1000019e, 4) (ram, 0x9be300, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x42e854 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x42e858 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42e858 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x42e858 | 90 |
| expr_181 | ExprNode | (ram, 0x9be300, 4) (ram, 0x9be300, 4), (ram, 0x9be300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42e858 | 91 |
| expr_183 | ExprNode | (ram, 0x9be304, 4) (ram, 0x9be304, 4), (ram, 0x9be304, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x42e858 | 92 |
| expr_185 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x42e85c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x42e860 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x42e860 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015e, 4) (register, 0x4050, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x42e860 | 96 |
| expr_193 | ExprNode | (unique, 0x10000172, 4) (register, 0x4058, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x42e864 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x42e864 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 4) (unique, 0x1000015a, 4), (unique, 0x1000015e, 4), (uniq... | — | — |
| stmt_198 | StmtNode | assignment | 0x42e864 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x42e864 | 100 |
| expr_201 | ExprNode | (register, 0x4058, 4) (unique, 0x1000016e, 4), (unique, 0x10000172, 4), (uniq... | — | — |
| stmt_202 | StmtNode | assignment | 0x42e864 | 101 |
| expr_203 | ExprNode | (ram, 0x9be300, 4) (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)... | — | — |
| stmt_204 | StmtNode | assignment | 0x42e864 | 102 |
| expr_205 | ExprNode | (ram, 0x9be304, 4) (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)... | — | — |
| stmt_206 | StmtNode | assignment | 0x42e864 | 103 |
| expr_207 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)... | — | — |
| stmt_208 | StmtNode | assignment | 0x42e868 | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x42e86c | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x42e870 | 106 |
| expr_213 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x24300, 4), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x42e870 | 107 |
| expr_215 | ExprNode | (unique, 0x100000dd, 4) (register, 0x4048, 4), (unique, 0x1000012e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x42e874 | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x42e878 | 109 |
| expr_219 | ExprNode | (unique, 0x100000cd, 4) (unique, 0x100000dd, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x42e878 | 110 |
| expr_221 | ExprNode | (unique, 0x100000e9, 4) (unique, 0x24300, 4), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x42e87c | 111 |
| expr_223 | ExprNode | (unique, 0x1000022a, 4) (unique, 0x100000cd, 4), (register, 0x4058, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x42e87c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (unique, 0x1000022a, 4) | — | — |
| stmt_226 | StmtNode | return | 0x42e884 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x42e884 | 114 |
| expr_229 | ExprNode | (ram, 0x9be300, 4) (ram, 0x9be300, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42e884 | 115 |
| expr_231 | ExprNode | (ram, 0x9be304, 4) (ram, 0x9be304, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42e884 | 116 |
| expr_233 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8) | — | — |
| stmt_234 | StmtNode | load | 0x42e888 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x42e888 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x42e888 | 119 |
| expr_239 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x42e88c | 120 |
| expr_241 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | load | 0x42e88c | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x42e88c | 122 |
| expr_245 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x42e88c | 123 |
| expr_247 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x42e88c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x42e890 | 125 |
| expr_251 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x2, 8) | — | — |
| stmt_252 | StmtNode | load | 0x42e890 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x42e890 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x42e890 | 128 |
| expr_257 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x42e890 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x42e894 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (const, 0xff, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x42e898 | 131 |
| expr_263 | ExprNode | None (ram, 0x42e864, 1) | — | — |
| stmt_264 | StmtNode | load | 0x42e89c | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x42e89c | 133 |
| expr_267 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x42e89c | 134 |
| expr_269 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x42e8a0 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | load | 0x42e8a0 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x42e8a0 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x42e8a0 | 138 |
| expr_277 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x42e8a0 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x42e8a4 | 140 |
| expr_281 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | load | 0x42e8a4 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x42e8a4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x42e8a4 | 143 |
| expr_287 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x42e8a4 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x42e8a8 | 145 |
| expr_291 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x3, 8) | — | — |
| stmt_292 | StmtNode | load | 0x42e8a8 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x42e8a8 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x42e8a8 | 148 |
| expr_297 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x42e8a8 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x42e8ac | 150 |
| expr_301 | ExprNode | None (ram, 0x42e864, 1) | — | — |
| stmt_302 | StmtNode | load | 0x42e8b0 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x42e8b0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x42e8b4 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 4) (const, 0xff, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x42e8b8 | 154 |
| expr_309 | ExprNode | None (ram, 0x42e8c4, 1) | — | — |
| stmt_310 | StmtNode | load | 0x42e8bc | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x42e8bc | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x42e8bc | 157 |
| expr_315 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x42e8c0 | 158 |
| expr_317 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | load | 0x42e8c0 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x42e8c0 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x42e8c0 | 161 |
| expr_323 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x42e8c0 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x42e8c4 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x42e8c4 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x42e8cc | 165 |
| expr_331 | ExprNode | None (ram, 0x42e864, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x42e8cc | 166 |
| expr_333 | ExprNode | (unique, 0x1000016a, 4) (register, 0x4040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x42e8cc | 167 |
| expr_335 | ExprNode | (unique, 0x1000017e, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42e684 | (register, 0x4018, 8) = int_zext((unique, 0x10000182, 4)) | (register, 0x4018, 8) | (unique, 0x10000182, 4) | inferred |
| 1 | 0x42e684 | (unique, 0x10000182, 4) = cast((ram, 0x9be304, 4)) | (unique, 0x10000182, 4) | (ram, 0x9be304, 4) | inferred |
| 2 | 0x42e690 | (unique, 0x2800, 1) = int_sless((const, 0x8033, 4), (ram, 0x9be304, 4)) | (unique, 0x2800, 1) | (const, 0x8033, 4), (ram, 0x9be304, 4) | inferred |
| 3 | 0x42e690 | if ((unique, 0x2800, 1)) goto (ram, 0x42e6e0, 1) |  | (ram, 0x42e6e0, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x42e698 | (register, 0x108, 1) = int_notequal((ram, 0x9be304, 4), (const, 0x1401, 4)) | (register, 0x108, 1) | (ram, 0x9be304, 4), (const, 0x1401, 4) | inferred |
| 5 | 0x42e69c | if ((register, 0x108, 1)) goto (ram, 0x42e72c, 1) |  | (ram, 0x42e72c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x42e6a4 | (register, 0x108, 1) = int_equal((ram, 0x9be304, 4), (const, 0x8033, 4)) | (register, 0x108, 1) | (ram, 0x9be304, 4), (const, 0x8033, 4) | inferred |
| 7 | 0x42e6a8 | if ((register, 0x108, 1)) goto (ram, 0x42e79c, 1) |  | (ram, 0x42e79c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x42e6b8 | (register, 0x108, 1) = int_equal((ram, 0x9be300, 4), (const, 0x1908, 4)) | (register, 0x108, 1) | (ram, 0x9be300, 4), (const, 0x1908, 4) | inferred |
| 9 | 0x42e6bc | if ((register, 0x108, 1)) goto (ram, 0x42e7c4, 1) |  | (ram, 0x42e7c4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x42e6c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 11 | 0x42e6c0 | (unique, 0x10000196, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x42e6c8 | (unique, 0x100000f9, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x100000f9, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 13 | 0x42e6cc | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xf0, 4) | inferred |
| 14 | 0x42e6cc | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x42e6d0 | (unique, 0x24300, 4) = int_and((unique, 0x10000029, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (unique, 0x10000029, 4), (const, 0xf0, 4) | inferred |
| 16 | 0x42e6d0 | (unique, 0x10000029, 4) = int_zext((unique, 0x100000fb, 1)) | (unique, 0x10000029, 4) | (unique, 0x100000fb, 1) | inferred |
| 17 | 0x42e6d0 | (unique, 0x100000fb, 1) = subpiece((unique, 0x10000154, 2), (const, 0x0, 4)) | (unique, 0x100000fb, 1) | (unique, 0x10000154, 2), (const, 0x0, 4) | inferred |
| 18 | 0x42e6d0 | (unique, 0x10000154, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000154, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 19 | 0x42e6d4 | (unique, 0x24300, 4) = int_and((unique, 0x10000031, 4), (const, 0xff0, 4)) | (unique, 0x24300, 4) | (unique, 0x10000031, 4), (const, 0xff0, 4) | inferred |
| 20 | 0x42e6d4 | (unique, 0x10000031, 4) = int_zext((unique, 0x100000f9, 2)) | (unique, 0x10000031, 4) | (unique, 0x100000f9, 2) | inferred |
| 21 | 0x42e6d8 | (register, 0x4048, 4) = int_left((unique, 0x100000fc, 4), (const, 0x4, 4)) | (register, 0x4048, 4) | (unique, 0x100000fc, 4), (const, 0x4, 4) | inferred |
| 22 | 0x42e6d8 | (unique, 0x100000fc, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x100000fc, 4) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x42e6dc | branch((ram, 0x42e864, 1)) |  | (ram, 0x42e864, 1) | inferred |
| 24 | 0x42e6dc | (unique, 0x1000015a, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000015a, 4) | (unique, 0x24300, 4) | inferred |
| 25 | 0x42e6dc | (unique, 0x1000016e, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000016e, 4) | (unique, 0x24300, 4) | inferred |
| 26 | 0x42e6e4 | (register, 0x108, 1) = int_equal((ram, 0x9be304, 4), (const, 0x8034, 4)) | (register, 0x108, 1) | (ram, 0x9be304, 4), (const, 0x8034, 4) | inferred |
| 27 | 0x42e6e8 | if ((register, 0x108, 1)) goto (ram, 0x42e760, 1) |  | (ram, 0x42e760, 1), (register, 0x108, 1) | inferred |
| 28 | 0x42e6f0 | (register, 0x108, 1) = int_equal((ram, 0x9be304, 4), (const, 0x8363, 4)) | (register, 0x108, 1) | (ram, 0x9be304, 4), (const, 0x8363, 4) | inferred |
| 29 | 0x42e6f4 | if ((register, 0x108, 1)) goto (ram, 0x42e79c, 1) |  | (ram, 0x42e79c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x42e704 | (register, 0x108, 1) = int_equal((ram, 0x9be300, 4), (const, 0x1907, 4)) | (register, 0x108, 1) | (ram, 0x9be300, 4), (const, 0x1907, 4) | inferred |
| 31 | 0x42e708 | if ((register, 0x108, 1)) goto (ram, 0x42e7e8, 1) |  | (ram, 0x42e7e8, 1), (register, 0x108, 1) | inferred |
| 32 | 0x42e70c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 33 | 0x42e70c | (unique, 0x1000018e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x42e714 | (unique, 0x10000100, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000100, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 35 | 0x42e718 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 36 | 0x42e718 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 37 | 0x42e71c | (unique, 0x24300, 4) = int_and((unique, 0x1000005d, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (unique, 0x1000005d, 4), (const, 0xf8, 4) | inferred |
| 38 | 0x42e71c | (unique, 0x1000005d, 4) = int_zext((unique, 0x10000102, 1)) | (unique, 0x1000005d, 4) | (unique, 0x10000102, 1) | inferred |
| 39 | 0x42e71c | (unique, 0x10000102, 1) = subpiece((unique, 0x10000156, 2), (const, 0x0, 4)) | (unique, 0x10000102, 1) | (unique, 0x10000156, 2), (const, 0x0, 4) | inferred |
| 40 | 0x42e71c | (unique, 0x10000156, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000156, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 41 | 0x42e720 | (unique, 0x24300, 4) = int_and((unique, 0x10000065, 4), (const, 0x1ffc, 4)) | (unique, 0x24300, 4) | (unique, 0x10000065, 4), (const, 0x1ffc, 4) | inferred |
| 42 | 0x42e720 | (unique, 0x10000065, 4) = int_zext((unique, 0x10000100, 2)) | (unique, 0x10000065, 4) | (unique, 0x10000100, 2) | inferred |
| 43 | 0x42e724 | (register, 0x4048, 4) = copy((const, 0xff, 4)) | (register, 0x4048, 4) | (const, 0xff, 4) | inferred |
| 44 | 0x42e728 | branch((ram, 0x42e864, 1)) |  | (ram, 0x42e864, 1) | inferred |
| 45 | 0x42e728 | (unique, 0x10000162, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000162, 4) | (unique, 0x24300, 4) | inferred |
| 46 | 0x42e728 | (unique, 0x10000176, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000176, 4) | (unique, 0x24300, 4) | inferred |
| 47 | 0x42e754 | goto *((ram, 0x9be300, 4)) |  | (ram, 0x9be300, 4) | inferred |
| 48 | 0x42e758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 49 | 0x42e758 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x42e758 | (unique, 0x10000222, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x42e75c | branch((ram, 0x42e858, 1)) |  | (ram, 0x42e858, 1) | inferred |
| 52 | 0x42e76c | (register, 0x108, 1) = int_equal((ram, 0x9be300, 4), (const, 0x1908, 4)) | (register, 0x108, 1) | (ram, 0x9be300, 4), (const, 0x1908, 4) | inferred |
| 53 | 0x42e770 | if ((register, 0x108, 1)) goto (ram, 0x42e80c, 1) |  | (ram, 0x42e80c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x42e774 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 55 | 0x42e774 | (unique, 0x10000186, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x42e77c | (unique, 0x10000103, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000103, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 57 | 0x42e780 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 58 | 0x42e784 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 59 | 0x42e788 | (unique, 0x24300, 4) = int_and((unique, 0x10000085, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (unique, 0x10000085, 4), (const, 0xf8, 4) | inferred |
| 60 | 0x42e788 | (unique, 0x10000085, 4) = int_zext((unique, 0x10000105, 1)) | (unique, 0x10000085, 4) | (unique, 0x10000105, 1) | inferred |
| 61 | 0x42e788 | (unique, 0x10000105, 1) = subpiece((unique, 0x10000158, 2), (const, 0x0, 4)) | (unique, 0x10000105, 1) | (unique, 0x10000158, 2), (const, 0x0, 4) | inferred |
| 62 | 0x42e788 | (unique, 0x10000158, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000158, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 63 | 0x42e78c | (unique, 0x24300, 4) = int_and((unique, 0x1000008d, 4), (const, 0x1ff8, 4)) | (unique, 0x24300, 4) | (unique, 0x1000008d, 4), (const, 0x1ff8, 4) | inferred |
| 64 | 0x42e78c | (unique, 0x1000008d, 4) = int_zext((unique, 0x10000103, 2)) | (unique, 0x1000008d, 4) | (unique, 0x10000103, 2) | inferred |
| 65 | 0x42e790 | (unique, 0x24300, 4) = int_left((unique, 0x10000116, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x10000116, 4), (const, 0x2, 4) | inferred |
| 66 | 0x42e790 | (unique, 0x10000116, 4) = int_and((register, 0x4040, 4), (const, 0xfffe, 4)) | (unique, 0x10000116, 4) | (register, 0x4040, 4), (const, 0xfffe, 4) | inferred |
| 67 | 0x42e794 | (unique, 0x56900, 4) = int_2comp((unique, 0x24300, 4)) | (unique, 0x56900, 4) | (unique, 0x24300, 4) | inferred |
| 68 | 0x42e798 | branch((ram, 0x42e864, 1)) |  | (ram, 0x42e864, 1) | inferred |
| 69 | 0x42e798 | (unique, 0x10000166, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000166, 4) | (unique, 0x24300, 4) | inferred |
| 70 | 0x42e798 | (unique, 0x1000017a, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000017a, 4) | (unique, 0x24300, 4) | inferred |
| 71 | 0x42e7e0 | (register, 0x4018, 8) = copy((const, 0x8033, 8)) | (register, 0x4018, 8) | (const, 0x8033, 8) | inferred |
| 72 | 0x42e7e4 | branch((ram, 0x42e850, 1)) |  | (ram, 0x42e850, 1) | inferred |
| 73 | 0x42e804 | (register, 0x4018, 8) = copy((const, 0x8363, 8)) | (register, 0x4018, 8) | (const, 0x8363, 8) | inferred |
| 74 | 0x42e808 | branch((ram, 0x42e850, 1)) |  | (ram, 0x42e850, 1) | inferred |
| 75 | 0x42e828 | (register, 0x4018, 8) = copy((const, 0x8034, 8)) | (register, 0x4018, 8) | (const, 0x8034, 8) | inferred |
| 76 | 0x42e82c | branch((ram, 0x42e850, 1)) |  | (ram, 0x42e850, 1) | inferred |
| 77 | 0x42e84c | (register, 0x4018, 8) = copy((const, 0x1401, 8)) | (register, 0x4018, 8) | (const, 0x1401, 8) | inferred |
| 78 | 0x42e850 | (ram, 0x95dc90, 8)((unique, 0x1000014a, 8), (unique, 0x10000142, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x95dc90, 8), (unique, 0x1000014a, 8), (unique, 0x10000142, 8... | inferred |
| 79 | 0x42e850 | (register, 0x4010, 8) = int_zext((unique, 0x1000019e, 4)) | (register, 0x4010, 8) | (unique, 0x1000019e, 4) | inferred |
| 80 | 0x42e850 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 81 | 0x42e850 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x9a, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x9a, 4) | inferred |
| 82 | 0x42e850 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x9a, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x9a, 4) | inferred |
| 83 | 0x42e850 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x9a, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x9a, 4) | inferred |
| 84 | 0x42e850 | (unique, 0x10000142, 8) = copy((const, 0x838e64, 8)) | (unique, 0x10000142, 8) | (const, 0x838e64, 8) | inferred |
| 85 | 0x42e850 | (unique, 0x1000014a, 8) = copy((const, 0x838ea5, 8)) | (unique, 0x1000014a, 8) | (const, 0x838ea5, 8) | inferred |
| 86 | 0x42e850 | (unique, 0x1000019e, 4) = cast((ram, 0x9be300, 4)) | (unique, 0x1000019e, 4) | (ram, 0x9be300, 4) | inferred |
| 87 | 0x42e854 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x42e858 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x42e858 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 90 | 0x42e858 | (ram, 0x9be300, 4) = phi((ram, 0x9be300, 4), (ram, 0x9be300, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (ram, 0x9be300, 4) | inferred |
| 91 | 0x42e858 | (ram, 0x9be304, 4) = phi((ram, 0x9be304, 4), (ram, 0x9be304, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (ram, 0x9be304, 4) | inferred |
| 92 | 0x42e858 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 93 | 0x42e85c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x42e860 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x42e860 | (unique, 0x1000015e, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000015e, 4) | (register, 0x4050, 4) | inferred |
| 96 | 0x42e860 | (unique, 0x10000172, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000172, 4) | (register, 0x4058, 4) | inferred |
| 97 | 0x42e864 | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x4fd00, 4), (unique, 0x24300, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x4fd00, 4), ... | inferred |
| 98 | 0x42e864 | (register, 0x4050, 4) = phi((unique, 0x1000015a, 4), (unique, 0x1000015e, 4), (unique, 0x10000162, 4), (unique, 0x10000166, 4), (unique, 0x1000016a, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x1000015a, 4), (unique, 0x1000015e, 4), (unique, 0x100001... | inferred |
| 99 | 0x42e864 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x56900, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 100 | 0x42e864 | (register, 0x4058, 4) = phi((unique, 0x1000016e, 4), (unique, 0x10000172, 4), (unique, 0x10000176, 4), (unique, 0x1000017a, 4), (unique, 0x1000017e, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x1000016e, 4), (unique, 0x10000172, 4), (unique, 0x100001... | inferred |
| 101 | 0x42e864 | (ram, 0x9be300, 4) = phi((ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0... | inferred |
| 102 | 0x42e864 | (ram, 0x9be304, 4) = phi((ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0... | inferred |
| 103 | 0x42e864 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0... | inferred |
| 104 | 0x42e868 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 105 | 0x42e86c | (register, 0x4048, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 106 | 0x42e870 | (unique, 0x1000012e, 4) = int_left((unique, 0x24300, 4), (const, 0x10, 8)) | (unique, 0x1000012e, 4) | (unique, 0x24300, 4), (const, 0x10, 8) | inferred |
| 107 | 0x42e870 | (unique, 0x100000dd, 4) = int_or((register, 0x4048, 4), (unique, 0x1000012e, 4)) | (unique, 0x100000dd, 4) | (register, 0x4048, 4), (unique, 0x1000012e, 4) | inferred |
| 108 | 0x42e874 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 109 | 0x42e878 | (unique, 0x100000cd, 4) = int_or((unique, 0x100000dd, 4), (unique, 0x100000e9, 4)) | (unique, 0x100000cd, 4) | (unique, 0x100000dd, 4), (unique, 0x100000e9, 4) | inferred |
| 110 | 0x42e878 | (unique, 0x100000e9, 4) = int_left((unique, 0x24300, 4), (const, 0x8, 8)) | (unique, 0x100000e9, 4) | (unique, 0x24300, 4), (const, 0x8, 8) | inferred |
| 111 | 0x42e87c | (unique, 0x1000022a, 4) = int_or((unique, 0x100000cd, 4), (register, 0x4058, 4)) | (unique, 0x1000022a, 4) | (unique, 0x100000cd, 4), (register, 0x4058, 4) | inferred |
| 112 | 0x42e87c | (register, 0x4000, 4) = cast((unique, 0x1000022a, 4)) | (register, 0x4000, 4) | (unique, 0x1000022a, 4) | inferred |
| 113 | 0x42e884 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 114 | 0x42e884 | (ram, 0x9be300, 4) = copy((ram, 0x9be300, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4) | inferred |
| 115 | 0x42e884 | (ram, 0x9be304, 4) = copy((ram, 0x9be304, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4) | inferred |
| 116 | 0x42e884 | (ram, 0x95dc90, 8) = copy((ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8) | inferred |
| 117 | 0x42e888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 118 | 0x42e888 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 119 | 0x42e888 | (unique, 0x100001fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x42e88c | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (const, 0x1, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x1, 8) | exact |
| 121 | 0x42e88c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x42e88c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 123 | 0x42e88c | (unique, 0x10000202, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x42e88c | (unique, 0xbc00, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020a, 8) | inferred |
| 125 | 0x42e890 | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (const, 0x2, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x2, 8) | exact |
| 126 | 0x42e890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x42e890 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x42e890 | (unique, 0x10000212, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x42e890 | (unique, 0xbc00, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8) | inferred |
| 130 | 0x42e894 | (register, 0x4048, 4) = copy((const, 0xff, 4)) | (register, 0x4048, 4) | (const, 0xff, 4) | inferred |
| 131 | 0x42e898 | branch((ram, 0x42e864, 1)) |  | (ram, 0x42e864, 1) | inferred |
| 132 | 0x42e89c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 133 | 0x42e89c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 134 | 0x42e89c | (unique, 0x100001c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x42e8a0 | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0x1, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x1, 8) | exact |
| 136 | 0x42e8a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x42e8a0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x42e8a0 | (unique, 0x100001ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8) | inferred |
| 139 | 0x42e8a0 | (unique, 0xbc00, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8) | inferred |
| 140 | 0x42e8a4 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (const, 0x2, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x2, 8) | exact |
| 141 | 0x42e8a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x42e8a4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x42e8a4 | (unique, 0x100001da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x42e8a4 | (unique, 0xbc00, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e2, 8) | inferred |
| 145 | 0x42e8a8 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0x3, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x3, 8) | exact |
| 146 | 0x42e8a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x42e8a8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 148 | 0x42e8a8 | (unique, 0x100001ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x42e8a8 | (unique, 0xbc00, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f2, 8) | inferred |
| 150 | 0x42e8ac | branch((ram, 0x42e864, 1)) |  | (ram, 0x42e864, 1) | inferred |
| 151 | 0x42e8b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 152 | 0x42e8b0 | (unique, 0x100001ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x42e8b4 | (register, 0x4048, 4) = copy((const, 0xff, 4)) | (register, 0x4048, 4) | (const, 0xff, 4) | inferred |
| 154 | 0x42e8b8 | branch((ram, 0x42e8c4, 1)) |  | (ram, 0x42e8c4, 1) | inferred |
| 155 | 0x42e8bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 156 | 0x42e8bc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 157 | 0x42e8bc | (unique, 0x100001a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x42e8c0 | (unique, 0x100001b2, 8) = (unique, 0x100001aa, 8) + (const, 0x1, 8) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8) | exact |
| 159 | 0x42e8c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x42e8c0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 161 | 0x42e8c0 | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x42e8c0 | (unique, 0xbc00, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b2, 8) | inferred |
| 163 | 0x42e8c4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 164 | 0x42e8c4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 165 | 0x42e8cc | branch((ram, 0x42e864, 1)) |  | (ram, 0x42e864, 1) | inferred |
| 166 | 0x42e8cc | (unique, 0x1000016a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000016a, 4) | (register, 0x4040, 4) | inferred |
| 167 | 0x42e8cc | (unique, 0x1000017e, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000017e, 4) | (register, 0x4040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x42e678\n0x42e690"]
    BB1["Block 1\n0x42e6e0\n0x42e6e8"]
    BB2["Block 2\n0x42e760\n0x42e770"]
    BB3["Block 3\n0x42e774\n0x42e798"]
    BB4["Block 4\n0x42e80c\n0x42e82c"]
    BB5["Block 5\n0x42e6ec\n0x42e6f4"]
    BB6["Block 6\n0x42e6f8\n0x42e708"]
    BB7["Block 7\n0x42e70c\n0x42e728"]
    BB8["Block 8\n0x42e7e8\n0x42e808"]
    BB9["Block 9\n0x42e694\n0x42e69c"]
    BB10["Block 10\n0x42e6a0\n0x42e6a8"]
    BB11["Block 11\n0x42e6ac\n0x42e6bc"]
    BB12["Block 12\n0x42e6c0\n0x42e6dc"]
    BB13["Block 13\n0x42e7c4\n0x42e7e4"]
    BB14["Block 14\n0x42e72c\n0x42e754"]
    BB15["Block 15\n0x42e830\n0x42e84c"]
    BB16["Block 16\n0x42e850\n0x42e854"]
    BB17["Block 17\n0x42e8bc\n0x42e8c0"]
    BB18["Block 18\n0x42e8b0\n0x42e8b8"]
    BB19["Block 19\n0x42e8c4\n0x42e8cc"]
    BB20["Block 20\n0x42e89c\n0x42e8ac"]
    BB21["Block 21\n0x42e888\n0x42e898"]
    BB22["Block 22\n0x42e758\n0x42e75c"]
    BB23["Block 23\n0x42e858\n0x42e860"]
    BB24["Block 24\n0x42e864\n0x42e884"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB24
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB24
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB24
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"switch case"| BB22
    BB14 -->|"switch case"| BB21
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42e678 | 0x42e690 | 0 | 2 |
| 1 | 0x42e6e0 | 0x42e6e8 | 1 | 2 |
| 2 | 0x42e760 | 0x42e770 | 1 | 2 |
| 3 | 0x42e774 | 0x42e798 | 1 | 1 |
| 4 | 0x42e80c | 0x42e82c | 1 | 1 |
| 5 | 0x42e6ec | 0x42e6f4 | 1 | 2 |
| 6 | 0x42e6f8 | 0x42e708 | 1 | 2 |
| 7 | 0x42e70c | 0x42e728 | 1 | 1 |
| 8 | 0x42e7e8 | 0x42e808 | 1 | 1 |
| 9 | 0x42e694 | 0x42e69c | 1 | 2 |
| 10 | 0x42e6a0 | 0x42e6a8 | 1 | 2 |
| 11 | 0x42e6ac | 0x42e6bc | 1 | 2 |
| 12 | 0x42e6c0 | 0x42e6dc | 1 | 1 |
| 13 | 0x42e7c4 | 0x42e7e4 | 1 | 1 |
| 14 | 0x42e72c | 0x42e754 | 1 | 6 |
| 15 | 0x42e830 | 0x42e84c | 1 | 1 |
| 16 | 0x42e850 | 0x42e854 | 6 | 1 |
| 17 | 0x42e8bc | 0x42e8c0 | 1 | 1 |
| 18 | 0x42e8b0 | 0x42e8b8 | 1 | 1 |
| 19 | 0x42e8c4 | 0x42e8cc | 2 | 1 |
| 20 | 0x42e89c | 0x42e8ac | 1 | 1 |
| 21 | 0x42e888 | 0x42e898 | 1 | 1 |
| 22 | 0x42e758 | 0x42e75c | 1 | 1 |
| 23 | 0x42e858 | 0x42e860 | 2 | 1 |
| 24 | 0x42e864 | 0x42e884 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x42e678\n0x42e693"]
    BB1["Block 1\n0x42e694\n0x42e69f"]
    BB2["Block 2\n0x42e6a0\n0x42e6ab"]
    BB3["Block 3\n0x42e6ac\n0x42e6bf"]
    BB4["Block 4\n0x42e6c0\n0x42e6df"]
    BB5["Block 5\n0x42e6e0\n0x42e6eb"]
    BB6["Block 6\n0x42e6ec\n0x42e6f7"]
    BB7["Block 7\n0x42e6f8\n0x42e70b"]
    BB8["Block 8\n0x42e70c\n0x42e72b"]
    BB9["Block 9\n0x42e72c\n0x42e743"]
    BB10["Block 10\n0x42e744\n0x42e753"]
    BB11["Block 11\n0x42e754\n0x42e757"]
    BB12["Block 12\n0x42e758\n0x42e75f"]
    BB13["Block 13\n0x42e760\n0x42e773"]
    BB14["Block 14\n0x42e774\n0x42e79b"]
    BB15["Block 15\n0x42e79c\n0x42e7c3"]
    BB16["Block 16\n0x42e7c4\n0x42e7e7"]
    BB17["Block 17\n0x42e7e8\n0x42e80b"]
    BB18["Block 18\n0x42e80c\n0x42e82f"]
    BB19["Block 19\n0x42e830\n0x42e84f"]
    BB20["Block 20\n0x42e850\n0x42e857"]
    BB21["Block 21\n0x42e858\n0x42e863"]
    BB22["Block 22\n0x42e864\n0x42e887"]
    BB23["Block 23\n0x42e888\n0x42e89b"]
    BB24["Block 24\n0x42e89c\n0x42e8af"]
    BB25["Block 25\n0x42e8b0\n0x42e8bb"]
    BB26["Block 26\n0x42e8bc\n0x42e8c3"]
    BB27["Block 27\n0x42e8c4\n0x42e8cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB22
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB23
    BB11 -->|"COMPUTED JUMP"| BB24
    BB11 -->|"COMPUTED JUMP"| BB25
    BB11 -->|"COMPUTED JUMP"| BB26
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"UNCONDITIONAL JUMP"| BB22
    BB24 -->|"UNCONDITIONAL JUMP"| BB22
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42e678 | 0x42e693 | 7 |
| 1 | 0x42e694 | 0x42e69f | 3 |
| 2 | 0x42e6a0 | 0x42e6ab | 3 |
| 3 | 0x42e6ac | 0x42e6bf | 5 |
| 4 | 0x42e6c0 | 0x42e6df | 8 |
| 5 | 0x42e6e0 | 0x42e6eb | 3 |
| 6 | 0x42e6ec | 0x42e6f7 | 3 |
| 7 | 0x42e6f8 | 0x42e70b | 5 |
| 8 | 0x42e70c | 0x42e72b | 8 |
| 9 | 0x42e72c | 0x42e743 | 6 |
| 10 | 0x42e744 | 0x42e753 | 4 |
| 11 | 0x42e754 | 0x42e757 | 1 |
| 12 | 0x42e758 | 0x42e75f | 2 |
| 13 | 0x42e760 | 0x42e773 | 5 |
| 14 | 0x42e774 | 0x42e79b | 10 |
| 15 | 0x42e79c | 0x42e7c3 | 10 |
| 16 | 0x42e7c4 | 0x42e7e7 | 9 |
| 17 | 0x42e7e8 | 0x42e80b | 9 |
| 18 | 0x42e80c | 0x42e82f | 9 |
| 19 | 0x42e830 | 0x42e84f | 8 |
| 20 | 0x42e850 | 0x42e857 | 2 |
| 21 | 0x42e858 | 0x42e863 | 3 |
| 22 | 0x42e864 | 0x42e887 | 9 |
| 23 | 0x42e888 | 0x42e89b | 5 |
| 24 | 0x42e89c | 0x42e8af | 5 |
| 25 | 0x42e8b0 | 0x42e8bb | 3 |
| 26 | 0x42e8bc | 0x42e8c3 | 2 |
| 27 | 0x42e8c4 | 0x42e8cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 14 | 15 |
| 0 | 16 |
| 14 | 17 |
| 14 | 18 |
| 14 | 19 |
| 14 | 20 |
| 14 | 21 |
| 14 | 22 |
| 0 | 23 |
| 0 | 24 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 6 | 0..5 | 22, 21, 20, 18, 17, 15 | out_edges=6 |
| indirect_branch | 14 | 0x42e754 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texel | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x95dc90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TexelToColor8888["TexelToColor8888"]
    NVCompressToDXT_caller["NVCompressToDXT"]
    NVCompressToDXT_caller --> TexelToColor8888
    None_callee[""]
    TexelToColor8888 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVCompressToDXT` | `—` | `0x42c354` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x95dc90, 8)` | `—` | `(ram, 0x95dc90, 8)` | `0x42e850` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d910` | — | — | INDIRECTION | No | Yes |
| `0x8a36b8` | — | — | DATA | No | Yes |
| `0x42caf8` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ccb4` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42cd60` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d024` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ded8` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e038` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e16c` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e298` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | TexelToColor8888 | — | WRITE | Yes | Yes |
