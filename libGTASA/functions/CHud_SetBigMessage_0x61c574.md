# Function: `SetBigMessage`

> **Qualified Name:** `CHud::SetBigMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c574` |
| **Signature** | `void SetBigMessage(GxtChar * pMessage, UInt16 Row)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x61c574` .. `0x61c66f` |

## Function Metadata

**Comment:**

hud.cpp:576
DWARF DIE: b01956
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c574
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetBigMessage(GxtChar * pMessage, UInt16 Row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: GxtChar * | GxtChar
 */

/* hud.cpp:576
   DWARF DIE: b01956
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHud::SetBigMessage(GxtChar *pMessage,UInt16 Row)

{
  GxtChar GVar1;
  ushort uVar2;
  ushort uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (BigMessageInUse[Row] == 0.0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: UInt16 Changed@[???] */
    if (Row == 5) {
      uVar3 = 0;
      do {
        GVar1 = pMessage[uVar3];
        if (GVar1 == 0) break;
        uVar5 = (ulong)uVar3;
        if (GVar1 != LastBigMessage[5][uVar5]) {
          OddJob2OffTimer = 0.0;
          OddJob2On = 0;
          GVar1 = pMessage[uVar3];
        }
        m_BigMessage[5][uVar3] = GVar1;
        uVar4 = (ulong)uVar3;
        uVar3 = uVar3 + 1;
        LastBigMessage[5][uVar5] = pMessage[uVar4];
      } while (uVar3 < 0x80);
    }
    else {
      uVar2 = 0;
      do {
        uVar3 = uVar2;
        if (pMessage[uVar2] == 0) break;
        uVar3 = uVar2 + 1;
        m_BigMessage[Row][uVar2] = pMessage[uVar2];
        uVar2 = uVar3;
      } while (uVar3 < 0x80);
      *pMessage = 0;
    }
    m_BigMessage[Row][uVar3] = 0;
    LastBigMessage[Row][uVar3] = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c574` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x61c574` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x61c574` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x61c574` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x61c580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 5 | `0x61c580` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xd20e00, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x61c580` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000046, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x61c584` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 8 | `0x61c588` | **CBRANCH** | `` | `(ram, 0x61c66c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x61c58c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 10 | `0x61c590` | **CBRANCH** | `` | `(ram, 0x61c60c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x61c5b4` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x61c5c0` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x61c5c0` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x61c5c0` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x61c5c0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x61c5c0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x61c5c0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x61c5c0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x61c5c0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x61c5c4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x61c5c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x61c5c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 23 | `0x61c5c8` | **CBRANCH** | `` | `(ram, 0x61c640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x61c5cc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd20580, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61c5cc` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000036, 8), (const, 0x5, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x61c5cc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x61c5cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ee, 8), (register, 0x4078, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x61c5d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 29 | `0x61c5d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 30 | `0x61c5d8` | **CBRANCH** | `` | `(ram, 0x61c5e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x61c5dc` | **COPY** | `(ram, 0xd20e68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x61c5e0` | **COPY** | `(ram, 0xd20e60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 33 | `0x61c5e4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x61c5e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x61c5e8` | **MULTIEQUAL** | `(unique, 0x4a900, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x61c5e8` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x61c5e8` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x61c5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 39 | `0x61c5ec` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61c5ec` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61c5ec` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x61c5ec` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000001e, 8), (const, 0x5, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x61c5ec` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x61c5ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000106, 8), (register, 0x4078, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x61c5f0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x61c5f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x61c5f4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 48 | `0x61c5fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x80, 2)` | Unsigned integer less-than (<) |
| 49 | `0x61c600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 50 | `0x61c600` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61c600` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61c604` | **CBRANCH** | `` | `(ram, 0x61c5c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x61c614` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 54 | `0x61c618` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x61c618` | **COPY** | `(unique, 0x10000140, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 56 | `0x61c61c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x10000140, 2), (unique, 0x10000142, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x61c61c` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x61c61c` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x61c61c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x61c61c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x61c620` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x61c620` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x61c624` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 64 | `0x61c624` | **CBRANCH** | `` | `(ram, 0x61c63c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x61c624` | **COPY** | `(unique, 0x1000013e, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 66 | `0x61c628` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 67 | `0x61c630` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x80, 2)` | Unsigned integer less-than (<) |
| 68 | `0x61c634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 69 | `0x61c634` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61c634` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61c634` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000000e, 8), (register, 0x4008, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x61c634` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x61c634` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000096, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x61c638` | **CBRANCH** | `` | `(ram, 0x61c61c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 75 | `0x61c638` | **COPY** | `(unique, 0x10000142, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 76 | `0x61c63c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 2)` | Store value to memory address |
| 77 | `0x61c63c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x1000013e, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x61c63c` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61c63c` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x61c63c` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61c63c` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x61c640` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x61c640` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x61c640` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x61c650` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x61c650` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x61c658` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xd1fd80, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x61c660` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd20580, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x61c664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 90 | `0x61c664` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61c664` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61c664` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000016, 8), (register, 0x4008, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x61c664` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x61c664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000be, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x61c668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 96 | `0x61c668` | **INDIRECT** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61c668` | **INDIRECT** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61c668` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000002e, 8), (register, 0x4008, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x61c668` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x61c668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d6, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x61c66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x61c66c` | **COPY** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2)` | Direct copy/assignment of a value |
| 103 | `0x61c66c` | **MULTIEQUAL** | `(ram, 0xd20e60, 2)` | `(ram, 0xd20e60, 2), (ram, 0xd20e60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x61c66c` | **COPY** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4)` | Direct copy/assignment of a value |
| 105 | `0x61c66c` | **MULTIEQUAL** | `(ram, 0xd20e68, 4)` | `(ram, 0xd20e68, 4), (ram, 0xd20e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (unique, 0x4a900, 2) | ? | — | 120 | 485 | 365 |
| GVar1 | (unique, 0x4a900, 2) | ? | — | 76 | 485 | 409 |
| GVar1 | (unique, 0x4a900, 2) | ? | — | 112 | 485 | 373 |
| uVar2 | (unique, 0x10000140, 2) | ? | — | 502 | 584 | 82 |
| uVar2 | (unique, 0x10000142, 2) | ? | — | 502 | 585 | 83 |
| uVar2 | (register, 0x4048, 2) | ? | — | 500 | 583 | 83 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 137 | 504 | 367 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 225 | 585 | 360 |
| uVar3 | (unique, 0x1000013e, 2) | ? | — | 499 | 583 | 84 |
| uVar3 | (register, 0x4048, 2) | ? | — | 497 | 582 | 85 |
| uVar3 | (register, 0x4048, 2) | ? | — | 496 | 578 | 82 |
| uVar3 | (register, 0x4048, 2) | ? | — | 497 | 499 | 2 |
| uVar3 | (register, 0x4048, 2) | ? | — | 504 | 505 | 1 |
| uVar4 | (register, 0x4078, 8) | ? | — | 545 | 576 | 31 |
| uVar5 | (register, 0x4078, 8) | ? | — | 565 | 577 | 12 |
| Row | (register, 0x4008, 2) | ? | — | 33 | 573 | 540 |
| pMessage | (register, 0x4000, 8) | ? | — | 245 | 547 | 302 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Row | typedef UInt16 word | 1 |
| pMessage | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar1 | (unique, 0x4a900, 2) | 0x61c5e8 | STORE@0x61c5ec |
| uVar2 | (register, 0x4048, 2) | 0x61c61c | INT_ZEXT@0x61c61c, COPY@0x61c624, INT_ADD@0x61c628, INT_ZEXT@0x61c61c |
| uVar3 | (register, 0x4048, 2) | 0x61c640 | INT_ZEXT@0x61c650, INT_ZEXT@0x61c650 |
| uVar3 | (register, 0x4048, 2) | 0x61c5c0 | INT_ZEXT@0x61c5c0, INT_ZEXT@0x61c5c0, INT_ZEXT@0x61c5c0, INT_ZEXT@0x61c5c0, INT_ZEXT@0x... |
| uVar3 | (register, 0x4048, 2) | 0x61c63c | MULTIEQUAL@0x61c640 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 56

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c574 | — |
| block_1 | BlockNode | B1 | 0x61c58c | — |
| block_2 | BlockNode | B2 | 0x61c60c | — |
| block_3 | BlockNode | B3 | 0x61c61c | — |
| block_4 | BlockNode | B4 | 0x61c628 | — |
| block_5 | BlockNode | B5 | 0x61c63c | — |
| block_6 | BlockNode | B6 | 0x61c594 | — |
| block_7 | BlockNode | B7 | 0x61c5c0 | — |
| block_8 | BlockNode | B8 | 0x61c5cc | — |
| block_9 | BlockNode | B9 | 0x61c5dc | — |
| block_10 | BlockNode | B10 | 0x61c5e8 | — |
| block_11 | BlockNode | B11 | 0x61c640 | — |
| block_12 | BlockNode | B12 | 0x61c66c | — |
| stmt_0 | StmtNode | assignment | 0x61c574 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x61c574 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x61c574 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x61c574 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | load | 0x61c580 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61c580 | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xd20e00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61c580 | 6 |
| expr_13 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000046, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x61c584 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x61c588 | 8 |
| expr_17 | ExprNode | None (ram, 0x61c66c, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x61c58c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x5, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x61c590 | 10 |
| expr_21 | ExprNode | None (ram, 0x61c60c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61c5b4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x61c5c0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x22f00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x61c5c0 | 13 |
| expr_27 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x61c5c0 | 14 |
| expr_29 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61c5c0 | 15 |
| expr_31 | ExprNode | (register, 0x4078, 8) (register, 0x4048, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x61c5c0 | 16 |
| expr_33 | ExprNode | (register, 0x4078, 8) (register, 0x4048, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x61c5c0 | 17 |
| expr_35 | ExprNode | (register, 0x4078, 8) (register, 0x4048, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x61c5c0 | 18 |
| expr_37 | ExprNode | (register, 0x4078, 8) (register, 0x4048, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x61c5c0 | 19 |
| expr_39 | ExprNode | (register, 0x4078, 8) (register, 0x4048, 2) | — | — |
| stmt_40 | StmtNode | load | 0x61c5c4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x61c5c4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x61c5c8 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x61c5c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x61c640, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x61c5cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd20580, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61c5cc | 25 |
| expr_51 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000036, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x61c5cc | 26 |
| expr_53 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x61c5cc | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ee, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_56 | StmtNode | load | 0x61c5d0 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61c5d4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x61c5d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x61c5e8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x61c5dc | 31 |
| expr_63 | ExprNode | (ram, 0xd20e68, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61c5e0 | 32 |
| expr_65 | ExprNode | (ram, 0xd20e60, 2) (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | load | 0x61c5e4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x61c5e4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x61c5e8 | 35 |
| expr_71 | ExprNode | (unique, 0x4a900, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x61c5e8 | 36 |
| expr_73 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x61c5e8 | 37 |
| expr_75 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | — | — |
| stmt_76 | StmtNode | store | 0x61c5ec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x61c5ec | 39 |
| expr_79 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x78, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61c5ec | 40 |
| expr_81 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x78, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61c5ec | 41 |
| expr_83 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x61c5ec | 42 |
| expr_85 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000001e, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x61c5ec | 43 |
| expr_87 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x61c5ec | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000106, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x61c5f0 | 45 |
| expr_91 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x61c5f0 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2... | — | — |
| stmt_94 | StmtNode | assignment | 0x61c5f4 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x61c5fc | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x80, 2) | — | — |
| stmt_98 | StmtNode | store | 0x61c600 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a900, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x61c600 | 50 |
| expr_101 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0x94, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61c600 | 51 |
| expr_103 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x61c604 | 52 |
| expr_105 | ExprNode | None (ram, 0x61c5c0, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x61c614 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x61c618 | 54 |
| expr_109 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x61c618 | 55 |
| expr_111 | ExprNode | (unique, 0x10000140, 2) (register, 0x4048, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x61c61c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 2) (unique, 0x10000140, 2), (unique, 0x10000142, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x61c61c | 57 |
| expr_115 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x61c61c | 58 |
| expr_117 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61c61c | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x61c61c | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 2) | — | — |
| stmt_122 | StmtNode | load | 0x61c620 | 61 |
| expr_123 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x61c620 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x61c624 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x61c624 | 64 |
| expr_129 | ExprNode | None (ram, 0x61c63c, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x61c624 | 65 |
| expr_131 | ExprNode | (unique, 0x1000013e, 2) (register, 0x4048, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x61c628 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x61c630 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x80, 2) | — | — |
| stmt_136 | StmtNode | store | 0x61c634 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x61c634 | 69 |
| expr_139 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0xef, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61c634 | 70 |
| expr_141 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0xef, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61c634 | 71 |
| expr_143 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000000e, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x61c634 | 72 |
| expr_145 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x61c634 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000096, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | branch | 0x61c638 | 74 |
| expr_149 | ExprNode | None (ram, 0x61c61c, 1), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x61c638 | 75 |
| expr_151 | ExprNode | (unique, 0x10000142, 2) (unique, 0x22f00, 2) | — | — |
| stmt_152 | StmtNode | store | 0x61c63c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x61c63c | 77 |
| expr_155 | ExprNode | (register, 0x4048, 2) (unique, 0x1000013e, 2), (unique, 0x22f00, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x61c63c | 78 |
| expr_157 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0xf5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61c63c | 79 |
| expr_159 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x61c63c | 80 |
| expr_161 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0xf5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61c63c | 81 |
| expr_163 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61c640 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (register, 0x4048, 2), (unique, ... | — | — |
| stmt_166 | StmtNode | assignment | 0x61c640 | 83 |
| expr_167 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x61c640 | 84 |
| expr_169 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61c650 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x61c650 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x61c658 | 87 |
| expr_175 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xd1fd80, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x61c660 | 88 |
| expr_177 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd20580, 8) | — | — |
| stmt_178 | StmtNode | store | 0x61c664 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x61c664 | 90 |
| expr_181 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0xb6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61c664 | 91 |
| expr_183 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0xb6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61c664 | 92 |
| expr_185 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000016, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x61c664 | 93 |
| expr_187 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x61c664 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000be, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | store | 0x61c668 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x61c668 | 96 |
| expr_193 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (const, 0xbd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61c668 | 97 |
| expr_195 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (const, 0xbd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61c668 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000002e, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x61c668 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x61c668 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d6, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | return | 0x61c66c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x61c66c | 102 |
| expr_205 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x61c66c | 103 |
| expr_207 | ExprNode | (ram, 0xd20e60, 2) (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x61c66c | 104 |
| expr_209 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61c66c | 105 |
| expr_211 | ExprNode | (ram, 0xd20e68, 4) (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c574 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x61c574 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x61c574 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x61c574 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x61c580 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 5 | 0x61c580 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e00, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xd20e00, 8) | inferred |
| 6 | 0x61c580 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000046, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 7 | 0x61c584 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x61c588 | if ((register, 0x101, 1)) goto (ram, 0x61c66c, 1) |  | (ram, 0x61c66c, 1), (register, 0x101, 1) | inferred |
| 9 | 0x61c58c | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x5, 2) | inferred |
| 10 | 0x61c590 | if ((register, 0x108, 1)) goto (ram, 0x61c60c, 1) |  | (ram, 0x61c60c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x61c5b4 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x61c5c0 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x22f00, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x22f00, 2) | inferred |
| 13 | 0x61c5c0 | (ram, 0xd20e60, 2) = phi((ram, 0xd20e60, 2), (ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | inferred |
| 14 | 0x61c5c0 | (ram, 0xd20e68, 4) = phi((ram, 0xd20e68, 4), (ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | inferred |
| 15 | 0x61c5c0 | (register, 0x4078, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4078, 8) | (register, 0x4048, 2) | inferred |
| 16 | 0x61c5c0 | (register, 0x4078, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4078, 8) | (register, 0x4048, 2) | inferred |
| 17 | 0x61c5c0 | (register, 0x4078, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4078, 8) | (register, 0x4048, 2) | inferred |
| 18 | 0x61c5c0 | (register, 0x4078, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4078, 8) | (register, 0x4048, 2) | inferred |
| 19 | 0x61c5c0 | (register, 0x4078, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4078, 8) | (register, 0x4048, 2) | inferred |
| 20 | 0x61c5c4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x61c5c4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 22 | 0x61c5c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 23 | 0x61c5c8 | if ((unique, 0x31500, 1)) goto (ram, 0x61c640, 1) |  | (ram, 0x61c640, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x61c5cc | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd20580, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd20580, 8) | inferred |
| 25 | 0x61c5cc | (unique, 0x100000e6, 8) = ptradd((unique, 0x10000036, 8), (const, 0x5, 8), (const, 0x100, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000036, 8), (const, 0x5, 8), (const, 0x100, 8) | inferred |
| 26 | 0x61c5cc | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 27 | 0x61c5cc | (unique, 0x24100, 8) = ptradd((unique, 0x100000ee, 8), (register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ee, 8), (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 28 | 0x61c5d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 29 | 0x61c5d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 30 | 0x61c5d8 | if ((register, 0x108, 1)) goto (ram, 0x61c5e8, 1) |  | (ram, 0x61c5e8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x61c5dc | (ram, 0xd20e68, 4) = copy((const, 0x0, 4)) | (ram, 0xd20e68, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x61c5e0 | (ram, 0xd20e60, 2) = copy((const, 0x0, 2)) | (ram, 0xd20e60, 2) | (const, 0x0, 2) | inferred |
| 33 | 0x61c5e4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x61c5e4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 35 | 0x61c5e8 | (unique, 0x4a900, 2) = phi((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x4a900, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 36 | 0x61c5e8 | (ram, 0xd20e60, 2) = phi((ram, 0xd20e60, 2), (ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | inferred |
| 37 | 0x61c5e8 | (ram, 0xd20e68, 4) = phi((ram, 0xd20e68, 4), (ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | inferred |
| 38 | 0x61c5ec | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 39 | 0x61c5ec | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x78, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x78, 4) | inferred |
| 40 | 0x61c5ec | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x78, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x78, 4) | inferred |
| 41 | 0x61c5ec | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 42 | 0x61c5ec | (unique, 0x100000fe, 8) = ptradd((unique, 0x1000001e, 8), (const, 0x5, 8), (const, 0x100, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000001e, 8), (const, 0x5, 8), (const, 0x100, 8) | inferred |
| 43 | 0x61c5ec | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 44 | 0x61c5ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000106, 8), (register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000106, 8), (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 45 | 0x61c5f0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x61c5f0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 47 | 0x61c5f4 | (unique, 0x22f00, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 48 | 0x61c5fc | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x80, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x80, 2) | inferred |
| 49 | 0x61c600 | *((unique, 0x24100, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a900, 2) | exact |
| 50 | 0x61c600 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0x94, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0x94, 4) | inferred |
| 51 | 0x61c600 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0x94, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0x94, 4) | inferred |
| 52 | 0x61c604 | if ((register, 0x105, 1)) goto (ram, 0x61c5c0, 1) |  | (ram, 0x61c5c0, 1), (register, 0x105, 1) | inferred |
| 53 | 0x61c614 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 54 | 0x61c618 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 55 | 0x61c618 | (unique, 0x10000140, 2) = copy((register, 0x4048, 2)) | (unique, 0x10000140, 2) | (register, 0x4048, 2) | inferred |
| 56 | 0x61c61c | (register, 0x4048, 2) = phi((unique, 0x10000140, 2), (unique, 0x10000142, 2)) | (register, 0x4048, 2) | (unique, 0x10000140, 2), (unique, 0x10000142, 2) | inferred |
| 57 | 0x61c61c | (ram, 0xd20e60, 2) = phi((ram, 0xd20e60, 2), (ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | inferred |
| 58 | 0x61c61c | (ram, 0xd20e68, 4) = phi((ram, 0xd20e68, 4), (ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | inferred |
| 59 | 0x61c61c | (register, 0x4058, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4058, 8) | (register, 0x4048, 2) | inferred |
| 60 | 0x61c61c | (register, 0x4058, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4058, 8) | (register, 0x4048, 2) | inferred |
| 61 | 0x61c620 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x61c620 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 63 | 0x61c624 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 64 | 0x61c624 | if ((unique, 0x31500, 1)) goto (ram, 0x61c63c, 1) |  | (ram, 0x61c63c, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x61c624 | (unique, 0x1000013e, 2) = copy((register, 0x4048, 2)) | (unique, 0x1000013e, 2) | (register, 0x4048, 2) | inferred |
| 66 | 0x61c628 | (unique, 0x22f00, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 67 | 0x61c630 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x80, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x80, 2) | inferred |
| 68 | 0x61c634 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 69 | 0x61c634 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xef, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xef, 4) | inferred |
| 70 | 0x61c634 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xef, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xef, 4) | inferred |
| 71 | 0x61c634 | (unique, 0x1000008e, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000000e, 8), (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 72 | 0x61c634 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 73 | 0x61c634 | (unique, 0xe300, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000096, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 74 | 0x61c638 | if ((register, 0x105, 1)) goto (ram, 0x61c61c, 1) |  | (ram, 0x61c61c, 1), (register, 0x105, 1) | inferred |
| 75 | 0x61c638 | (unique, 0x10000142, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x10000142, 2) | (unique, 0x22f00, 2) | inferred |
| 76 | 0x61c63c | *((register, 0x4000, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 2) | exact |
| 77 | 0x61c63c | (register, 0x4048, 2) = phi((unique, 0x1000013e, 2), (unique, 0x22f00, 2)) | (register, 0x4048, 2) | (unique, 0x1000013e, 2), (unique, 0x22f00, 2) | inferred |
| 78 | 0x61c63c | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xf5, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xf5, 4) | inferred |
| 79 | 0x61c63c | (ram, 0xd20e60, 2) = phi((ram, 0xd20e60, 2), (ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | inferred |
| 80 | 0x61c63c | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xf5, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xf5, 4) | inferred |
| 81 | 0x61c63c | (ram, 0xd20e68, 4) = phi((ram, 0xd20e68, 4), (ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | inferred |
| 82 | 0x61c640 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2), (unique, 0x22f00, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2), (unique, 0x22f00, 2) | inferred |
| 83 | 0x61c640 | (ram, 0xd20e60, 2) = phi((ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | inferred |
| 84 | 0x61c640 | (ram, 0xd20e68, 4) = phi((ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | inferred |
| 85 | 0x61c650 | (register, 0x4048, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 86 | 0x61c650 | (register, 0x4048, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 87 | 0x61c658 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fd80, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xd1fd80, 8) | inferred |
| 88 | 0x61c660 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd20580, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd20580, 8) | inferred |
| 89 | 0x61c664 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 90 | 0x61c664 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xb6, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xb6, 4) | inferred |
| 91 | 0x61c664 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xb6, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xb6, 4) | inferred |
| 92 | 0x61c664 | (unique, 0x100000b6, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000016, 8), (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 93 | 0x61c664 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 94 | 0x61c664 | (unique, 0xe300, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000be, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 95 | 0x61c668 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 96 | 0x61c668 | (ram, 0xd20e60, 2) = indirect((ram, 0xd20e60, 2), (const, 0xbd, 4)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (const, 0xbd, 4) | inferred |
| 97 | 0x61c668 | (ram, 0xd20e68, 4) = indirect((ram, 0xd20e68, 4), (const, 0xbd, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (const, 0xbd, 4) | inferred |
| 98 | 0x61c668 | (unique, 0x100000ce, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000002e, 8), (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 99 | 0x61c668 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 100 | 0x61c668 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d6, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 101 | 0x61c66c | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x61c66c | (ram, 0xd20e60, 2) = copy((ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2) | inferred |
| 103 | 0x61c66c | (ram, 0xd20e60, 2) = phi((ram, 0xd20e60, 2), (ram, 0xd20e60, 2)) | (ram, 0xd20e60, 2) | (ram, 0xd20e60, 2), (ram, 0xd20e60, 2) | inferred |
| 104 | 0x61c66c | (ram, 0xd20e68, 4) = copy((ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4) | inferred |
| 105 | 0x61c66c | (ram, 0xd20e68, 4) = phi((ram, 0xd20e68, 4), (ram, 0xd20e68, 4)) | (ram, 0xd20e68, 4) | (ram, 0xd20e68, 4), (ram, 0xd20e68, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x61c574\n0x61c588"]
    BB1["Block 1\n0x61c58c\n0x61c590"]
    BB2["Block 2\n0x61c60c\n0x61c618"]
    BB3["Block 3\n0x61c61c\n0x61c624"]
    BB4["Block 4\n0x61c628\n0x61c638"]
    BB5["Block 5\n0x61c63c\n0x61c63c"]
    BB6["Block 6\n0x61c594\n0x61c5bc"]
    BB7["Block 7\n0x61c5c0\n0x61c5c8"]
    BB8["Block 8\n0x61c5cc\n0x61c5d8"]
    BB9["Block 9\n0x61c5dc\n0x61c5e4"]
    BB10["Block 10\n0x61c5e8\n0x61c604"]
    BB11["Block 11\n0x61c640\n0x61c668"]
    BB12["Block 12\n0x61c66c\n0x61c66c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c574 | 0x61c588 | 0 | 2 |
| 1 | 0x61c58c | 0x61c590 | 1 | 2 |
| 2 | 0x61c60c | 0x61c618 | 1 | 1 |
| 3 | 0x61c61c | 0x61c624 | 2 | 2 |
| 4 | 0x61c628 | 0x61c638 | 1 | 2 |
| 5 | 0x61c63c | 0x61c63c | 2 | 1 |
| 6 | 0x61c594 | 0x61c5bc | 1 | 1 |
| 7 | 0x61c5c0 | 0x61c5c8 | 2 | 2 |
| 8 | 0x61c5cc | 0x61c5d8 | 1 | 2 |
| 9 | 0x61c5dc | 0x61c5e4 | 1 | 1 |
| 10 | 0x61c5e8 | 0x61c604 | 2 | 2 |
| 11 | 0x61c640 | 0x61c668 | 3 | 1 |
| 12 | 0x61c66c | 0x61c66c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x61c574\n0x61c58b"]
    BB1["Block 1\n0x61c58c\n0x61c593"]
    BB2["Block 2\n0x61c594\n0x61c5bf"]
    BB3["Block 3\n0x61c5c0\n0x61c5cb"]
    BB4["Block 4\n0x61c5cc\n0x61c5db"]
    BB5["Block 5\n0x61c5dc\n0x61c5e7"]
    BB6["Block 6\n0x61c5e8\n0x61c607"]
    BB7["Block 7\n0x61c608\n0x61c60b"]
    BB8["Block 8\n0x61c60c\n0x61c61b"]
    BB9["Block 9\n0x61c61c\n0x61c627"]
    BB10["Block 10\n0x61c628\n0x61c63b"]
    BB11["Block 11\n0x61c63c\n0x61c63f"]
    BB12["Block 12\n0x61c640\n0x61c66b"]
    BB13["Block 13\n0x61c66c\n0x61c66f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c574 | 0x61c58b | 6 |
| 1 | 0x61c58c | 0x61c593 | 2 |
| 2 | 0x61c594 | 0x61c5bf | 11 |
| 3 | 0x61c5c0 | 0x61c5cb | 3 |
| 4 | 0x61c5cc | 0x61c5db | 4 |
| 5 | 0x61c5dc | 0x61c5e7 | 3 |
| 6 | 0x61c5e8 | 0x61c607 | 8 |
| 7 | 0x61c608 | 0x61c60b | 1 |
| 8 | 0x61c60c | 0x61c61b | 4 |
| 9 | 0x61c61c | 0x61c627 | 3 |
| 10 | 0x61c628 | 0x61c63b | 5 |
| 11 | 0x61c63c | 0x61c63f | 1 |
| 12 | 0x61c640 | 0x61c66b | 11 |
| 13 | 0x61c66c | 0x61c66f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Row | typedef UInt16 word |
| parameter | pMessage | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBigMessage["SetBigMessage"]
    SetBigMessage_caller["SetBigMessage"]
    SetBigMessage_caller --> SetBigMessage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBigMessage` | `CHud` | `0x32ead0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948618` | — | — | DATA | No | Yes |
| `0x32eadc` | CHud::SetBigMessage | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a130` | — | — | INDIRECTION | No | Yes |
| `0x8d6b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CHud::SetBigMessage | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

