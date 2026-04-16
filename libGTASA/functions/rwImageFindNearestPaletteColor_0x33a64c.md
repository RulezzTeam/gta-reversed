# Function: `_rwImageFindNearestPaletteColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a64c` |
| **Signature** | `RwInt32 _rwImageFindNearestPaletteColor(RwRGBA * palette, RwRGBA * color, RwInt32 palSize)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x33a64c` .. `0x33a6fb` |

## Function Metadata

**Comment:**

imrascnv.cpp:339
DWARF DIE: 947e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a64c
 * Signature: RwInt32 _rwImageFindNearestPaletteColor(RwRGBA * palette, RwRGBA * color, RwInt32 palSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwRGBA * | RwRGBA
 */

/* imrascnv.cpp:339
   DWARF DIE: 947e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rwImageFindNearestPaletteColor(RwRGBA *palette,RwRGBA *color,RwInt32 palSize)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  RwInt32 RVar6;
  int iVar7;
  uint uVar8;
  
                    /* Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 nearestColor@[???]
                       Unresolved local var: RwInt32 nearestError@[???] */
  if (palSize < 1) {
    return 0;
  }
  iVar7 = 0;
  RVar6 = 0;
  uVar8 = 0x7fffffff;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA colorError@[???]
                       Unresolved local var: RwInt32 error@[???] */
    uVar1 = (uint)(color->super_RwRGBA_Base).field_0.field_0.red -
            (uint)(palette->super_RwRGBA_Base).field_0.field_0.red & 0xff;
    uVar2 = (uint)(color->super_RwRGBA_Base).field_0.field_0.green -
            (uint)(palette->super_RwRGBA_Base).field_0.field_0.green & 0xff;
    uVar3 = (uint)(color->super_RwRGBA_Base).field_0.field_0.blue -
            (uint)(palette->super_RwRGBA_Base).field_0.field_0.blue & 0xff;
    uVar4 = (uint)(color->super_RwRGBA_Base).field_0.field_0.alpha -
            (uint)(palette->super_RwRGBA_Base).field_0.field_0.alpha & 0xff;
    uVar1 = uVar1 * uVar1 * 0x1e + uVar2 * uVar2 * 0x3b + uVar3 * uVar3 * 0xb + uVar4 * uVar4 * 0x32
    ;
    iVar5 = iVar7;
    if (uVar8 <= uVar1) {
      uVar1 = uVar8;
      iVar5 = RVar6;
    }
    RVar6 = iVar5;
    iVar7 = iVar7 + 1;
    palette = palette + 1;
    uVar8 = uVar1;
  } while (palSize != iVar7);
  return RVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a654` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x33a654` | **CBRANCH** | `` | `(ram, 0x33a6f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x33a658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 3 | `0x33a658` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33a658` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x33a658` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33a658` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x33a65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x33a65c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33a65c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33a65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000173, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33a65c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x33a660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x33a660` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33a660` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x33a660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x33a660` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x33a664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x33a664` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x33a664` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x33a664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000183, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x33a664` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x33a668` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x33a66c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x33a670` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 25 | `0x33a680` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 26 | `0x33a684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 27 | `0x33a684` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x33a684` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x33a684` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x33a684` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000015b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x33a684` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x33a684` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33a684` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x33a684` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x33a688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x33a688` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x33a688` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x33a688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000193, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x33a688` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x33a68c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x33a68c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x33a68c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x33a68c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x33a68c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x33a690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x33a690` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x33a690` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x33a690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x33a690` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x33a694` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4008, 4)` | Integer subtraction |
