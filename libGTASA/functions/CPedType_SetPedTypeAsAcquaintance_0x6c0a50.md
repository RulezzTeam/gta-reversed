# Function: `SetPedTypeAsAcquaintance`

> **Qualified Name:** `CPedType::SetPedTypeAsAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0a50` |
| **Signature** | `void SetPedTypeAsAcquaintance(int32 AcquaintanceType, int32 PedType, uint32 AcquaintancePedTypeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6c0a50` .. `0x6c0b3b` |

## Function Metadata

**Comment:**

PedType.cpp:547
DWARF DIE: dfc82f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0a50
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void SetPedTypeAsAcquaintance(int32 AcquaintanceType, int32 PedType, uint32 AcquaintancePedTypeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: uint32 * | uint32
 * TYPE: CPedType * | CPedType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* PedType.cpp:547
   DWARF DIE: dfc82f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedType::SetPedTypeAsAcquaintance
               (int32 AcquaintanceType,int32 PedType,uint32 AcquaintancePedTypeFlag)

{
  uint uVar1;
  uint uVar2;
  CPedType *pCVar3;
  uint32 *puVar4;
  
                    /* Unresolved local var: CAcquaintance * a@[???] */
  pCVar3 = ms_apPedTypes;
                    /* Begin: inline void SetAsAcquaintance(CAcquaintance * this, int32
                       AcquaintanceType, uint32 AcquaintancePedTypeFlag) */
  puVar4 = ms_apPedTypes[PedType].m_acquaintances.m_nAcquaintances + AcquaintanceType;
  uVar1 = *puVar4;
  if ((uVar1 & AcquaintancePedTypeFlag) != 0) {
    return;
  }
  *puVar4 = uVar1 | AcquaintancePedTypeFlag;
  uVar1 = ~AcquaintancePedTypeFlag;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (AcquaintanceType == 0) {
LAB_006c0ab0:
    puVar4 = pCVar3[PedType].m_acquaintances.m_nAcquaintances + 1;
    uVar2 = *puVar4;
    if ((uVar2 & AcquaintancePedTypeFlag) != 0) {
      *puVar4 = uVar2 & uVar1;
    }
    if (AcquaintanceType != 2) goto LAB_006c0ad4;
  }
  else {
                    /* Begin: inline void ClearAsAcquaintance(CAcquaintance * this, int32
                       AcquaintanceType, uint32 AcquaintancePedTypeFlag) */
    uVar2 = pCVar3[PedType].m_acquaintances.m_nAcquaintances[0];
    if ((uVar2 & AcquaintancePedTypeFlag) != 0) {
      pCVar3[PedType].m_acquaintances.m_nAcquaintances[0] = uVar2 & uVar1;
    }
    if (AcquaintanceType != 1) goto LAB_006c0ab0;
LAB_006c0ad4:
    puVar4 = pCVar3[PedType].m_acquaintances.m_nAcquaintances + 2;
    uVar2 = *puVar4;
    if ((uVar2 & AcquaintancePedTypeFlag) != 0) {
      *puVar4 = uVar2 & uVar1;
    }
    if (AcquaintanceType == 3) goto LAB_006c0b1c;
  }
  puVar4 = pCVar3[PedType].m_acquaintances.m_nAcquaintances + 3;
  uVar2 = *puVar4;
  if ((uVar2 & AcquaintancePedTypeFlag) != 0) {
    *puVar4 = uVar2 & uVar1;
  }
  if (AcquaintanceType == 4) {
    return;
  }
LAB_006c0b1c:
  puVar4 = pCVar3[PedType].m_acquaintances.m_nAcquaintances + 4;
  uVar2 = *puVar4;
  if ((uVar2 & AcquaintancePedTypeFlag) != 0) {
    *puVar4 = uVar2 & uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0a50` | **COPY** | `(unique, 0x10000159, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |
| 1 | `0x6c0a64` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6c0a68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6c0a68` | **PTRADD** | `(unique, 0x10000020, 8)` | `(ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6c0a68` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c0a68` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c0a68` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6c0a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 8 | `0x6c0a70` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 9 | `0x6c0a74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x6c0a74` | **CBRANCH** | `` | `(ram, 0x6c0b38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6c0a78` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise OR |
| 12 | `0x6c0a7c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6c0a7c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6c0a7c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6c0a7c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6c0a7c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6c0a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 18 | `0x6c0a80` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6c0a84` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 20 | `0x6c0a88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x6c0a88` | **CBRANCH** | `` | `(ram, 0x6c0ab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6c0a90` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6c0a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 24 | `0x6c0a94` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c0a94` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c0a98` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 27 | `0x6c0a9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x6c0a9c` | **CBRANCH** | `` | `(ram, 0x6c0aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6c0aa0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 30 | `0x6c0aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 31 | `0x6c0aa4` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6c0aa4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c0aa4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c0aa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6c0aa8` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6c0aac` | **CBRANCH** | `` | `(ram, 0x6c0ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6c0ab0` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6c0ab8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 39 | `0x6c0ab8` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6c0ab8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c0ab8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c0ab8` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6c0abc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49300, 4), (register, 0x4010, 4)` | Bitwise AND |
| 44 | `0x6c0ac0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6c0ac0` | **CBRANCH** | `` | `(ram, 0x6c0acc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6c0ac4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49300, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 47 | `0x6c0ac8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 48 | `0x6c0ac8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6c0acc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 50 | `0x6c0acc` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6c0ad0` | **CBRANCH** | `` | `(ram, 0x6c0af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6c0ad4` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6c0adc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 54 | `0x6c0adc` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6c0adc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6c0adc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c0adc` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6c0ae0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49300, 4), (register, 0x4010, 4)` | Bitwise AND |
| 59 | `0x6c0ae4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x6c0ae4` | **CBRANCH** | `` | `(ram, 0x6c0af0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6c0ae8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49300, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 62 | `0x6c0aec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 63 | `0x6c0aec` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6c0af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 65 | `0x6c0af0` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6c0af4` | **CBRANCH** | `` | `(ram, 0x6c0b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6c0af8` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6c0b00` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 69 | `0x6c0b00` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6c0b00` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c0b00` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c0b00` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000111, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6c0b04` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49300, 4), (register, 0x4010, 4)` | Bitwise AND |
| 74 | `0x6c0b08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x6c0b08` | **CBRANCH** | `` | `(ram, 0x6c0b14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6c0b0c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49300, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 77 | `0x6c0b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 78 | `0x6c0b10` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6c0b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 80 | `0x6c0b14` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6c0b18` | **CBRANCH** | `` | `(ram, 0x6c0b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6c0b1c` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6c0b24` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 84 | `0x6c0b24` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6c0b24` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6c0b24` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6c0b24` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6c0b28` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49300, 4), (register, 0x4010, 4)` | Bitwise AND |
| 89 | `0x6c0b2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x6c0b2c` | **CBRANCH** | `` | `(ram, 0x6c0b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6c0b30` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49300, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 92 | `0x6c0b34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 93 | `0x6c0b34` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6c0b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x6c0b38` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |
| 96 | `0x6c0b38` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6c0b38` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |
| 98 | `0x6c0b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x6c0b38` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |
| 100 | `0x6c0b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 40 | 46 | 6 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 65 | 71 | 6 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 90 | 96 | 6 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 115 | 121 | 6 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 140 | 146 | 6 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 27 | 6 |
| uVar1 | (unique, 0x56300, 4) | ? | — | 32 | 146 | 114 |
| puVar4 | (unique, 0x22800, 8) | ? | — | 21 | 415 | 394 |
| puVar4 | (register, 0x4040, 8) | ? | — | 140 | 419 | 279 |
| puVar4 | (register, 0x4058, 8) | ? | — | 65 | 416 | 351 |
| puVar4 | (register, 0x4058, 8) | ? | — | 90 | 417 | 327 |
| puVar4 | (register, 0x4058, 8) | ? | — | 115 | 418 | 303 |
| pCVar3 | (unique, 0x10000159, 8) | ? | — | 383 | 425 | 42 |
| AcquaintanceType | (register, 0x4000, 4) | ? | — | 10 | 130 | 120 |
| AcquaintancePedTypeFlag | (register, 0x4010, 4) | ? | — | 23 | 142 | 119 |
| PedType | (register, 0x4008, 4) | ? | — | 6 | 424 | 418 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| AcquaintancePedTypeFlag | typedef uint32 dword | 1 |
| PedType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 65

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0a50 | — |
| block_1 | BlockNode | B1 | 0x6c0b38 | — |
| block_2 | BlockNode | B2 | 0x6c0a78 | — |
| block_3 | BlockNode | B3 | 0x6c0a8c | — |
| block_4 | BlockNode | B4 | 0x6c0aa0 | — |
| block_5 | BlockNode | B5 | 0x6c0aa8 | — |
| block_6 | BlockNode | B6 | 0x6c0ab0 | — |
| block_7 | BlockNode | B7 | 0x6c0ac4 | — |
| block_8 | BlockNode | B8 | 0x6c0acc | — |
| block_9 | BlockNode | B9 | 0x6c0ad4 | — |
| block_10 | BlockNode | B10 | 0x6c0ae8 | — |
| block_11 | BlockNode | B11 | 0x6c0af0 | — |
| block_12 | BlockNode | B12 | 0x6c0af8 | — |
| block_13 | BlockNode | B13 | 0x6c0b0c | — |
| block_14 | BlockNode | B14 | 0x6c0b14 | — |
| block_15 | BlockNode | B15 | 0x6c0b38 | — |
| block_16 | BlockNode | B16 | 0x6c0b1c | — |
| block_17 | BlockNode | B17 | 0x6c0b30 | — |
| block_18 | BlockNode | B18 | 0x6c0b38 | — |
| stmt_0 | StmtNode | assignment | 0x6c0a50 | 0 |
| expr_1 | ExprNode | (unique, 0x10000159, 8) (ram, 0xd8dcd8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0a64 | 1 |
| expr_3 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0a68 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0a68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0a68 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0a68 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c0a68 | 6 |
| expr_13 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | load | 0x6c0a6c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0a70 | 8 |
| expr_17 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0a74 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6c0a74 | 10 |
| expr_21 | ExprNode | None (ram, 0x6c0b38, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0a78 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c0a7c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c0a7c | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0a7c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c0a7c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c0a7c | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6c0a80 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x5a100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c0a80 | 18 |
| expr_37 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c0a84 | 19 |
| expr_39 | ExprNode | (unique, 0x56300, 4) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c0a88 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6c0a88 | 21 |
| expr_43 | ExprNode | None (ram, 0x6c0ab0, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c0a90 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x10000159, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_46 | StmtNode | load | 0x6c0a94 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c0a94 | 24 |
| expr_49 | ExprNode | (unique, 0x10000040, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c0a94 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c0a98 | 26 |
| expr_53 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c0a9c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6c0a9c | 28 |
| expr_57 | ExprNode | None (ram, 0x6c0aa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c0aa0 | 29 |
| expr_59 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_60 | StmtNode | store | 0x6c0aa4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x24900, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c0aa4 | 31 |
| expr_63 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x31, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c0aa4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000048, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c0aa4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c0aa8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c0aa8 | 35 |
| expr_71 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6c0aac | 36 |
| expr_73 | ExprNode | None (ram, 0x6c0ad4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c0ab0 | 37 |
| expr_75 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6c0ab8 | 38 |
| expr_77 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c0ab8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000159, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x6c0ab8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c0ab8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c0ab8 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c0abc | 43 |
| expr_87 | ExprNode | (unique, 0x24900, 4) (unique, 0x49300, 4), (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c0ac0 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6c0ac0 | 45 |
| expr_91 | ExprNode | None (ram, 0x6c0acc, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c0ac4 | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 4) (unique, 0x49300, 4), (unique, 0x56300, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6c0ac8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c0ac8 | 48 |
| expr_97 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c0acc | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c0acc | 50 |
| expr_101 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6c0ad0 | 51 |
| expr_103 | ExprNode | None (ram, 0x6c0af8, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c0ad4 | 52 |
| expr_105 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6c0adc | 53 |
| expr_107 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c0adc | 54 |
| expr_109 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000159, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x6c0adc | 55 |
| expr_111 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c0adc | 56 |
| expr_113 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c0adc | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c0ae0 | 58 |
| expr_117 | ExprNode | (unique, 0x24900, 4) (unique, 0x49300, 4), (register, 0x4010, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c0ae4 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6c0ae4 | 60 |
| expr_121 | ExprNode | None (ram, 0x6c0af0, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c0ae8 | 61 |
| expr_123 | ExprNode | (unique, 0x24900, 4) (unique, 0x49300, 4), (unique, 0x56300, 4) | — | — |
| stmt_124 | StmtNode | store | 0x6c0aec | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c0aec | 63 |
| expr_127 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x63, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c0af0 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c0af0 | 65 |
| expr_131 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6c0af4 | 66 |
| expr_133 | ExprNode | None (ram, 0x6c0b1c, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c0af8 | 67 |
| expr_135 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6c0b00 | 68 |
| expr_137 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c0b00 | 69 |
| expr_139 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000159, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x6c0b00 | 70 |
| expr_141 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c0b00 | 71 |
| expr_143 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c0b00 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (unique, 0x10000111, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c0b04 | 73 |
| expr_147 | ExprNode | (unique, 0x24900, 4) (unique, 0x49300, 4), (register, 0x4010, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c0b08 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6c0b08 | 75 |
| expr_151 | ExprNode | None (ram, 0x6c0b14, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c0b0c | 76 |
| expr_153 | ExprNode | (unique, 0x24900, 4) (unique, 0x49300, 4), (unique, 0x56300, 4) | — | — |
| stmt_154 | StmtNode | store | 0x6c0b10 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c0b10 | 78 |
| expr_157 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c0b14 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c0b14 | 80 |
| expr_161 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6c0b18 | 81 |
| expr_163 | ExprNode | None (ram, 0x6c0b38, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c0b1c | 82 |
| expr_165 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6c0b24 | 83 |
| expr_167 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c0b24 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000159, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x6c0b24 | 85 |
| expr_171 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c0b24 | 86 |
| expr_173 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c0b24 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (unique, 0x10000121, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c0b28 | 88 |
| expr_177 | ExprNode | (unique, 0x24900, 4) (unique, 0x49300, 4), (register, 0x4010, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c0b2c | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6c0b2c | 90 |
| expr_181 | ExprNode | None (ram, 0x6c0b38, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c0b30 | 91 |
| expr_183 | ExprNode | (unique, 0x24900, 4) (unique, 0x49300, 4), (unique, 0x56300, 4) | — | — |
| stmt_184 | StmtNode | store | 0x6c0b34 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24900, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c0b34 | 93 |
| expr_187 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x95, 4) | — | — |
| stmt_188 | StmtNode | return | 0x6c0b38 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c0b38 | 95 |
| expr_191 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c0b38 | 96 |
| expr_193 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c0b38 | 97 |
| expr_195 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |
| stmt_196 | StmtNode | return | 0x6c0b38 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c0b38 | 99 |
| expr_199 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |
| stmt_200 | StmtNode | return | 0x6c0b38 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0a50 | (unique, 0x10000159, 8) = copy((ram, 0xd8dcd8, 8)) | (unique, 0x10000159, 8) | (ram, 0xd8dcd8, 8) | inferred |
| 1 | 0x6c0a64 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x6c0a68 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x6c0a68 | (unique, 0x10000020, 8) = ptradd((ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000020, 8) | (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 4 | 0x6c0a68 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c0a68 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c0a68 | (unique, 0x22800, 8) = ptradd((unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6c0a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 8 | 0x6c0a70 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 9 | 0x6c0a74 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6c0a74 | if ((unique, 0x31300, 1)) goto (ram, 0x6c0b38, 1) |  | (ram, 0x6c0b38, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x6c0a78 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 12 | 0x6c0a7c | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x6c0a7c | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x6c0a7c | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x6c0a7c | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x6c0a7c | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x6c0a80 | *((unique, 0x22800, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x5a100, 4) | exact |
| 18 | 0x6c0a80 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x1f, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x1f, 4) | inferred |
| 19 | 0x6c0a84 | (unique, 0x56300, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x56300, 4) | (register, 0x4010, 4) | inferred |
| 20 | 0x6c0a88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6c0a88 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0ab0, 1) |  | (ram, 0x6c0ab0, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6c0a90 | (register, 0x4058, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (register, 0x4058, 8) | (unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 23 | 0x6c0a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 24 | 0x6c0a94 | (unique, 0x10000040, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6c0a94 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6c0a98 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 27 | 0x6c0a9c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6c0a9c | if ((unique, 0x31500, 1)) goto (ram, 0x6c0aa8, 1) |  | (ram, 0x6c0aa8, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x6c0aa0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | inferred |
| 30 | 0x6c0aa4 | *((unique, 0x100000e9, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x24900, 4) | exact |
| 31 | 0x6c0aa4 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x31, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x31, 4) | inferred |
| 32 | 0x6c0aa4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c0aa4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6c0aa8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 35 | 0x6c0aa8 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 36 | 0x6c0aac | if ((register, 0x108, 1)) goto (ram, 0x6c0ad4, 1) |  | (ram, 0x6c0ad4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6c0ab0 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 38 | 0x6c0ab8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 39 | 0x6c0ab8 | (unique, 0x10000058, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 40 | 0x6c0ab8 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c0ab8 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6c0ab8 | (register, 0x4058, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x6c0abc | (unique, 0x24900, 4) = int_and((unique, 0x49300, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x49300, 4), (register, 0x4010, 4) | inferred |
| 44 | 0x6c0ac0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 45 | 0x6c0ac0 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0acc, 1) |  | (ram, 0x6c0acc, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x6c0ac4 | (unique, 0x24900, 4) = int_and((unique, 0x49300, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x49300, 4), (unique, 0x56300, 4) | inferred |
| 47 | 0x6c0ac8 | *((register, 0x4058, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4) | exact |
| 48 | 0x6c0ac8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x4a, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x4a, 4) | inferred |
| 49 | 0x6c0acc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 50 | 0x6c0acc | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 51 | 0x6c0ad0 | if ((register, 0x108, 1)) goto (ram, 0x6c0af8, 1) |  | (ram, 0x6c0af8, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6c0ad4 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 53 | 0x6c0adc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 54 | 0x6c0adc | (unique, 0x10000078, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 55 | 0x6c0adc | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6c0adc | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6c0adc | (register, 0x4058, 8) = ptradd((unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6c0ae0 | (unique, 0x24900, 4) = int_and((unique, 0x49300, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x49300, 4), (register, 0x4010, 4) | inferred |
| 59 | 0x6c0ae4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 60 | 0x6c0ae4 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0af0, 1) |  | (ram, 0x6c0af0, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x6c0ae8 | (unique, 0x24900, 4) = int_and((unique, 0x49300, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x49300, 4), (unique, 0x56300, 4) | inferred |
| 62 | 0x6c0aec | *((register, 0x4058, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4) | exact |
| 63 | 0x6c0aec | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x63, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x63, 4) | inferred |
| 64 | 0x6c0af0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 65 | 0x6c0af0 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 66 | 0x6c0af4 | if ((register, 0x108, 1)) goto (ram, 0x6c0b1c, 1) |  | (ram, 0x6c0b1c, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6c0af8 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 68 | 0x6c0b00 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 69 | 0x6c0b00 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 70 | 0x6c0b00 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6c0b00 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6c0b00 | (register, 0x4058, 8) = ptradd((unique, 0x10000111, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (unique, 0x10000111, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 73 | 0x6c0b04 | (unique, 0x24900, 4) = int_and((unique, 0x49300, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x49300, 4), (register, 0x4010, 4) | inferred |
| 74 | 0x6c0b08 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 75 | 0x6c0b08 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0b14, 1) |  | (ram, 0x6c0b14, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x6c0b0c | (unique, 0x24900, 4) = int_and((unique, 0x49300, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x49300, 4), (unique, 0x56300, 4) | inferred |
| 77 | 0x6c0b10 | *((register, 0x4058, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 4) | exact |
| 78 | 0x6c0b10 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x7c, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x7c, 4) | inferred |
| 79 | 0x6c0b14 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 80 | 0x6c0b14 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 81 | 0x6c0b18 | if ((register, 0x108, 1)) goto (ram, 0x6c0b38, 1) |  | (ram, 0x6c0b38, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6c0b1c | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 83 | 0x6c0b24 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 84 | 0x6c0b24 | (unique, 0x100000b8, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 85 | 0x6c0b24 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6c0b24 | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6c0b24 | (register, 0x4040, 8) = ptradd((unique, 0x10000121, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000121, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 88 | 0x6c0b28 | (unique, 0x24900, 4) = int_and((unique, 0x49300, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x49300, 4), (register, 0x4010, 4) | inferred |
| 89 | 0x6c0b2c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 90 | 0x6c0b2c | if ((unique, 0x31500, 1)) goto (ram, 0x6c0b38, 1) |  | (ram, 0x6c0b38, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x6c0b30 | (unique, 0x24900, 4) = int_and((unique, 0x49300, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x49300, 4), (unique, 0x56300, 4) | inferred |
| 92 | 0x6c0b34 | *((register, 0x4040, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24900, 4) | exact |
| 93 | 0x6c0b34 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x95, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x95, 4) | inferred |
| 94 | 0x6c0b38 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x6c0b38 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |
| 96 | 0x6c0b38 | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |
| 97 | 0x6c0b38 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |
| 98 | 0x6c0b38 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x6c0b38 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |
| 100 | 0x6c0b38 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0a50\n0x6c0a74"]
    BB1["Block 1\n0x6c0b38\n0x6c0b38"]
    BB2["Block 2\n0x6c0a78\n0x6c0a88"]
    BB3["Block 3\n0x6c0a8c\n0x6c0a9c"]
    BB4["Block 4\n0x6c0aa0\n0x6c0aa4"]
    BB5["Block 5\n0x6c0aa8\n0x6c0aac"]
    BB6["Block 6\n0x6c0ab0\n0x6c0ac0"]
    BB7["Block 7\n0x6c0ac4\n0x6c0ac8"]
    BB8["Block 8\n0x6c0acc\n0x6c0ad0"]
    BB9["Block 9\n0x6c0ad4\n0x6c0ae4"]
    BB10["Block 10\n0x6c0ae8\n0x6c0aec"]
    BB11["Block 11\n0x6c0af0\n0x6c0af4"]
    BB12["Block 12\n0x6c0af8\n0x6c0b08"]
    BB13["Block 13\n0x6c0b0c\n0x6c0b10"]
    BB14["Block 14\n0x6c0b14\n0x6c0b18"]
    BB15["Block 15\n0x6c0b38\n0x6c0b38"]
    BB16["Block 16\n0x6c0b1c\n0x6c0b2c"]
    BB17["Block 17\n0x6c0b30\n0x6c0b34"]
    BB18["Block 18\n0x6c0b38\n0x6c0b38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0a50 | 0x6c0a74 | 0 | 2 |
| 1 | 0x6c0b38 | 0x6c0b38 | 1 | 0 |
| 2 | 0x6c0a78 | 0x6c0a88 | 1 | 2 |
| 3 | 0x6c0a8c | 0x6c0a9c | 1 | 2 |
| 4 | 0x6c0aa0 | 0x6c0aa4 | 1 | 1 |
| 5 | 0x6c0aa8 | 0x6c0aac | 2 | 2 |
| 6 | 0x6c0ab0 | 0x6c0ac0 | 2 | 2 |
| 7 | 0x6c0ac4 | 0x6c0ac8 | 1 | 1 |
| 8 | 0x6c0acc | 0x6c0ad0 | 2 | 2 |
| 9 | 0x6c0ad4 | 0x6c0ae4 | 2 | 2 |
| 10 | 0x6c0ae8 | 0x6c0aec | 1 | 1 |
| 11 | 0x6c0af0 | 0x6c0af4 | 2 | 2 |
| 12 | 0x6c0af8 | 0x6c0b08 | 2 | 2 |
| 13 | 0x6c0b0c | 0x6c0b10 | 1 | 1 |
| 14 | 0x6c0b14 | 0x6c0b18 | 2 | 2 |
| 15 | 0x6c0b38 | 0x6c0b38 | 1 | 0 |
| 16 | 0x6c0b1c | 0x6c0b2c | 2 | 2 |
| 17 | 0x6c0b30 | 0x6c0b34 | 1 | 1 |
| 18 | 0x6c0b38 | 0x6c0b38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0a50\n0x6c0a77"]
    BB1["Block 1\n0x6c0a78\n0x6c0a8b"]
    BB2["Block 2\n0x6c0a8c\n0x6c0a9f"]
    BB3["Block 3\n0x6c0aa0\n0x6c0aa7"]
    BB4["Block 4\n0x6c0aa8\n0x6c0aaf"]
    BB5["Block 5\n0x6c0ab0\n0x6c0ac3"]
    BB6["Block 6\n0x6c0ac4\n0x6c0acb"]
    BB7["Block 7\n0x6c0acc\n0x6c0ad3"]
    BB8["Block 8\n0x6c0ad4\n0x6c0ae7"]
    BB9["Block 9\n0x6c0ae8\n0x6c0aef"]
    BB10["Block 10\n0x6c0af0\n0x6c0af7"]
    BB11["Block 11\n0x6c0af8\n0x6c0b0b"]
    BB12["Block 12\n0x6c0b0c\n0x6c0b13"]
    BB13["Block 13\n0x6c0b14\n0x6c0b1b"]
    BB14["Block 14\n0x6c0b1c\n0x6c0b2f"]
    BB15["Block 15\n0x6c0b30\n0x6c0b37"]
    BB16["Block 16\n0x6c0b38\n0x6c0b3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0a50 | 0x6c0a77 | 10 |
| 1 | 0x6c0a78 | 0x6c0a8b | 5 |
| 2 | 0x6c0a8c | 0x6c0a9f | 5 |
| 3 | 0x6c0aa0 | 0x6c0aa7 | 2 |
| 4 | 0x6c0aa8 | 0x6c0aaf | 2 |
| 5 | 0x6c0ab0 | 0x6c0ac3 | 5 |
| 6 | 0x6c0ac4 | 0x6c0acb | 2 |
| 7 | 0x6c0acc | 0x6c0ad3 | 2 |
| 8 | 0x6c0ad4 | 0x6c0ae7 | 5 |
| 9 | 0x6c0ae8 | 0x6c0aef | 2 |
| 10 | 0x6c0af0 | 0x6c0af7 | 2 |
| 11 | 0x6c0af8 | 0x6c0b0b | 5 |
| 12 | 0x6c0b0c | 0x6c0b13 | 2 |
| 13 | 0x6c0b14 | 0x6c0b1b | 2 |
| 14 | 0x6c0b1c | 0x6c0b2f | 5 |
| 15 | 0x6c0b30 | 0x6c0b37 | 2 |
| 16 | 0x6c0b38 | 0x6c0b3b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 2 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | AcquaintancePedTypeFlag | typedef uint32 dword |
| parameter | PedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedTypeAsAcquaintance["SetPedTypeAsAcquaintance"]
    SetPedTypeAsAcquaintance_caller["SetPedTypeAsAcquaintance"]
    SetPedTypeAsAcquaintance_caller --> SetPedTypeAsAcquaintance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x323e80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ff0` | — | — | DATA | No | Yes |
| `0x323e8c` | CPedType::SetPedTypeAsAcquaintance | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87dfb0` | — | — | INDIRECTION | No | Yes |
| `0x8e7530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPedType::SetPedTypeAsAcquaintance | CPedType | DATA | Yes | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

