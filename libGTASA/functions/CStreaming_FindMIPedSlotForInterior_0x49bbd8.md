# Function: `FindMIPedSlotForInterior`

> **Qualified Name:** `CStreaming::FindMIPedSlotForInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49bbd8` |
| **Signature** | `Int32 FindMIPedSlotForInterior(Int32 Slot)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x49bbd8` .. `0x49bde7` |

## Function Metadata

**Comment:**

streaming.cpp:6579
DWARF DIE: 48f8c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49bbd8
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: Int32 FindMIPedSlotForInterior(Int32 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* streaming.cpp:6579
   DWARF DIE: 48f8c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CStreaming::FindMIPedSlotForInterior(Int32 Slot)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[DW_OP_constu: 0; DW_OP_stack_value]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 MI@[???] */
  iVar3 = ms_pedsLoaded[Slot % 8];
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if ((iVar3 < 0) || (ms_aInfoForModel[iVar3].m_status != '\x01')) {
    uVar1 = Slot + 8;
    if (-1 < Slot + 1) {
      uVar1 = Slot + 1;
    }
    iVar3 = ms_pedsLoaded[(int)((Slot + 1) - (uVar1 & 0xfffffff8))];
    if ((iVar3 < 0) || (ms_aInfoForModel[iVar3].m_status != '\x01')) {
      uVar1 = Slot + 2;
      uVar2 = Slot + 9;
      if (-1 < (int)uVar1) {
        uVar2 = uVar1;
      }
      iVar3 = ms_pedsLoaded[(int)(uVar1 - (uVar2 & 0xfffffff8))];
      if ((iVar3 < 0) || (ms_aInfoForModel[iVar3].m_status != '\x01')) {
        uVar1 = Slot + 3;
        uVar2 = Slot + 10;
        if (-1 < (int)uVar1) {
          uVar2 = uVar1;
        }
        iVar3 = ms_pedsLoaded[(int)(uVar1 - (uVar2 & 0xfffffff8))];
        if ((iVar3 < 0) || (ms_aInfoForModel[iVar3].m_status != '\x01')) {
          uVar1 = Slot + 4;
          uVar2 = Slot + 0xb;
          if (-1 < (int)uVar1) {
            uVar2 = uVar1;
          }
          iVar3 = ms_pedsLoaded[(int)(uVar1 - (uVar2 & 0xfffffff8))];
          if ((iVar3 < 0) || (ms_aInfoForModel[iVar3].m_status != '\x01')) {
            uVar1 = Slot + 5;
            uVar2 = Slot + 0xc;
            if (-1 < (int)uVar1) {
              uVar2 = uVar1;
            }
            iVar3 = ms_pedsLoaded[(int)(uVar1 - (uVar2 & 0xfffffff8))];
            if ((iVar3 < 0) || (ms_aInfoForModel[iVar3].m_status != '\x01')) {
              uVar1 = Slot + 6;
              uVar2 = Slot + 0xd;
              if (-1 < (int)uVar1) {
                uVar2 = uVar1;
              }
              iVar3 = ms_pedsLoaded[(int)(uVar1 - (uVar2 & 0xfffffff8))];
              if ((iVar3 < 0) || (ms_aInfoForModel[iVar3].m_status != '\x01')) {
                uVar1 = Slot + 7;
                uVar2 = Slot + 0xe;
                if (-1 < (int)uVar1) {
                  uVar2 = uVar1;
                }
                iVar3 = ms_pedsLoaded[(int)(uVar1 - (uVar2 & 0xfffffff8))];
                if ((iVar3 < 0) || (ms_aInfoForModel[iVar3].m_status != '\x01')) {
                  iVar3 = 7;
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49bbf0` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Signed integer remainder / modulo |
| 1 | `0x49bbf4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x49bbf4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x49bbf4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49bbf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000110, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x49bbf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x49bbf8` | **CBRANCH** | `` | `(ram, 0x49bc1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x49bc04` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x49bc10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x49bc10` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49bc10` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x49bc10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49bc14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 13 | `0x49bc18` | **CBRANCH** | `` | `(ram, 0x49bde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x49bc1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x49bc20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x49bc24` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 17 | `0x49bc28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 18 | `0x49bc28` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x49bc28` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x49bc2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 21 | `0x49bc30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 22 | `0x49bc34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000280, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x49bc34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x49bc34` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49bc34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000118, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x49bc34` | **CAST** | `(unique, 0x10000280, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 27 | `0x49bc38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 28 | `0x49bc38` | **CBRANCH** | `` | `(ram, 0x49bc5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x49bc44` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x49bc50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x49bc50` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49bc50` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x49bc50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49bc54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 35 | `0x49bc58` | **CBRANCH** | `` | `(ram, 0x49bde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x49bc5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 37 | `0x49bc60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer addition |
| 38 | `0x49bc64` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000284, 4)` | Signed integer less-than (<) |
| 39 | `0x49bc64` | **CAST** | `(unique, 0x10000284, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 40 | `0x49bc68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 41 | `0x49bc68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x49bc68` | **COPY** | `(unique, 0x10000278, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x49bc68` | **COPY** | `(unique, 0x1000027c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 44 | `0x49bc6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 45 | `0x49bc70` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 46 | `0x49bc74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000288, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x49bc74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x49bc74` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49bc74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000120, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x49bc74` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 51 | `0x49bc78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 52 | `0x49bc78` | **CBRANCH** | `` | `(ram, 0x49bc9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x49bc84` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x49bc90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x49bc90` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49bc90` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000b0, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x49bc90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x49bc94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 59 | `0x49bc98` | **CBRANCH** | `` | `(ram, 0x49bde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x49bc9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 61 | `0x49bca0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer addition |
| 62 | `0x49bca4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000028c, 4)` | Signed integer less-than (<) |
| 63 | `0x49bca4` | **CAST** | `(unique, 0x1000028c, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 64 | `0x49bca8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 65 | `0x49bca8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x49bca8` | **COPY** | `(unique, 0x10000270, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 67 | `0x49bca8` | **COPY** | `(unique, 0x10000274, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 68 | `0x49bcac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 69 | `0x49bcb0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 70 | `0x49bcb4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000290, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x49bcb4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x49bcb4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x49bcb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000128, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x49bcb4` | **CAST** | `(unique, 0x10000290, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 75 | `0x49bcb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 76 | `0x49bcb8` | **CBRANCH** | `` | `(ram, 0x49bcdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x49bcc4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x49bcd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x49bcd0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x49bcd0` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100000c0, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x49bcd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000200, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49bcd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 83 | `0x49bcd8` | **CBRANCH** | `` | `(ram, 0x49bde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x49bcdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x49bce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Integer addition |
| 86 | `0x49bce4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000294, 4)` | Signed integer less-than (<) |
| 87 | `0x49bce4` | **CAST** | `(unique, 0x10000294, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 88 | `0x49bce8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 89 | `0x49bce8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x49bce8` | **COPY** | `(unique, 0x10000268, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 91 | `0x49bce8` | **COPY** | `(unique, 0x1000026c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 92 | `0x49bcec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 93 | `0x49bcf0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 94 | `0x49bcf4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000298, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x49bcf4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x49bcf4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49bcf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000130, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x49bcf4` | **CAST** | `(unique, 0x10000298, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 99 | `0x49bcf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 100 | `0x49bcf8` | **CBRANCH** | `` | `(ram, 0x49bd1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x49bd04` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x49bd10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x49bd10` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x49bd10` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x100000d0, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x49bd10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000210, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49bd14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 107 | `0x49bd18` | **CBRANCH** | `` | `(ram, 0x49bde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x49bd1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer addition |
| 109 | `0x49bd20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer addition |
| 110 | `0x49bd24` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000029c, 4)` | Signed integer less-than (<) |
| 111 | `0x49bd24` | **CAST** | `(unique, 0x1000029c, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 112 | `0x49bd28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 113 | `0x49bd28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x49bd28` | **COPY** | `(unique, 0x10000260, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 115 | `0x49bd28` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 116 | `0x49bd2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 117 | `0x49bd30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 118 | `0x49bd34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002a0, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x49bd34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x49bd34` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x49bd34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000138, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x49bd34` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 123 | `0x49bd38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 124 | `0x49bd38` | **CBRANCH** | `` | `(ram, 0x49bd5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x49bd44` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x49bd50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x49bd50` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x49bd50` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x100000e0, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x49bd50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000220, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x49bd54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 131 | `0x49bd58` | **CBRANCH** | `` | `(ram, 0x49bde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x49bd5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer addition |
| 133 | `0x49bd60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Integer addition |
| 134 | `0x49bd64` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002a4, 4)` | Signed integer less-than (<) |
| 135 | `0x49bd64` | **CAST** | `(unique, 0x100002a4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 136 | `0x49bd68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 137 | `0x49bd68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x49bd68` | **COPY** | `(unique, 0x10000258, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 139 | `0x49bd68` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 140 | `0x49bd6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 141 | `0x49bd70` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 142 | `0x49bd74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002a8, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x49bd74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x49bd74` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x49bd74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000140, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x49bd74` | **CAST** | `(unique, 0x100002a8, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 147 | `0x49bd78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 148 | `0x49bd78` | **CBRANCH** | `` | `(ram, 0x49bd9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x49bd84` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x49bd90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x49bd90` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x49bd90` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x100000f0, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x49bd90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000230, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x49bd94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 155 | `0x49bd98` | **CBRANCH** | `` | `(ram, 0x49bde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x49bd9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer addition |
| 157 | `0x49bda0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Integer addition |
| 158 | `0x49bda4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002ac, 4)` | Signed integer less-than (<) |
| 159 | `0x49bda4` | **CAST** | `(unique, 0x100002ac, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 160 | `0x49bda8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 161 | `0x49bda8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x49bda8` | **COPY** | `(unique, 0x10000250, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 163 | `0x49bda8` | **COPY** | `(unique, 0x10000254, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 164 | `0x49bdac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 165 | `0x49bdb0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 166 | `0x49bdb4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002b0, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x49bdb4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x49bdb4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x49bdb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000148, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x49bdb4` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 171 | `0x49bdb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 172 | `0x49bdb8` | **CBRANCH** | `` | `(ram, 0x49bddc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x49bdc4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 174 | `0x49bdd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x49bdd0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x49bdd0` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000100, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x49bdd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000240, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x49bdd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 179 | `0x49bdd8` | **CBRANCH** | `` | `(ram, 0x49bde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x49bddc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 181 | `0x49bde0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x49bde4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 183 | `0x49bde4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SREM | Signed integer remainder / modulo |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4000, 4) | ? | — | 27 | 461 | 434 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 155 | 576 | 421 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 220 | 575 | 355 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 285 | 574 | 289 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 350 | 573 | 223 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 415 | 572 | 157 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 480 | 570 | 90 |
| uVar2 | (unique, 0x10000250, 4) | ? | — | 570 | 1017 | 447 |
| uVar2 | (unique, 0x10000254, 4) | ? | — | 570 | 1018 | 448 |
| uVar2 | (unique, 0x10000258, 4) | ? | — | 572 | 1019 | 447 |
| uVar2 | (unique, 0x1000025c, 4) | ? | — | 572 | 1020 | 448 |
| uVar2 | (unique, 0x10000260, 4) | ? | — | 573 | 1021 | 448 |
| uVar2 | (unique, 0x10000264, 4) | ? | — | 573 | 1022 | 449 |
| uVar2 | (unique, 0x10000268, 4) | ? | — | 574 | 1023 | 449 |
| uVar2 | (unique, 0x1000026c, 4) | ? | — | 574 | 1024 | 450 |
| uVar2 | (unique, 0x10000270, 4) | ? | — | 575 | 1025 | 450 |
| uVar2 | (unique, 0x10000274, 4) | ? | — | 575 | 1026 | 451 |
| uVar2 | (unique, 0x10000278, 4) | ? | — | 576 | 1027 | 451 |
| uVar2 | (unique, 0x1000027c, 4) | ? | — | 576 | 1028 | 452 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 71 | 578 | 507 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 129 | 1030 | 901 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 194 | 1032 | 838 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 259 | 1034 | 775 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 324 | 1036 | 712 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 389 | 1038 | 649 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 454 | 1040 | 586 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 90 | 578 | 488 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 88 | 578 | 490 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 33 | 871 | 838 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 98 | 871 | 773 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 163 | 871 | 708 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 228 | 871 | 643 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 293 | 871 | 578 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 358 | 871 | 513 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 423 | 871 | 448 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 488 | 871 | 383 |
| iVar3 | (register, 0x4040, 4) | ? | — | 726 | 871 | 145 |
| iVar3 | (register, 0x4040, 4) | ? | — | 871 | 872 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Slot | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x49bc68 | INT_AND@0x49bc6c |
| uVar2 | (unique, 0x3b200, 4) | 0x49bca8 | INT_AND@0x49bcac |
| uVar2 | (unique, 0x3b200, 4) | 0x49bce8 | INT_AND@0x49bcec |
| uVar2 | (unique, 0x3b200, 4) | 0x49bd28 | INT_AND@0x49bd2c |
| uVar2 | (unique, 0x3b200, 4) | 0x49bd68 | INT_AND@0x49bd6c |
| uVar2 | (unique, 0x3b200, 4) | 0x49bda8 | INT_AND@0x49bdac |
| uVar1 | (unique, 0x3c500, 4) | 0x49bc28 | INT_AND@0x49bc2c |
| iVar3 | (register, 0x4040, 4) | 0x49bde0 | COPY@0x49bde4 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 118

## Decompiler AST

Nodes: 401 | Edges: 400

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49bbd8 | — |
| block_1 | BlockNode | B1 | 0x49bbfc | — |
| block_2 | BlockNode | B2 | 0x49bc1c | — |
| block_3 | BlockNode | B3 | 0x49bc28 | — |
| block_4 | BlockNode | B4 | 0x49bc28 | — |
| block_5 | BlockNode | B5 | 0x49bc3c | — |
| block_6 | BlockNode | B6 | 0x49bc5c | — |
| block_7 | BlockNode | B7 | 0x49bc68 | — |
| block_8 | BlockNode | B8 | 0x49bc68 | — |
| block_9 | BlockNode | B9 | 0x49bc7c | — |
| block_10 | BlockNode | B10 | 0x49bc9c | — |
| block_11 | BlockNode | B11 | 0x49bca8 | — |
| block_12 | BlockNode | B12 | 0x49bca8 | — |
| block_13 | BlockNode | B13 | 0x49bcbc | — |
| block_14 | BlockNode | B14 | 0x49bcdc | — |
| block_15 | BlockNode | B15 | 0x49bce8 | — |
| block_16 | BlockNode | B16 | 0x49bce8 | — |
| block_17 | BlockNode | B17 | 0x49bcfc | — |
| block_18 | BlockNode | B18 | 0x49bd1c | — |
| block_19 | BlockNode | B19 | 0x49bd28 | — |
| block_20 | BlockNode | B20 | 0x49bd28 | — |
| block_21 | BlockNode | B21 | 0x49bd3c | — |
| block_22 | BlockNode | B22 | 0x49bd5c | — |
| block_23 | BlockNode | B23 | 0x49bd68 | — |
| block_24 | BlockNode | B24 | 0x49bd68 | — |
| block_25 | BlockNode | B25 | 0x49bd7c | — |
| block_26 | BlockNode | B26 | 0x49bd9c | — |
| block_27 | BlockNode | B27 | 0x49bda8 | — |
| block_28 | BlockNode | B28 | 0x49bda8 | — |
| block_29 | BlockNode | B29 | 0x49bdbc | — |
| block_30 | BlockNode | B30 | 0x49bddc | — |
| block_31 | BlockNode | B31 | 0x49bde0 | — |
| stmt_0 | StmtNode | assignment | 0x49bbf0 | 0 |
| expr_1 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49bbf4 | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_4 | StmtNode | load | 0x49bbf4 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49bbf4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49bbf4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000110, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_10 | StmtNode | assignment | 0x49bbf8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x49bbf8 | 6 |
| expr_13 | ExprNode | None (ram, 0x49bc1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x49bc04 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x49bc10 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49bc10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49bc10 | 10 |
| expr_21 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000090, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x49bc10 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d0, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49bc14 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x49bc18 | 13 |
| expr_27 | ExprNode | None (ram, 0x49bde0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x49bc1c | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49bc20 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49bc24 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x49bc28 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49bc28 | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49bc28 | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49bc2c | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (unique, 0x3c500, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49bc30 | 21 |
| expr_43 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49bc34 | 22 |
| expr_45 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000280, 4) | — | — |
| stmt_46 | StmtNode | load | 0x49bc34 | 23 |
| expr_47 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49bc34 | 24 |
| expr_49 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49bc34 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000118, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x49bc34 | 26 |
| expr_53 | ExprNode | (unique, 0x10000280, 4) (unique, 0x79a00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49bc38 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x49bc38 | 28 |
| expr_57 | ExprNode | None (ram, 0x49bc5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x49bc44 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x49bc50 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49bc50 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49bc50 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000a0, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x49bc50 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e0, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49bc54 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x49bc58 | 35 |
| expr_71 | ExprNode | None (ram, 0x49bde0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x49bc5c | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49bc60 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49bc64 | 38 |
| expr_77 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000284, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49bc64 | 39 |
| expr_79 | ExprNode | (unique, 0x10000284, 4) (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x49bc68 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x49bc68 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000278, 4), (unique, 0x1000027c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49bc68 | 42 |
| expr_85 | ExprNode | (unique, 0x10000278, 4) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49bc68 | 43 |
| expr_87 | ExprNode | (unique, 0x1000027c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49bc6c | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49bc70 | 45 |
| expr_91 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49bc74 | 46 |
| expr_93 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000288, 4) | — | — |
| stmt_94 | StmtNode | load | 0x49bc74 | 47 |
| expr_95 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49bc74 | 48 |
| expr_97 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49bc74 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000120, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_100 | StmtNode | assignment | 0x49bc74 | 50 |
| expr_101 | ExprNode | (unique, 0x10000288, 4) (unique, 0x79a00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49bc78 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x49bc78 | 52 |
| expr_105 | ExprNode | None (ram, 0x49bc9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x49bc84 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x49bc90 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49bc90 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49bc90 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000b0, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x49bc90 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f0, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49bc94 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x49bc98 | 59 |
| expr_119 | ExprNode | None (ram, 0x49bde0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x49bc9c | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49bca0 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49bca4 | 62 |
| expr_125 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x1000028c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49bca4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000028c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x49bca8 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x49bca8 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000270, 4), (unique, 0x10000274, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49bca8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000270, 4) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49bca8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000274, 4) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49bcac | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49bcb0 | 69 |
| expr_139 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49bcb4 | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000290, 4) | — | — |
| stmt_142 | StmtNode | load | 0x49bcb4 | 71 |
| expr_143 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x49bcb4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49bcb4 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000128, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_148 | StmtNode | assignment | 0x49bcb4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000290, 4) (unique, 0x79a00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49bcb8 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x49bcb8 | 76 |
| expr_153 | ExprNode | None (ram, 0x49bcdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x49bcc4 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_156 | StmtNode | load | 0x49bcd0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49bcd0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49bcd0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000c0, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x49bcd0 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000200, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49bcd4 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x49bcd8 | 83 |
| expr_167 | ExprNode | None (ram, 0x49bde0, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x49bcdc | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49bce0 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49bce4 | 86 |
| expr_173 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000294, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49bce4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000294, 4) (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x49bce8 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x49bce8 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000268, 4), (unique, 0x1000026c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49bce8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000268, 4) (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49bce8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000026c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49bcec | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49bcf0 | 93 |
| expr_187 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49bcf4 | 94 |
| expr_189 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000298, 4) | — | — |
| stmt_190 | StmtNode | load | 0x49bcf4 | 95 |
| expr_191 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49bcf4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49bcf4 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000130, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_196 | StmtNode | assignment | 0x49bcf4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000298, 4) (unique, 0x79a00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49bcf8 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x49bcf8 | 100 |
| expr_201 | ExprNode | None (ram, 0x49bd1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x49bd04 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_204 | StmtNode | load | 0x49bd10 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49bd10 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49bd10 | 104 |
| expr_209 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100000d0, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x49bd10 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000210, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x49bd14 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x49bd18 | 107 |
| expr_215 | ExprNode | None (ram, 0x49bde0, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x49bd1c | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49bd20 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49bd24 | 110 |
| expr_221 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x1000029c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49bd24 | 111 |
| expr_223 | ExprNode | (unique, 0x1000029c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x49bd28 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x49bd28 | 113 |
| expr_227 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000260, 4), (unique, 0x10000264, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49bd28 | 114 |
| expr_229 | ExprNode | (unique, 0x10000260, 4) (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49bd28 | 115 |
| expr_231 | ExprNode | (unique, 0x10000264, 4) (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49bd2c | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49bd30 | 117 |
| expr_235 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49bd34 | 118 |
| expr_237 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002a0, 4) | — | — |
| stmt_238 | StmtNode | load | 0x49bd34 | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x49bd34 | 120 |
| expr_241 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x49bd34 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000138, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_244 | StmtNode | assignment | 0x49bd34 | 122 |
| expr_245 | ExprNode | (unique, 0x100002a0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49bd38 | 123 |
| expr_247 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x49bd38 | 124 |
| expr_249 | ExprNode | None (ram, 0x49bd5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x49bd44 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_252 | StmtNode | load | 0x49bd50 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49bd50 | 127 |
| expr_255 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x49bd50 | 128 |
| expr_257 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000e0, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x49bd50 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000220, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x49bd54 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x49bd58 | 131 |
| expr_263 | ExprNode | None (ram, 0x49bde0, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x49bd5c | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x49bd60 | 133 |
| expr_267 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x49bd64 | 134 |
| expr_269 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100002a4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49bd64 | 135 |
| expr_271 | ExprNode | (unique, 0x100002a4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x49bd68 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x49bd68 | 137 |
| expr_275 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000258, 4), (unique, 0x1000025c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49bd68 | 138 |
| expr_277 | ExprNode | (unique, 0x10000258, 4) (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49bd68 | 139 |
| expr_279 | ExprNode | (unique, 0x1000025c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49bd6c | 140 |
| expr_281 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49bd70 | 141 |
| expr_283 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49bd74 | 142 |
| expr_285 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002a8, 4) | — | — |
| stmt_286 | StmtNode | load | 0x49bd74 | 143 |
| expr_287 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x49bd74 | 144 |
| expr_289 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x49bd74 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000140, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_292 | StmtNode | assignment | 0x49bd74 | 146 |
| expr_293 | ExprNode | (unique, 0x100002a8, 4) (unique, 0x79a00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49bd78 | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x49bd78 | 148 |
| expr_297 | ExprNode | None (ram, 0x49bd9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x49bd84 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_300 | StmtNode | load | 0x49bd90 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x49bd90 | 151 |
| expr_303 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x49bd90 | 152 |
| expr_305 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100000f0, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_306 | StmtNode | assignment | 0x49bd90 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000230, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49bd94 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x49bd98 | 155 |
| expr_311 | ExprNode | None (ram, 0x49bde0, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x49bd9c | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49bda0 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xe, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49bda4 | 158 |
| expr_317 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100002ac, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49bda4 | 159 |
| expr_319 | ExprNode | (unique, 0x100002ac, 4) (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x49bda8 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x49bda8 | 161 |
| expr_323 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000250, 4), (unique, 0x10000254, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49bda8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000250, 4) (unique, 0x22f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49bda8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000254, 4) (unique, 0x22f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49bdac | 164 |
| expr_329 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49bdb0 | 165 |
| expr_331 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49bdb4 | 166 |
| expr_333 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002b0, 4) | — | — |
| stmt_334 | StmtNode | load | 0x49bdb4 | 167 |
| expr_335 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x49bdb4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x49bdb4 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000148, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_340 | StmtNode | assignment | 0x49bdb4 | 170 |
| expr_341 | ExprNode | (unique, 0x100002b0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49bdb8 | 171 |
| expr_343 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x49bdb8 | 172 |
| expr_345 | ExprNode | None (ram, 0x49bddc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x49bdc4 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_348 | StmtNode | load | 0x49bdd0 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49bdd0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49bdd0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000100, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x49bdd0 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000240, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x49bdd4 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x49bdd8 | 179 |
| expr_359 | ExprNode | None (ram, 0x49bde0, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x49bddc | 180 |
| expr_361 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49bde0 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x... | — | — |
| stmt_364 | StmtNode | return | 0x49bde4 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49bde4 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49bbf0 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 1 | 0x49bbf4 | (unique, 0xb700, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0xb700, 8) | (unique, 0x79a00, 4) | inferred |
| 2 | 0x49bbf4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x49bbf4 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 4 | 0x49bbf4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000110, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000110, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x49bbf8 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x49bbf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bc1c, 1) |  | (ram, 0x49bc1c, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x49bc04 | (register, 0x4050, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 8 | 0x49bc10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x49bc10 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 10 | 0x49bc10 | (unique, 0x100001d0, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 11 | 0x49bc10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d0, 8), (const, 0x10, 8) | inferred |
| 12 | 0x49bc14 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x49bc18 | if ((register, 0x108, 1)) goto (ram, 0x49bde0, 1) |  | (ram, 0x49bde0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x49bc1c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 15 | 0x49bc20 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 16 | 0x49bc24 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x49bc28 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 18 | 0x49bc28 | (unique, 0x3c500, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 19 | 0x49bc28 | (unique, 0x3c500, 4) = phi((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 20 | 0x49bc2c | (unique, 0x24300, 4) = int_and((unique, 0x3c500, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3c500, 4), (const, 0xfffffff8, 4) | inferred |
| 21 | 0x49bc30 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 22 | 0x49bc34 | (unique, 0xb700, 8) = int_sext((unique, 0x10000280, 4)) | (unique, 0xb700, 8) | (unique, 0x10000280, 4) | inferred |
| 23 | 0x49bc34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x49bc34 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 25 | 0x49bc34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000118, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000118, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 26 | 0x49bc34 | (unique, 0x10000280, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000280, 4) | (unique, 0x79a00, 4) | inferred |
| 27 | 0x49bc38 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x49bc38 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bc5c, 1) |  | (ram, 0x49bc5c, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x49bc44 | (register, 0x4050, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 30 | 0x49bc50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x49bc50 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 32 | 0x49bc50 | (unique, 0x100001e0, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 33 | 0x49bc50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e0, 8), (const, 0x10, 8) | inferred |
| 34 | 0x49bc54 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 35 | 0x49bc58 | if ((register, 0x108, 1)) goto (ram, 0x49bde0, 1) |  | (ram, 0x49bde0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x49bc5c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 37 | 0x49bc60 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x9, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x9, 4) | exact |
| 38 | 0x49bc64 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000284, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000284, 4) | inferred |
| 39 | 0x49bc64 | (unique, 0x10000284, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000284, 4) | (unique, 0x22f00, 4) | inferred |
| 40 | 0x49bc68 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 41 | 0x49bc68 | (unique, 0x3b200, 4) = phi((unique, 0x10000278, 4), (unique, 0x1000027c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000278, 4), (unique, 0x1000027c, 4) | inferred |
| 42 | 0x49bc68 | (unique, 0x10000278, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000278, 4) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x49bc68 | (unique, 0x1000027c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000027c, 4) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x49bc6c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 45 | 0x49bc70 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 46 | 0x49bc74 | (unique, 0xb700, 8) = int_sext((unique, 0x10000288, 4)) | (unique, 0xb700, 8) | (unique, 0x10000288, 4) | inferred |
| 47 | 0x49bc74 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x49bc74 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 49 | 0x49bc74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000120, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000120, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 50 | 0x49bc74 | (unique, 0x10000288, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000288, 4) | (unique, 0x79a00, 4) | inferred |
| 51 | 0x49bc78 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x49bc78 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bc9c, 1) |  | (ram, 0x49bc9c, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x49bc84 | (register, 0x4050, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 54 | 0x49bc90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x49bc90 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 56 | 0x49bc90 | (unique, 0x100001f0, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000b0, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 57 | 0x49bc90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f0, 8), (const, 0x10, 8) | inferred |
| 58 | 0x49bc94 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 59 | 0x49bc98 | if ((register, 0x108, 1)) goto (ram, 0x49bde0, 1) |  | (ram, 0x49bde0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x49bc9c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 61 | 0x49bca0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xa, 4) | exact |
| 62 | 0x49bca4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000028c, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000028c, 4) | inferred |
| 63 | 0x49bca4 | (unique, 0x1000028c, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000028c, 4) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x49bca8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 65 | 0x49bca8 | (unique, 0x3b200, 4) = phi((unique, 0x10000270, 4), (unique, 0x10000274, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000270, 4), (unique, 0x10000274, 4) | inferred |
| 66 | 0x49bca8 | (unique, 0x10000270, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000270, 4) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x49bca8 | (unique, 0x10000274, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000274, 4) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x49bcac | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 69 | 0x49bcb0 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 70 | 0x49bcb4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000290, 4)) | (unique, 0xb700, 8) | (unique, 0x10000290, 4) | inferred |
| 71 | 0x49bcb4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x49bcb4 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 73 | 0x49bcb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000128, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000128, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 74 | 0x49bcb4 | (unique, 0x10000290, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000290, 4) | (unique, 0x79a00, 4) | inferred |
| 75 | 0x49bcb8 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x49bcb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bcdc, 1) |  | (ram, 0x49bcdc, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x49bcc4 | (register, 0x4050, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 78 | 0x49bcd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x49bcd0 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 80 | 0x49bcd0 | (unique, 0x10000200, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000c0, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 81 | 0x49bcd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000200, 8), (const, 0x10, 8) | inferred |
| 82 | 0x49bcd4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 83 | 0x49bcd8 | if ((register, 0x108, 1)) goto (ram, 0x49bde0, 1) |  | (ram, 0x49bde0, 1), (register, 0x108, 1) | inferred |
| 84 | 0x49bcdc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | exact |
| 85 | 0x49bce0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xb, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xb, 4) | exact |
| 86 | 0x49bce4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000294, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000294, 4) | inferred |
| 87 | 0x49bce4 | (unique, 0x10000294, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000294, 4) | (unique, 0x22f00, 4) | inferred |
| 88 | 0x49bce8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 89 | 0x49bce8 | (unique, 0x3b200, 4) = phi((unique, 0x10000268, 4), (unique, 0x1000026c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000268, 4), (unique, 0x1000026c, 4) | inferred |
| 90 | 0x49bce8 | (unique, 0x10000268, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000268, 4) | (unique, 0x22f00, 4) | inferred |
| 91 | 0x49bce8 | (unique, 0x1000026c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026c, 4) | (unique, 0x22f00, 4) | inferred |
| 92 | 0x49bcec | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 93 | 0x49bcf0 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 94 | 0x49bcf4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000298, 4)) | (unique, 0xb700, 8) | (unique, 0x10000298, 4) | inferred |
| 95 | 0x49bcf4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x49bcf4 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 97 | 0x49bcf4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000130, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000130, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 98 | 0x49bcf4 | (unique, 0x10000298, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000298, 4) | (unique, 0x79a00, 4) | inferred |
| 99 | 0x49bcf8 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x49bcf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bd1c, 1) |  | (ram, 0x49bd1c, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x49bd04 | (register, 0x4050, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 102 | 0x49bd10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x49bd10 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 104 | 0x49bd10 | (unique, 0x10000210, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000d0, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 105 | 0x49bd10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000210, 8), (const, 0x10, 8) | inferred |
| 106 | 0x49bd14 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 107 | 0x49bd18 | if ((register, 0x108, 1)) goto (ram, 0x49bde0, 1) |  | (ram, 0x49bde0, 1), (register, 0x108, 1) | inferred |
| 108 | 0x49bd1c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x5, 4) | exact |
| 109 | 0x49bd20 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xc, 4) | exact |
| 110 | 0x49bd24 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000029c, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000029c, 4) | inferred |
| 111 | 0x49bd24 | (unique, 0x1000029c, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000029c, 4) | (unique, 0x22f00, 4) | inferred |
| 112 | 0x49bd28 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 113 | 0x49bd28 | (unique, 0x3b200, 4) = phi((unique, 0x10000260, 4), (unique, 0x10000264, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000260, 4), (unique, 0x10000264, 4) | inferred |
| 114 | 0x49bd28 | (unique, 0x10000260, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000260, 4) | (unique, 0x22f00, 4) | inferred |
| 115 | 0x49bd28 | (unique, 0x10000264, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000264, 4) | (unique, 0x22f00, 4) | inferred |
| 116 | 0x49bd2c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 117 | 0x49bd30 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 118 | 0x49bd34 | (unique, 0xb700, 8) = int_sext((unique, 0x100002a0, 4)) | (unique, 0xb700, 8) | (unique, 0x100002a0, 4) | inferred |
| 119 | 0x49bd34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x49bd34 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 121 | 0x49bd34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000138, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000138, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 122 | 0x49bd34 | (unique, 0x100002a0, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002a0, 4) | (unique, 0x79a00, 4) | inferred |
| 123 | 0x49bd38 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x49bd38 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bd5c, 1) |  | (ram, 0x49bd5c, 1), (unique, 0x30c00, 1) | inferred |
| 125 | 0x49bd44 | (register, 0x4050, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 126 | 0x49bd50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x49bd50 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 128 | 0x49bd50 | (unique, 0x10000220, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000e0, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 129 | 0x49bd50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000220, 8), (const, 0x10, 8) | inferred |
| 130 | 0x49bd54 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 131 | 0x49bd58 | if ((register, 0x108, 1)) goto (ram, 0x49bde0, 1) |  | (ram, 0x49bde0, 1), (register, 0x108, 1) | inferred |
| 132 | 0x49bd5c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x6, 4) | exact |
| 133 | 0x49bd60 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xd, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xd, 4) | exact |
| 134 | 0x49bd64 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100002a4, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100002a4, 4) | inferred |
| 135 | 0x49bd64 | (unique, 0x100002a4, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100002a4, 4) | (unique, 0x22f00, 4) | inferred |
| 136 | 0x49bd68 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 137 | 0x49bd68 | (unique, 0x3b200, 4) = phi((unique, 0x10000258, 4), (unique, 0x1000025c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000258, 4), (unique, 0x1000025c, 4) | inferred |
| 138 | 0x49bd68 | (unique, 0x10000258, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000258, 4) | (unique, 0x22f00, 4) | inferred |
| 139 | 0x49bd68 | (unique, 0x1000025c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000025c, 4) | (unique, 0x22f00, 4) | inferred |
| 140 | 0x49bd6c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 141 | 0x49bd70 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 142 | 0x49bd74 | (unique, 0xb700, 8) = int_sext((unique, 0x100002a8, 4)) | (unique, 0xb700, 8) | (unique, 0x100002a8, 4) | inferred |
| 143 | 0x49bd74 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x49bd74 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 145 | 0x49bd74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000140, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000140, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 146 | 0x49bd74 | (unique, 0x100002a8, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002a8, 4) | (unique, 0x79a00, 4) | inferred |
| 147 | 0x49bd78 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x49bd78 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bd9c, 1) |  | (ram, 0x49bd9c, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x49bd84 | (register, 0x4050, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 150 | 0x49bd90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x49bd90 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 152 | 0x49bd90 | (unique, 0x10000230, 8) = ptradd((unique, 0x100000f0, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000230, 8) | (unique, 0x100000f0, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 153 | 0x49bd90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000230, 8), (const, 0x10, 8) | inferred |
| 154 | 0x49bd94 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 155 | 0x49bd98 | if ((register, 0x108, 1)) goto (ram, 0x49bde0, 1) |  | (ram, 0x49bde0, 1), (register, 0x108, 1) | inferred |
| 156 | 0x49bd9c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 157 | 0x49bda0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xe, 4) | exact |
| 158 | 0x49bda4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100002ac, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100002ac, 4) | inferred |
| 159 | 0x49bda4 | (unique, 0x100002ac, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100002ac, 4) | (unique, 0x22f00, 4) | inferred |
| 160 | 0x49bda8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 161 | 0x49bda8 | (unique, 0x3b200, 4) = phi((unique, 0x10000250, 4), (unique, 0x10000254, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000250, 4), (unique, 0x10000254, 4) | inferred |
| 162 | 0x49bda8 | (unique, 0x10000250, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000250, 4) | (unique, 0x22f00, 4) | inferred |
| 163 | 0x49bda8 | (unique, 0x10000254, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000254, 4) | (unique, 0x22f00, 4) | inferred |
| 164 | 0x49bdac | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffff8, 4) | inferred |
| 165 | 0x49bdb0 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 166 | 0x49bdb4 | (unique, 0xb700, 8) = int_sext((unique, 0x100002b0, 4)) | (unique, 0xb700, 8) | (unique, 0x100002b0, 4) | inferred |
| 167 | 0x49bdb4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x49bdb4 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 169 | 0x49bdb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000148, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000148, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 170 | 0x49bdb4 | (unique, 0x100002b0, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002b0, 4) | (unique, 0x79a00, 4) | inferred |
| 171 | 0x49bdb8 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 172 | 0x49bdb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bddc, 1) |  | (ram, 0x49bddc, 1), (unique, 0x30c00, 1) | inferred |
| 173 | 0x49bdc4 | (register, 0x4048, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 174 | 0x49bdd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x49bdd0 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 176 | 0x49bdd0 | (unique, 0x10000240, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000100, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 177 | 0x49bdd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000240, 8), (const, 0x10, 8) | inferred |
| 178 | 0x49bdd4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 179 | 0x49bdd8 | if ((register, 0x108, 1)) goto (ram, 0x49bde0, 1) |  | (ram, 0x49bde0, 1), (register, 0x108, 1) | inferred |
| 180 | 0x49bddc | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 181 | 0x49bde0 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (... | inferred |
| 182 | 0x49bde4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 183 | 0x49bde4 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x49bbd8\n0x49bbf8"]
    BB1["Block 1\n0x49bbfc\n0x49bc18"]
    BB2["Block 2\n0x49bc1c\n0x49bc28"]
    BB3["Block 3\n0x49bc28\n0x49bc28"]
    BB4["Block 4\n0x49bc28\n0x49bc38"]
    BB5["Block 5\n0x49bc3c\n0x49bc58"]
    BB6["Block 6\n0x49bc5c\n0x49bc68"]
    BB7["Block 7\n0x49bc68\n0x49bc68"]
    BB8["Block 8\n0x49bc68\n0x49bc78"]
    BB9["Block 9\n0x49bc7c\n0x49bc98"]
    BB10["Block 10\n0x49bc9c\n0x49bca8"]
    BB11["Block 11\n0x49bca8\n0x49bca8"]
    BB12["Block 12\n0x49bca8\n0x49bcb8"]
    BB13["Block 13\n0x49bcbc\n0x49bcd8"]
    BB14["Block 14\n0x49bcdc\n0x49bce8"]
    BB15["Block 15\n0x49bce8\n0x49bce8"]
    BB16["Block 16\n0x49bce8\n0x49bcf8"]
    BB17["Block 17\n0x49bcfc\n0x49bd18"]
    BB18["Block 18\n0x49bd1c\n0x49bd28"]
    BB19["Block 19\n0x49bd28\n0x49bd28"]
    BB20["Block 20\n0x49bd28\n0x49bd38"]
    BB21["Block 21\n0x49bd3c\n0x49bd58"]
    BB22["Block 22\n0x49bd5c\n0x49bd68"]
    BB23["Block 23\n0x49bd68\n0x49bd68"]
    BB24["Block 24\n0x49bd68\n0x49bd78"]
    BB25["Block 25\n0x49bd7c\n0x49bd98"]
    BB26["Block 26\n0x49bd9c\n0x49bda8"]
    BB27["Block 27\n0x49bda8\n0x49bda8"]
    BB28["Block 28\n0x49bda8\n0x49bdb8"]
    BB29["Block 29\n0x49bdbc\n0x49bdd8"]
    BB30["Block 30\n0x49bddc\n0x49bddc"]
    BB31["Block 31\n0x49bde0\n0x49bde4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49bbd8 | 0x49bbf8 | 0 | 2 |
| 1 | 0x49bbfc | 0x49bc18 | 1 | 2 |
| 2 | 0x49bc1c | 0x49bc28 | 2 | 2 |
| 3 | 0x49bc28 | 0x49bc28 | 1 | 1 |
| 4 | 0x49bc28 | 0x49bc38 | 2 | 2 |
| 5 | 0x49bc3c | 0x49bc58 | 1 | 2 |
| 6 | 0x49bc5c | 0x49bc68 | 2 | 2 |
| 7 | 0x49bc68 | 0x49bc68 | 1 | 1 |
| 8 | 0x49bc68 | 0x49bc78 | 2 | 2 |
| 9 | 0x49bc7c | 0x49bc98 | 1 | 2 |
| 10 | 0x49bc9c | 0x49bca8 | 2 | 2 |
| 11 | 0x49bca8 | 0x49bca8 | 1 | 1 |
| 12 | 0x49bca8 | 0x49bcb8 | 2 | 2 |
| 13 | 0x49bcbc | 0x49bcd8 | 1 | 2 |
| 14 | 0x49bcdc | 0x49bce8 | 2 | 2 |
| 15 | 0x49bce8 | 0x49bce8 | 1 | 1 |
| 16 | 0x49bce8 | 0x49bcf8 | 2 | 2 |
| 17 | 0x49bcfc | 0x49bd18 | 1 | 2 |
| 18 | 0x49bd1c | 0x49bd28 | 2 | 2 |
| 19 | 0x49bd28 | 0x49bd28 | 1 | 1 |
| 20 | 0x49bd28 | 0x49bd38 | 2 | 2 |
| 21 | 0x49bd3c | 0x49bd58 | 1 | 2 |
| 22 | 0x49bd5c | 0x49bd68 | 2 | 2 |
| 23 | 0x49bd68 | 0x49bd68 | 1 | 1 |
| 24 | 0x49bd68 | 0x49bd78 | 2 | 2 |
| 25 | 0x49bd7c | 0x49bd98 | 1 | 2 |
| 26 | 0x49bd9c | 0x49bda8 | 2 | 2 |
| 27 | 0x49bda8 | 0x49bda8 | 1 | 1 |
| 28 | 0x49bda8 | 0x49bdb8 | 2 | 2 |
| 29 | 0x49bdbc | 0x49bdd8 | 1 | 2 |
| 30 | 0x49bddc | 0x49bddc | 2 | 1 |
| 31 | 0x49bde0 | 0x49bde4 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x49bbd8\n0x49bbfb"]
    BB1["Block 1\n0x49bbfc\n0x49bc1b"]
    BB2["Block 2\n0x49bc1c\n0x49bc3b"]
    BB3["Block 3\n0x49bc3c\n0x49bc5b"]
    BB4["Block 4\n0x49bc5c\n0x49bc7b"]
    BB5["Block 5\n0x49bc7c\n0x49bc9b"]
    BB6["Block 6\n0x49bc9c\n0x49bcbb"]
    BB7["Block 7\n0x49bcbc\n0x49bcdb"]
    BB8["Block 8\n0x49bcdc\n0x49bcfb"]
    BB9["Block 9\n0x49bcfc\n0x49bd1b"]
    BB10["Block 10\n0x49bd1c\n0x49bd3b"]
    BB11["Block 11\n0x49bd3c\n0x49bd5b"]
    BB12["Block 12\n0x49bd5c\n0x49bd7b"]
    BB13["Block 13\n0x49bd7c\n0x49bd9b"]
    BB14["Block 14\n0x49bd9c\n0x49bdbb"]
    BB15["Block 15\n0x49bdbc\n0x49bddb"]
    BB16["Block 16\n0x49bddc\n0x49bddf"]
    BB17["Block 17\n0x49bde0\n0x49bde7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49bbd8 | 0x49bbfb | 9 |
| 1 | 0x49bbfc | 0x49bc1b | 8 |
| 2 | 0x49bc1c | 0x49bc3b | 8 |
| 3 | 0x49bc3c | 0x49bc5b | 8 |
| 4 | 0x49bc5c | 0x49bc7b | 8 |
| 5 | 0x49bc7c | 0x49bc9b | 8 |
| 6 | 0x49bc9c | 0x49bcbb | 8 |
| 7 | 0x49bcbc | 0x49bcdb | 8 |
| 8 | 0x49bcdc | 0x49bcfb | 8 |
| 9 | 0x49bcfc | 0x49bd1b | 8 |
| 10 | 0x49bd1c | 0x49bd3b | 8 |
| 11 | 0x49bd3c | 0x49bd5b | 8 |
| 12 | 0x49bd5c | 0x49bd7b | 8 |
| 13 | 0x49bd7c | 0x49bd9b | 8 |
| 14 | 0x49bd9c | 0x49bdbb | 8 |
| 15 | 0x49bdbc | 0x49bddb | 8 |
| 16 | 0x49bddc | 0x49bddf | 1 |
| 17 | 0x49bde0 | 0x49bde7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 8 | 10 |
| 12 | 13 |
| 12 | 14 |
| 16 | 17 |
| 16 | 18 |
| 20 | 21 |
| 20 | 22 |
| 24 | 25 |
| 24 | 26 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindMIPedSlotForInterior["FindMIPedSlotForInterior"]
    FindMIPedSlotForInterior_caller["FindMIPedSlotForInterior"]
    FindMIPedSlotForInterior_caller --> FindMIPedSlotForInterior
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMIPedSlotForInterior` | `CStreaming` | `0x31d1b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f988` | — | — | DATA | No | Yes |
| `0x31d1bc` | CStreaming::FindMIPedSlotForInterior | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870cf0` | — | — | INDIRECTION | No | Yes |
| `0x8b0c38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

