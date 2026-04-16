# Function: `CountCarsInHideoutGarage`

> **Qualified Name:** `CGarages::CountCarsInHideoutGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8674` |
| **Signature** | `Int32 CountCarsInHideoutGarage(UInt8 Type)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4d8674` .. `0x4d8713` |

## Function Metadata

**Comment:**

garages.cpp:5327
DWARF DIE: 5885f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8674
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: Int32 CountCarsInHideoutGarage(UInt8 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* garages.cpp:5327
   DWARF DIE: 5885f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CGarages::CountCarsInHideoutGarage(UInt8 Type)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  UInt16 *pUVar4;
  UInt16 *pUVar5;
  UInt16 *pUVar6;
  uint uVar7;
  
                    /* Unresolved local var: Int32 Result@[???]
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 FindSafeHouseIndexForGarageType(Int32 GarageType) */
  uVar7 = Type - 0x11;
  if ((uVar7 & 0xff) < 0x1d) {
    uVar2 = -((ulong)(uVar7 >> 7) & 1) & 0xfffffffffffff800 | ((ulong)uVar7 & 0xff) << 3;
    pUVar6 = *(UInt16 **)((long)&PTR_aCarsInSafeHouse_1__0__ModelIndex_0092b860 + uVar2);
    pUVar5 = *(UInt16 **)((long)&PTR_aCarsInSafeHouse_1__1__ModelIndex_0092b950 + uVar2);
    pUVar4 = *(UInt16 **)((long)&PTR_aCarsInSafeHouse_1__2__ModelIndex_0092ba40 + uVar2);
    lVar3 = *(long *)(&DAT_00840990 + uVar2);
  }
  else {
    lVar3 = 0;
    pUVar4 = &aCarsInSafeHouse[0][2].ModelIndex;
    pUVar5 = &aCarsInSafeHouse[0][1].ModelIndex;
    pUVar6 = &aCarsInSafeHouse[0][0].ModelIndex;
  }
  uVar7 = 2;
  if (*pUVar5 == 0) {
    uVar7 = 1;
  }
  uVar1 = (uint)(*pUVar5 != 0);
  if (*pUVar6 != 0) {
    uVar1 = uVar7;
  }
  if (*pUVar4 != 0) {
    uVar1 = uVar1 + 1;
  }
  if (aCarsInSafeHouse[lVar3][3].ModelIndex != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8674` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x11, 4)` | Integer subtraction |
| 1 | `0x4d8674` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4d8674` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4d8678` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 4 | `0x4d8688` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x1d, 4)` | Unsigned integer less-than (<) |
| 5 | `0x4d8688` | **CBRANCH** | `` | `(ram, 0x4d86c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4d869c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000030, 8), (const, 0x3, 8)` | Left bit shift |
| 7 | `0x4d869c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000014, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4d869c` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 9 | `0x4d869c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 10 | `0x4d869c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8)` | Bitwise AND |
| 11 | `0x4d869c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 12 | `0x4d869c` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 13 | `0x4d869c` | **INT_AND** | `(unique, 0x10000030, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 14 | `0x4d86b0` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (register, 0x4048, 8)` | Integer addition |
| 15 | `0x4d86b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x4d86b0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x92b860, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d86b0` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 18 | `0x4d86b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 19 | `0x4d86b4` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (register, 0x4048, 8)` | Integer addition |
| 20 | `0x4d86b4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x4d86b4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x92b950, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d86b4` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 23 | `0x4d86b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 24 | `0x4d86b8` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (register, 0x4048, 8)` | Integer addition |
| 25 | `0x4d86b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x4d86b8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x92ba40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d86b8` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 28 | `0x4d86b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 29 | `0x4d86bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4d86bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 31 | `0x4d86bc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x840990, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d86bc` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x4d86c0` | **BRANCH** | `` | `(ram, 0x4d86d4, 1)` | Unconditional jump to target address |
| 34 | `0x4d86c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x4d86c8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d86c8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d86c8` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d86c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d4, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4d86cc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d86cc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d86cc` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000094, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4d86cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e4, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d86d0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d86d0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d86d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a4, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d86d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 47 | `0x4d86d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4d86d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4d86d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4d86d4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4d86d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 52 | `0x4d86dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 53 | `0x4d86e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x4d86e4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d86e4` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000074, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4d86e4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d86e4` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000c4, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4d86e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fc, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d86ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 60 | `0x4d86f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4d86f4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 62 | `0x4d86f4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4068, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4d86f4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 64 | `0x4d86f4` | **BOOL_NEGATE** | `(unique, 0x10000038, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 65 | `0x4d86f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 66 | `0x4d86fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4d86fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4d86fc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4d86fc` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 70 | `0x4d86fc` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 71 | `0x4d8700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 72 | `0x4d8704` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4d8704` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x4d8704` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4d8708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 76 | `0x4d870c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4d870c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x4d870c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4d8710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x4d8710` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | ? | — | 203 | 227 | 24 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 171 | 204 | 33 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 171 | 203 | 32 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 155 | 204 | 49 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 155 | 205 | 50 |
| uVar1 | (unique, 0x1000010c, 4) | ? | — | 205 | 303 | 98 |
| uVar1 | (unique, 0x10000110, 4) | ? | — | 205 | 304 | 99 |
| uVar2 | (register, 0x4048, 8) | ? | — | 38 | 85 | 47 |
| lVar3 | (register, 0x4048, 8) | ? | — | 240 | 293 | 53 |
| lVar3 | (register, 0x4048, 8) | ? | — | 86 | 240 | 154 |
| lVar3 | (register, 0x4048, 8) | ? | — | 175 | 240 | 65 |
| pUVar4 | (unique, 0x23700, 8) | ? | — | 244 | 297 | 53 |
| pUVar4 | (register, 0x4050, 8) | ? | — | 95 | 244 | 149 |
| pUVar4 | (register, 0x4050, 8) | ? | — | 81 | 244 | 163 |
| Type | (register, 0x4000, 1) | ? | — | 226 | 226 | 0 |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 249 | 299 | 50 |
| pUVar5 | (register, 0x4058, 8) | ? | — | 89 | 249 | 160 |
| pUVar5 | (register, 0x4058, 8) | ? | — | 76 | 249 | 173 |
| pUVar6 | (unique, 0x23700, 8) | ? | — | 253 | 300 | 47 |
| pUVar6 | (register, 0x4060, 8) | ? | — | 92 | 253 | 161 |
| pUVar6 | (register, 0x4060, 8) | ? | — | 71 | 253 | 182 |
| uVar7 | (unique, 0x3c500, 4) | ? | — | 206 | 304 | 98 |
| uVar7 | (unique, 0x3c500, 4) | ? | — | 125 | 206 | 81 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 0 | 262 | 262 |
| uVar7 | (register, 0x4068, 4) | ? | — | 206 | 254 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | 0x4d870c | COPY@0x4d8710 |
| uVar1 | (unique, 0x34700, 4) | 0x4d8704 | INT_ADD@0x4d870c, MULTIEQUAL@0x4d870c |
| uVar1 | (unique, 0x3b200, 4) | 0x4d86fc | INT_ADD@0x4d8704, MULTIEQUAL@0x4d8704 |
| lVar3 | (register, 0x4048, 8) | 0x4d86d4 | PTRADD@0x4d86e4 |
| pUVar4 | (register, 0x4050, 8) | 0x4d86d4 | LOAD@0x4d86dc |
| pUVar5 | (register, 0x4058, 8) | 0x4d86d4 | LOAD@0x4d86d4 |
| pUVar6 | (register, 0x4060, 8) | 0x4d86d4 | LOAD@0x4d86d8 |
| uVar7 | (unique, 0x3c500, 4) | 0x4d86f4 | COPY@0x4d86fc |

### SSA Def-Use Graph

Nodes: 25 | Edges: 56

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8674 | — |
| block_1 | BlockNode | B1 | 0x4d86c4 | — |
| block_2 | BlockNode | B2 | 0x4d868c | — |
| block_3 | BlockNode | B3 | 0x4d86d4 | — |
| block_4 | BlockNode | B4 | 0x4d86f4 | — |
| block_5 | BlockNode | B5 | 0x4d86f4 | — |
| block_6 | BlockNode | B6 | 0x4d86fc | — |
| block_7 | BlockNode | B7 | 0x4d86fc | — |
| block_8 | BlockNode | B8 | 0x4d8704 | — |
| block_9 | BlockNode | B9 | 0x4d8704 | — |
| block_10 | BlockNode | B10 | 0x4d870c | — |
| block_11 | BlockNode | B11 | 0x4d870c | — |
| stmt_0 | StmtNode | assignment | 0x4d8674 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x11, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d8674 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8674 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d8678 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d8688 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d8688 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d86c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d869c | 6 |
| expr_13 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000030, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d869c | 7 |
| expr_15 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000014, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d869c | 8 |
| expr_17 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d869c | 9 |
| expr_19 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d869c | 10 |
| expr_21 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d869c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d869c | 12 |
| expr_25 | ExprNode | (unique, 0x10000014, 4) (unique, 0x78c00, 4), (const, 0x7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d869c | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d86b0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4d86b0 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d86b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x92b860, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d86b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000044, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d86b0 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d86b4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4d86b4 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d86b4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x92b950, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d86b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d86b4 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d86b8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4d86b8 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d86b8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x92ba40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d86b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000054, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d86b8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d86bc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x4d86bc | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d86bc | 31 |
| expr_63 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x840990, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d86bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000144, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4d86c0 | 33 |
| expr_67 | ExprNode | None (ram, 0x4d86d4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d86c4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d86c8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d86c8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d86c8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x4d86c8 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d4, 8), (const, 0x12, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d86cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d86cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d86cc | 41 |
| expr_83 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000094, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_84 | StmtNode | assignment | 0x4d86cc | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e4, 8), (const, 0x12, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d86d0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d86d0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d86d0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a4, 8), (const, 0x12, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4d86d4 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d86d4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d86d4 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d86d4 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d86d4 | 50 |
| expr_101 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4d86d8 | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4d86dc | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4d86e4 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d86e4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d86e4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000074, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x4d86e4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d86e4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000c4, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_116 | StmtNode | assignment | 0x4d86e4 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fc, 8), (const, 0x12, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d86ec | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x4d86f4 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x10000038, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d86f4 | 61 |
| expr_123 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d86f4 | 62 |
| expr_125 | ExprNode | (unique, 0x3c500, 4) (register, 0x4068, 4), (unique, 0x3c500, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d86f4 | 63 |
| expr_127 | ExprNode | (register, 0x4068, 4) (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d86f4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000038, 1) (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d86f8 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x4d86fc | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d86fc | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010c, 4), (unique, 0x10000110, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d86fc | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d86fc | 69 |
| expr_139 | ExprNode | (unique, 0x1000010c, 4) (register, 0x4048, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d86fc | 70 |
| expr_141 | ExprNode | (unique, 0x10000110, 4) (unique, 0x3c500, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d8700 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x4d8704 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d8704 | 73 |
| expr_147 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d8704 | 74 |
| expr_149 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d8708 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x4d870c | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d870c | 77 |
| expr_155 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d870c | 78 |
| expr_157 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_158 | StmtNode | return | 0x4d8710 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d8710 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8674 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x11, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x11, 4) | exact |
| 1 | 0x4d8674 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 2 | 0x4d8674 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 3 | 0x4d8678 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 4 | 0x4d8688 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x1d, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x4d8688 | if ((unique, 0x1d00, 1)) goto (ram, 0x4d86c4, 1) |  | (ram, 0x4d86c4, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x4d869c | (unique, 0x67500, 8) = int_left((unique, 0x10000030, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x10000030, 8), (const, 0x3, 8) | inferred |
| 7 | 0x4d869c | (unique, 0x67600, 8) = int_zext((unique, 0x10000014, 4)) | (unique, 0x67600, 8) | (unique, 0x10000014, 4) | inferred |
| 8 | 0x4d869c | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4d869c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 10 | 0x4d869c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8) | inferred |
| 11 | 0x4d869c | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 12 | 0x4d869c | (unique, 0x10000014, 4) = int_right((unique, 0x78c00, 4), (const, 0x7, 8)) | (unique, 0x10000014, 4) | (unique, 0x78c00, 4), (const, 0x7, 8) | inferred |
| 13 | 0x4d869c | (unique, 0x10000030, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (unique, 0x10000030, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 14 | 0x4d86b0 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (register, 0x4048, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (register, 0x4048, 8) | exact |
| 15 | 0x4d86b0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x4d86b0 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x92b860, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x92b860, 8) | inferred |
| 17 | 0x4d86b0 | (unique, 0x10000114, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000044, 8) | inferred |
| 18 | 0x4d86b0 | (unique, 0xe300, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8) | inferred |
| 19 | 0x4d86b4 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (register, 0x4048, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (register, 0x4048, 8) | exact |
| 20 | 0x4d86b4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x4d86b4 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x92b950, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x92b950, 8) | inferred |
| 22 | 0x4d86b4 | (unique, 0x10000124, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000004c, 8) | inferred |
| 23 | 0x4d86b4 | (unique, 0xe300, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8) | inferred |
| 24 | 0x4d86b8 | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (register, 0x4048, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (register, 0x4048, 8) | exact |
| 25 | 0x4d86b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x4d86b8 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x92ba40, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x92ba40, 8) | inferred |
| 27 | 0x4d86b8 | (unique, 0x10000134, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000054, 8) | inferred |
| 28 | 0x4d86b8 | (unique, 0xe300, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8) | inferred |
| 29 | 0x4d86bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4d86bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 31 | 0x4d86bc | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x840990, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x840990, 8) | inferred |
| 32 | 0x4d86bc | (unique, 0x10000144, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000144, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x4d86c0 | branch((ram, 0x4d86d4, 1)) |  | (ram, 0x4d86d4, 1) | inferred |
| 34 | 0x4d86c4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x4d86c8 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 36 | 0x4d86c8 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4d86c8 | (unique, 0x100000d4, 8) = ptradd((unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 38 | 0x4d86c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d4, 8), (const, 0x12, 8) | inferred |
| 39 | 0x4d86cc | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 40 | 0x4d86cc | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4d86cc | (unique, 0x100000e4, 8) = ptradd((unique, 0x10000094, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000094, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 42 | 0x4d86cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e4, 8), (const, 0x12, 8) | inferred |
| 43 | 0x4d86d0 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 44 | 0x4d86d0 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4d86d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a4, 8), (const, 0x12, 8) | inferred |
| 46 | 0x4d86d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 47 | 0x4d86d4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 48 | 0x4d86d4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x4d86d4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x4d86d4 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x4d86d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 52 | 0x4d86dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 53 | 0x4d86e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x4d86e4 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 55 | 0x4d86e4 | (unique, 0x100000bc, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000074, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 56 | 0x4d86e4 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4d86e4 | (unique, 0x100000fc, 8) = ptradd((unique, 0x100000c4, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000c4, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 58 | 0x4d86e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fc, 8), (const, 0x12, 8) | inferred |
| 59 | 0x4d86ec | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 60 | 0x4d86f4 | if ((unique, 0x10000038, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000038, 1) | inferred |
| 61 | 0x4d86f4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 62 | 0x4d86f4 | (unique, 0x3c500, 4) = phi((register, 0x4068, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4068, 4), (unique, 0x3c500, 4) | inferred |
| 63 | 0x4d86f4 | (register, 0x4068, 4) = copy((const, 0x2, 4)) | (register, 0x4068, 4) | (const, 0x2, 4) | inferred |
| 64 | 0x4d86f4 | (unique, 0x10000038, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000038, 1) | (register, 0x108, 1) | inferred |
| 65 | 0x4d86f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 66 | 0x4d86fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x4d86fc | (unique, 0x3b200, 4) = phi((unique, 0x1000010c, 4), (unique, 0x10000110, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010c, 4), (unique, 0x10000110, 4) | inferred |
| 68 | 0x4d86fc | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 69 | 0x4d86fc | (unique, 0x1000010c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000010c, 4) | (register, 0x4048, 4) | inferred |
| 70 | 0x4d86fc | (unique, 0x10000110, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000110, 4) | (unique, 0x3c500, 4) | inferred |
| 71 | 0x4d8700 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 72 | 0x4d8704 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4d8704 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 74 | 0x4d8704 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 75 | 0x4d8708 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 76 | 0x4d870c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4d870c | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 78 | 0x4d870c | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 79 | 0x4d8710 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x4d8710 | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8674\n0x4d8688"]
    BB1["Block 1\n0x4d86c4\n0x4d86d0"]
    BB2["Block 2\n0x4d868c\n0x4d86c0"]
    BB3["Block 3\n0x4d86d4\n0x4d86f4"]
    BB4["Block 4\n0x4d86f4\n0x4d86f4"]
    BB5["Block 5\n0x4d86f4\n0x4d86fc"]
    BB6["Block 6\n0x4d86fc\n0x4d86fc"]
    BB7["Block 7\n0x4d86fc\n0x4d8704"]
    BB8["Block 8\n0x4d8704\n0x4d8704"]
    BB9["Block 9\n0x4d8704\n0x4d870c"]
    BB10["Block 10\n0x4d870c\n0x4d870c"]
    BB11["Block 11\n0x4d870c\n0x4d8710"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8674 | 0x4d8688 | 0 | 2 |
| 1 | 0x4d86c4 | 0x4d86d0 | 1 | 1 |
| 2 | 0x4d868c | 0x4d86c0 | 1 | 1 |
| 3 | 0x4d86d4 | 0x4d86f4 | 2 | 2 |
| 4 | 0x4d86f4 | 0x4d86f4 | 1 | 1 |
| 5 | 0x4d86f4 | 0x4d86fc | 2 | 2 |
| 6 | 0x4d86fc | 0x4d86fc | 1 | 1 |
| 7 | 0x4d86fc | 0x4d8704 | 2 | 2 |
| 8 | 0x4d8704 | 0x4d8704 | 1 | 1 |
| 9 | 0x4d8704 | 0x4d870c | 2 | 2 |
| 10 | 0x4d870c | 0x4d870c | 1 | 1 |
| 11 | 0x4d870c | 0x4d8710 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8674\n0x4d868b"]
    BB1["Block 1\n0x4d868c\n0x4d86c3"]
    BB2["Block 2\n0x4d86c4\n0x4d86d3"]
    BB3["Block 3\n0x4d86d4\n0x4d8713"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8674 | 0x4d868b | 6 |
| 1 | 0x4d868c | 0x4d86c3 | 14 |
| 2 | 0x4d86c4 | 0x4d86d3 | 4 |
| 3 | 0x4d86d4 | 0x4d8713 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountCarsInHideoutGarage["CountCarsInHideoutGarage"]
    Update_caller["Update"]
    Update_caller --> CountCarsInHideoutGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fd8` | — | — | INDIRECTION | No | Yes |
| `0x8b5ff8` | — | — | DATA | No | Yes |
| `0x4d4e18` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

