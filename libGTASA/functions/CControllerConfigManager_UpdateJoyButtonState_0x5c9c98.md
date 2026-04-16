# Function: `UpdateJoyButtonState`

> **Qualified Name:** `CControllerConfigManager::UpdateJoyButtonState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9c98` |
| **Signature** | `void UpdateJoyButtonState(CControllerConfigManager * this, int PadID)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x5c9c98` .. `0x5c9dc3` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4317
DWARF DIE: 997f8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateJoyButtonState(CControllerConfigManager * this, int PadID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9c98
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void UpdateJoyButtonState(CControllerConfigManager * this, int PadID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: bool * | bool
 * TYPE: int | int
 * TYPE: long | long
 */

/* ControllerConfig.cpp:4317
   DWARF DIE: 997f8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateJoyButtonState(CControllerConfigManager * this, int PadID)
    */

void __thiscall
CControllerConfigManager::UpdateJoyButtonState(CControllerConfigManager *this,int PadID)

{
  bool *pbVar1;
  long lVar2;
  
                    /* Unresolved local var: int Button@[???] */
  lVar2 = (long)PadID + (long)PadID * 0x10;
  this->m_arrJoyButtonState[0][lVar2 + 0x10] = false;
  pbVar1 = this->m_arrJoyButtonState[0] + lVar2 + 8;
  pbVar1[0] = false;
  pbVar1[1] = false;
  pbVar1[2] = false;
  pbVar1[3] = false;
  pbVar1[4] = false;
  pbVar1[5] = false;
  pbVar1[6] = false;
  pbVar1[7] = false;
  pbVar1 = this->m_arrJoyButtonState[0] + lVar2;
  pbVar1[0] = false;
  pbVar1[1] = false;
  pbVar1[2] = false;
  pbVar1[3] = false;
  pbVar1[4] = false;
  pbVar1[5] = false;
  pbVar1[6] = false;
  pbVar1[7] = false;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ButtonNo@[???] */
  this->m_arrJoyButtonState[0][lVar2] = (bool)((byte)this->m_NewJoyState & 1);
  this->m_arrJoyButtonState[0][lVar2 + 1] = (bool)((byte)((uint)this->m_NewJoyState >> 1) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 2] = (bool)((byte)((uint)this->m_NewJoyState >> 2) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 3] = (bool)((byte)((uint)this->m_NewJoyState >> 3) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 4] = (bool)((byte)((uint)this->m_NewJoyState >> 4) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 5] = (bool)((byte)((uint)this->m_NewJoyState >> 5) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 6] = (bool)((byte)((uint)this->m_NewJoyState >> 6) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 7] = (bool)((byte)((uint)this->m_NewJoyState >> 7) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 8] = (bool)((byte)((uint)this->m_NewJoyState >> 8) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 9] = (bool)((byte)((uint)this->m_NewJoyState >> 9) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 10] = (bool)((byte)((uint)this->m_NewJoyState >> 10) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 0xb] = (bool)((byte)((uint)this->m_NewJoyState >> 0xb) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 0xc] = (bool)((byte)((uint)this->m_NewJoyState >> 0xc) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 0xd] = (bool)((byte)((uint)this->m_NewJoyState >> 0xd) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 0xe] = (bool)((byte)((uint)this->m_NewJoyState >> 0xe) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 0xf] = (bool)((byte)((uint)this->m_NewJoyState >> 0xf) & 1);
  this->m_arrJoyButtonState[0][lVar2 + 0x10] =
       (bool)((byte)*(undefined2 *)((long)&this->m_NewJoyState + 2) & 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9c98` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5c9c9c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5c9c9c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x10, 8)` | Integer multiplication |
| 3 | `0x5c9c9c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 4 | `0x5c9cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x5c9cb0` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Integer addition |
| 6 | `0x5c9cb0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c9cb0` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c9cb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003aa, 8), (unique, 0x1000013a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5c9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x5c9cb4` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x5c9cb4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c9cb4` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c9cb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ba, 8), (unique, 0x10000152, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c9cb4` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5c9cb4` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5c9cb4` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5c9cb4` | **PTRADD** | `(unique, 0x10000502, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5c9cb4` | **PTRADD** | `(unique, 0x1000050a, 8)` | `(unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5c9cb4` | **PTRADD** | `(unique, 0x10000512, 8)` | `(unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5c9cb4` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5c9cb4` | **PTRADD** | `(unique, 0x10000522, 8)` | `(unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5c9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x5c9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x5c9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000502, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x5c9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x5c9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5c9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x5c9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5c9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x5c9cb8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c9cb8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c9cb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ca, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5c9cb8` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5c9cb8` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5c9cb8` | **PTRADD** | `(unique, 0x1000053a, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5c9cb8` | **PTRADD** | `(unique, 0x10000542, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5c9cb8` | **PTRADD** | `(unique, 0x1000054a, 8)` | `(unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5c9cb8` | **PTRADD** | `(unique, 0x10000552, 8)` | `(unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5c9cb8` | **PTRADD** | `(unique, 0x1000055a, 8)` | `(unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5c9cb8` | **PTRADD** | `(unique, 0x10000562, 8)` | `(unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5c9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x5c9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x5c9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x5c9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x5c9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x5c9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x5c9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5c9cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x5c9cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c9cc0` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x1000003c, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x5c9cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000056e, 1)` | Store value to memory address |
| 52 | `0x5c9cc4` | **SUBPIECE** | `(unique, 0x1000003c, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x5c9cc4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c9cc4` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c9cc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003da, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5c9cc4` | **CAST** | `(unique, 0x1000056e, 1)` | `(unique, 0x74900, 1)` | Type cast without changing bit representation |
| 57 | `0x5c9cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5c9cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c9cd0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000056f, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x5c9cd0` | **INT_AND** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000040, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x5c9cd0` | **CAST** | `(unique, 0x1000056f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 62 | `0x5c9cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000573, 1)` | Store value to memory address |
| 63 | `0x5c9cd4` | **SUBPIECE** | `(unique, 0x10000040, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x5c9cd4` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x5c9cd4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c9cd4` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c9cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ea, 8), (unique, 0x100001aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5c9cd4` | **CAST** | `(unique, 0x10000573, 1)` | `(unique, 0x1000007c, 1)` | Type cast without changing bit representation |
| 69 | `0x5c9cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x5c9cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c9ce0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000574, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x5c9ce0` | **INT_AND** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000044, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x5c9ce0` | **CAST** | `(unique, 0x10000574, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 74 | `0x5c9ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000578, 1)` | Store value to memory address |
| 75 | `0x5c9ce4` | **SUBPIECE** | `(unique, 0x10000044, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x5c9ce4` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Integer addition |
| 77 | `0x5c9ce4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5c9ce4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c9ce4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003fa, 8), (unique, 0x100001ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5c9ce4` | **CAST** | `(unique, 0x10000578, 1)` | `(unique, 0x1000007e, 1)` | Type cast without changing bit representation |
| 81 | `0x5c9ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x5c9ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5c9cf0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000579, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x5c9cf0` | **INT_AND** | `(unique, 0x10000080, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 85 | `0x5c9cf0` | **CAST** | `(unique, 0x10000579, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 86 | `0x5c9cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000057d, 1)` | Store value to memory address |
| 87 | `0x5c9cf4` | **SUBPIECE** | `(unique, 0x10000048, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x5c9cf4` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8)` | Integer addition |
| 89 | `0x5c9cf4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5c9cf4` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c9cf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040a, 8), (unique, 0x100001ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5c9cf4` | **CAST** | `(unique, 0x1000057d, 1)` | `(unique, 0x10000080, 1)` | Type cast without changing bit representation |
| 93 | `0x5c9cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x5c9cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5c9d00` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000057e, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x5c9d00` | **INT_AND** | `(unique, 0x10000082, 1)` | `(unique, 0x1000004c, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x5c9d00` | **CAST** | `(unique, 0x1000057e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 98 | `0x5c9d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000582, 1)` | Store value to memory address |
| 99 | `0x5c9d04` | **SUBPIECE** | `(unique, 0x1000004c, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x5c9d04` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x5c9d04` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5c9d04` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5c9d04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000041a, 8), (unique, 0x1000020a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5c9d04` | **CAST** | `(unique, 0x10000582, 1)` | `(unique, 0x10000082, 1)` | Type cast without changing bit representation |
| 105 | `0x5c9d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x5c9d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c9d10` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000583, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x5c9d10` | **INT_AND** | `(unique, 0x10000084, 1)` | `(unique, 0x10000050, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x5c9d10` | **CAST** | `(unique, 0x10000583, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 110 | `0x5c9d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000587, 1)` | Store value to memory address |
| 111 | `0x5c9d14` | **SUBPIECE** | `(unique, 0x10000050, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x5c9d14` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x22800, 8), (const, 0x5, 8)` | Integer addition |
| 113 | `0x5c9d14` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5c9d14` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5c9d14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042a, 8), (unique, 0x1000022a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5c9d14` | **CAST** | `(unique, 0x10000587, 1)` | `(unique, 0x10000084, 1)` | Type cast without changing bit representation |
| 117 | `0x5c9d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x5c9d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5c9d20` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000588, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x5c9d20` | **INT_AND** | `(unique, 0x10000086, 1)` | `(unique, 0x10000054, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0x5c9d20` | **CAST** | `(unique, 0x10000588, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 122 | `0x5c9d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000058c, 1)` | Store value to memory address |
| 123 | `0x5c9d24` | **SUBPIECE** | `(unique, 0x10000054, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x5c9d24` | **INT_ADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8)` | Integer addition |
| 125 | `0x5c9d24` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5c9d24` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c9d24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000043a, 8), (unique, 0x1000024a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5c9d24` | **CAST** | `(unique, 0x1000058c, 1)` | `(unique, 0x10000086, 1)` | Type cast without changing bit representation |
| 129 | `0x5c9d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x5c9d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5c9d30` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000058d, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x5c9d30` | **INT_AND** | `(unique, 0x10000088, 1)` | `(unique, 0x10000058, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0x5c9d30` | **CAST** | `(unique, 0x1000058d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 134 | `0x5c9d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000591, 1)` | Store value to memory address |
| 135 | `0x5c9d34` | **SUBPIECE** | `(unique, 0x10000058, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x5c9d34` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x22800, 8), (const, 0x7, 8)` | Integer addition |
| 137 | `0x5c9d34` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5c9d34` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5c9d34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000044a, 8), (unique, 0x1000026a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5c9d34` | **CAST** | `(unique, 0x10000591, 1)` | `(unique, 0x10000088, 1)` | Type cast without changing bit representation |
| 141 | `0x5c9d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x5c9d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5c9d3c` | **INT_AND** | `(unique, 0x1000008a, 1)` | `(unique, 0x1000005c, 1), (const, 0x1, 1)` | Bitwise AND |
| 144 | `0x5c9d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000596, 1)` | Store value to memory address |
| 145 | `0x5c9d40` | **SUBPIECE** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000056a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x5c9d40` | **INT_ADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer addition |
| 147 | `0x5c9d40` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5c9d40` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c9d40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045a, 8), (unique, 0x1000028a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x5c9d40` | **INT_RIGHT** | `(unique, 0x1000056a, 4)` | `(unique, 0x10000592, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x5c9d40` | **CAST** | `(unique, 0x10000592, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 152 | `0x5c9d40` | **CAST** | `(unique, 0x10000596, 1)` | `(unique, 0x1000008a, 1)` | Type cast without changing bit representation |
| 153 | `0x5c9d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x5c9d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5c9d4c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000597, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x5c9d4c` | **INT_AND** | `(unique, 0x1000008c, 1)` | `(unique, 0x10000060, 1), (const, 0x1, 1)` | Bitwise AND |
| 157 | `0x5c9d4c` | **CAST** | `(unique, 0x10000597, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 158 | `0x5c9d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000059b, 1)` | Store value to memory address |
| 159 | `0x5c9d50` | **SUBPIECE** | `(unique, 0x10000060, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x5c9d50` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x22800, 8), (const, 0x9, 8)` | Integer addition |
| 161 | `0x5c9d50` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5c9d50` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c9d50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000046a, 8), (unique, 0x100002aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5c9d50` | **CAST** | `(unique, 0x1000059b, 1)` | `(unique, 0x1000008c, 1)` | Type cast without changing bit representation |
| 165 | `0x5c9d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x5c9d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5c9d5c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000059c, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x5c9d5c` | **INT_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x10000064, 1), (const, 0x1, 1)` | Bitwise AND |
| 169 | `0x5c9d5c` | **CAST** | `(unique, 0x1000059c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 170 | `0x5c9d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005a0, 1)` | Store value to memory address |
| 171 | `0x5c9d60` | **SUBPIECE** | `(unique, 0x10000064, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x5c9d60` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x22800, 8), (const, 0xa, 8)` | Integer addition |
| 173 | `0x5c9d60` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5c9d60` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c9d60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000047a, 8), (unique, 0x100002ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5c9d60` | **CAST** | `(unique, 0x100005a0, 1)` | `(unique, 0x1000008e, 1)` | Type cast without changing bit representation |
| 177 | `0x5c9d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x5c9d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5c9d6c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100005a1, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x5c9d6c` | **INT_AND** | `(unique, 0x10000090, 1)` | `(unique, 0x10000068, 1), (const, 0x1, 1)` | Bitwise AND |
| 181 | `0x5c9d6c` | **CAST** | `(unique, 0x100005a1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 182 | `0x5c9d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005a5, 1)` | Store value to memory address |
| 183 | `0x5c9d70` | **SUBPIECE** | `(unique, 0x10000068, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x5c9d70` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x22800, 8), (const, 0xb, 8)` | Integer addition |
| 185 | `0x5c9d70` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5c9d70` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5c9d70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000048a, 8), (unique, 0x100002ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5c9d70` | **CAST** | `(unique, 0x100005a5, 1)` | `(unique, 0x10000090, 1)` | Type cast without changing bit representation |
| 189 | `0x5c9d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x5c9d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5c9d7c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100005a6, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x5c9d7c` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x1000006c, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x5c9d7c` | **CAST** | `(unique, 0x100005a6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 194 | `0x5c9d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005aa, 1)` | Store value to memory address |
| 195 | `0x5c9d80` | **SUBPIECE** | `(unique, 0x1000006c, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x5c9d80` | **INT_ADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8)` | Integer addition |
| 197 | `0x5c9d80` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5c9d80` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5c9d80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000049a, 8), (unique, 0x1000030a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x5c9d80` | **CAST** | `(unique, 0x100005aa, 1)` | `(unique, 0x10000092, 1)` | Type cast without changing bit representation |
| 201 | `0x5c9d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x5c9d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5c9d8c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100005ab, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x5c9d8c` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x10000070, 1), (const, 0x1, 1)` | Bitwise AND |
| 205 | `0x5c9d8c` | **CAST** | `(unique, 0x100005ab, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 206 | `0x5c9d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005af, 1)` | Store value to memory address |
| 207 | `0x5c9d90` | **SUBPIECE** | `(unique, 0x10000070, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x5c9d90` | **INT_ADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x22800, 8), (const, 0xd, 8)` | Integer addition |
| 209 | `0x5c9d90` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5c9d90` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5c9d90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004aa, 8), (unique, 0x1000032a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5c9d90` | **CAST** | `(unique, 0x100005af, 1)` | `(unique, 0x10000094, 1)` | Type cast without changing bit representation |
| 213 | `0x5c9d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x5c9d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5c9d9c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100005b0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x5c9d9c` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x10000074, 1), (const, 0x1, 1)` | Bitwise AND |
| 217 | `0x5c9d9c` | **CAST** | `(unique, 0x100005b0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 218 | `0x5c9da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005b4, 1)` | Store value to memory address |
| 219 | `0x5c9da0` | **SUBPIECE** | `(unique, 0x10000074, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x5c9da0` | **INT_ADD** | `(unique, 0x1000034a, 8)` | `(unique, 0x22800, 8), (const, 0xe, 8)` | Integer addition |
| 221 | `0x5c9da0` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5c9da0` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5c9da0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ba, 8), (unique, 0x1000034a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5c9da0` | **CAST** | `(unique, 0x100005b4, 1)` | `(unique, 0x10000096, 1)` | Type cast without changing bit representation |
| 225 | `0x5c9da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x5c9da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5c9dac` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100005b5, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x5c9dac` | **INT_AND** | `(unique, 0x10000098, 1)` | `(unique, 0x10000078, 1), (const, 0x1, 1)` | Bitwise AND |
| 229 | `0x5c9dac` | **CAST** | `(unique, 0x100005b5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 230 | `0x5c9db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005b9, 1)` | Store value to memory address |
| 231 | `0x5c9db0` | **SUBPIECE** | `(unique, 0x10000078, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x5c9db0` | **INT_ADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x22800, 8), (const, 0xf, 8)` | Integer addition |
| 233 | `0x5c9db0` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5c9db0` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5c9db0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ca, 8), (unique, 0x1000036a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5c9db0` | **CAST** | `(unique, 0x100005b9, 1)` | `(unique, 0x10000098, 1)` | Type cast without changing bit representation |
| 237 | `0x5c9db4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 238 | `0x5c9db4` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5c9db4` | **INT_ADD** | `(unique, 0x100005c2, 8)` | `(unique, 0x100005ba, 8), (const, 0x2, 8)` | Integer addition |
| 240 | `0x5c9db4` | **CAST** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 241 | `0x5c9db4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c2, 8)` | Type cast without changing bit representation |
| 242 | `0x5c9db8` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x1000007a, 1), (const, 0x1, 1)` | Bitwise AND |
| 243 | `0x5c9dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005ca, 1)` | Store value to memory address |
| 244 | `0x5c9dbc` | **SUBPIECE** | `(unique, 0x1000007a, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x5c9dbc` | **INT_ADD** | `(unique, 0x10000392, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Integer addition |
| 246 | `0x5c9dbc` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x38ec, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5c9dbc` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5c9dbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004da, 8), (unique, 0x10000392, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x5c9dbc` | **CAST** | `(unique, 0x100005ca, 1)` | `(unique, 0x74900, 1)` | Type cast without changing bit representation |
| 250 | `0x5c9dc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 576 | 651 | 75 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 656 | 700 | 44 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 658 | 715 | 57 |
| PadID | (register, 0x4008, 4) | ? | — | 0 | 1 | 1 |
| lVar2 | (unique, 0x22800, 8) | ? | — | 7 | 660 | 653 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| PadID | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 78

## Decompiler AST

Nodes: 504 | Edges: 503

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9c98 | — |
| stmt_0 | StmtNode | assignment | 0x5c9c98 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c9c9c | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c9c9c | 2 |
| expr_5 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c9c9c | 3 |
| expr_7 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb900, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5c9cb0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9cb0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x22800, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9cb0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c9cb0 | 7 |
| expr_15 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c9cb0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003aa, 8), (unique, 0x1000013a, 8), (const,... | — | — |
| stmt_18 | StmtNode | store | 0x5c9cb4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ea, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c9cb4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000152, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c9cb4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c9cb4 | 12 |
| expr_25 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c9cb4 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ba, 8), (unique, 0x10000152, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x5c9cb4 | 14 |
| expr_29 | ExprNode | (unique, 0x100004ea, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c9cb4 | 15 |
| expr_31 | ExprNode | (unique, 0x100004f2, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c9cb4 | 16 |
| expr_33 | ExprNode | (unique, 0x100004fa, 8) (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c9cb4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000502, 8) (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c9cb4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000050a, 8) (unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c9cb4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000512, 8) (unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c9cb4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000051a, 8) (unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c9cb4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000522, 8) (unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5c9cb4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f2, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x5c9cb4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x5c9cb4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000502, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x5c9cb4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x5c9cb4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x5c9cb4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051a, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x5c9cb4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x5c9cb8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c9cb8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c9cb8 | 31 |
| expr_63 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c9cb8 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ca, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x5c9cb8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000052a, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c9cb8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000532, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c9cb8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000053a, 8) (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c9cb8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000542, 8) (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c9cb8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000054a, 8) (unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c9cb8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000552, 8) (unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c9cb8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000055a, 8) (unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c9cb8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000562, 8) (unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5c9cb8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x5c9cb8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x5c9cb8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x5c9cb8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x5c9cb8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x5c9cb8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x5c9cb8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | load | 0x5c9cbc | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c9cbc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c9cc0 | 50 |
| expr_101 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000003c, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | store | 0x5c9cc4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000056e, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c9cc4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c9cc4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c9cc4 | 54 |
| expr_109 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c9cc4 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003da, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x5c9cc4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000056e, 1) (unique, 0x74900, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5c9cc8 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c9cc8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c9cd0 | 59 |
| expr_119 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000056f, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c9cd0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x10000040, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c9cd0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000056f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | store | 0x5c9cd4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000573, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c9cd4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000040, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c9cd4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c9cd4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c9cd4 | 66 |
| expr_133 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c9cd4 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ea, 8), (unique, 0x100001aa, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x5c9cd4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000573, 1) (unique, 0x1000007c, 1) | — | — |
| stmt_138 | StmtNode | load | 0x5c9cd8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c9cd8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c9ce0 | 71 |
| expr_143 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000574, 4), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c9ce0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000044, 1), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c9ce0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000574, 4) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | store | 0x5c9ce4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000578, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c9ce4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000044, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c9ce4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c9ce4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c9ce4 | 78 |
| expr_157 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c9ce4 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003fa, 8), (unique, 0x100001ca, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x5c9ce4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000578, 1) (unique, 0x1000007e, 1) | — | — |
| stmt_162 | StmtNode | load | 0x5c9ce8 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c9ce8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c9cf0 | 83 |
| expr_167 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000579, 4), (const, 0x3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c9cf0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000080, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c9cf0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000579, 4) (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x5c9cf4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000057d, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c9cf4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000048, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c9cf4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x22800, 8), (const, 0x3, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c9cf4 | 89 |
| expr_179 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c9cf4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c9cf4 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000040a, 8), (unique, 0x100001ea, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x5c9cf4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000057d, 1) (unique, 0x10000080, 1) | — | — |
| stmt_186 | StmtNode | load | 0x5c9cf8 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c9cf8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c9d00 | 95 |
| expr_191 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000057e, 4), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c9d00 | 96 |
| expr_193 | ExprNode | (unique, 0x10000082, 1) (unique, 0x1000004c, 1), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c9d00 | 97 |
| expr_195 | ExprNode | (unique, 0x1000057e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | store | 0x5c9d04 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000582, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c9d04 | 99 |
| expr_199 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c9d04 | 100 |
| expr_201 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c9d04 | 101 |
| expr_203 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c9d04 | 102 |
| expr_205 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c9d04 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000041a, 8), (unique, 0x1000020a, 8), (const,... | — | — |
| stmt_208 | StmtNode | assignment | 0x5c9d04 | 104 |
| expr_209 | ExprNode | (unique, 0x10000582, 1) (unique, 0x10000082, 1) | — | — |
| stmt_210 | StmtNode | load | 0x5c9d08 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c9d08 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c9d10 | 107 |
| expr_215 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000583, 4), (const, 0x5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c9d10 | 108 |
| expr_217 | ExprNode | (unique, 0x10000084, 1) (unique, 0x10000050, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c9d10 | 109 |
| expr_219 | ExprNode | (unique, 0x10000583, 4) (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | store | 0x5c9d14 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000587, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c9d14 | 111 |
| expr_223 | ExprNode | (unique, 0x10000050, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c9d14 | 112 |
| expr_225 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x22800, 8), (const, 0x5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c9d14 | 113 |
| expr_227 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c9d14 | 114 |
| expr_229 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c9d14 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000042a, 8), (unique, 0x1000022a, 8), (const,... | — | — |
| stmt_232 | StmtNode | assignment | 0x5c9d14 | 116 |
| expr_233 | ExprNode | (unique, 0x10000587, 1) (unique, 0x10000084, 1) | — | — |
| stmt_234 | StmtNode | load | 0x5c9d18 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c9d18 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c9d20 | 119 |
| expr_239 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000588, 4), (const, 0x6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c9d20 | 120 |
| expr_241 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000054, 1), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c9d20 | 121 |
| expr_243 | ExprNode | (unique, 0x10000588, 4) (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | store | 0x5c9d24 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000058c, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c9d24 | 123 |
| expr_247 | ExprNode | (unique, 0x10000054, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c9d24 | 124 |
| expr_249 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x22800, 8), (const, 0x6, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c9d24 | 125 |
| expr_251 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c9d24 | 126 |
| expr_253 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c9d24 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000043a, 8), (unique, 0x1000024a, 8), (const,... | — | — |
| stmt_256 | StmtNode | assignment | 0x5c9d24 | 128 |
| expr_257 | ExprNode | (unique, 0x1000058c, 1) (unique, 0x10000086, 1) | — | — |
| stmt_258 | StmtNode | load | 0x5c9d28 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c9d28 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c9d30 | 131 |
| expr_263 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000058d, 4), (const, 0x7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c9d30 | 132 |
| expr_265 | ExprNode | (unique, 0x10000088, 1) (unique, 0x10000058, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c9d30 | 133 |
| expr_267 | ExprNode | (unique, 0x1000058d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | store | 0x5c9d34 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000591, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c9d34 | 135 |
| expr_271 | ExprNode | (unique, 0x10000058, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c9d34 | 136 |
| expr_273 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x22800, 8), (const, 0x7, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c9d34 | 137 |
| expr_275 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c9d34 | 138 |
| expr_277 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c9d34 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000044a, 8), (unique, 0x1000026a, 8), (const,... | — | — |
| stmt_280 | StmtNode | assignment | 0x5c9d34 | 140 |
| expr_281 | ExprNode | (unique, 0x10000591, 1) (unique, 0x10000088, 1) | — | — |
| stmt_282 | StmtNode | load | 0x5c9d38 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c9d38 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c9d3c | 143 |
| expr_287 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x1000005c, 1), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | store | 0x5c9d40 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000596, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c9d40 | 145 |
| expr_291 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000056a, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c9d40 | 146 |
| expr_293 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c9d40 | 147 |
| expr_295 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c9d40 | 148 |
| expr_297 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c9d40 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000045a, 8), (unique, 0x1000028a, 8), (const,... | — | — |
| stmt_300 | StmtNode | assignment | 0x5c9d40 | 150 |
| expr_301 | ExprNode | (unique, 0x1000056a, 4) (unique, 0x10000592, 4), (const, 0x8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c9d40 | 151 |
| expr_303 | ExprNode | (unique, 0x10000592, 4) (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c9d40 | 152 |
| expr_305 | ExprNode | (unique, 0x10000596, 1) (unique, 0x1000008a, 1) | — | — |
| stmt_306 | StmtNode | load | 0x5c9d44 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c9d44 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c9d4c | 155 |
| expr_311 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000597, 4), (const, 0x9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c9d4c | 156 |
| expr_313 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x10000060, 1), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c9d4c | 157 |
| expr_315 | ExprNode | (unique, 0x10000597, 4) (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | store | 0x5c9d50 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000059b, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c9d50 | 159 |
| expr_319 | ExprNode | (unique, 0x10000060, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c9d50 | 160 |
| expr_321 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x22800, 8), (const, 0x9, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c9d50 | 161 |
| expr_323 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c9d50 | 162 |
| expr_325 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c9d50 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000046a, 8), (unique, 0x100002aa, 8), (const,... | — | — |
| stmt_328 | StmtNode | assignment | 0x5c9d50 | 164 |
| expr_329 | ExprNode | (unique, 0x1000059b, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_330 | StmtNode | load | 0x5c9d54 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c9d54 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c9d5c | 167 |
| expr_335 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000059c, 4), (const, 0xa, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c9d5c | 168 |
| expr_337 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x10000064, 1), (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c9d5c | 169 |
| expr_339 | ExprNode | (unique, 0x1000059c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | store | 0x5c9d60 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005a0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c9d60 | 171 |
| expr_343 | ExprNode | (unique, 0x10000064, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c9d60 | 172 |
| expr_345 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x22800, 8), (const, 0xa, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c9d60 | 173 |
| expr_347 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c9d60 | 174 |
| expr_349 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c9d60 | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000047a, 8), (unique, 0x100002ca, 8), (const,... | — | — |
| stmt_352 | StmtNode | assignment | 0x5c9d60 | 176 |
| expr_353 | ExprNode | (unique, 0x100005a0, 1) (unique, 0x1000008e, 1) | — | — |
| stmt_354 | StmtNode | load | 0x5c9d64 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c9d64 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c9d6c | 179 |
| expr_359 | ExprNode | (unique, 0x81900, 4) (unique, 0x100005a1, 4), (const, 0xb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c9d6c | 180 |
| expr_361 | ExprNode | (unique, 0x10000090, 1) (unique, 0x10000068, 1), (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c9d6c | 181 |
| expr_363 | ExprNode | (unique, 0x100005a1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | store | 0x5c9d70 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005a5, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c9d70 | 183 |
| expr_367 | ExprNode | (unique, 0x10000068, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c9d70 | 184 |
| expr_369 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x22800, 8), (const, 0xb, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c9d70 | 185 |
| expr_371 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c9d70 | 186 |
| expr_373 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c9d70 | 187 |
| expr_375 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000048a, 8), (unique, 0x100002ea, 8), (const,... | — | — |
| stmt_376 | StmtNode | assignment | 0x5c9d70 | 188 |
| expr_377 | ExprNode | (unique, 0x100005a5, 1) (unique, 0x10000090, 1) | — | — |
| stmt_378 | StmtNode | load | 0x5c9d74 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c9d74 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c9d7c | 191 |
| expr_383 | ExprNode | (unique, 0x81900, 4) (unique, 0x100005a6, 4), (const, 0xc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c9d7c | 192 |
| expr_385 | ExprNode | (unique, 0x10000092, 1) (unique, 0x1000006c, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c9d7c | 193 |
| expr_387 | ExprNode | (unique, 0x100005a6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | store | 0x5c9d80 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005aa, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c9d80 | 195 |
| expr_391 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c9d80 | 196 |
| expr_393 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x22800, 8), (const, 0xc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c9d80 | 197 |
| expr_395 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c9d80 | 198 |
| expr_397 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c9d80 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000049a, 8), (unique, 0x1000030a, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x5c9d80 | 200 |
| expr_401 | ExprNode | (unique, 0x100005aa, 1) (unique, 0x10000092, 1) | — | — |
| stmt_402 | StmtNode | load | 0x5c9d84 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c9d84 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c9d8c | 203 |
| expr_407 | ExprNode | (unique, 0x81900, 4) (unique, 0x100005ab, 4), (const, 0xd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5c9d8c | 204 |
| expr_409 | ExprNode | (unique, 0x10000094, 1) (unique, 0x10000070, 1), (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5c9d8c | 205 |
| expr_411 | ExprNode | (unique, 0x100005ab, 4) (unique, 0x48f00, 4) | — | — |
| stmt_412 | StmtNode | store | 0x5c9d90 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005af, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c9d90 | 207 |
| expr_415 | ExprNode | (unique, 0x10000070, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c9d90 | 208 |
| expr_417 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x22800, 8), (const, 0xd, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c9d90 | 209 |
| expr_419 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c9d90 | 210 |
| expr_421 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c9d90 | 211 |
| expr_423 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004aa, 8), (unique, 0x1000032a, 8), (const,... | — | — |
| stmt_424 | StmtNode | assignment | 0x5c9d90 | 212 |
| expr_425 | ExprNode | (unique, 0x100005af, 1) (unique, 0x10000094, 1) | — | — |
| stmt_426 | StmtNode | load | 0x5c9d94 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c9d94 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c9d9c | 215 |
| expr_431 | ExprNode | (unique, 0x81900, 4) (unique, 0x100005b0, 4), (const, 0xe, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c9d9c | 216 |
| expr_433 | ExprNode | (unique, 0x10000096, 1) (unique, 0x10000074, 1), (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5c9d9c | 217 |
| expr_435 | ExprNode | (unique, 0x100005b0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_436 | StmtNode | store | 0x5c9da0 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005b4, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c9da0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000074, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5c9da0 | 220 |
| expr_441 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x22800, 8), (const, 0xe, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5c9da0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5c9da0 | 222 |
| expr_445 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5c9da0 | 223 |
| expr_447 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004ba, 8), (unique, 0x1000034a, 8), (const,... | — | — |
| stmt_448 | StmtNode | assignment | 0x5c9da0 | 224 |
| expr_449 | ExprNode | (unique, 0x100005b4, 1) (unique, 0x10000096, 1) | — | — |
| stmt_450 | StmtNode | load | 0x5c9da4 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5c9da4 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5c9dac | 227 |
| expr_455 | ExprNode | (unique, 0x81900, 4) (unique, 0x100005b5, 4), (const, 0xf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5c9dac | 228 |
| expr_457 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000078, 1), (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x5c9dac | 229 |
| expr_459 | ExprNode | (unique, 0x100005b5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_460 | StmtNode | store | 0x5c9db0 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005b9, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x5c9db0 | 231 |
| expr_463 | ExprNode | (unique, 0x10000078, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5c9db0 | 232 |
| expr_465 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x22800, 8), (const, 0xf, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5c9db0 | 233 |
| expr_467 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5c9db0 | 234 |
| expr_469 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5c9db0 | 235 |
| expr_471 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004ca, 8), (unique, 0x1000036a, 8), (const,... | — | — |
| stmt_472 | StmtNode | assignment | 0x5c9db0 | 236 |
| expr_473 | ExprNode | (unique, 0x100005b9, 1) (unique, 0x10000098, 1) | — | — |
| stmt_474 | StmtNode | load | 0x5c9db4 | 237 |
| expr_475 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5c9db4 | 238 |
| expr_477 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x5c9db4 | 239 |
| expr_479 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x100005ba, 8), (const, 0x2, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x5c9db4 | 240 |
| expr_481 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x10000382, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5c9db4 | 241 |
| expr_483 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005c2, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x5c9db8 | 242 |
| expr_485 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000007a, 1), (const, 0x1, 1) | — | — |
| stmt_486 | StmtNode | store | 0x5c9dbc | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005ca, 1) | — | — |
| stmt_488 | StmtNode | assignment | 0x5c9dbc | 244 |
| expr_489 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5c9dbc | 245 |
| expr_491 | ExprNode | (unique, 0x10000392, 8) (unique, 0x22800, 8), (const, 0x10, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x5c9dbc | 246 |
| expr_493 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0x38ec, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x5c9dbc | 247 |
| expr_495 | ExprNode | (unique, 0x100004da, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x5c9dbc | 248 |
| expr_497 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004da, 8), (unique, 0x10000392, 8), (const,... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9c98 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c9c9c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c9c9c | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5c9c9c | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb900, 8) | exact |
| 4 | 0x5c9cb0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 5 | 0x5c9cb0 | (unique, 0x1000013a, 8) = (unique, 0x22800, 8) + (const, 0x10, 8) | (unique, 0x1000013a, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | exact |
| 6 | 0x5c9cb0 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 7 | 0x5c9cb0 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5c9cb0 | (unique, 0xe300, 8) = ptradd((unique, 0x100003aa, 8), (unique, 0x1000013a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003aa, 8), (unique, 0x1000013a, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5c9cb4 | *((unique, 0x100004ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ea, 8), (const, 0x0, 1) | exact |
| 10 | 0x5c9cb4 | (unique, 0x10000152, 8) = (unique, 0x22800, 8) + (const, 0x8, 8) | (unique, 0x10000152, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | exact |
| 11 | 0x5c9cb4 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 12 | 0x5c9cb4 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c9cb4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003ba, 8), (unique, 0x10000152, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ba, 8), (unique, 0x10000152, 8), (const, 0x1, 8) | inferred |
| 14 | 0x5c9cb4 | (unique, 0x100004ea, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100004ea, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 15 | 0x5c9cb4 | (unique, 0x100004f2, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100004f2, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x5c9cb4 | (unique, 0x100004fa, 8) = ptradd((unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100004fa, 8) | (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5c9cb4 | (unique, 0x10000502, 8) = ptradd((unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000502, 8) | (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5c9cb4 | (unique, 0x1000050a, 8) = ptradd((unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000050a, 8) | (unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 19 | 0x5c9cb4 | (unique, 0x10000512, 8) = ptradd((unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000512, 8) | (unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 20 | 0x5c9cb4 | (unique, 0x1000051a, 8) = ptradd((unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000051a, 8) | (unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 21 | 0x5c9cb4 | (unique, 0x10000522, 8) = ptradd((unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000522, 8) | (unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 22 | 0x5c9cb4 | *((unique, 0x100004f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f2, 8), (const, 0x0, 1) | exact |
| 23 | 0x5c9cb4 | *((unique, 0x100004fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 1) | exact |
| 24 | 0x5c9cb4 | *((unique, 0x10000502, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000502, 8), (const, 0x0, 1) | exact |
| 25 | 0x5c9cb4 | *((unique, 0x1000050a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 1) | exact |
| 26 | 0x5c9cb4 | *((unique, 0x10000512, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x0, 1) | exact |
| 27 | 0x5c9cb4 | *((unique, 0x1000051a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000051a, 8), (const, 0x0, 1) | exact |
| 28 | 0x5c9cb4 | *((unique, 0x10000522, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 1) | exact |
| 29 | 0x5c9cb8 | *((unique, 0x1000052a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x0, 1) | exact |
| 30 | 0x5c9cb8 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 31 | 0x5c9cb8 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5c9cb8 | (unique, 0xe300, 8) = ptradd((unique, 0x100003ca, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ca, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 33 | 0x5c9cb8 | (unique, 0x1000052a, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000052a, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 34 | 0x5c9cb8 | (unique, 0x10000532, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000532, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x5c9cb8 | (unique, 0x1000053a, 8) = ptradd((unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000053a, 8) | (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 36 | 0x5c9cb8 | (unique, 0x10000542, 8) = ptradd((unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000542, 8) | (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 37 | 0x5c9cb8 | (unique, 0x1000054a, 8) = ptradd((unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000054a, 8) | (unique, 0xe300, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 38 | 0x5c9cb8 | (unique, 0x10000552, 8) = ptradd((unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000552, 8) | (unique, 0xe300, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5c9cb8 | (unique, 0x1000055a, 8) = ptradd((unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000055a, 8) | (unique, 0xe300, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 40 | 0x5c9cb8 | (unique, 0x10000562, 8) = ptradd((unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000562, 8) | (unique, 0xe300, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 41 | 0x5c9cb8 | *((unique, 0x10000532, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 1) | exact |
| 42 | 0x5c9cb8 | *((unique, 0x1000053a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1) | exact |
| 43 | 0x5c9cb8 | *((unique, 0x10000542, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 1) | exact |
| 44 | 0x5c9cb8 | *((unique, 0x1000054a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x0, 1) | exact |
| 45 | 0x5c9cb8 | *((unique, 0x10000552, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1) | exact |
| 46 | 0x5c9cb8 | *((unique, 0x1000055a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1) | exact |
| 47 | 0x5c9cb8 | *((unique, 0x10000562, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 1) | exact |
| 48 | 0x5c9cbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x5c9cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5c9cc0 | (unique, 0x74900, 1) = int_and((unique, 0x1000003c, 1), (const, 0x1, 1)) | (unique, 0x74900, 1) | (unique, 0x1000003c, 1), (const, 0x1, 1) | inferred |
| 51 | 0x5c9cc4 | *((unique, 0xe300, 8)) = (unique, 0x1000056e, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000056e, 1) | exact |
| 52 | 0x5c9cc4 | (unique, 0x1000003c, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000003c, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x5c9cc4 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 54 | 0x5c9cc4 | (unique, 0x100003da, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5c9cc4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003da, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003da, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 56 | 0x5c9cc4 | (unique, 0x1000056e, 1) = cast((unique, 0x74900, 1)) | (unique, 0x1000056e, 1) | (unique, 0x74900, 1) | inferred |
| 57 | 0x5c9cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5c9cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5c9cd0 | (unique, 0x81900, 4) = int_right((unique, 0x1000056f, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x1000056f, 4), (const, 0x1, 4) | inferred |
| 60 | 0x5c9cd0 | (unique, 0x1000007c, 1) = int_and((unique, 0x10000040, 1), (const, 0x1, 1)) | (unique, 0x1000007c, 1) | (unique, 0x10000040, 1), (const, 0x1, 1) | inferred |
| 61 | 0x5c9cd0 | (unique, 0x1000056f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000056f, 4) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x5c9cd4 | *((unique, 0xe300, 8)) = (unique, 0x10000573, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000573, 1) | exact |
| 63 | 0x5c9cd4 | (unique, 0x10000040, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000040, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5c9cd4 | (unique, 0x100001aa, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x100001aa, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 65 | 0x5c9cd4 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 66 | 0x5c9cd4 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5c9cd4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003ea, 8), (unique, 0x100001aa, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ea, 8), (unique, 0x100001aa, 8), (const, 0x1, 8) | inferred |
| 68 | 0x5c9cd4 | (unique, 0x10000573, 1) = cast((unique, 0x1000007c, 1)) | (unique, 0x10000573, 1) | (unique, 0x1000007c, 1) | inferred |
| 69 | 0x5c9cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x5c9cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x5c9ce0 | (unique, 0x81900, 4) = int_right((unique, 0x10000574, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x10000574, 4), (const, 0x2, 4) | inferred |
| 72 | 0x5c9ce0 | (unique, 0x1000007e, 1) = int_and((unique, 0x10000044, 1), (const, 0x1, 1)) | (unique, 0x1000007e, 1) | (unique, 0x10000044, 1), (const, 0x1, 1) | inferred |
| 73 | 0x5c9ce0 | (unique, 0x10000574, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000574, 4) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x5c9ce4 | *((unique, 0xe300, 8)) = (unique, 0x10000578, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000578, 1) | exact |
| 75 | 0x5c9ce4 | (unique, 0x10000044, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000044, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 76 | 0x5c9ce4 | (unique, 0x100001ca, 8) = (unique, 0x22800, 8) + (const, 0x2, 8) | (unique, 0x100001ca, 8) | (unique, 0x22800, 8), (const, 0x2, 8) | exact |
| 77 | 0x5c9ce4 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 78 | 0x5c9ce4 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5c9ce4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003fa, 8), (unique, 0x100001ca, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003fa, 8), (unique, 0x100001ca, 8), (const, 0x1, 8) | inferred |
| 80 | 0x5c9ce4 | (unique, 0x10000578, 1) = cast((unique, 0x1000007e, 1)) | (unique, 0x10000578, 1) | (unique, 0x1000007e, 1) | inferred |
| 81 | 0x5c9ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x5c9ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5c9cf0 | (unique, 0x81900, 4) = int_right((unique, 0x10000579, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x10000579, 4), (const, 0x3, 4) | inferred |
| 84 | 0x5c9cf0 | (unique, 0x10000080, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000080, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 85 | 0x5c9cf0 | (unique, 0x10000579, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000579, 4) | (unique, 0x48f00, 4) | inferred |
| 86 | 0x5c9cf4 | *((unique, 0xe300, 8)) = (unique, 0x1000057d, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000057d, 1) | exact |
| 87 | 0x5c9cf4 | (unique, 0x10000048, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000048, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 88 | 0x5c9cf4 | (unique, 0x100001ea, 8) = (unique, 0x22800, 8) + (const, 0x3, 8) | (unique, 0x100001ea, 8) | (unique, 0x22800, 8), (const, 0x3, 8) | exact |
| 89 | 0x5c9cf4 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 90 | 0x5c9cf4 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5c9cf4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000040a, 8), (unique, 0x100001ea, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040a, 8), (unique, 0x100001ea, 8), (const, 0x1, 8) | inferred |
| 92 | 0x5c9cf4 | (unique, 0x1000057d, 1) = cast((unique, 0x10000080, 1)) | (unique, 0x1000057d, 1) | (unique, 0x10000080, 1) | inferred |
| 93 | 0x5c9cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x5c9cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5c9d00 | (unique, 0x81900, 4) = int_right((unique, 0x1000057e, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x1000057e, 4), (const, 0x4, 4) | inferred |
| 96 | 0x5c9d00 | (unique, 0x10000082, 1) = int_and((unique, 0x1000004c, 1), (const, 0x1, 1)) | (unique, 0x10000082, 1) | (unique, 0x1000004c, 1), (const, 0x1, 1) | inferred |
| 97 | 0x5c9d00 | (unique, 0x1000057e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000057e, 4) | (unique, 0x48f00, 4) | inferred |
| 98 | 0x5c9d04 | *((unique, 0xe300, 8)) = (unique, 0x10000582, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000582, 1) | exact |
| 99 | 0x5c9d04 | (unique, 0x1000004c, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000004c, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 100 | 0x5c9d04 | (unique, 0x1000020a, 8) = (unique, 0x22800, 8) + (const, 0x4, 8) | (unique, 0x1000020a, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | exact |
| 101 | 0x5c9d04 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 102 | 0x5c9d04 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5c9d04 | (unique, 0xe300, 8) = ptradd((unique, 0x1000041a, 8), (unique, 0x1000020a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041a, 8), (unique, 0x1000020a, 8), (const, 0x1, 8) | inferred |
| 104 | 0x5c9d04 | (unique, 0x10000582, 1) = cast((unique, 0x10000082, 1)) | (unique, 0x10000582, 1) | (unique, 0x10000082, 1) | inferred |
| 105 | 0x5c9d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x5c9d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5c9d10 | (unique, 0x81900, 4) = int_right((unique, 0x10000583, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (unique, 0x10000583, 4), (const, 0x5, 4) | inferred |
| 108 | 0x5c9d10 | (unique, 0x10000084, 1) = int_and((unique, 0x10000050, 1), (const, 0x1, 1)) | (unique, 0x10000084, 1) | (unique, 0x10000050, 1), (const, 0x1, 1) | inferred |
| 109 | 0x5c9d10 | (unique, 0x10000583, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000583, 4) | (unique, 0x48f00, 4) | inferred |
| 110 | 0x5c9d14 | *((unique, 0xe300, 8)) = (unique, 0x10000587, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000587, 1) | exact |
| 111 | 0x5c9d14 | (unique, 0x10000050, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000050, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 112 | 0x5c9d14 | (unique, 0x1000022a, 8) = (unique, 0x22800, 8) + (const, 0x5, 8) | (unique, 0x1000022a, 8) | (unique, 0x22800, 8), (const, 0x5, 8) | exact |
| 113 | 0x5c9d14 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 114 | 0x5c9d14 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5c9d14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000042a, 8), (unique, 0x1000022a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000042a, 8), (unique, 0x1000022a, 8), (const, 0x1, 8) | inferred |
| 116 | 0x5c9d14 | (unique, 0x10000587, 1) = cast((unique, 0x10000084, 1)) | (unique, 0x10000587, 1) | (unique, 0x10000084, 1) | inferred |
| 117 | 0x5c9d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x5c9d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 119 | 0x5c9d20 | (unique, 0x81900, 4) = int_right((unique, 0x10000588, 4), (const, 0x6, 4)) | (unique, 0x81900, 4) | (unique, 0x10000588, 4), (const, 0x6, 4) | inferred |
| 120 | 0x5c9d20 | (unique, 0x10000086, 1) = int_and((unique, 0x10000054, 1), (const, 0x1, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000054, 1), (const, 0x1, 1) | inferred |
| 121 | 0x5c9d20 | (unique, 0x10000588, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000588, 4) | (unique, 0x48f00, 4) | inferred |
| 122 | 0x5c9d24 | *((unique, 0xe300, 8)) = (unique, 0x1000058c, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000058c, 1) | exact |
| 123 | 0x5c9d24 | (unique, 0x10000054, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000054, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 124 | 0x5c9d24 | (unique, 0x1000024a, 8) = (unique, 0x22800, 8) + (const, 0x6, 8) | (unique, 0x1000024a, 8) | (unique, 0x22800, 8), (const, 0x6, 8) | exact |
| 125 | 0x5c9d24 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 126 | 0x5c9d24 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5c9d24 | (unique, 0xe300, 8) = ptradd((unique, 0x1000043a, 8), (unique, 0x1000024a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000043a, 8), (unique, 0x1000024a, 8), (const, 0x1, 8) | inferred |
| 128 | 0x5c9d24 | (unique, 0x1000058c, 1) = cast((unique, 0x10000086, 1)) | (unique, 0x1000058c, 1) | (unique, 0x10000086, 1) | inferred |
| 129 | 0x5c9d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x5c9d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 131 | 0x5c9d30 | (unique, 0x81900, 4) = int_right((unique, 0x1000058d, 4), (const, 0x7, 4)) | (unique, 0x81900, 4) | (unique, 0x1000058d, 4), (const, 0x7, 4) | inferred |
| 132 | 0x5c9d30 | (unique, 0x10000088, 1) = int_and((unique, 0x10000058, 1), (const, 0x1, 1)) | (unique, 0x10000088, 1) | (unique, 0x10000058, 1), (const, 0x1, 1) | inferred |
| 133 | 0x5c9d30 | (unique, 0x1000058d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000058d, 4) | (unique, 0x48f00, 4) | inferred |
| 134 | 0x5c9d34 | *((unique, 0xe300, 8)) = (unique, 0x10000591, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000591, 1) | exact |
| 135 | 0x5c9d34 | (unique, 0x10000058, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000058, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 136 | 0x5c9d34 | (unique, 0x1000026a, 8) = (unique, 0x22800, 8) + (const, 0x7, 8) | (unique, 0x1000026a, 8) | (unique, 0x22800, 8), (const, 0x7, 8) | exact |
| 137 | 0x5c9d34 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 138 | 0x5c9d34 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5c9d34 | (unique, 0xe300, 8) = ptradd((unique, 0x1000044a, 8), (unique, 0x1000026a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000044a, 8), (unique, 0x1000026a, 8), (const, 0x1, 8) | inferred |
| 140 | 0x5c9d34 | (unique, 0x10000591, 1) = cast((unique, 0x10000088, 1)) | (unique, 0x10000591, 1) | (unique, 0x10000088, 1) | inferred |
| 141 | 0x5c9d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x5c9d38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 143 | 0x5c9d3c | (unique, 0x1000008a, 1) = int_and((unique, 0x1000005c, 1), (const, 0x1, 1)) | (unique, 0x1000008a, 1) | (unique, 0x1000005c, 1), (const, 0x1, 1) | inferred |
| 144 | 0x5c9d40 | *((unique, 0xe300, 8)) = (unique, 0x10000596, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000596, 1) | exact |
| 145 | 0x5c9d40 | (unique, 0x1000005c, 1) = subpiece((unique, 0x1000056a, 4), (const, 0x0, 4)) | (unique, 0x1000005c, 1) | (unique, 0x1000056a, 4), (const, 0x0, 4) | inferred |
| 146 | 0x5c9d40 | (unique, 0x1000028a, 8) = (unique, 0x22800, 8) + (const, 0x8, 8) | (unique, 0x1000028a, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | exact |
| 147 | 0x5c9d40 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 148 | 0x5c9d40 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5c9d40 | (unique, 0xe300, 8) = ptradd((unique, 0x1000045a, 8), (unique, 0x1000028a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000045a, 8), (unique, 0x1000028a, 8), (const, 0x1, 8) | inferred |
| 150 | 0x5c9d40 | (unique, 0x1000056a, 4) = int_right((unique, 0x10000592, 4), (const, 0x8, 4)) | (unique, 0x1000056a, 4) | (unique, 0x10000592, 4), (const, 0x8, 4) | inferred |
| 151 | 0x5c9d40 | (unique, 0x10000592, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000592, 4) | (unique, 0x48f00, 4) | inferred |
| 152 | 0x5c9d40 | (unique, 0x10000596, 1) = cast((unique, 0x1000008a, 1)) | (unique, 0x10000596, 1) | (unique, 0x1000008a, 1) | inferred |
| 153 | 0x5c9d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x5c9d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5c9d4c | (unique, 0x81900, 4) = int_right((unique, 0x10000597, 4), (const, 0x9, 4)) | (unique, 0x81900, 4) | (unique, 0x10000597, 4), (const, 0x9, 4) | inferred |
| 156 | 0x5c9d4c | (unique, 0x1000008c, 1) = int_and((unique, 0x10000060, 1), (const, 0x1, 1)) | (unique, 0x1000008c, 1) | (unique, 0x10000060, 1), (const, 0x1, 1) | inferred |
| 157 | 0x5c9d4c | (unique, 0x10000597, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000597, 4) | (unique, 0x48f00, 4) | inferred |
| 158 | 0x5c9d50 | *((unique, 0xe300, 8)) = (unique, 0x1000059b, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000059b, 1) | exact |
| 159 | 0x5c9d50 | (unique, 0x10000060, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000060, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 160 | 0x5c9d50 | (unique, 0x100002aa, 8) = (unique, 0x22800, 8) + (const, 0x9, 8) | (unique, 0x100002aa, 8) | (unique, 0x22800, 8), (const, 0x9, 8) | exact |
| 161 | 0x5c9d50 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 162 | 0x5c9d50 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5c9d50 | (unique, 0xe300, 8) = ptradd((unique, 0x1000046a, 8), (unique, 0x100002aa, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000046a, 8), (unique, 0x100002aa, 8), (const, 0x1, 8) | inferred |
| 164 | 0x5c9d50 | (unique, 0x1000059b, 1) = cast((unique, 0x1000008c, 1)) | (unique, 0x1000059b, 1) | (unique, 0x1000008c, 1) | inferred |
| 165 | 0x5c9d54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x5c9d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 167 | 0x5c9d5c | (unique, 0x81900, 4) = int_right((unique, 0x1000059c, 4), (const, 0xa, 4)) | (unique, 0x81900, 4) | (unique, 0x1000059c, 4), (const, 0xa, 4) | inferred |
| 168 | 0x5c9d5c | (unique, 0x1000008e, 1) = int_and((unique, 0x10000064, 1), (const, 0x1, 1)) | (unique, 0x1000008e, 1) | (unique, 0x10000064, 1), (const, 0x1, 1) | inferred |
| 169 | 0x5c9d5c | (unique, 0x1000059c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000059c, 4) | (unique, 0x48f00, 4) | inferred |
| 170 | 0x5c9d60 | *((unique, 0xe300, 8)) = (unique, 0x100005a0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005a0, 1) | exact |
| 171 | 0x5c9d60 | (unique, 0x10000064, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000064, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 172 | 0x5c9d60 | (unique, 0x100002ca, 8) = (unique, 0x22800, 8) + (const, 0xa, 8) | (unique, 0x100002ca, 8) | (unique, 0x22800, 8), (const, 0xa, 8) | exact |
| 173 | 0x5c9d60 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 174 | 0x5c9d60 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5c9d60 | (unique, 0xe300, 8) = ptradd((unique, 0x1000047a, 8), (unique, 0x100002ca, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047a, 8), (unique, 0x100002ca, 8), (const, 0x1, 8) | inferred |
| 176 | 0x5c9d60 | (unique, 0x100005a0, 1) = cast((unique, 0x1000008e, 1)) | (unique, 0x100005a0, 1) | (unique, 0x1000008e, 1) | inferred |
| 177 | 0x5c9d64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x5c9d64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 179 | 0x5c9d6c | (unique, 0x81900, 4) = int_right((unique, 0x100005a1, 4), (const, 0xb, 4)) | (unique, 0x81900, 4) | (unique, 0x100005a1, 4), (const, 0xb, 4) | inferred |
| 180 | 0x5c9d6c | (unique, 0x10000090, 1) = int_and((unique, 0x10000068, 1), (const, 0x1, 1)) | (unique, 0x10000090, 1) | (unique, 0x10000068, 1), (const, 0x1, 1) | inferred |
| 181 | 0x5c9d6c | (unique, 0x100005a1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005a1, 4) | (unique, 0x48f00, 4) | inferred |
| 182 | 0x5c9d70 | *((unique, 0xe300, 8)) = (unique, 0x100005a5, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005a5, 1) | exact |
| 183 | 0x5c9d70 | (unique, 0x10000068, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000068, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 184 | 0x5c9d70 | (unique, 0x100002ea, 8) = (unique, 0x22800, 8) + (const, 0xb, 8) | (unique, 0x100002ea, 8) | (unique, 0x22800, 8), (const, 0xb, 8) | exact |
| 185 | 0x5c9d70 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 186 | 0x5c9d70 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5c9d70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000048a, 8), (unique, 0x100002ea, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048a, 8), (unique, 0x100002ea, 8), (const, 0x1, 8) | inferred |
| 188 | 0x5c9d70 | (unique, 0x100005a5, 1) = cast((unique, 0x10000090, 1)) | (unique, 0x100005a5, 1) | (unique, 0x10000090, 1) | inferred |
| 189 | 0x5c9d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x5c9d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 191 | 0x5c9d7c | (unique, 0x81900, 4) = int_right((unique, 0x100005a6, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (unique, 0x100005a6, 4), (const, 0xc, 4) | inferred |
| 192 | 0x5c9d7c | (unique, 0x10000092, 1) = int_and((unique, 0x1000006c, 1), (const, 0x1, 1)) | (unique, 0x10000092, 1) | (unique, 0x1000006c, 1), (const, 0x1, 1) | inferred |
| 193 | 0x5c9d7c | (unique, 0x100005a6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005a6, 4) | (unique, 0x48f00, 4) | inferred |
| 194 | 0x5c9d80 | *((unique, 0xe300, 8)) = (unique, 0x100005aa, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005aa, 1) | exact |
| 195 | 0x5c9d80 | (unique, 0x1000006c, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000006c, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 196 | 0x5c9d80 | (unique, 0x1000030a, 8) = (unique, 0x22800, 8) + (const, 0xc, 8) | (unique, 0x1000030a, 8) | (unique, 0x22800, 8), (const, 0xc, 8) | exact |
| 197 | 0x5c9d80 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 198 | 0x5c9d80 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5c9d80 | (unique, 0xe300, 8) = ptradd((unique, 0x1000049a, 8), (unique, 0x1000030a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000049a, 8), (unique, 0x1000030a, 8), (const, 0x1, 8) | inferred |
| 200 | 0x5c9d80 | (unique, 0x100005aa, 1) = cast((unique, 0x10000092, 1)) | (unique, 0x100005aa, 1) | (unique, 0x10000092, 1) | inferred |
| 201 | 0x5c9d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x5c9d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5c9d8c | (unique, 0x81900, 4) = int_right((unique, 0x100005ab, 4), (const, 0xd, 4)) | (unique, 0x81900, 4) | (unique, 0x100005ab, 4), (const, 0xd, 4) | inferred |
| 204 | 0x5c9d8c | (unique, 0x10000094, 1) = int_and((unique, 0x10000070, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (unique, 0x10000070, 1), (const, 0x1, 1) | inferred |
| 205 | 0x5c9d8c | (unique, 0x100005ab, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005ab, 4) | (unique, 0x48f00, 4) | inferred |
| 206 | 0x5c9d90 | *((unique, 0xe300, 8)) = (unique, 0x100005af, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005af, 1) | exact |
| 207 | 0x5c9d90 | (unique, 0x10000070, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000070, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 208 | 0x5c9d90 | (unique, 0x1000032a, 8) = (unique, 0x22800, 8) + (const, 0xd, 8) | (unique, 0x1000032a, 8) | (unique, 0x22800, 8), (const, 0xd, 8) | exact |
| 209 | 0x5c9d90 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 210 | 0x5c9d90 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5c9d90 | (unique, 0xe300, 8) = ptradd((unique, 0x100004aa, 8), (unique, 0x1000032a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004aa, 8), (unique, 0x1000032a, 8), (const, 0x1, 8) | inferred |
| 212 | 0x5c9d90 | (unique, 0x100005af, 1) = cast((unique, 0x10000094, 1)) | (unique, 0x100005af, 1) | (unique, 0x10000094, 1) | inferred |
| 213 | 0x5c9d94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x5c9d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 215 | 0x5c9d9c | (unique, 0x81900, 4) = int_right((unique, 0x100005b0, 4), (const, 0xe, 4)) | (unique, 0x81900, 4) | (unique, 0x100005b0, 4), (const, 0xe, 4) | inferred |
| 216 | 0x5c9d9c | (unique, 0x10000096, 1) = int_and((unique, 0x10000074, 1), (const, 0x1, 1)) | (unique, 0x10000096, 1) | (unique, 0x10000074, 1), (const, 0x1, 1) | inferred |
| 217 | 0x5c9d9c | (unique, 0x100005b0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005b0, 4) | (unique, 0x48f00, 4) | inferred |
| 218 | 0x5c9da0 | *((unique, 0xe300, 8)) = (unique, 0x100005b4, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005b4, 1) | exact |
| 219 | 0x5c9da0 | (unique, 0x10000074, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000074, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 220 | 0x5c9da0 | (unique, 0x1000034a, 8) = (unique, 0x22800, 8) + (const, 0xe, 8) | (unique, 0x1000034a, 8) | (unique, 0x22800, 8), (const, 0xe, 8) | exact |
| 221 | 0x5c9da0 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 222 | 0x5c9da0 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5c9da0 | (unique, 0xe300, 8) = ptradd((unique, 0x100004ba, 8), (unique, 0x1000034a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ba, 8), (unique, 0x1000034a, 8), (const, 0x1, 8) | inferred |
| 224 | 0x5c9da0 | (unique, 0x100005b4, 1) = cast((unique, 0x10000096, 1)) | (unique, 0x100005b4, 1) | (unique, 0x10000096, 1) | inferred |
| 225 | 0x5c9da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x5c9da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 227 | 0x5c9dac | (unique, 0x81900, 4) = int_right((unique, 0x100005b5, 4), (const, 0xf, 4)) | (unique, 0x81900, 4) | (unique, 0x100005b5, 4), (const, 0xf, 4) | inferred |
| 228 | 0x5c9dac | (unique, 0x10000098, 1) = int_and((unique, 0x10000078, 1), (const, 0x1, 1)) | (unique, 0x10000098, 1) | (unique, 0x10000078, 1), (const, 0x1, 1) | inferred |
| 229 | 0x5c9dac | (unique, 0x100005b5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005b5, 4) | (unique, 0x48f00, 4) | inferred |
| 230 | 0x5c9db0 | *((unique, 0xe300, 8)) = (unique, 0x100005b9, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005b9, 1) | exact |
| 231 | 0x5c9db0 | (unique, 0x10000078, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000078, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 232 | 0x5c9db0 | (unique, 0x1000036a, 8) = (unique, 0x22800, 8) + (const, 0xf, 8) | (unique, 0x1000036a, 8) | (unique, 0x22800, 8), (const, 0xf, 8) | exact |
| 233 | 0x5c9db0 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 234 | 0x5c9db0 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5c9db0 | (unique, 0xe300, 8) = ptradd((unique, 0x100004ca, 8), (unique, 0x1000036a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ca, 8), (unique, 0x1000036a, 8), (const, 0x1, 8) | inferred |
| 236 | 0x5c9db0 | (unique, 0x100005b9, 1) = cast((unique, 0x10000098, 1)) | (unique, 0x100005b9, 1) | (unique, 0x10000098, 1) | inferred |
| 237 | 0x5c9db4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 238 | 0x5c9db4 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 239 | 0x5c9db4 | (unique, 0x100005c2, 8) = (unique, 0x100005ba, 8) + (const, 0x2, 8) | (unique, 0x100005c2, 8) | (unique, 0x100005ba, 8), (const, 0x2, 8) | exact |
| 240 | 0x5c9db4 | (unique, 0x100005ba, 8) = cast((unique, 0x10000382, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000382, 8) | inferred |
| 241 | 0x5c9db4 | (unique, 0xbe00, 8) = cast((unique, 0x100005c2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c2, 8) | inferred |
| 242 | 0x5c9db8 | (unique, 0x74900, 1) = int_and((unique, 0x1000007a, 1), (const, 0x1, 1)) | (unique, 0x74900, 1) | (unique, 0x1000007a, 1), (const, 0x1, 1) | inferred |
| 243 | 0x5c9dbc | *((unique, 0xe300, 8)) = (unique, 0x100005ca, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100005ca, 1) | exact |
| 244 | 0x5c9dbc | (unique, 0x1000007a, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x1000007a, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 245 | 0x5c9dbc | (unique, 0x10000392, 8) = (unique, 0x22800, 8) + (const, 0x10, 8) | (unique, 0x10000392, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | exact |
| 246 | 0x5c9dbc | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38ec, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x38ec, 8) | inferred |
| 247 | 0x5c9dbc | (unique, 0x100004da, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5c9dbc | (unique, 0xe300, 8) = ptradd((unique, 0x100004da, 8), (unique, 0x10000392, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004da, 8), (unique, 0x10000392, 8), (const, 0x1, 8) | inferred |
| 249 | 0x5c9dbc | (unique, 0x100005ca, 1) = cast((unique, 0x74900, 1)) | (unique, 0x100005ca, 1) | (unique, 0x74900, 1) | inferred |
| 250 | 0x5c9dc0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9c98\n0x5c9dc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9c98 | 0x5c9dc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9c98\n0x5c9dc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9c98 | 0x5c9dc3 | 75 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | PadID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100004ea, 8) |
| global_write | addr: (unique, 0x100004f2, 8) |
| global_write | addr: (unique, 0x100004fa, 8) |
| global_write | addr: (unique, 0x10000502, 8) |
| global_write | addr: (unique, 0x1000050a, 8) |
| global_write | addr: (unique, 0x10000512, 8) |
| global_write | addr: (unique, 0x1000051a, 8) |
| global_write | addr: (unique, 0x10000522, 8) |
| global_write | addr: (unique, 0x1000052a, 8) |
| global_write | addr: (unique, 0x10000532, 8) |
| global_write | addr: (unique, 0x1000053a, 8) |
| global_write | addr: (unique, 0x10000542, 8) |
| global_write | addr: (unique, 0x1000054a, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x1000055a, 8) |
| global_write | addr: (unique, 0x10000562, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateJoyButtonState["UpdateJoyButtonState"]
    UpdateJoyButtonState_caller["UpdateJoyButtonState"]
    UpdateJoyButtonState_caller --> UpdateJoyButtonState
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateJoyButtonState` | `CControllerConfigManager` | `0x32e0a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948100` | — | — | DATA | No | Yes |
| `0x32e0ac` | CControllerConfigManager::UpdateJoyButtonState | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878178` | — | — | INDIRECTION | No | Yes |
| `0x8ce698` | — | — | DATA | No | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

