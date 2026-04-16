# Function: `Init`

> **Qualified Name:** `CFireManager::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d30dc` |
| **Signature** | `void Init(CFireManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5d30dc` .. `0x5d313b` |

## Function Metadata

**Comment:**

Fire.cpp:143
DWARF DIE: 9ccafb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CFireManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d30dc
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void Init(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte * | byte
 * TYPE: CFireManager * | CFireManager
 * TYPE: long | long
 */

/* Fire.cpp:143
   DWARF DIE: 9ccafb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CFireManager * this) */

void __thiscall CFireManager::Init(CFireManager *this)

{
  byte *pbVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 FireNum@[???]
                       Begin: inline void Initialise(CFire * this) */
    pbVar1 = &this->m_Fires[0].field_0x0 + lVar2;
    lVar2 = lVar2 + 0x38;
    pbVar1[2] = 1;
    pbVar1[3] = 0;
    pbVar1[0x1c] = 0;
    pbVar1[0x1d] = 0;
    pbVar1[0x1e] = 0;
    pbVar1[0x1f] = 0;
    pbVar1[0x20] = 0;
    pbVar1[0x21] = 0;
    pbVar1[0x22] = 0;
    pbVar1[0x23] = 0;
    pbVar1[0x14] = 0;
    pbVar1[0x15] = 0;
    pbVar1[0x16] = 0;
    pbVar1[0x17] = 0;
    pbVar1[0x18] = 0;
    pbVar1[0x19] = 0;
    pbVar1[0x1a] = 0;
    pbVar1[0x1b] = 0;
    pbVar1[0xc] = 0;
    pbVar1[0xd] = 0;
    pbVar1[0xe] = 0;
    pbVar1[0xf] = 0;
    pbVar1[0x10] = 0;
    pbVar1[0x11] = 0;
    pbVar1[0x12] = 0;
    pbVar1[0x13] = 0;
    pbVar1[4] = 0;
    pbVar1[5] = 0;
    pbVar1[6] = 0;
    pbVar1[7] = 0;
    pbVar1[8] = 0;
    pbVar1[9] = 0;
    pbVar1[10] = 0;
    pbVar1[0xb] = 0;
    pbVar1[0x24] = 0;
    pbVar1[0x25] = 0;
    pbVar1[0x26] = 0x80;
    pbVar1[0x27] = 0x3f;
    pbVar1[0x30] = 0;
    pbVar1[0x31] = 0;
    pbVar1[0x32] = 0;
    pbVar1[0x33] = 0;
    pbVar1[0x34] = 0;
    pbVar1[0x35] = 0;
    pbVar1[0x36] = 0;
    pbVar1[0x37] = 0;
    *pbVar1 = *pbVar1 & 0xe0 | 0x14;
    pbVar1[0x28] = 100;
    pbVar1[0x29] = 0x3c;
  } while (lVar2 != 0xd20);
  this->m_nMaxGenerationsAllowed = 999999;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d30dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5d30f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x5d30f4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d30f4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d30f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5d30f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x5d30fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 7 | `0x5d3100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5d3104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x5d3104` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5d3104` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d3104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x5d3108` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 13 | `0x5d310c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x14, 1)` | Bitwise OR |
| 14 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x5d3110` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5d3110` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5d3110` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5d3110` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5d3110` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d3110` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5d3110` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5d3110` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x5d3110` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5d3110` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5d3110` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5d3110` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5d3110` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5d3110` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5d3110` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5d3110` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x5d3110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5d3114` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d3114` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5d3114` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d3114` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5d3114` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d3114` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5d3114` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d3114` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x5d3114` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5d3114` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5d3114` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5d3114` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5d3114` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5d3114` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5d3114` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d3114` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x5d3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x5d3118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x5d3118` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5d3118` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x24100, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5d3118` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5d3118` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x24100, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5d3118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x5d3118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x80, 1)` | Store value to memory address |
| 85 | `0x5d3118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x3f, 1)` | Store value to memory address |
| 86 | `0x5d311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x5d311c` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5d311c` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d311c` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5d311c` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5d311c` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5d311c` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5d311c` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5d311c` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5d311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x5d311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x5d311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x5d311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x5d311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x5d311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x5d311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x5d3120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 103 | `0x5d3124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x64, 1)` | Store value to memory address |
| 104 | `0x5d3124` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5d3124` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x24100, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5d3124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x3c, 1)` | Store value to memory address |
| 107 | `0x5d3128` | **CBRANCH** | `` | `(ram, 0x5d30f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5d3134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf423f, 4)` | Store value to memory address |
| 109 | `0x5d3134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5d3138` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 20 | 231 | 211 |
| this | (register, 0x4000, 8) | ? | — | 140 | 142 | 2 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 25 | 108 | 83 |
| lVar2 | (register, 0x4040, 8) | ? | — | 25 | 144 | 119 |
| lVar2 | (register, 0x4040, 8) | ? | — | 0 | 108 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x5d30f4 | PTRADD@0x5d30f4, INT_ADD@0x5d30fc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 61

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d30dc | — |
| block_1 | BlockNode | B1 | 0x5d30f4 | — |
| block_2 | BlockNode | B2 | 0x5d312c | — |
| stmt_0 | StmtNode | assignment | 0x5d30dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d30f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d30f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d30f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d30f4 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | load | 0x5d30f8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d30fc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d3100 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5d3104 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d3104 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d3104 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5d3104 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d3108 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d310c | 13 |
| expr_27 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (const, 0x14, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5d3110 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x5d3110 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d3110 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d3110 | 17 |
| expr_35 | ExprNode | (unique, 0x10000058, 8) (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d3110 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d3110 | 19 |
| expr_39 | ExprNode | (unique, 0x10000068, 8) (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d3110 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d3110 | 21 |
| expr_43 | ExprNode | (unique, 0x10000078, 8) (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d3110 | 22 |
| expr_45 | ExprNode | (unique, 0x10000080, 8) (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d3110 | 23 |
| expr_47 | ExprNode | (unique, 0x10000088, 8) (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5d3110 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x5d3110 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x5d3110 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x5d3110 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x5d3110 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x5d3110 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x5d3110 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d3110 | 31 |
| expr_63 | ExprNode | (unique, 0x10000090, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d3110 | 32 |
| expr_65 | ExprNode | (unique, 0x10000098, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d3110 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d3110 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d3110 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d3110 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d3110 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d3110 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5d3110 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | store | 0x5d3110 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x5d3110 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x5d3110 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x5d3110 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x5d3110 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x5d3110 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x5d3114 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x5d3114 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d3114 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d3114 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d3114 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d3114 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d3114 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d3114 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d3114 | 54 |
| expr_109 | ExprNode | (unique, 0x10000100, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d3114 | 55 |
| expr_111 | ExprNode | (unique, 0x10000108, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5d3114 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x5d3114 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x5d3114 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x5d3114 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x5d3114 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x5d3114 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x5d3114 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d3114 | 63 |
| expr_127 | ExprNode | (unique, 0x10000110, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d3114 | 64 |
| expr_129 | ExprNode | (unique, 0x10000118, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d3114 | 65 |
| expr_131 | ExprNode | (unique, 0x10000120, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d3114 | 66 |
| expr_133 | ExprNode | (unique, 0x10000128, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d3114 | 67 |
| expr_135 | ExprNode | (unique, 0x10000130, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d3114 | 68 |
| expr_137 | ExprNode | (unique, 0x10000138, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d3114 | 69 |
| expr_139 | ExprNode | (unique, 0x10000140, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d3114 | 70 |
| expr_141 | ExprNode | (unique, 0x10000148, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5d3114 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x5d3114 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x5d3114 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x5d3114 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x5d3114 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x5d3114 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x5d3114 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x5d3118 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d3118 | 79 |
| expr_159 | ExprNode | (unique, 0x10000150, 8) (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d3118 | 80 |
| expr_161 | ExprNode | (unique, 0x10000158, 8) (unique, 0x24100, 8), (const, 0x25, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d3118 | 81 |
| expr_163 | ExprNode | (unique, 0x10000160, 8) (unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d3118 | 82 |
| expr_165 | ExprNode | (unique, 0x10000168, 8) (unique, 0x24100, 8), (const, 0x27, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | store | 0x5d3118 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x5d3118 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x80, 1) | — | — |
| stmt_170 | StmtNode | store | 0x5d3118 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x3f, 1) | — | — |
| stmt_172 | StmtNode | store | 0x5d311c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d311c | 87 |
| expr_175 | ExprNode | (unique, 0x10000170, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d311c | 88 |
| expr_177 | ExprNode | (unique, 0x10000178, 8) (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d311c | 89 |
| expr_179 | ExprNode | (unique, 0x10000180, 8) (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d311c | 90 |
| expr_181 | ExprNode | (unique, 0x10000188, 8) (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d311c | 91 |
| expr_183 | ExprNode | (unique, 0x10000190, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d311c | 92 |
| expr_185 | ExprNode | (unique, 0x10000198, 8) (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d311c | 93 |
| expr_187 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d311c | 94 |
| expr_189 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5d311c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x5d311c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x5d311c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x5d311c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x5d311c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x5d311c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x5d311c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x5d3120 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1) | — | — |
| stmt_206 | StmtNode | store | 0x5d3124 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x64, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d3124 | 104 |
| expr_209 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d3124 | 105 |
| expr_211 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x24100, 8), (const, 0x29, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5d3124 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x3c, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x5d3128 | 107 |
| expr_215 | ExprNode | None (ram, 0x5d30f4, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | store | 0x5d3134 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf423f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d3134 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_220 | StmtNode | return | 0x5d3138 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d30dc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5d30f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x5d30f4 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d30f4 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5d30f4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x5d30f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x5d30fc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 7 | 0x5d3100 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 8 | 0x5d3104 | *((unique, 0x10000040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x1, 1) | exact |
| 9 | 0x5d3104 | (unique, 0x10000040, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000040, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 10 | 0x5d3104 | (unique, 0x10000048, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000048, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5d3104 | *((unique, 0x10000048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | exact |
| 12 | 0x5d3108 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 13 | 0x5d310c | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (const, 0x14, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (const, 0x14, 1) | inferred |
| 14 | 0x5d3110 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 15 | 0x5d3110 | *((unique, 0x10000090, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | exact |
| 16 | 0x5d3110 | (unique, 0x10000050, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5d3110 | (unique, 0x10000058, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x10000058, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5d3110 | (unique, 0x10000060, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 19 | 0x5d3110 | (unique, 0x10000068, 8) = ptradd((unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000068, 8) | (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 20 | 0x5d3110 | (unique, 0x10000070, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 21 | 0x5d3110 | (unique, 0x10000078, 8) = ptradd((unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x10000078, 8) | (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 22 | 0x5d3110 | (unique, 0x10000080, 8) = ptradd((unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x10000080, 8) | (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 23 | 0x5d3110 | (unique, 0x10000088, 8) = ptradd((unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x10000088, 8) | (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 24 | 0x5d3110 | *((unique, 0x10000058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | exact |
| 25 | 0x5d3110 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 26 | 0x5d3110 | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 27 | 0x5d3110 | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 28 | 0x5d3110 | *((unique, 0x10000078, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1) | exact |
| 29 | 0x5d3110 | *((unique, 0x10000080, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | exact |
| 30 | 0x5d3110 | *((unique, 0x10000088, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1) | exact |
| 31 | 0x5d3110 | (unique, 0x10000090, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 32 | 0x5d3110 | (unique, 0x10000098, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000098, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 33 | 0x5d3110 | (unique, 0x100000a0, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x100000a0, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 34 | 0x5d3110 | (unique, 0x100000a8, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x100000a8, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 35 | 0x5d3110 | (unique, 0x100000b0, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100000b0, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 36 | 0x5d3110 | (unique, 0x100000b8, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100000b8, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 37 | 0x5d3110 | (unique, 0x100000c0, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100000c0, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 38 | 0x5d3110 | (unique, 0x100000c8, 8) = ptradd((unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x100000c8, 8) | (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5d3110 | *((unique, 0x10000098, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | exact |
| 40 | 0x5d3110 | *((unique, 0x100000a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | exact |
| 41 | 0x5d3110 | *((unique, 0x100000a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | exact |
| 42 | 0x5d3110 | *((unique, 0x100000b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | exact |
| 43 | 0x5d3110 | *((unique, 0x100000b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | exact |
| 44 | 0x5d3110 | *((unique, 0x100000c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | exact |
| 45 | 0x5d3110 | *((unique, 0x100000c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | exact |
| 46 | 0x5d3114 | *((unique, 0x100000d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | exact |
| 47 | 0x5d3114 | *((unique, 0x10000110, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | exact |
| 48 | 0x5d3114 | (unique, 0x100000d0, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100000d0, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 49 | 0x5d3114 | (unique, 0x100000d8, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x100000d8, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 50 | 0x5d3114 | (unique, 0x100000e0, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x100000e0, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 51 | 0x5d3114 | (unique, 0x100000e8, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x100000e8, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 52 | 0x5d3114 | (unique, 0x100000f0, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100000f0, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 53 | 0x5d3114 | (unique, 0x100000f8, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x100000f8, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 54 | 0x5d3114 | (unique, 0x10000100, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000100, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 55 | 0x5d3114 | (unique, 0x10000108, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000108, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 56 | 0x5d3114 | *((unique, 0x100000d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | exact |
| 57 | 0x5d3114 | *((unique, 0x100000e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | exact |
| 58 | 0x5d3114 | *((unique, 0x100000e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 1) | exact |
| 59 | 0x5d3114 | *((unique, 0x100000f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | exact |
| 60 | 0x5d3114 | *((unique, 0x100000f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | exact |
| 61 | 0x5d3114 | *((unique, 0x10000100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | exact |
| 62 | 0x5d3114 | *((unique, 0x10000108, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1) | exact |
| 63 | 0x5d3114 | (unique, 0x10000110, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000110, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 64 | 0x5d3114 | (unique, 0x10000118, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000118, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 65 | 0x5d3114 | (unique, 0x10000120, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000120, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 66 | 0x5d3114 | (unique, 0x10000128, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000128, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 67 | 0x5d3114 | (unique, 0x10000130, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000130, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 68 | 0x5d3114 | (unique, 0x10000138, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000138, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 69 | 0x5d3114 | (unique, 0x10000140, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000140, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 70 | 0x5d3114 | (unique, 0x10000148, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000148, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 71 | 0x5d3114 | *((unique, 0x10000118, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | exact |
| 72 | 0x5d3114 | *((unique, 0x10000120, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1) | exact |
| 73 | 0x5d3114 | *((unique, 0x10000128, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1) | exact |
| 74 | 0x5d3114 | *((unique, 0x10000130, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1) | exact |
| 75 | 0x5d3114 | *((unique, 0x10000138, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 1) | exact |
| 76 | 0x5d3114 | *((unique, 0x10000140, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | exact |
| 77 | 0x5d3114 | *((unique, 0x10000148, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1) | exact |
| 78 | 0x5d3118 | *((unique, 0x10000150, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 1) | exact |
| 79 | 0x5d3118 | (unique, 0x10000150, 8) = ptradd((unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x10000150, 8) | (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 80 | 0x5d3118 | (unique, 0x10000158, 8) = ptradd((unique, 0x24100, 8), (const, 0x25, 8), (const, 0x1, 8)) | (unique, 0x10000158, 8) | (unique, 0x24100, 8), (const, 0x25, 8), (const, 0x1, 8) | inferred |
| 81 | 0x5d3118 | (unique, 0x10000160, 8) = ptradd((unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0x10000160, 8) | (unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 82 | 0x5d3118 | (unique, 0x10000168, 8) = ptradd((unique, 0x24100, 8), (const, 0x27, 8), (const, 0x1, 8)) | (unique, 0x10000168, 8) | (unique, 0x24100, 8), (const, 0x27, 8), (const, 0x1, 8) | inferred |
| 83 | 0x5d3118 | *((unique, 0x10000158, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 1) | exact |
| 84 | 0x5d3118 | *((unique, 0x10000160, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x80, 1) | exact |
| 85 | 0x5d3118 | *((unique, 0x10000168, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x3f, 1) | exact |
| 86 | 0x5d311c | *((unique, 0x10000170, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1) | exact |
| 87 | 0x5d311c | (unique, 0x10000170, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x10000170, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 88 | 0x5d311c | (unique, 0x10000178, 8) = ptradd((unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x10000178, 8) | (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 89 | 0x5d311c | (unique, 0x10000180, 8) = ptradd((unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x10000180, 8) | (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 90 | 0x5d311c | (unique, 0x10000188, 8) = ptradd((unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x10000188, 8) | (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 91 | 0x5d311c | (unique, 0x10000190, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x10000190, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 92 | 0x5d311c | (unique, 0x10000198, 8) = ptradd((unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x10000198, 8) | (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 93 | 0x5d311c | (unique, 0x100001a0, 8) = ptradd((unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x100001a0, 8) | (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 94 | 0x5d311c | (unique, 0x100001a8, 8) = ptradd((unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x100001a8, 8) | (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 95 | 0x5d311c | *((unique, 0x10000178, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | exact |
| 96 | 0x5d311c | *((unique, 0x10000180, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 1) | exact |
| 97 | 0x5d311c | *((unique, 0x10000188, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1) | exact |
| 98 | 0x5d311c | *((unique, 0x10000190, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 1) | exact |
| 99 | 0x5d311c | *((unique, 0x10000198, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1) | exact |
| 100 | 0x5d311c | *((unique, 0x100001a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 1) | exact |
| 101 | 0x5d311c | *((unique, 0x100001a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1) | exact |
| 102 | 0x5d3120 | *((unique, 0x24100, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1) | exact |
| 103 | 0x5d3124 | *((unique, 0x100001b0, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x64, 1) | exact |
| 104 | 0x5d3124 | (unique, 0x100001b0, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x100001b0, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 105 | 0x5d3124 | (unique, 0x100001b8, 8) = ptradd((unique, 0x24100, 8), (const, 0x29, 8), (const, 0x1, 8)) | (unique, 0x100001b8, 8) | (unique, 0x24100, 8), (const, 0x29, 8), (const, 0x1, 8) | inferred |
| 106 | 0x5d3124 | *((unique, 0x100001b8, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x3c, 1) | exact |
| 107 | 0x5d3128 | if ((register, 0x108, 1)) goto (ram, 0x5d30f4, 1) |  | (ram, 0x5d30f4, 1), (register, 0x108, 1) | inferred |
| 108 | 0x5d3134 | *((unique, 0xc000, 8)) = (const, 0xf423f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf423f, 4) | exact |
| 109 | 0x5d3134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 110 | 0x5d3138 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d30dc\n0x5d30f0"]
    BB1["Block 1\n0x5d30f4\n0x5d3128"]
    BB2["Block 2\n0x5d312c\n0x5d3138"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d30dc | 0x5d30f0 | 0 | 1 |
| 1 | 0x5d30f4 | 0x5d3128 | 2 | 2 |
| 2 | 0x5d312c | 0x5d3138 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d30dc\n0x5d30f3"]
    BB1["Block 1\n0x5d30f4\n0x5d312b"]
    BB2["Block 2\n0x5d312c\n0x5d313b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d30dc | 0x5d30f3 | 6 |
| 1 | 0x5d30f4 | 0x5d312b | 14 |
| 2 | 0x5d312c | 0x5d313b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000128, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CFireManager` | `0x327ae0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e20` | — | — | DATA | No | Yes |
| `0x327aec` | CFireManager::Init | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x8785d0` | — | — | INDIRECTION | No | Yes |
| `0x8cf810` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