| 51 | `0x33a694` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x33a694` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x33a698` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4018, 4)` | Integer subtraction |
| 54 | `0x33a698` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x33a698` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x33a69c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 57 | `0x33a6a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4020, 4)` | Integer subtraction |
| 58 | `0x33a6a0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x33a6a0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x33a6a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 61 | `0x33a6a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 62 | `0x33a6ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (register, 0x4028, 4)` | Integer subtraction |
| 63 | `0x33a6ac` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x33a6ac` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x33a6b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 66 | `0x33a6b4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 67 | `0x33a6b8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (const, 0x1e, 4)` | Integer multiplication |
| 68 | `0x33a6bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 69 | `0x33a6c0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 70 | `0x33a6c4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x55e00, 4), (const, 0x3b, 4)` | Integer multiplication |
| 71 | `0x33a6c4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 72 | `0x33a6c8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 73 | `0x33a6cc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x55e00, 4), (const, 0xb, 4)` | Integer multiplication |
| 74 | `0x33a6cc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 75 | `0x33a6d0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x55e00, 4), (const, 0x32, 4)` | Integer multiplication |
| 76 | `0x33a6d0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 77 | `0x33a6d8` | **INT_LESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4070, 4), (unique, 0x51400, 4)` | Unsigned integer less-than-or-equal (<=) |
| 78 | `0x33a6d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x33a6d8` | **COPY** | `(unique, 0x1000014f, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 80 | `0x33a6d8` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 81 | `0x33a6dc` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x33a6e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000153, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x33a6e0` | **MULTIEQUAL** | `(unique, 0x10000167, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x33a6e0` | **COPY** | `(unique, 0x10000153, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 85 | `0x33a6e0` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 86 | `0x33a6e0` | **COPY** | `(unique, 0x10000020, 4)` | `(unique, 0x10000167, 4)` | Direct copy/assignment of a value |
| 87 | `0x33a6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (unique, 0x1000001c, 4)` | Integer inequality comparison (!=) |
| 88 | `0x33a6e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x33a6ec` | **CBRANCH** | `` | `(ram, 0x33a684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x33a6ec` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 91 | `0x33a6f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 92 | `0x33a6f0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000020, 4)` | Direct copy/assignment of a value |
| 93 | `0x33a6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x33a6f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x10000157, 4) | ? | — | 247 | 319 | 72 |
| uVar8 | (unique, 0x1000015b, 4) | ? | — | 247 | 320 | 73 |
| uVar8 | (register, 0x4070, 4) | ? | — | 100 | 318 | 218 |
| iVar7 | (unique, 0x1000001c, 4) | ? | — | 121 | 274 | 153 |
| iVar7 | (register, 0x4048, 4) | ? | — | 241 | 321 | 80 |
| iVar7 | (register, 0x4048, 4) | ? | — | 240 | 241 | 1 |
| RVar6 | (unique, 0x10000020, 4) | ? | — | 169 | 323 | 154 |
| RVar6 | (register, 0x4000, 4) | ? | — | 244 | 322 | 78 |
| RVar6 | (register, 0x4000, 4) | ? | — | 243 | 244 | 1 |
| iVar5 | (unique, 0x1000015f, 4) | ? | — | 276 | 321 | 45 |
| iVar5 | (unique, 0x10000163, 4) | ? | — | 276 | 322 | 46 |
| iVar5 | (unique, 0x10000167, 4) | ? | — | 276 | 323 | 47 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 70 | 79 | 9 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 64 | 72 | 8 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 58 | 66 | 8 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 54 | 60 | 6 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 152 | 320 | 168 |
| uVar1 | (unique, 0x51400, 4) | ? | — | 89 | 317 | 228 |
| uVar1 | (unique, 0x1000014f, 4) | ? | — | 152 | 317 | 165 |
| uVar1 | (unique, 0x10000153, 4) | ? | — | 152 | 318 | 166 |
| palette | (unique, 0x23700, 8) | ? | — | 216 | 294 | 78 |
| palette | (register, 0x4000, 8) | ? | — | 216 | 216 | 0 |
| palette | (register, 0x4040, 8) | ? | — | 216 | 294 | 78 |
| color | (register, 0x4008, 8) | ? | — | 280 | 285 | 5 |
| palSize | (register, 0x4010, 4) | ? | — | 11 | 121 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| palette | RwRGBA * | 3 |
| color | RwRGBA * | 1 |
| palSize | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar6 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar6 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4070, 4) | 0x33a684 | INT_LESSEQUAL@0x33a6d8, COPY@0x33a6e0 |
| iVar7 | (register, 0x4048, 4) | 0x33a684 | COPY@0x33a6d8, INT_ADD@0x33a6dc |
| RVar6 | (register, 0x4000, 4) | 0x33a684 | COPY@0x33a6e0 |
| iVar5 | (unique, 0x10000167, 4) | 0x33a6e0 | COPY@0x33a6e0 |
| uVar1 | (unique, 0x3b200, 4) | 0x33a6e0 | COPY@0x33a6ec |
| palette | (register, 0x4040, 8) | 0x33a684 | PTRSUB@0x33a684, PTRSUB@0x33a688, PTRSUB@0x33a68c, PTRSUB@0x33a690, PTRADD@0x33a6e8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 64

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a64c | — |
| block_1 | BlockNode | B1 | 0x33a658 | — |
| block_2 | BlockNode | B2 | 0x33a684 | — |
| block_3 | BlockNode | B3 | 0x33a6d8 | — |
| block_4 | BlockNode | B4 | 0x33a6e0 | — |
| block_5 | BlockNode | B5 | 0x33a6f0 | — |
| block_6 | BlockNode | B6 | 0x33a6f4 | — |
| stmt_0 | StmtNode | assignment | 0x33a654 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x33a654 | 1 |
| expr_3 | ExprNode | None (ram, 0x33a6f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x33a658 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33a658 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33a658 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a658 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33a658 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000009f, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x33a65c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33a65c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a65c | 9 |
| expr_19 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a65c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000173, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33a65c | 11 |
| expr_23 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000a7, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x33a660 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a660 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33a660 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a660 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017b, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a660 | 16 |
| expr_33 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000b7, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x33a664 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33a664 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a664 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33a664 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000183, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33a664 | 21 |
| expr_43 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000c7, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a668 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33a66c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a670 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 4) (const, 0x7fffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a680 | 25 |
| expr_51 | ExprNode | (unique, 0x10000157, 4) (register, 0x4070, 4) | — | — |
| stmt_52 | StmtNode | load | 0x33a684 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a684 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33a684 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x1000001c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33a684 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x10000020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33a684 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 4) (unique, 0x10000157, 4), (unique, 0x1000015b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a684 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a684 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a684 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33a684 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000d7, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x33a688 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33a688 | 36 |
| expr_73 | ExprNode | (unique, 0x10000067, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a688 | 37 |
| expr_75 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33a688 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000193, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a688 | 39 |
| expr_79 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000df, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x33a68c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a68c | 41 |
| expr_83 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33a68c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33a68c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019b, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33a68c | 44 |
| expr_89 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000ef, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x33a690 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33a690 | 46 |
| expr_93 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33a690 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33a690 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a3, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33a690 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000ff, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33a694 | 50 |
| expr_101 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33a694 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x33a694 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x33a698 | 53 |
| expr_107 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (register, 0x4018, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33a698 | 54 |
| expr_109 | ExprNode | (register, 0x4018, 4) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x33a698 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x33a69c | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33a6a0 | 57 |
| expr_115 | ExprNode | (unique, 0x79a00, 4) (register, 0x4060, 4), (register, 0x4020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33a6a0 | 58 |
| expr_117 | ExprNode | (register, 0x4020, 4) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x33a6a0 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x33a6a4 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33a6a8 | 61 |
| expr_123 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33a6ac | 62 |
| expr_125 | ExprNode | (unique, 0x79a00, 4) (register, 0x4068, 4), (register, 0x4028, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33a6ac | 63 |
| expr_127 | ExprNode | (register, 0x4028, 4) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x33a6ac | 64 |
| expr_129 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x33a6b0 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x33a6b4 | 66 |
| expr_133 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33a6b8 | 67 |
| expr_135 | ExprNode | (unique, 0x55e00, 4) (unique, 0x55e00, 4), (const, 0x1e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x33a6bc | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x33a6c0 | 69 |
| expr_139 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33a6c4 | 70 |
| expr_141 | ExprNode | (unique, 0x51200, 4) (unique, 0x55e00, 4), (const, 0x3b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33a6c4 | 71 |
| expr_143 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33a6c8 | 72 |
| expr_145 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33a6cc | 73 |
| expr_147 | ExprNode | (unique, 0x51200, 4) (unique, 0x55e00, 4), (const, 0xb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33a6cc | 74 |
| expr_149 | ExprNode | (unique, 0x51400, 4) (unique, 0x51400, 4), (unique, 0x51200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33a6d0 | 75 |
| expr_151 | ExprNode | (unique, 0x51200, 4) (unique, 0x55e00, 4), (const, 0x32, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33a6d0 | 76 |
| expr_153 | ExprNode | (unique, 0x51400, 4) (unique, 0x51400, 4), (unique, 0x51200, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33a6d8 | 77 |
| expr_155 | ExprNode | (unique, 0x3d00, 1) (register, 0x4070, 4), (unique, 0x51400, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x33a6d8 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x33a6d8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000014f, 4) (unique, 0x51400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33a6d8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000015f, 4) (register, 0x4048, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33a6dc | 81 |
| expr_163 | ExprNode | (unique, 0x1000001c, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33a6e0 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000014f, 4), (unique, 0x10000153, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33a6e0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000167, 4) (unique, 0x1000015f, 4), (unique, 0x10000163, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33a6e0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000153, 4) (register, 0x4070, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33a6e0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000163, 4) (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33a6e0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000020, 4) (unique, 0x10000167, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x33a6e4 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (unique, 0x1000001c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x33a6e8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x33a6ec | 89 |
| expr_179 | ExprNode | None (ram, 0x33a684, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x33a6ec | 90 |
| expr_181 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_182 | StmtNode | return | 0x33a6f0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33a6f0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (unique, 0x10000020, 4) | — | — |
| stmt_186 | StmtNode | return | 0x33a6f8 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33a6f8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a654 | (unique, 0x2400, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x33a654 | if ((unique, 0x2400, 1)) goto (ram, 0x33a6f4, 1) |  | (ram, 0x33a6f4, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x33a658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 3 | 0x33a658 | (unique, 0x10000027, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x33a658 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 5 | 0x33a658 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x33a658 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 4)) | (unique, 0x1000016b, 8) | (unique, 0x1000009f, 8), (const, 0x0, 4) | inferred |
| 7 | 0x33a65c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x33a65c | (unique, 0x1000002f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x33a65c | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x33a65c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000173, 8), (const, 0x1, 8) | inferred |
| 11 | 0x33a65c | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 4)) | (unique, 0x10000173, 8) | (unique, 0x100000a7, 8), (const, 0x0, 4) | inferred |
| 12 | 0x33a660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x33a660 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x33a660 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x33a660 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017b, 8), (const, 0x2, 8) | inferred |
| 16 | 0x33a660 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 4)) | (unique, 0x1000017b, 8) | (unique, 0x100000b7, 8), (const, 0x0, 4) | inferred |
| 17 | 0x33a664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x33a664 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x33a664 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x33a664 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000183, 8), (const, 0x3, 8) | inferred |
| 21 | 0x33a664 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 4)) | (unique, 0x10000183, 8) | (unique, 0x100000c7, 8), (const, 0x0, 4) | inferred |
| 22 | 0x33a668 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x33a66c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x33a670 | (register, 0x4070, 4) = copy((const, 0x7fffffff, 4)) | (register, 0x4070, 4) | (const, 0x7fffffff, 4) | inferred |
| 25 | 0x33a680 | (unique, 0x10000157, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000157, 4) | (register, 0x4070, 4) | inferred |
| 26 | 0x33a684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 27 | 0x33a684 | (register, 0x4040, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x33a684 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x1000001c, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x1000001c, 4) | inferred |
| 29 | 0x33a684 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x10000020, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x10000020, 4) | inferred |
| 30 | 0x33a684 | (register, 0x4070, 4) = phi((unique, 0x10000157, 4), (unique, 0x1000015b, 4)) | (register, 0x4070, 4) | (unique, 0x10000157, 4), (unique, 0x1000015b, 4) | inferred |
| 31 | 0x33a684 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x33a684 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x33a684 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x33a684 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 4)) | (unique, 0x1000018b, 8) | (unique, 0x100000d7, 8), (const, 0x0, 4) | inferred |
| 35 | 0x33a688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x33a688 | (unique, 0x10000067, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x33a688 | (unique, 0x100000df, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 38 | 0x33a688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000193, 8), (const, 0x1, 8) | inferred |
| 39 | 0x33a688 | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 4)) | (unique, 0x10000193, 8) | (unique, 0x100000df, 8), (const, 0x0, 4) | inferred |
| 40 | 0x33a68c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x33a68c | (unique, 0x10000077, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x33a68c | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 43 | 0x33a68c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019b, 8), (const, 0x2, 8) | inferred |
| 44 | 0x33a68c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 4)) | (unique, 0x1000019b, 8) | (unique, 0x100000ef, 8), (const, 0x0, 4) | inferred |
| 45 | 0x33a690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x33a690 | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x33a690 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 48 | 0x33a690 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a3, 8), (const, 0x3, 8) | inferred |
| 49 | 0x33a690 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 4)) | (unique, 0x100001a3, 8) | (unique, 0x100000ff, 8), (const, 0x0, 4) | inferred |
| 50 | 0x33a694 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4008, 4) | exact |
| 51 | 0x33a694 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x33a694 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x33a698 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4018, 4) | exact |
| 54 | 0x33a698 | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x33a698 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x33a69c | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 57 | 0x33a6a0 | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4020, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4020, 4) | exact |
| 58 | 0x33a6a0 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x33a6a0 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x33a6a4 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 61 | 0x33a6a8 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 62 | 0x33a6ac | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (register, 0x4028, 4) | exact |
| 63 | 0x33a6ac | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x33a6ac | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x33a6b0 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 66 | 0x33a6b4 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 67 | 0x33a6b8 | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x1e, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (const, 0x1e, 4) | inferred |
| 68 | 0x33a6bc | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 69 | 0x33a6c0 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 70 | 0x33a6c4 | (unique, 0x51200, 4) = int_mult((unique, 0x55e00, 4), (const, 0x3b, 4)) | (unique, 0x51200, 4) | (unique, 0x55e00, 4), (const, 0x3b, 4) | inferred |
| 71 | 0x33a6c4 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 72 | 0x33a6c8 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 73 | 0x33a6cc | (unique, 0x51200, 4) = int_mult((unique, 0x55e00, 4), (const, 0xb, 4)) | (unique, 0x51200, 4) | (unique, 0x55e00, 4), (const, 0xb, 4) | inferred |
| 74 | 0x33a6cc | (unique, 0x51400, 4) = (unique, 0x51400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x51400, 4), (unique, 0x51200, 4) | exact |
| 75 | 0x33a6d0 | (unique, 0x51200, 4) = int_mult((unique, 0x55e00, 4), (const, 0x32, 4)) | (unique, 0x51200, 4) | (unique, 0x55e00, 4), (const, 0x32, 4) | inferred |
| 76 | 0x33a6d0 | (unique, 0x51400, 4) = (unique, 0x51400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x51400, 4), (unique, 0x51200, 4) | exact |
| 77 | 0x33a6d8 | (unique, 0x3d00, 1) = int_lessequal((register, 0x4070, 4), (unique, 0x51400, 4)) | (unique, 0x3d00, 1) | (register, 0x4070, 4), (unique, 0x51400, 4) | inferred |
| 78 | 0x33a6d8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 79 | 0x33a6d8 | (unique, 0x1000014f, 4) = copy((unique, 0x51400, 4)) | (unique, 0x1000014f, 4) | (unique, 0x51400, 4) | inferred |
| 80 | 0x33a6d8 | (unique, 0x1000015f, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000015f, 4) | (register, 0x4048, 4) | inferred |
| 81 | 0x33a6dc | (unique, 0x1000001c, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x1000001c, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 82 | 0x33a6e0 | (unique, 0x3b200, 4) = phi((unique, 0x1000014f, 4), (unique, 0x10000153, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000014f, 4), (unique, 0x10000153, 4) | inferred |
| 83 | 0x33a6e0 | (unique, 0x10000167, 4) = phi((unique, 0x1000015f, 4), (unique, 0x10000163, 4)) | (unique, 0x10000167, 4) | (unique, 0x1000015f, 4), (unique, 0x10000163, 4) | inferred |
| 84 | 0x33a6e0 | (unique, 0x10000153, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000153, 4) | (register, 0x4070, 4) | inferred |
| 85 | 0x33a6e0 | (unique, 0x10000163, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000163, 4) | (register, 0x4000, 4) | inferred |
| 86 | 0x33a6e0 | (unique, 0x10000020, 4) = copy((unique, 0x10000167, 4)) | (unique, 0x10000020, 4) | (unique, 0x10000167, 4) | inferred |
| 87 | 0x33a6e4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (unique, 0x1000001c, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (unique, 0x1000001c, 4) | inferred |
| 88 | 0x33a6e8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x33a6ec | if ((register, 0x108, 1)) goto (ram, 0x33a684, 1) |  | (ram, 0x33a684, 1), (register, 0x108, 1) | inferred |
| 90 | 0x33a6ec | (unique, 0x1000015b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000015b, 4) | (unique, 0x3b200, 4) | inferred |
| 91 | 0x33a6f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x33a6f0 | (register, 0x4000, 4) = copy((unique, 0x10000020, 4)) | (register, 0x4000, 4) | (unique, 0x10000020, 4) | inferred |
| 93 | 0x33a6f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x33a6f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x33a64c\n0x33a654"]
    BB1["Block 1\n0x33a658\n0x33a680"]
    BB2["Block 2\n0x33a684\n0x33a6d8"]
    BB3["Block 3\n0x33a6d8\n0x33a6e0"]
    BB4["Block 4\n0x33a6e0\n0x33a6ec"]
    BB5["Block 5\n0x33a6f0\n0x33a6f0"]
    BB6["Block 6\n0x33a6f4\n0x33a6f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a64c | 0x33a654 | 0 | 2 |
| 1 | 0x33a658 | 0x33a680 | 1 | 1 |
| 2 | 0x33a684 | 0x33a6d8 | 2 | 2 |
| 3 | 0x33a6d8 | 0x33a6e0 | 1 | 1 |
| 4 | 0x33a6e0 | 0x33a6ec | 2 | 2 |
| 5 | 0x33a6f0 | 0x33a6f0 | 1 | 0 |
| 6 | 0x33a6f4 | 0x33a6f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x33a64c\n0x33a657"]
    BB1["Block 1\n0x33a658\n0x33a683"]
    BB2["Block 2\n0x33a684\n0x33a6ef"]
    BB3["Block 3\n0x33a6f0\n0x33a6f3"]
    BB4["Block 4\n0x33a6f4\n0x33a6fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a64c | 0x33a657 | 3 |
| 1 | 0x33a658 | 0x33a683 | 11 |
| 2 | 0x33a684 | 0x33a6ef | 27 |
| 3 | 0x33a6f0 | 0x33a6f3 | 1 |
| 4 | 0x33a6f4 | 0x33a6fb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | palette | RwRGBA * |
| parameter | color | RwRGBA * |
| parameter | palSize | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d88` | — | — | INDIRECTION | No | Yes |
| `0x887fb8` | — | — | DATA | No | Yes |
